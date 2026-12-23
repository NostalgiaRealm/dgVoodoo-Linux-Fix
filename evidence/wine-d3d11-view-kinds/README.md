# Direct3D 11 test: declared texture kind against bound view kind

This is the test program behind ["DXVK is needed for DirectDraw and Direct3D games"](../../COMPATIBILITY.md#dxvk-is-needed-for-directdraw-and-direct3d-games). It does not use dgVoodoo and is not part of the fix.

## What it shows

A Direct3D 11 pixel shader declares what kind of texture it reads (`Texture2D`, `Texture2DArray`, ...). The view that the program binds to that slot has a kind too. dgVoodoo's DirectDraw / Direct3D part binds its textures as `TEXTURE2DARRAY` views with one layer, while the pixel shaders it draws game geometry with declare `Texture2D`.

[d3d11min.c](d3d11min.c) runs 19 cases and reads every result back, 4096 texels per case:

| Cases | What | Wine 11.23 Direct3D 11, OpenGL renderer | Wine 11.23 Direct3D 11, Vulkan renderer | DXVK 2.6.2 |
|---|---|---|---|---|
| 1 to 13 | dgVoodoo's upload-and-convert sequence for one texture and variations of it. Shader and view are of the same kind. | correct | correct | correct |
| 16, 17 | `Sample` with shader and view of the same kind (2D / 2D, array / array) | correct | correct | correct |
| 18 | `Sample`, shader `Texture2D`, array view. **This is dgVoodoo's combination.** | all texels 0 | correct | correct |
| 19 | `Sample`, shader `Texture2DArray`, 2D view | all texels 0 | correct | correct |
| 14 | `Load`, shader `Texture2D<uint>`, array view | all texels 0 | correct | correct |
| 15 | `Load`, shader `Texture2DArray<uint>`, 2D view | all texels 0 | correct | correct |

The logs of these three runs are in [results/](results/). Run on 23 December 2026 with a 64-bit Wine 11.23 build that has no DXVK built in, Mesa 26.3.2 (radeonsi for OpenGL, radv for Vulkan) and an AMD Radeon RX 6700 XT. Not run on Windows and not on other GPU drivers.

## Where the difference comes from

Read in the sources of Wine 11.23 and DXVK 2.6.2:

- **Wine, OpenGL renderer.** The GLSL sampler type follows the shader's declaration (`shader_generate_glsl_declarations` in `dlls/wined3d/glsl_shader.c`), so `Texture2D` becomes a `sampler2D`. The view is bound on the view's own target (`wined3d_shader_resource_view_gl_bind` in `dlls/wined3d/view.c`), so an array view goes to `GL_TEXTURE_2D_ARRAY`. The other targets of that texture unit hold dummy textures (`wined3d_context_gl_bind_texture` in `dlls/wined3d/context_gl.c`). The `sampler2D` therefore reads the dummy texture. An OpenGL call trace of dgVoodoo's Direct3D 9 DLL shows exactly this for its textured draws.
- **DXVK.** When a view is bound, DXVK asks for a Vulkan image view of the type the shader's slot declares and creates it if needed (`DxvkImageView::handle` in `src/dxvk/dxvk_image.h`, used in `src/dxvk/dxvk_context.cpp`).
- **Wine, Vulkan renderer.** It passes the view on as it is (`wined3d_shader_descriptor_writes_vk_add_srv_write` in `dlls/wined3d/context_vk.c`). That it works here depends on the Vulkan driver accepting a one-layer array view for a 2D slot; only radv was tried.

## Build and run

```
x86_64-w64-mingw32-gcc -O1 -o d3d11min.exe d3d11min.c -ld3d11 -ld3dcompiler -ldxguid -luuid
```

```
wine d3d11min.exe
```

That uses Wine's Direct3D 11 with its default OpenGL renderer. The results go to `d3d11min.log` and to standard output; the exit code is 1 when a case is wrong.

For Wine's Vulkan renderer, set this first (and delete the value again afterwards):

```
wine reg add 'HKCU\Software\Wine\Direct3D' /v renderer /d vulkan /f
```

For DXVK, put DXVK's 64-bit `d3d11.dll` and `dxgi.dll` next to the program:

```
WINEDLLOVERRIDES="d3d11,dxgi=n" wine d3d11min.exe
```

**Check which Direct3D 11 you are testing.** Some distributions put DXVK in place of Wine's built-in Direct3D DLLs; Fedora's `wine-dxvk` package does that for the 64-bit ones. `WINEDEBUG=+loaddll wine d3d11min.exe 2>&1 | grep -i -E 'wined3d|winevulkan'` shows what is loaded: Wine's own Direct3D 11 loads `wined3d.dll`.

The shaders are compiled at run time with `D3DCompile`, under Wine by Wine's own `d3dcompiler_47`.
