/* Direct3D 11 test: the texture kind a pixel shader declares against the kind of view that is bound.
 *
 * Written to find out why dgVoodoo 2.87.8 draws black textures on Wine's own Direct3D 11 (OpenGL
 * renderer) and correct ones on DXVK. It does not use dgVoodoo.
 *
 * Cases 1 to 13 repeat what dgVoodoo does for one Direct3D 9 texture, and variations of it
 * (taken from a Wine +d3d11,+d3d trace of dgVoodoo's 64-bit D3D9.dll):
 *   1. CreateTexture2D 64x64 R32_TYPELESS, BIND_SHADER_RESOURCE | BIND_RENDER_TARGET
 *   2. CreateShaderResourceView R32_UINT as a texture *array* view (1 layer)
 *   3. CreateRenderTargetView  R32_UINT as a texture array view
 *   4. draw a quad into that view with a pixel shader that writes one constant (a "clear by drawing")
 *   5. UpdateSubresource with the raw texels (box 64x64, row pitch 256)
 *   6. CreateTexture2D 64x64 R8G8B8A8_TYPELESS (SR | RT), render target view R8G8B8A8_UNORM
 *   7. draw a quad into it with a pixel shader that reads the integer texture with Load() and unpacks the bytes
 *   8. release the integer texture
 * In these cases the shader declares the same kind of texture as the bound view. They pass everywhere.
 *
 * Cases 14 to 19 are about the step after that. dgVoodoo binds the converted texture through a
 * texture array view, but the pixel shader it draws game geometry with declares a plain Texture2D.
 * Cases 14, 15, 18 and 19 have such a mismatch (18 is dgVoodoo's combination); 16 and 17 are the
 * matching controls. On Wine 11.23's OpenGL renderer the four mismatch cases read only zeros; on
 * Wine's Vulkan renderer and on DXVK 2.6.2 all 19 cases pass. See README.md next to this file.
 *
 * Each case uses fresh resources, reads the result texture back and compares all 4096 texels.
 * The shaders are compiled at run time with D3DCompile.
 *
 * usage: d3d11min.exe            results go to d3d11min.log and stdout; exit code 1 if a case is wrong
 * build: x86_64-w64-mingw32-gcc -O1 -o d3d11min.exe d3d11min.c -ld3d11 -ld3dcompiler -ldxguid -luuid
 */
#define WIN32_LEAN_AND_MEAN
#define COBJMACROS
#include <windows.h>
#include <d3d11.h>
#include <d3dcompiler.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define F_TYPELESS   0x001   /* source texture R32_TYPELESS (else R32_UINT) */
#define F_RT         0x002   /* source texture has BIND_RENDER_TARGET and a render target view */
#define F_ARRAYSRV   0x004   /* shader resource view is a TEXTURE2DARRAY view (else TEXTURE2D) */
#define F_FILL       0x008   /* draw a constant into the source texture before the upload (needs F_RT) */
#define F_READSRC    0x010   /* read the source texture back after the upload */
#define F_LATESRV    0x020   /* create the shader resource view after the upload instead of before */
#define F_INITDATA   0x040   /* pass the texels to CreateTexture2D instead of UpdateSubresource */
#define F_FILLAFTER  0x080   /* draw the constant after the upload: the constant must then win */
#define F_CLEARFILL  0x100   /* use ClearRenderTargetView instead of the fill draw */
#define F_OTHERDECL  0x200   /* the pixel shader declares the other kind (Texture2D for an array view and the reverse) */

#define FILLVALUE 0xff336699u

static FILE *out;
static ID3D11Device *dev;
static ID3D11DeviceContext *ctx;
static ID3D11VertexShader *vs;
static ID3D11PixelShader *ps_fill, *ps_conv_array, *ps_conv_2d, *ps_sample_array, *ps_sample_2d;
static ID3D11SamplerState *point_sampler;
static ID3D11Buffer *cb, *vb;
static unsigned int pix[64 * 64];

static void say(const char *fmt, ...)
{
    va_list ap;
    va_start(ap, fmt); vfprintf(out, fmt, ap); va_end(ap);
    va_start(ap, fmt); vprintf(fmt, ap); va_end(ap);
    fflush(out); fflush(stdout);
}

static void check(HRESULT hr, const char *what)
{
    if (FAILED(hr)) { say("FATAL: %s failed, hr %08lx\n", what, (unsigned long)hr); exit(2); }
}

static const char common_src[] =
    "cbuffer cb0 : register(b0) { float4 c[13]; };\n"
    "struct vs_out { float4 pos : SV_Position; float2 uv : TEXCOORD0; };\n"
    "vs_out vs_main(float2 pos : POSITION, float2 uv : TEXCOORD0)\n"
    "{ vs_out o; o.pos = float4(pos, 0.0, 1.0); o.uv = uv; return o; }\n"
    "uint4 ps_fill(vs_out i) : SV_Target { return asuint(c[7].xxxx); }\n";

static const char conv_tail[] =
    "    uint4 ch = uint4((v >> 16) & 0xff, (v >> 8) & 0xff, v & 0xff, (v >> 24) & 0xff);\n"
    "    return float4(ch) * (1.0 / 255.0);\n"
    "}\n";

static ID3DBlob *compile(const char *src, const char *entry, const char *target)
{
    ID3DBlob *code = NULL, *err = NULL;
    HRESULT hr = D3DCompile(src, strlen(src), "d3d11min.hlsl", NULL, NULL, entry, target, 0, 0, &code, &err);
    if (FAILED(hr))
    {
        say("FATAL: compiling %s failed, hr %08lx: %s\n", entry, (unsigned long)hr,
                err ? (const char *)ID3D10Blob_GetBufferPointer(err) : "(no message)");
        exit(3);
    }
    return code;
}

static void set_constants(unsigned int fill, float max_x, float max_y)
{
    float c[13][4];
    unsigned int zero = 0;
    memset(c, 0, sizeof(c));
    memcpy(&c[6][0], &zero, 4);      /* mip level, integer bits */
    memcpy(&c[6][1], &zero, 4);      /* array layer, integer bits */
    c[6][2] = max_x; c[6][3] = max_y;
    memcpy(&c[7][0], &fill, 4);
    ID3D11DeviceContext_UpdateSubresource(ctx, (ID3D11Resource *)cb, 0, NULL, c, sizeof(c), sizeof(c));
}

static void draw_quad(ID3D11RenderTargetView *rtv, ID3D11PixelShader *ps, ID3D11ShaderResourceView *srv)
{
    ID3D11RenderTargetView *rtvs[4] = {rtv, NULL, NULL, NULL};
    ID3D11ShaderResourceView *none = NULL;
    D3D11_VIEWPORT vp = {0.0f, 0.0f, 64.0f, 64.0f, 0.0f, 1.0f};
    UINT stride = 16, offset = 0;

    ID3D11DeviceContext_OMSetRenderTargets(ctx, 4, rtvs, NULL);
    ID3D11DeviceContext_RSSetViewports(ctx, 1, &vp);
    ID3D11DeviceContext_IASetPrimitiveTopology(ctx, D3D11_PRIMITIVE_TOPOLOGY_TRIANGLESTRIP);
    ID3D11DeviceContext_IASetVertexBuffers(ctx, 0, 1, &vb, &stride, &offset);
    ID3D11DeviceContext_VSSetShader(ctx, vs, NULL, 0);
    ID3D11DeviceContext_VSSetConstantBuffers(ctx, 0, 1, &cb);
    ID3D11DeviceContext_PSSetShader(ctx, ps, NULL, 0);
    ID3D11DeviceContext_PSSetConstantBuffers(ctx, 0, 1, &cb);
    ID3D11DeviceContext_PSSetShaderResources(ctx, 0, 1, srv ? &srv : &none);
    ID3D11DeviceContext_PSSetSamplers(ctx, 0, 1, &point_sampler);
    ID3D11DeviceContext_Draw(ctx, 4, 0);
    ID3D11DeviceContext_PSSetShaderResources(ctx, 0, 1, &none);
    rtvs[0] = NULL;
    ID3D11DeviceContext_OMSetRenderTargets(ctx, 4, rtvs, NULL);
}

/* Returns the number of texels that differ; first[] gets the first texel as read. */
static int read_back(ID3D11Texture2D *tex, DXGI_FORMAT format, const unsigned int *expect, unsigned int *first)
{
    D3D11_TEXTURE2D_DESC sd = {64, 64, 1, 1, format, {1, 0}, D3D11_USAGE_STAGING, 0, D3D11_CPU_ACCESS_READ, 0};
    D3D11_MAPPED_SUBRESOURCE map;
    ID3D11Texture2D *staging;
    int x, y, bad = 0;

    check(ID3D11Device_CreateTexture2D(dev, &sd, NULL, &staging), "CreateTexture2D(staging)");
    ID3D11DeviceContext_CopyResource(ctx, (ID3D11Resource *)staging, (ID3D11Resource *)tex);
    check(ID3D11DeviceContext_Map(ctx, (ID3D11Resource *)staging, 0, D3D11_MAP_READ, 0, &map), "Map(staging)");
    for (y = 0; y < 64; ++y)
    {
        const unsigned int *row = (const unsigned int *)((const char *)map.pData + y * map.RowPitch);
        for (x = 0; x < 64; ++x)
            if (row[x] != expect[y * 64 + x]) ++bad;
    }
    *first = *(const unsigned int *)map.pData;
    ID3D11DeviceContext_Unmap(ctx, (ID3D11Resource *)staging, 0);
    ID3D11Texture2D_Release(staging);
    return bad;
}

static int run_case(const char *name, unsigned int f)
{
    D3D11_TEXTURE2D_DESC td = {64, 64, 1, 1, (f & F_TYPELESS) ? DXGI_FORMAT_R32_TYPELESS : DXGI_FORMAT_R32_UINT,
            {1, 0}, D3D11_USAGE_DEFAULT, D3D11_BIND_SHADER_RESOURCE | ((f & F_RT) ? D3D11_BIND_RENDER_TARGET : 0), 0, 0};
    D3D11_TEXTURE2D_DESC dd = {64, 64, 1, 1, DXGI_FORMAT_R8G8B8A8_TYPELESS,
            {1, 0}, D3D11_USAGE_DEFAULT, D3D11_BIND_SHADER_RESOURCE | D3D11_BIND_RENDER_TARGET, 0, 0};
    D3D11_SUBRESOURCE_DATA init = {pix, 256, 16384};
    D3D11_SHADER_RESOURCE_VIEW_DESC svd;
    D3D11_RENDER_TARGET_VIEW_DESC rvd;
    D3D11_BOX box = {0, 0, 0, 64, 64, 1};
    ID3D11Texture2D *src, *dst;
    ID3D11ShaderResourceView *srv = NULL;
    ID3D11RenderTargetView *src_rtv = NULL, *dst_rtv;
    static unsigned int expect_dst[64 * 64], expect_src[64 * 64];
    unsigned int first_src = 0, first_dst = 0;
    int i, bad_src = -1, bad_dst, fill_wins = (f & F_FILLAFTER) != 0;

    for (i = 0; i < 64 * 64; ++i)
    {
        unsigned int v = fill_wins ? FILLVALUE : pix[i];
        expect_src[i] = v;
        /* R8G8B8A8 in memory: R, G, B, A = bytes 0..3 of the little-endian word */
        expect_dst[i] = ((v >> 16) & 0xff) | (((v >> 8) & 0xff) << 8) | ((v & 0xff) << 16) | (((v >> 24) & 0xff) << 24);
    }

    check(ID3D11Device_CreateTexture2D(dev, &td, (f & F_INITDATA) ? &init : NULL, &src), "CreateTexture2D(src)");

    memset(&svd, 0, sizeof(svd));
    svd.Format = DXGI_FORMAT_R32_UINT;
    if (f & F_ARRAYSRV)
    {
        svd.ViewDimension = D3D11_SRV_DIMENSION_TEXTURE2DARRAY;
        svd.Texture2DArray.MipLevels = 1;
        svd.Texture2DArray.ArraySize = 1;
    }
    else
    {
        svd.ViewDimension = D3D11_SRV_DIMENSION_TEXTURE2D;
        svd.Texture2D.MipLevels = 1;
    }
    if (!(f & F_LATESRV))
        check(ID3D11Device_CreateShaderResourceView(dev, (ID3D11Resource *)src, &svd, &srv), "CreateShaderResourceView");

    if (f & F_RT)
    {
        memset(&rvd, 0, sizeof(rvd));
        rvd.Format = DXGI_FORMAT_R32_UINT;
        rvd.ViewDimension = D3D11_RTV_DIMENSION_TEXTURE2DARRAY;
        rvd.Texture2DArray.ArraySize = 1;
        check(ID3D11Device_CreateRenderTargetView(dev, (ID3D11Resource *)src, &rvd, &src_rtv), "CreateRenderTargetView(src)");
    }

    if ((f & F_FILL) && !(f & F_FILLAFTER))
    {
        set_constants(FILLVALUE, 63.0f, 63.0f);
        draw_quad(src_rtv, ps_fill, NULL);
    }
    if ((f & F_CLEARFILL) && src_rtv)
    {
        static const float zero[4];
        ID3D11DeviceContext_ClearRenderTargetView(ctx, src_rtv, zero);
    }

    if (!(f & F_INITDATA))
        ID3D11DeviceContext_UpdateSubresource(ctx, (ID3D11Resource *)src, 0, &box, pix, 256, 16384);

    if (f & F_FILLAFTER)
    {
        set_constants(FILLVALUE, 63.0f, 63.0f);
        draw_quad(src_rtv, ps_fill, NULL);
    }

    if (f & F_LATESRV)
        check(ID3D11Device_CreateShaderResourceView(dev, (ID3D11Resource *)src, &svd, &srv), "CreateShaderResourceView");

    if (f & F_READSRC)
        bad_src = read_back(src, DXGI_FORMAT_R32_UINT, expect_src, &first_src);

    check(ID3D11Device_CreateTexture2D(dev, &dd, NULL, &dst), "CreateTexture2D(dst)");
    memset(&rvd, 0, sizeof(rvd));
    rvd.Format = DXGI_FORMAT_R8G8B8A8_UNORM;
    rvd.ViewDimension = D3D11_RTV_DIMENSION_TEXTURE2D;
    check(ID3D11Device_CreateRenderTargetView(dev, (ID3D11Resource *)dst, &rvd, &dst_rtv), "CreateRenderTargetView(dst)");

    set_constants(0, 63.0f, 63.0f);
    draw_quad(dst_rtv, (!(f & F_ARRAYSRV) != !(f & F_OTHERDECL)) ? ps_conv_array : ps_conv_2d, srv);

    /* dgVoodoo releases the integer texture right after the conversion draw */
    ID3D11ShaderResourceView_Release(srv);
    if (src_rtv) ID3D11RenderTargetView_Release(src_rtv);
    ID3D11Texture2D_Release(src);

    bad_dst = read_back(dst, DXGI_FORMAT_R8G8B8A8_UNORM, expect_dst, &first_dst);
    ID3D11RenderTargetView_Release(dst_rtv);
    ID3D11Texture2D_Release(dst);

    say("%-58s converted: first %08x (expect %08x), %4d of 4096 wrong", name, first_dst, expect_dst[0], bad_dst);
    if (bad_src >= 0) say("; source read-back: first %08x, %4d wrong", first_src, bad_src);
    say("  -> %s\n", bad_dst ? "WRONG" : "ok");
    return bad_dst != 0;
}

/* What dgVoodoo does when it draws game geometry: the converted R8G8B8A8 texture is bound through a
 * texture array view and sampled by a pixel shader. decl_array / view_array choose what the shader
 * declares and what kind of view is bound. */
static int run_sample_case(const char *name, int decl_array, int view_array)
{
    D3D11_TEXTURE2D_DESC td = {64, 64, 1, 1, DXGI_FORMAT_R8G8B8A8_TYPELESS,
            {1, 0}, D3D11_USAGE_DEFAULT, D3D11_BIND_SHADER_RESOURCE | D3D11_BIND_RENDER_TARGET, 0, 0};
    D3D11_SUBRESOURCE_DATA init = {pix, 256, 16384};
    D3D11_SHADER_RESOURCE_VIEW_DESC svd;
    D3D11_RENDER_TARGET_VIEW_DESC rvd;
    ID3D11Texture2D *src, *dst;
    ID3D11ShaderResourceView *srv;
    ID3D11RenderTargetView *dst_rtv;
    unsigned int first = 0;
    int bad;

    check(ID3D11Device_CreateTexture2D(dev, &td, &init, &src), "CreateTexture2D(sample src)");
    memset(&svd, 0, sizeof(svd));
    svd.Format = DXGI_FORMAT_R8G8B8A8_UNORM;
    if (view_array)
    {
        svd.ViewDimension = D3D11_SRV_DIMENSION_TEXTURE2DARRAY;
        svd.Texture2DArray.MipLevels = 1;
        svd.Texture2DArray.ArraySize = 1;
    }
    else
    {
        svd.ViewDimension = D3D11_SRV_DIMENSION_TEXTURE2D;
        svd.Texture2D.MipLevels = 1;
    }
    check(ID3D11Device_CreateShaderResourceView(dev, (ID3D11Resource *)src, &svd, &srv), "CreateShaderResourceView(sample)");
    check(ID3D11Device_CreateTexture2D(dev, &td, NULL, &dst), "CreateTexture2D(sample dst)");
    memset(&rvd, 0, sizeof(rvd));
    rvd.Format = DXGI_FORMAT_R8G8B8A8_UNORM;
    rvd.ViewDimension = D3D11_RTV_DIMENSION_TEXTURE2D;
    check(ID3D11Device_CreateRenderTargetView(dev, (ID3D11Resource *)dst, &rvd, &dst_rtv), "CreateRenderTargetView(sample dst)");

    set_constants(0, 63.0f, 63.0f);
    draw_quad(dst_rtv, decl_array ? ps_sample_array : ps_sample_2d, srv);
    bad = read_back(dst, DXGI_FORMAT_R8G8B8A8_UNORM, pix, &first);

    ID3D11RenderTargetView_Release(dst_rtv);
    ID3D11Texture2D_Release(dst);
    ID3D11ShaderResourceView_Release(srv);
    ID3D11Texture2D_Release(src);
    say("%-58s sampled:   first %08x (expect %08x), %4d of 4096 wrong  -> %s\n", name, first, pix[0], bad, bad ? "WRONG" : "ok");
    return bad != 0;
}

int main(void)
{
    static const D3D11_INPUT_ELEMENT_DESC layout_desc[] =
    {
        {"POSITION", 0, DXGI_FORMAT_R32G32_FLOAT, 0, 0, D3D11_INPUT_PER_VERTEX_DATA, 0},
        {"TEXCOORD", 0, DXGI_FORMAT_R32G32_FLOAT, 0, 8, D3D11_INPUT_PER_VERTEX_DATA, 0},
    };
    static const float quad[] =
    {
        -1.0f,  1.0f,  0.0f,  0.0f,
         1.0f,  1.0f, 64.0f,  0.0f,
        -1.0f, -1.0f,  0.0f, 64.0f,
         1.0f, -1.0f, 64.0f, 64.0f,
    };
    static const D3D_FEATURE_LEVEL levels[] = {D3D_FEATURE_LEVEL_11_0};
    D3D11_BUFFER_DESC bd;
    D3D11_SUBRESOURCE_DATA vdata = {quad, 0, 0};
    D3D11_RASTERIZER_DESC rd;
    D3D11_DEPTH_STENCIL_DESC dsd;
    D3D11_SAMPLER_DESC smd;
    ID3D11RasterizerState *rs;
    ID3D11DepthStencilState *dss;
    ID3D11InputLayout *layout;
    DXGI_SWAP_CHAIN_DESC scd;
    IDXGISwapChain *swapchain;
    D3D_FEATURE_LEVEL level;
    WNDCLASSA wc;
    ID3DBlob *blob;
    char src[4096];
    HWND window;
    int x, y, failed = 0;

    out = fopen("d3d11min.log", "w");
    if (!out) return 1;

    for (y = 0; y < 64; ++y)
        for (x = 0; x < 64; ++x)
            pix[y * 64 + x] = (((x >> 3) + (y >> 3)) & 1) ? 0xffffff00u : 0xffff00ffu;

    memset(&wc, 0, sizeof(wc));
    wc.lpfnWndProc = DefWindowProcA;
    wc.hInstance = GetModuleHandleA(NULL);
    wc.lpszClassName = "d3d11min";
    RegisterClassA(&wc);
    window = CreateWindowA("d3d11min", "d3d11min", WS_POPUP | WS_VISIBLE, 0, 0, 640, 480, NULL, NULL, wc.hInstance, NULL);

    memset(&scd, 0, sizeof(scd));
    scd.BufferDesc.Width = 640; scd.BufferDesc.Height = 480;
    scd.BufferDesc.Format = DXGI_FORMAT_R8G8B8A8_UNORM;
    scd.SampleDesc.Count = 1;
    scd.BufferUsage = DXGI_USAGE_RENDER_TARGET_OUTPUT;
    scd.BufferCount = 1;
    scd.OutputWindow = window;
    scd.Windowed = TRUE;
    check(D3D11CreateDeviceAndSwapChain(NULL, D3D_DRIVER_TYPE_HARDWARE, NULL, 0, levels, 1, D3D11_SDK_VERSION,
            &scd, &swapchain, &dev, &level, &ctx), "D3D11CreateDeviceAndSwapChain");
    say("device created, feature level %04x\n", (unsigned int)level);

    blob = compile(common_src, "vs_main", "vs_4_0");
    check(ID3D11Device_CreateVertexShader(dev, ID3D10Blob_GetBufferPointer(blob), ID3D10Blob_GetBufferSize(blob), NULL, &vs), "CreateVertexShader");
    check(ID3D11Device_CreateInputLayout(dev, layout_desc, 2, ID3D10Blob_GetBufferPointer(blob), ID3D10Blob_GetBufferSize(blob), &layout), "CreateInputLayout");
    blob = compile(common_src, "ps_fill", "ps_4_0");
    check(ID3D11Device_CreatePixelShader(dev, ID3D10Blob_GetBufferPointer(blob), ID3D10Blob_GetBufferSize(blob), NULL, &ps_fill), "CreatePixelShader(fill)");

    snprintf(src, sizeof(src), "%s"
        "Texture2DArray<uint> t : register(t0);\n"
        "float4 ps_conv(vs_out i) : SV_Target\n{\n"
        "    float2 p = min(i.uv, c[6].zw);\n"
        "    uint v = t.Load(int4(int2(p), asint(c[6].y), asint(c[6].x))).x;\n%s", common_src, conv_tail);
    blob = compile(src, "ps_conv", "ps_4_0");
    check(ID3D11Device_CreatePixelShader(dev, ID3D10Blob_GetBufferPointer(blob), ID3D10Blob_GetBufferSize(blob), NULL, &ps_conv_array), "CreatePixelShader(conv array)");

    snprintf(src, sizeof(src), "%s"
        "Texture2D<uint> t : register(t0);\n"
        "float4 ps_conv(vs_out i) : SV_Target\n{\n"
        "    float2 p = min(i.uv, c[6].zw);\n"
        "    uint v = t.Load(int3(int2(p), asint(c[6].x))).x;\n%s", common_src, conv_tail);
    blob = compile(src, "ps_conv", "ps_4_0");
    check(ID3D11Device_CreatePixelShader(dev, ID3D10Blob_GetBufferPointer(blob), ID3D10Blob_GetBufferSize(blob), NULL, &ps_conv_2d), "CreatePixelShader(conv 2d)");

    snprintf(src, sizeof(src), "%s"
        "Texture2D t : register(t0);\nSamplerState s : register(s0);\n"
        "float4 ps_sample(vs_out i) : SV_Target { return t.Sample(s, i.uv / 64.0); }\n", common_src);
    blob = compile(src, "ps_sample", "ps_4_0");
    check(ID3D11Device_CreatePixelShader(dev, ID3D10Blob_GetBufferPointer(blob), ID3D10Blob_GetBufferSize(blob), NULL, &ps_sample_2d), "CreatePixelShader(sample 2d)");
    snprintf(src, sizeof(src), "%s"
        "Texture2DArray t : register(t0);\nSamplerState s : register(s0);\n"
        "float4 ps_sample(vs_out i) : SV_Target { return t.Sample(s, float3(i.uv / 64.0, 0.0)); }\n", common_src);
    blob = compile(src, "ps_sample", "ps_4_0");
    check(ID3D11Device_CreatePixelShader(dev, ID3D10Blob_GetBufferPointer(blob), ID3D10Blob_GetBufferSize(blob), NULL, &ps_sample_array), "CreatePixelShader(sample array)");

    memset(&smd, 0, sizeof(smd));
    smd.Filter = D3D11_FILTER_MIN_MAG_MIP_POINT;
    smd.AddressU = smd.AddressV = smd.AddressW = D3D11_TEXTURE_ADDRESS_CLAMP;
    smd.ComparisonFunc = D3D11_COMPARISON_NEVER;
    smd.MaxLOD = D3D11_FLOAT32_MAX;
    check(ID3D11Device_CreateSamplerState(dev, &smd, &point_sampler), "CreateSamplerState");

    memset(&bd, 0, sizeof(bd));
    bd.ByteWidth = 13 * 16; bd.Usage = D3D11_USAGE_DEFAULT; bd.BindFlags = D3D11_BIND_CONSTANT_BUFFER;
    check(ID3D11Device_CreateBuffer(dev, &bd, NULL, &cb), "CreateBuffer(constants)");
    bd.ByteWidth = sizeof(quad); bd.BindFlags = D3D11_BIND_VERTEX_BUFFER;
    check(ID3D11Device_CreateBuffer(dev, &bd, &vdata, &vb), "CreateBuffer(vertices)");

    memset(&rd, 0, sizeof(rd));
    rd.FillMode = D3D11_FILL_SOLID; rd.CullMode = D3D11_CULL_NONE; rd.DepthClipEnable = TRUE;
    check(ID3D11Device_CreateRasterizerState(dev, &rd, &rs), "CreateRasterizerState");
    memset(&dsd, 0, sizeof(dsd));
    check(ID3D11Device_CreateDepthStencilState(dev, &dsd, &dss), "CreateDepthStencilState");
    ID3D11DeviceContext_RSSetState(ctx, rs);
    ID3D11DeviceContext_OMSetDepthStencilState(ctx, dss, 0);
    ID3D11DeviceContext_IASetInputLayout(ctx, layout);

    failed += run_case("1 dgVoodoo's sequence (typeless, RT, array view, fill draw)", F_TYPELESS | F_RT | F_ARRAYSRV | F_FILL);
    failed += run_case("2 as 1, source read back before the conversion", F_TYPELESS | F_RT | F_ARRAYSRV | F_FILL | F_READSRC);
    failed += run_case("3 as 1, without the fill draw", F_TYPELESS | F_RT | F_ARRAYSRV);
    failed += run_case("4 as 1, ClearRenderTargetView instead of the fill draw", F_TYPELESS | F_RT | F_ARRAYSRV | F_CLEARFILL);
    failed += run_case("5 as 1, plain 2D view instead of array view", F_TYPELESS | F_RT | F_FILL);
    failed += run_case("6 as 1, R32_UINT texture instead of typeless", F_RT | F_ARRAYSRV | F_FILL);
    failed += run_case("7 as 1, view created after the upload", F_TYPELESS | F_RT | F_ARRAYSRV | F_FILL | F_LATESRV);
    failed += run_case("8 as 3, texels passed to CreateTexture2D", F_TYPELESS | F_RT | F_ARRAYSRV | F_INITDATA);
    failed += run_case("9 typeless, array view, no render target use", F_TYPELESS | F_ARRAYSRV);
    failed += run_case("10 R32_UINT, 2D view, no render target use", 0);
    failed += run_case("11 R32_UINT, array view, no render target use", F_ARRAYSRV);
    failed += run_case("12 typeless, 2D view, no render target use", F_TYPELESS);
    failed += run_case("13 as 1, fill draw after the upload (constant expected)", F_TYPELESS | F_RT | F_ARRAYSRV | F_FILL | F_FILLAFTER);

    say("-- declared texture kind against bound view kind --\n");
    failed += run_case("14 as 1, but the shader declares Texture2D<uint>", F_TYPELESS | F_RT | F_ARRAYSRV | F_FILL | F_OTHERDECL);
    failed += run_case("15 as 5 (2D view), but the shader declares Texture2DArray", F_TYPELESS | F_RT | F_FILL | F_OTHERDECL);
    failed += run_sample_case("16 Sample: shader Texture2D,      view 2D", 0, 0);
    failed += run_sample_case("17 Sample: shader Texture2DArray, view array", 1, 1);
    failed += run_sample_case("18 Sample: shader Texture2D,      view array (dgVoodoo)", 0, 1);
    failed += run_sample_case("19 Sample: shader Texture2DArray, view 2D", 1, 0);

    say("%s: %d of 19 cases wrong\n", failed ? "FAIL" : "PASS", failed);
    fclose(out);
    return failed ? 1 : 0;
}
