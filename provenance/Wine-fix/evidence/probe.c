/* Runtime probe for dgVoodoo2 DLLs under Wine. One API per build:
   -DPROBE_DDRAW, -DPROBE_D3D8, -DPROBE_D3D9, -DPROBE_GLIDE (Glide 2.x/3.x), -DPROBE_GLIDE1
   usage: probe.exe <dll file name or path> [glide major: 2|3]
   Output goes to probe.log in the current directory.
   Exit codes: 0 pass, 2 API failure, 4 wrong pixel, other = crash/terminated. */
#define COBJMACROS
#define INITGUID
#include <windows.h>
#include <stdio.h>
#include <stdint.h>
#include <string.h>
#include <stdlib.h>
#if defined(PROBE_DDRAW)
#include <ddraw.h>
#elif defined(PROBE_D3D8)
#include <d3d8.h>
#elif defined(PROBE_D3D9)
#include <d3d9.h>
#endif

#define FRAMES 120
static void checked(const char *name, HRESULT hr) {
    printf("%s = %08lx\n", name, (unsigned long)hr); fflush(stdout);
    if (FAILED(hr)) ExitProcess(2);
}
static void pump(void) { MSG msg; while (PeekMessageA(&msg, NULL, 0, 0, PM_REMOVE)) { TranslateMessage(&msg); DispatchMessageA(&msg); } }
static void *sym(HMODULE mod, const char *plain, const char *decorated) {
    void *p = GetProcAddress(mod, decorated); if (!p) p = GetProcAddress(mod, plain);
    if (!p) { printf("missing export %s\n", plain); ExitProcess(2); }
    return p;
}

int main(int argc, char **argv) {
    SetErrorMode(SEM_FAILCRITICALERRORS | SEM_NOGPFAULTERRORBOX);
    freopen("probe.log", "w", stdout);   /* a Wine virtual desktop does not forward stdout */
    setvbuf(stdout, NULL, _IONBF, 0);
    if (argc < 2) return 2;
    HMODULE mod = LoadLibraryA(argv[1]);
    if (!mod) { printf("LoadLibrary failed %lu\n", GetLastError()); return 2; }
    char path[MAX_PATH]; GetModuleFileNameA(mod, path, sizeof(path));
    printf("Loaded %s (%u-bit process)\n", path, (unsigned)(sizeof(void *) * 8));
    HWND win = CreateWindowA("STATIC", "dgVoodoo probe", WS_OVERLAPPEDWINDOW | WS_VISIBLE, 50, 50, 660, 520, 0, 0, GetModuleHandleA(NULL), 0);
    pump();
#if defined(PROBE_DDRAW)
    typedef HRESULT (WINAPI *CreateDD)(GUID *, void **, REFIID, IUnknown *);
    CreateDD create = (CreateDD)sym(mod, "DirectDrawCreateEx", "DirectDrawCreateEx");
    IDirectDraw7 *dd = 0; IDirectDrawSurface7 *primary = 0, *target = 0;
    checked("DirectDrawCreateEx", create(NULL, (void **)&dd, &IID_IDirectDraw7, NULL));
    DDDEVICEIDENTIFIER2 id = {0};
    checked("GetDeviceIdentifier", IDirectDraw7_GetDeviceIdentifier(dd, &id, 0));
    printf("Adapter: %s / %s\n", id.szDriver, id.szDescription);
    checked("SetCooperativeLevel", IDirectDraw7_SetCooperativeLevel(dd, win, DDSCL_NORMAL));
    DDSURFACEDESC2 desc = {0}; desc.dwSize = sizeof(desc); desc.dwFlags = DDSD_CAPS;
    desc.ddsCaps.dwCaps = DDSCAPS_PRIMARYSURFACE;
    checked("Create primary", IDirectDraw7_CreateSurface(dd, &desc, &primary, NULL));
    desc.dwFlags = DDSD_CAPS | DDSD_WIDTH | DDSD_HEIGHT; desc.dwWidth = 640; desc.dwHeight = 480;
    desc.ddsCaps.dwCaps = DDSCAPS_OFFSCREENPLAIN | DDSCAPS_3DDEVICE;
    checked("Create render target", IDirectDraw7_CreateSurface(dd, &desc, &target, NULL));
    DDBLTFX fill = {0}; fill.dwSize = sizeof(fill); fill.dwFillColor = 0x00204080;
    IDirectDrawClipper *clip = 0;
    checked("CreateClipper", IDirectDraw7_CreateClipper(dd, 0, &clip, NULL));
    checked("SetHWnd", IDirectDrawClipper_SetHWnd(clip, 0, win));
    checked("SetClipper", IDirectDrawSurface7_SetClipper(primary, clip));
    for (int n = 0; n < FRAMES; n++) {
        pump();
        HRESULT hr = IDirectDrawSurface7_Blt(target, NULL, NULL, NULL, DDBLT_WAIT | DDBLT_COLORFILL, &fill);
        if (FAILED(hr)) checked("Color fill", hr);
        RECT dst; GetClientRect(win, &dst); MapWindowPoints(win, NULL, (POINT *)&dst, 2);
        hr = IDirectDrawSurface7_Blt(primary, &dst, target, NULL, DDBLT_WAIT, NULL);
        if (FAILED(hr)) checked("Blt", hr);
        Sleep(8);
    }
    DDSURFACEDESC2 locked = {0}; locked.dwSize = sizeof(locked);
    checked("Lock target", IDirectDrawSurface7_Lock(target, NULL, &locked, DDLOCK_WAIT | DDLOCK_READONLY, NULL));
    unsigned pixel = *(unsigned *)locked.lpSurface;
    printf("Pixel after color fill: %08x (RGB bits %lu)\n", pixel, locked.ddpfPixelFormat.dwRGBBitCount);
    if ((pixel & 0xffffff) != 0x204080) return 4;
    checked("Unlock target", IDirectDrawSurface7_Unlock(target, NULL));
    IDirectDrawSurface7_Release(target); IDirectDrawSurface7_Release(primary);
    IDirectDrawClipper_Release(clip); IDirectDraw7_Release(dd);
#elif defined(PROBE_D3D8) || defined(PROBE_D3D9)
#if defined(PROBE_D3D8)
    typedef IDirect3D8 *(WINAPI *Create)(UINT);
    IDirect3D8 *d3d = ((Create)sym(mod, "Direct3DCreate8", "Direct3DCreate8"))(220);
    IDirect3DDevice8 *dev = 0; IDirect3DSurface8 *back = 0; D3DADAPTER_IDENTIFIER8 id;
#define P(x) IDirect3D8_##x
#define D(x) IDirect3DDevice8_##x
#define S(x) IDirect3DSurface8_##x
#else
    typedef IDirect3D9 *(WINAPI *Create)(UINT);
    IDirect3D9 *d3d = ((Create)sym(mod, "Direct3DCreate9", "Direct3DCreate9"))(32);
    IDirect3DDevice9 *dev = 0; IDirect3DSurface9 *back = 0; D3DADAPTER_IDENTIFIER9 id;
#define P(x) IDirect3D9_##x
#define D(x) IDirect3DDevice9_##x
#define S(x) IDirect3DSurface9_##x
#endif
    if (!d3d) { puts("Direct3DCreate returned NULL"); return 2; }
    puts("Direct3DCreate ok");
    checked("GetAdapterIdentifier", P(GetAdapterIdentifier)(d3d, 0, 0, &id));
    printf("Adapter: %s / %s\n", id.Driver, id.Description);
    D3DPRESENT_PARAMETERS pp; memset(&pp, 0, sizeof(pp));
    pp.Windowed = TRUE; pp.SwapEffect = D3DSWAPEFFECT_COPY; pp.BackBufferFormat = D3DFMT_X8R8G8B8;
    pp.BackBufferWidth = 640; pp.BackBufferHeight = 480; pp.BackBufferCount = 1; pp.hDeviceWindow = win;
    pp.Flags = D3DPRESENTFLAG_LOCKABLE_BACKBUFFER; pp.EnableAutoDepthStencil = TRUE; pp.AutoDepthStencilFormat = D3DFMT_D16;
    checked("CreateDevice", P(CreateDevice)(d3d, 0, D3DDEVTYPE_HAL, win, D3DCREATE_SOFTWARE_VERTEXPROCESSING, &pp, &dev));
    for (int n = 0; n < FRAMES; n++) {
        pump();
        HRESULT hr = D(Clear)(dev, 0, NULL, D3DCLEAR_TARGET | D3DCLEAR_ZBUFFER, 0xff204080, 1.0f, 0);
        if (FAILED(hr)) checked("Clear", hr);
        if (FAILED(hr = D(BeginScene)(dev))) checked("BeginScene", hr);
        if (FAILED(hr = D(EndScene)(dev))) checked("EndScene", hr);
        if (n == FRAMES - 1) {
            D3DLOCKED_RECT lr;
#if defined(PROBE_D3D8)
            checked("GetBackBuffer", D(GetBackBuffer)(dev, 0, D3DBACKBUFFER_TYPE_MONO, &back));
#else
            checked("GetBackBuffer", D(GetBackBuffer)(dev, 0, 0, D3DBACKBUFFER_TYPE_MONO, &back));
#endif
            checked("LockRect", S(LockRect)(back, &lr, NULL, D3DLOCK_READONLY));
            unsigned pixel = *(unsigned *)((char *)lr.pBits + 100 * lr.Pitch + 400);
            printf("Pixel after clear: %08x\n", pixel);
            if ((pixel & 0xffffff) != 0x204080) return 4;
            checked("UnlockRect", S(UnlockRect)(back)); S(Release)(back);
        }
        if (FAILED(hr = D(Present)(dev, NULL, NULL, NULL, NULL))) checked("Present", hr);
        Sleep(8);
    }
    printf("Device Release -> %lu, Direct3D Release -> %lu\n", (unsigned long)D(Release)(dev), (unsigned long)P(Release)(d3d));
#elif defined(PROBE_GLIDE) || defined(PROBE_GLIDE1)
    int major = argc > 2 ? atoi(argv[2]) : 2;
    typedef struct { int size; void *lfbPtr; unsigned strideInBytes; int writeMode; int origin; } GrLfbInfo_t;
    void (WINAPI *grGlideInit)(void) = sym(mod, "grGlideInit", "_grGlideInit@0");
    void (WINAPI *grSstSelect)(int) = sym(mod, "grSstSelect", "_grSstSelect@4");
    void (WINAPI *grBufferClear)(unsigned, unsigned, unsigned) = sym(mod, "grBufferClear", "_grBufferClear@12");
    void (WINAPI *grBufferSwap)(int) = sym(mod, "grBufferSwap", "_grBufferSwap@4");
    void (WINAPI *grGlideShutdown)(void) = sym(mod, "grGlideShutdown", "_grGlideShutdown@0");
    grGlideInit(); puts("grGlideInit ok");
    grSstSelect(0); puts("grSstSelect ok");
#if defined(PROBE_GLIDE1)
    int (WINAPI *grSstOpen)(int, int, int, int, int, int) = sym(mod, "grSstOpen", "_grSstOpen@24");
    int ctx = grSstOpen(7, 0, 0, 0, 0, 2);
    printf("grSstOpen = %d\n", ctx); if (!ctx) return 2;
    for (int n = 0; n < FRAMES; n++) { pump(); grBufferClear(0x00204080, 0, 0xffff); grBufferSwap(1); Sleep(8); }
    puts("clears/swaps ok");
#else
    uintptr_t (WINAPI *grSstWinOpen)(uintptr_t, int, int, int, int, int, int) = sym(mod, "grSstWinOpen", "_grSstWinOpen@28");
    int (WINAPI *grLfbLock)(int, int, int, int, int, GrLfbInfo_t *) = sym(mod, "grLfbLock", "_grLfbLock@24");
    int (WINAPI *grLfbUnlock)(int, int) = sym(mod, "grLfbUnlock", "_grLfbUnlock@8");
    uintptr_t ctx = grSstWinOpen((uintptr_t)win, 7 /*640x480*/, 0 /*60Hz*/, 0 /*ARGB*/, 0 /*upper left*/, 2, 1);
    printf("grSstWinOpen = %lu\n", (unsigned long)ctx); if (!ctx) return 2;
    for (int n = 0; n < FRAMES; n++) {
        pump(); grBufferClear(0x00204080, 0, major == 3 ? 0xffffffffu : 0xffff);
        if (n == FRAMES - 1) {
            GrLfbInfo_t info; memset(&info, 0, sizeof(info)); info.size = sizeof(info);
            int ok = grLfbLock(0 /*read*/, 1 /*back buffer*/, 0xff, 0, 0, &info);
            printf("grLfbLock = %d stride %u writeMode %d\n", ok, info.strideInBytes, info.writeMode); if (!ok) return 2;
            unsigned pixel = *(unsigned short *)((char *)info.lfbPtr + 100 * info.strideInBytes + 200);
            printf("Pixel after clear (RGB565): %04x\n", pixel);
            if (pixel != 0x2210) return 4;
            grLfbUnlock(0, 1);
        }
        grBufferSwap(1); Sleep(8);
    }
    if (major == 3) ((void (WINAPI *)(uintptr_t))sym(mod, "grSstWinClose", "_grSstWinClose@4"))(ctx);
    else ((void (WINAPI *)(void))sym(mod, "grSstWinClose", "_grSstWinClose@0"))();
#endif
    grGlideShutdown(); puts("grGlideShutdown ok");
#endif
    DestroyWindow(win);
    printf("PASS: %d frames, readback and teardown\n", FRAMES);
    return 0;
}
