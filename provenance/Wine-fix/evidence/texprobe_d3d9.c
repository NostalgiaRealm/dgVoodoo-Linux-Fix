/* Direct3D 9 textured drawing probe: draws real geometry, reads it back, and stays on screen.
 *
 * usage: texprobe_d3d9.exe [seconds]
 * Loads d3d9.dll through the normal search order (application directory first).
 * Each frame: clear to 0x204080, a pre-transformed red/green/blue triangle
 * (DrawPrimitiveUP, triangle list), five pre-transformed textured quads with a
 * 64x64 magenta/yellow checker texture (DrawPrimitiveUP, triangle fan), each
 * texture filled through a different pool/format/upload path, and a
 * world/view/projection-transformed white quad from a vertex buffer.
 * On the last frame the back buffer is locked and the drawn pixels are logged.
 * Output goes to texprobe.log in the current directory.
 */
#define WIN32_LEAN_AND_MEAN
#define COBJMACROS
#include <windows.h>
#include <d3d9.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define NTEX 5
static FILE *out;
static void say(const char *fmt, ...) {
    va_list ap; va_start(ap, fmt); vfprintf(out, fmt, ap); va_end(ap); fputc('\n', out); fflush(out);
}
static void checked(const char *name, HRESULT hr) { say("%s = %08lx", name, (unsigned long)hr); if (FAILED(hr)) ExitProcess(2); }
static void pump(void) { MSG m; while (PeekMessageA(&m, NULL, 0, 0, PM_REMOVE)) { TranslateMessage(&m); DispatchMessageA(&m); } }

struct tl_col { float x, y, z, rhw; DWORD color; };
struct tl_tex { float x, y, z, rhw; DWORD color; float u, v; };
struct xyz_col { float x, y, z; DWORD color; };
#define FVF_TL_COL (D3DFVF_XYZRHW | D3DFVF_DIFFUSE)
#define FVF_TL_TEX (D3DFVF_XYZRHW | D3DFVF_DIFFUSE | D3DFVF_TEX1)
#define FVF_XYZ_COL (D3DFVF_XYZ | D3DFVF_DIFFUSE)

int main(int argc, char **argv) {
    int seconds = argc > 1 ? atoi(argv[1]) : 6;
    out = fopen("texprobe.log", "w");
    HMODULE mod = LoadLibraryA("d3d9.dll");
    if (!mod) { say("LoadLibrary d3d9.dll failed %lu", GetLastError()); return 2; }
    char path[MAX_PATH]; GetModuleFileNameA(mod, path, sizeof(path)); say("d3d9.dll = %s", path);

    WNDCLASSA wc; memset(&wc, 0, sizeof(wc)); wc.lpfnWndProc = DefWindowProcA; wc.hInstance = GetModuleHandleA(NULL); wc.lpszClassName = "drawprobe";
    RegisterClassA(&wc);
    RECT r = {0, 0, 640, 480}; AdjustWindowRect(&r, WS_OVERLAPPEDWINDOW, FALSE);
    HWND win = CreateWindowA("drawprobe", "drawprobe", WS_OVERLAPPEDWINDOW | WS_VISIBLE, 20, 20, r.right - r.left, r.bottom - r.top, 0, 0, wc.hInstance, 0);
    pump();

    typedef IDirect3D9 *(WINAPI *Create)(UINT);
    Create create = (Create)GetProcAddress(mod, "Direct3DCreate9");
    IDirect3D9 *d3d = create(D3D_SDK_VERSION);
    if (!d3d) { say("Direct3DCreate9 returned NULL"); return 2; }
    D3DLOCKED_RECT lr;
    D3DADAPTER_IDENTIFIER9 id; checked("GetAdapterIdentifier", IDirect3D9_GetAdapterIdentifier(d3d, 0, 0, &id));
    say("Adapter: %s / %s", id.Driver, id.Description);
    D3DDISPLAYMODE mode; checked("GetAdapterDisplayMode", IDirect3D9_GetAdapterDisplayMode(d3d, 0, &mode));
    say("Display mode %ux%u format %u", mode.Width, mode.Height, (unsigned)mode.Format);

    D3DPRESENT_PARAMETERS pp; memset(&pp, 0, sizeof(pp));
    pp.Windowed = TRUE; pp.SwapEffect = D3DSWAPEFFECT_COPY; pp.BackBufferFormat = mode.Format;
    pp.BackBufferWidth = 640; pp.BackBufferHeight = 480; pp.BackBufferCount = 1; pp.hDeviceWindow = win;
    pp.Flags = D3DPRESENTFLAG_LOCKABLE_BACKBUFFER; pp.EnableAutoDepthStencil = TRUE; pp.AutoDepthStencilFormat = D3DFMT_D16;
    IDirect3DDevice9 *dev = NULL;
    checked("CreateDevice", IDirect3D9_CreateDevice(d3d, 0, D3DDEVTYPE_HAL, win, D3DCREATE_SOFTWARE_VERTEXPROCESSING, &pp, &dev));

    /* 64x64 checker textures (magenta/yellow 8x8 squares), one per upload path */
    static const char *vname[NTEX] = { "managed A8R8G8B8 LockRect", "managed X8R8G8B8 LockRect", "managed R5G6B5 LockRect",
                                       "default-pool dynamic A8R8G8B8 LockRect", "system-memory A8R8G8B8 + UpdateTexture" };
    IDirect3DTexture9 *texs[NTEX]; memset(texs, 0, sizeof(texs));
    for (int v = 0; v < NTEX; v++) {
        D3DFORMAT fmt = v == 1 ? D3DFMT_X8R8G8B8 : v == 2 ? D3DFMT_R5G6B5 : D3DFMT_A8R8G8B8;
        D3DPOOL pool = v == 3 ? D3DPOOL_DEFAULT : v == 4 ? D3DPOOL_SYSTEMMEM : D3DPOOL_MANAGED;
        IDirect3DTexture9 *t = NULL;
        HRESULT hr = IDirect3DDevice9_CreateTexture(dev, 64, 64, 1, v == 3 ? D3DUSAGE_DYNAMIC : 0, fmt, pool, &t, NULL);
        say("CreateTexture [%s] = %08lx", vname[v], (unsigned long)hr); if (FAILED(hr)) continue;
        hr = IDirect3DTexture9_LockRect(t, 0, &lr, NULL, 0);
        if (FAILED(hr)) { say("LockRect [%s] = %08lx", vname[v], (unsigned long)hr); continue; }
        for (int y = 0; y < 64; y++) for (int x = 0; x < 64; x++) {
            int yellow = (x / 8 + y / 8) & 1;
            if (fmt == D3DFMT_R5G6B5) ((WORD *)((char *)lr.pBits + y * lr.Pitch))[x] = yellow ? 0xffe0 : 0xf81f;
            else ((DWORD *)((char *)lr.pBits + y * lr.Pitch))[x] = yellow ? 0xffffff00 : 0xffff00ff;
        }
        IDirect3DTexture9_UnlockRect(t, 0);
        if (v == 4) {
            IDirect3DTexture9 *d = NULL;
            hr = IDirect3DDevice9_CreateTexture(dev, 64, 64, 1, 0, fmt, D3DPOOL_DEFAULT, &d, NULL);
            if (SUCCEEDED(hr)) hr = IDirect3DDevice9_UpdateTexture(dev, (IDirect3DBaseTexture9 *)t, (IDirect3DBaseTexture9 *)d);
            say("UpdateTexture = %08lx", (unsigned long)hr); IDirect3DTexture9_Release(t); t = d;
        }
        texs[v] = t;
    }

    /* transformed quad from a vertex buffer, placed in the lower right */
    IDirect3DVertexBuffer9 *vb = NULL;
    checked("CreateVertexBuffer", IDirect3DDevice9_CreateVertexBuffer(dev, 6 * sizeof(struct xyz_col), D3DUSAGE_WRITEONLY, FVF_XYZ_COL, D3DPOOL_MANAGED, &vb, NULL));
    struct xyz_col quad[6] = {
        {0.2f, -0.8f, 0.5f, 0xffffffff}, {0.2f, -0.2f, 0.5f, 0xffffffff}, {0.8f, -0.2f, 0.5f, 0xffffffff},
        {0.2f, -0.8f, 0.5f, 0xffffffff}, {0.8f, -0.2f, 0.5f, 0xffffffff}, {0.8f, -0.8f, 0.5f, 0xffffffff} };
    void *p; checked("VB Lock", IDirect3DVertexBuffer9_Lock(vb, 0, 0, &p, 0)); memcpy(p, quad, sizeof(quad)); IDirect3DVertexBuffer9_Unlock(vb);

    struct tl_col tri[3] = { {160, 60, 0.5f, 1, 0xffff0000}, {260, 220, 0.5f, 1, 0xff00ff00}, {60, 220, 0.5f, 1, 0xff0000ff} };
    D3DMATRIX ident; memset(&ident, 0, sizeof(ident)); ident.m[0][0] = ident.m[1][1] = ident.m[2][2] = ident.m[3][3] = 1.0f;

    DWORD end = GetTickCount() + seconds * 1000; unsigned frames = 0; int last = 0;
    while (!last) {
        last = GetTickCount() >= end;
        pump();
        HRESULT hr = IDirect3DDevice9_Clear(dev, 0, NULL, D3DCLEAR_TARGET | D3DCLEAR_ZBUFFER, 0xff204080, 1.0f, 0);
        if (FAILED(hr)) checked("Clear", hr);
        if (FAILED(hr = IDirect3DDevice9_BeginScene(dev))) checked("BeginScene", hr);
        IDirect3DDevice9_SetRenderState(dev, D3DRS_LIGHTING, FALSE);
        IDirect3DDevice9_SetRenderState(dev, D3DRS_CULLMODE, D3DCULL_NONE);
        IDirect3DDevice9_SetRenderState(dev, D3DRS_ZENABLE, FALSE);

        IDirect3DDevice9_SetTexture(dev, 0, NULL);
        IDirect3DDevice9_SetTextureStageState(dev, 0, D3DTSS_COLOROP, D3DTOP_SELECTARG1);
        IDirect3DDevice9_SetTextureStageState(dev, 0, D3DTSS_COLORARG1, D3DTA_DIFFUSE);
        IDirect3DDevice9_SetFVF(dev, FVF_TL_COL);
        hr = IDirect3DDevice9_DrawPrimitiveUP(dev, D3DPT_TRIANGLELIST, 1, tri, sizeof(tri[0]));
        if (FAILED(hr) || frames == 0) say("DrawPrimitiveUP triangle = %08lx", (unsigned long)hr);

        IDirect3DDevice9_SetTextureStageState(dev, 0, D3DTSS_COLOROP, D3DTOP_SELECTARG1);
        IDirect3DDevice9_SetTextureStageState(dev, 0, D3DTSS_COLORARG1, D3DTA_TEXTURE);
        IDirect3DDevice9_SetSamplerState(dev, 0, D3DSAMP_MAGFILTER, D3DTEXF_POINT);
        IDirect3DDevice9_SetSamplerState(dev, 0, D3DSAMP_MINFILTER, D3DTEXF_POINT);
        IDirect3DDevice9_SetFVF(dev, FVF_TL_TEX);
        for (int v = 0; v < NTEX; v++) {
            if (!texs[v]) continue;
            float x0 = 300.0f + (v % 3) * 110, y0 = 20.0f + (v / 3) * 110;   /* 96x96 pixels: 1.5 pixels per texel */
            struct tl_tex fan[4] = { {x0, y0, 0.5f, 1, 0xffffffff, 0, 0}, {x0 + 96, y0, 0.5f, 1, 0xffffffff, 1, 0},
                                     {x0 + 96, y0 + 96, 0.5f, 1, 0xffffffff, 1, 1}, {x0, y0 + 96, 0.5f, 1, 0xffffffff, 0, 1} };
            IDirect3DDevice9_SetTexture(dev, 0, (IDirect3DBaseTexture9 *)texs[v]);
            hr = IDirect3DDevice9_DrawPrimitiveUP(dev, D3DPT_TRIANGLEFAN, 2, fan, sizeof(fan[0]));
            if (FAILED(hr) || frames == 0) say("DrawPrimitiveUP textured fan [%s] = %08lx", vname[v], (unsigned long)hr);
        }

        IDirect3DDevice9_SetTexture(dev, 0, NULL);
        IDirect3DDevice9_SetTextureStageState(dev, 0, D3DTSS_COLOROP, D3DTOP_SELECTARG1);
        IDirect3DDevice9_SetTextureStageState(dev, 0, D3DTSS_COLORARG1, D3DTA_DIFFUSE);
        IDirect3DDevice9_SetTransform(dev, D3DTS_WORLD, &ident);
        IDirect3DDevice9_SetTransform(dev, D3DTS_VIEW, &ident);
        IDirect3DDevice9_SetTransform(dev, D3DTS_PROJECTION, &ident);
        IDirect3DDevice9_SetFVF(dev, FVF_XYZ_COL);
        IDirect3DDevice9_SetStreamSource(dev, 0, vb, 0, sizeof(struct xyz_col));
        hr = IDirect3DDevice9_DrawPrimitive(dev, D3DPT_TRIANGLELIST, 0, 2);
        if (FAILED(hr) || frames == 0) say("DrawPrimitive transformed quad = %08lx", (unsigned long)hr);

        if (FAILED(hr = IDirect3DDevice9_EndScene(dev))) checked("EndScene", hr);
        if (last) {
            IDirect3DSurface9 *back = NULL;
            checked("GetBackBuffer", IDirect3DDevice9_GetBackBuffer(dev, 0, 0, D3DBACKBUFFER_TYPE_MONO, &back));
            checked("LockRect", IDirect3DSurface9_LockRect(back, &lr, NULL, D3DLOCK_READONLY));
#define PIX(x, y) (*(DWORD *)((char *)lr.pBits + (y) * lr.Pitch + (x) * 4) & 0xffffff)
            DWORD bg = PIX(20, 400), t = PIX(160, 170), w = PIX(480, 340);
            say("Back buffer: background %06lx (expect 204080)", (unsigned long)bg);
            say("Back buffer: triangle centre %06lx (expect a red/green/blue mix, not 204080)", (unsigned long)t);
            say("Back buffer: transformed quad %06lx (expect ffffff)", (unsigned long)w);
            int ok = bg == 0x204080 && t != 0x204080 && w == 0xffffff;
            for (int v = 0; v < NTEX; v++) {
                if (!texs[v]) { say("Texture [%s]: not created", vname[v]); ok = 0; continue; }
                int x0 = 300 + (v % 3) * 110, y0 = 20 + (v / 3) * 110;
                DWORD m = PIX(x0 + 6, y0 + 6), y = PIX(x0 + 18, y0 + 6);
                int good = m == 0xff00ff && y == 0xffff00;
                say("Texture [%s]: %06lx %06lx (expect ff00ff ffff00) %s", vname[v], (unsigned long)m, (unsigned long)y, good ? "ok" : "WRONG"); ok &= good;
            }
            say("%s: %u frames, geometry read-back %s", ok ? "PASS" : "FAIL", frames + 1, ok ? "matches" : "does not match");
            IDirect3DSurface9_UnlockRect(back); IDirect3DSurface9_Release(back);
        }
        if (FAILED(hr = IDirect3DDevice9_Present(dev, NULL, NULL, NULL, NULL))) checked("Present", hr);
        frames++;
        Sleep(10);
    }
    IDirect3DVertexBuffer9_Release(vb); for (int v = 0; v < NTEX; v++) if (texs[v]) IDirect3DTexture9_Release(texs[v]);
    say("Device Release -> %lu, Direct3D Release -> %lu", (unsigned long)IDirect3DDevice9_Release(dev), (unsigned long)IDirect3D9_Release(d3d));
    return 0;
}
