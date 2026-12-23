# Game tests and known issues

Tests of **dgVoodoo2 2.87.8 fixed for Linux, revision 2** (`dgVoodoo2_87_8_FIXED_r2.zip`), made on 22 and 23 December 2026.

Twenty-eight games, from Glide 2.x and DirectDraw up to Direct3D 9, were each set up in their own Wine prefix and played twice over the same route: once with Wine's own DirectDraw / Direct3D as the reference, and once with the fixed dgVoodoo DLLs on top of DXVK. Screenshots of both runs were then compared. Some games have more than one renderer (Glide and Direct3D, for example), which gives 37 tested game paths.

- **"Like the reference"** means that the scenes that were played look the same in both runs. That is the menus and one level, race or ride per game, one to four minutes of play. No game was played to the end and none was tested with sound.
- **Glide** has no counterpart in Wine, so Glide runs are compared with the same game's Direct3D renderer on Wine.
- **No run on Windows exists for comparison.** For the faults below it is therefore mostly not known whether the original dgVoodoo does the same on Windows.

**Setup:** Fedora Linux 45, Wine 11.23 Staging (64-bit prefix, new WoW64 mode), DXVK 2.6.2, Mesa 26.3.2 (radv), AMD Radeon RX 6700 XT, a Wine virtual desktop, and dgVoodoo's stock `dgVoodoo.conf` unless a row says otherwise. The four Steam games ran through Proton Experimental 11.0 with its own DXVK 3.2.1 and are marked "Proton".

## Summary

**No game shows the black textures of the withdrawn first 2.87.8 release.** Revision 2 draws textures in every API that was tested: Glide 2.x and 3x, DirectDraw with Direct3D 5 to 7, Direct3D 8 and 32-bit Direct3D 9, on Wine and on Proton.

| API | Game paths | Result |
|---|---|---|
| Glide 2.x | 3 | 2 like the reference. Rayman 2 is black with the stock config and correct with `OnboardRAM = 12`. |
| Glide 3x | 2 | Both render correctly but hang at the switch to full screen. |
| DirectDraw without Direct3D | 5 | All like the reference. |
| Direct3D 5 | 4 | 3 like the reference. A2 Racer 4 needs `VRAM = 128` or lower. |
| Direct3D 6 | 7 | 5 like the reference. KAO the Kangaroo freezes at one menu entry unless the frame rate is limited. The Fifth Element demo is cut off above 640x480. |
| Direct3D 7 | 7 | 4 like the reference. Roller Coaster World 1 and 2 have a black landscape. One game rejects dgVoodoo's devices. |
| Direct3D 8 | 1 | Like the reference. One more game from the release test renders with textures but sometimes stands still. |
| Direct3D 9, 32-bit | 8 | 6 like the reference. Rayman Origins needs Microsoft's shader DLLs. Madagascar 2 shows extra shadows with a dark block. |

Of the 37 paths, 26 are like the reference with the stock config, 3 are like the reference with one setting or two extra DLLs, and 8 have a fault.

**Do the faults come from the Linux fix?** Four of them were also checked on the fixed 2.87.5 and 2.87.6 builds and are the same there: Rayman 2's Glide picture and Rayman Origins with the game itself, Roller Coaster World's textures and Monsterjagd's Direct3D 7 driver with a test program. 2.87.5 and 2.87.6 do not contain the second Wine check, so these four do not come from the 2.87.8 fix. The other faults were not compared across versions.

## Known issues and workarounds

### DXVK is needed for DirectDraw and Direct3D games

With Wine's own Direct3D 11 behind dgVoodoo, every 3D DirectDraw / Direct3D game that was tried was black, blank or missing its 3D scene. Only 2D DirectDraw drew. dgVoodoo's **Glide** is different: it renders on Wine's own Direct3D 11 (Monsterjagd, The Fifth Element, Rayman 2 played into the first level, and the menus of Laura and Alex).

**Why** (looked into on 23 December 2026): dgVoodoo's DirectDraw / Direct3D part hands its textures to Direct3D 11 as texture-array views with one layer, while the pixel shaders it draws game geometry with declare a plain 2D texture. Wine's Direct3D 11 on its default OpenGL renderer does not bring the two together. The shader then reads an empty placeholder texture, so every texture is black. Wine logs no error. DXVK gives the shader a view of the kind it declares, so it works.

- It is not an effect of dgVoodoo's Wine checks. It is the same for the 32-bit and the 64-bit DLLs, in both WoW64 modes, on Wine 11.11 and 11.23, and on three OpenGL drivers (radeonsi, llvmpipe, Zink).
- A small Direct3D 11 [test program](evidence/wine-d3d11-view-kinds/) without dgVoodoo shows the same thing: a shader that declares `Texture2D` with a `TEXTURE2DARRAY` view bound (or the reverse) reads only zeros on Wine's OpenGL renderer, and the right texels on DXVK and on Wine's Vulkan renderer. With matching kinds all three are correct.
- For developers: Wine binds the view on `GL_TEXTURE_2D_ARRAY`, the generated GLSL uses a `sampler2D`, and the `GL_TEXTURE_2D` binding of that texture unit holds Wine's dummy texture.
- In a start-up trace of dgVoodoo's Glide 2.x DLL every texture view was plain 2D, and so was every texture that a pixel shader declares. That fits Glide not being affected.
- **Without DXVK:** Wine's own Direct3D 11 passes the textured test programs for Direct3D 8 and Direct3D 9 when it is switched to its Vulkan renderer: `wine reg add 'HKCU\Software\Wine\Direct3D' /v renderer /d vulkan /f`. That was tried on Mesa's radv driver only, and no game was played that way.
- That the black 3D scenes of the games have this cause is concluded from the test programs and from a trace of dgVoodoo's Direct3D 9 DLL. No game was traced.
- Some distributions put DXVK in place of Wine's built-in Direct3D DLLs. Fedora's `wine-dxvk` package does that for the 64-bit ones, so a 64-bit game uses DXVK there without any extra files.

### Glide 3x: hang at the switch to full screen (Laura's Happy Adventures, Alex Builds His Farm)

Both games of this engine render correctly, but they hang without a picture when the desktop is larger than the game's 640x480 mode. It happens in a Wine virtual desktop and, tried with Laura, without one.

- **Workaround:** `FullScreenMode = false` in the `[General]` section of `dgVoodoo.conf` (the game then runs in a window), or a desktop of 640x480.
- `FPSLimit = 60` does not help.
- The game's engine thread waits inside `ChangeDisplaySettingsExW`, called from DXVK's `dxgi.dll`, called from dgVoodoo's `glide3x.dll`. The three Glide 2.x games make the same switch without hanging. The root cause is not established.

The Glide picture of both games is also brighter than their Direct3D picture. That is dgVoodoo's Glide gamma ramp; `EnableGlideGammaRamp = false` in `[Glide]` removes the difference.

### Rayman 2, Glide 2.x: black picture with the stock config

On DXVK the picture stays black in every normal start with the stock config (6 of 6), while the game keeps running.

- **Workaround:** `OnboardRAM = 12` in the `[Glide]` section (6 of 6 starts correct, played into the first level). The game's Direct3D 6 renderer (`GliDX6vf.dll`) works with the stock config.
- The fault depends on timing and is not a plain memory limit: the stock 8 MB shows a picture when heavy Wine logging is switched on (2 of 2 starts), a Voodoo Graphics card is black with 2 MB, fine with 4 MB and black with 8 MB, and a Voodoo 2 with 8 MB and one texture unit is fine.
- The fixed 2.87.5 and 2.87.6 builds are black with 8 MB too. With Wine's own Direct3D 11 instead of DXVK the stock config works. The cause is not established.

### A2 Racer 4, Direct3D 5: needs less video memory

With the stock `VRAM = 256` the race does not load (0 of 4 tries). With `VRAM = 32`, `64` or `128` in the `[DirectX]` section it does. Wine's own Direct3D behaves the same way: the game crashes there unless Wine's video memory size is limited. So this is a limit of the game, not of the fix.

### KAO the Kangaroo, Direct3D 6: "Continue" freezes

Level, menus, map and videos are like the reference, but "Continue" in the main menu freezes the game with the stock config (5 of 5 tries).

- **Workaround:** `FPSLimit = 60` in the `[GeneralExt]` section (3 of 3 tries work).
- The game's main thread waits on its own paused clock; dgVoodoo and DXVK are idle. The test display presents pictures without waiting for vertical sync, so the game ran at an unlimited frame rate there. Whether it also freezes on an ordinary display was not tested.

### Rayman Origins, Direct3D 9: needs Microsoft's shader DLLs

The game compiles its shaders while it runs. With Wine's built-in `d3dx9_43.dll` and `d3dcompiler_43.dll` the picture through dgVoodoo is badly wrong in every scene: soft light shafts are drawn as solid shapes, hidden parts of the map show, the title screen has a white patch and the movies are black. Wine's and DXVK's own Direct3D 9 draw the same shaders correctly.

- **Workaround:** use Microsoft's two DLLs (version 9.29.952.3111) as native DLLs. With them dgVoodoo, Wine's Direct3D 9 and DXVK's Direct3D 9 all give the same correct picture. In the test the files came from the Lutris runtime; `winetricks d3dx9_43 d3dcompiler_43` is the usual way to get them, but that route was not tested here.
- The faults are the same with the fixed 2.87.5 and 2.87.6 builds. Whether the fault is in Wine's shader compiler or in how dgVoodoo handles its output is not established.

FlatOut 2 needs Microsoft's `d3dx9_30.dll` for a different reason, and with or without dgVoodoo: Wine's built-in one fails on the game's shader file.

### Roller Coaster World 1 and 2, Direct3D 7: black landscape

Menus work (in Roller Coaster World 2 with red and blue exchanged and dark panels), track and cars are drawn, but the ground is black and the sky is too dark.

- Both games ask for the bump-map format X8L8V8U8 for their opaque textures when the device offers it, and dgVoodoo offers it with every 3D `VideoCard` type. Roller Coaster World 2 was seen to write ordinary colour pixels into those textures; for Roller Coaster World 1 that is inferred from the same picture. dgVoodoo reads them as signed bump data, so every colour value below half brightness comes out black.
- Confirmed with a logging layer placed between the game and DirectDraw: when it hides the bump-map formats from the game, menus and ride are correct through dgVoodoo.
- **No workaround in dgVoodoo's settings was found.** Wine's own Direct3D draws Roller Coaster World 2 with wrong colours for the same reason.
- The fixed 2.87.5, 2.87.6 and 2.87.8 r2 builds offer the same format list and draw the format the same way.

The README and release notes of 22 December said that the menus and a ride of Roller Coaster World render with textures. For the ride that was written without a working reference picture and was too positive.

### Die verrückte Monsterjagd, Direct3D 7 driver: black screen

The game's `D3DDrvRGB.dll` rejects every device whose render bit depths include 8 bit. dgVoodoo reports 8, 16 and 32 bit for all of its devices (`dwDeviceRenderBitDepth` 0x0d00); Wine reports 16, 24 and 32 bit (0x0700). The value is the same with five other `VideoCard` types and with the fixed 2.87.5 and 2.87.6 builds.

- **Workaround:** use the game's Direct3D 6 driver (`D3DDrv.dll`) or its Glide driver. Both are like the reference.

### Madagascar: Escape 2 Africa, Direct3D 9: extra shadows

dgVoodoo draws dynamic shadows that neither Wine's nor DXVK's Direct3D 9 draws, and with them a dark block on a ledge. Microsoft's `d3dx9_35.dll` changes nothing. Which of the pictures is the right one is not known. Everything else (textures, text, movies) is like the reference.

### Smaller findings

- **The Fifth Element demo, Direct3D (`-D3D`):** fine at 640x480. At 800x600 and 1024x768 the picture is cut off, because it is rendered at the chosen size while the display stays at 640x480. Seen only in a Wine virtual desktop; the cause is not established. Its Glide path is like the reference.
- **Zuma Deluxe on Proton:** when the game leaves full screen during a session, the virtual desktop stays at 640x480 (2 of 2 tries). Not tried on an ordinary desktop.
- **Roller Coaster World 3D, Direct3D 8** (release test of 22 December): menus and a ride render with textures, but the picture sometimes stands still for two seconds or more. The fixed 2.87.6 does the same and Wine's own Direct3D 8 does not. A check for standing pictures (15 screenshots, 2 seconds apart, while playing) found none in the other games it was run on.
- **Rayman Raving Rabbids:** slightly darker than Wine's Direct3D 9, the same as DXVK's own Direct3D 9. The game's mode list has one extra entry (640x400) through dgVoodoo.
- **Shrek 2:** dgVoodoo draws character shadows that Wine's Direct3D 8 does not draw.

## Results by API

The "API" column is what the game's own files ask for (the interface IDs in its binaries, confirmed by the DLLs that were loaded), which is not always what the box says.

### Glide

| Game | Year | API | Fixed DLLs + DXVK | Verdict |
|---|---|---|---|---|
| Die verrückte Monsterjagd | 2001 | Glide 2.x | Like the Direct3D reference, 6 of 6 starts | Pass |
| The Fifth Element (demo) | 1998 | Glide 2.x | Like the Direct3D reference (with a stand-in `SGL.DLL`, see test conditions) | Pass |
| Rayman 2: The Great Escape | 1999 | Glide 2.x | Black with the stock config; correct with `OnboardRAM = 12` | Pass with setting |
| Laura's Happy Adventures | 1999 | Glide 3x | Renders correctly; hangs at the switch to full screen | Partial |
| Alex Builds His Farm (Dutch disc) | 2000 | Glide 3x | Renders correctly; hangs at the switch to full screen | Partial |

### DirectDraw without Direct3D

| Game | Year | API | Fixed DLLs + DXVK | Verdict |
|---|---|---|---|---|
| Barbie Riding Club | 1998 | DirectDraw (2D, Smacker video) | Like the reference | Pass |
| Action Man: Jungle Storm | 2000 | DirectDraw (2D) | Like the reference | Pass |
| Zuma Deluxe, 3-D acceleration off (Proton) | 2003 | DirectDraw 7 | Like the reference | Pass |
| Bejeweled Deluxe, 3-D acceleration off (Proton) | 2001 | DirectDraw 7 | Pixel-identical to the reference | Pass |
| Bejeweled 2 Deluxe, 3-D acceleration off (Proton) | 2004 | DirectDraw 7 | Pixel-identical to the reference | Pass |

### Direct3D 5 (IDirect3D2)

| Game | Year | API | Fixed DLLs + DXVK | Verdict |
|---|---|---|---|---|
| A2 Racer III: Europa Tour | 1999 | DirectDraw + Direct3D 5 | Like the reference, two races | Pass |
| RedCat SuperKarts | 2000 | DirectDraw + Direct3D 5 | Like the reference | Pass |
| Vakantie Racer | 2000 | DirectDraw + Direct3D 5 | Like the reference, two tracks | Pass |
| A2 Racer 4 | 2000 | DirectDraw + Direct3D 5 | Like the reference, but only with `VRAM = 128` or lower | Pass with setting |

### Direct3D 6 (IDirect3D3)

| Game | Year | API | Fixed DLLs + DXVK | Verdict |
|---|---|---|---|---|
| Laura's Happy Adventures | 1999 | DirectDraw + Direct3D 6 | Like the reference | Pass |
| Alex Builds His Farm (Dutch disc) | 2000 | DirectDraw + Direct3D 6 | Like the reference | Pass |
| Die verrückte Monsterjagd, `D3DDrv.dll` | 2001 | DirectDraw + Direct3D 6 | Like the reference | Pass |
| Rayman 2, `GliDX6vf.dll` | 1999 | DirectDraw + Direct3D 6 | Like the reference | Pass |
| LEGO Racers | 1999 | DirectDraw + Direct3D 6 | Like the reference, one race | Pass |
| KAO the Kangaroo | 2000 | DirectDraw + Direct3D 6 | Like the reference; "Continue" freezes unless the frame rate is limited | Partial |
| The Fifth Element (demo), `-D3D` | 1998 | DirectDraw + Direct3D | Fine at 640x480; picture cut off at 800x600 and 1024x768 | Partial |

### Direct3D 7

| Game | Year | API | Fixed DLLs + DXVK | Verdict |
|---|---|---|---|---|
| Beach King Stunt Racer | 2003 | DirectDraw + Direct3D 7 (TnL HAL) | Like the reference | Pass |
| Zuma Deluxe, 3-D acceleration on (Proton) | 2003 | DirectDraw 7 + Direct3D 7 HAL | Like the reference; desktop mode not restored when leaving full screen | Pass |
| Bejeweled Deluxe, 3-D acceleration on (Proton) | 2001 | DirectDraw 7 + Direct3D 7 HAL | Like the reference | Pass |
| Bejeweled 2 Deluxe, 3-D acceleration on (Proton) | 2004 | DirectDraw 7 + Direct3D 7 HAL | Like the reference, including the level-change effect | Pass |
| Roller Coaster World | 2002 | DirectDraw + Direct3D 7 | Menus correct; ride landscape black | Partial |
| Roller Coaster World 2 | 2003 | DirectDraw + Direct3D 7 | Landscape black, menu colours wrong | Partial |
| Die verrückte Monsterjagd, `D3DDrvRGB.dll` | 2001 | DirectDraw + Direct3D 7 | Black screen: the game rejects every device dgVoodoo offers | Fail |

### Direct3D 8

| Game | Year | API | Fixed DLLs + DXVK | Verdict |
|---|---|---|---|---|
| Shrek 2 | 2004 | Direct3D 8 | Like the reference, plus character shadows | Pass |
| Roller Coaster World 3D (release test) | 2004 | Direct3D 8 | Menus and a ride render with textures; the picture sometimes stands still | Pass, with stalls |

### Direct3D 9 (32-bit)

| Game | Year | API | Fixed DLLs + DXVK | Verdict |
|---|---|---|---|---|
| FlatOut | 2004 | Direct3D 9 | Like the reference, two tracks | Pass |
| FlatOut 2 | 2006 | Direct3D 9 | Like the reference with post-processing on | Pass |
| Rayman Raving Rabbids | 2006 | Direct3D 9 | Like the reference; slightly darker, as with DXVK's own Direct3D 9 | Pass |
| The Witcher: Enhanced Edition | 2008 | Direct3D 9 | Like the reference | Pass |
| Toy Story 3 | 2010 | Direct3D 9 | Like the reference | Pass |
| Disney Tangled (Proton) | 2010 | Direct3D 9 | Like DXVK's and Wine's Direct3D 9, first level | Pass |
| Rayman Origins | 2011 | Direct3D 9, shaders compiled at run time | Heavy faults with Wine's built-in shader compiler; like the reference with Microsoft's | Pass with Microsoft's DLLs |
| Madagascar: Escape 2 Africa | 2008 | Direct3D 9 | Like the reference, plus shadows with a dark block | Partial |

## Proton

The fixed DLLs work under Proton Experimental 11.0 with Proton's own DXVK as the Direct3D 11 side. Only dgVoodoo's own DLLs and `dgVoodoo.conf` were added to the game.

The Steam versions of the PopCap games start through a small wrapper that unpacks the real game to `C:\ProgramData\PopCap Games\<game>\popcapgame1.exe` inside the prefix. dgVoodoo's files have to lie next to that file, not next to the wrapper in the Steam folder.

## Not covered

- **64-bit Direct3D 9:** no 64-bit game was available. That path is covered only by the textured test program of the release.
- **Windows:** no comparison run, see above.
- **Direct3D 7 with a software (RGB) device:** the one game that asks for it rejects dgVoodoo's devices.
- **Other hardware:** everything ran on one AMD card with Mesa's radv driver.
- **The ARM64 DLLs** were not run.
- **Not run:** USA Raser, Speedboat Raser Europa, Alarm für Cobra 11, Knight Rider 2 and the English/French/German disc of Alex Builds His Farm. Their disc checks or copy protection do not get past Wine, with or without dgVoodoo. Nothing was done to get around that.
- The Proton rows used a different Wine and DXVK build than all other rows.

## Test conditions

Things that were changed or added to make a game run at all. They apply to the reference run and the dgVoodoo run alike.

- **Disc games** (Laura, Alex, KAO, Monsterjagd, Vakantie Racer): the unmodified disc image was given to Wine as the CD drive.
- **A2 Racer III:** two small changes in data files of the test copy, without which the race crashes on Wine.
- **The Fifth Element demo:** an empty stand-in `SGL.DLL` next to the game. Without it the demo's own PowerVR check ends the Glide path on Wine.
- **Rayman 2:** the game's own renderers were used, without the fan-made fixes and wrappers that are common for this game.
- **Shrek 2:** tested with a widescreen modification installed.
- **Rayman Origins:** game controllers were switched off in its prefix, because the game gave player 1 to a connected controller and ignored the keyboard.
- **FlatOut 2 and Rayman Origins:** Microsoft's d3dx9 DLLs, as described above.
- **Sound:** several games do not start without a sound device, so all prefixes used a silent one.

If a game misbehaves for you, please [open an issue](https://github.com/NostalgiaRealm/dgVoodoo-Linux-Fix/issues) and say which game, which dgVoodoo DLLs, and whether DXVK is in use.
