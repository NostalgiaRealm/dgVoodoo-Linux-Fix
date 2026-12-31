# The patcher

`patch_dgvoodoo.py` makes a copy of a dgVoodoo2 distribution that works under Wine and Proton. It is one file and needs Python 3 and a [UPX](https://upx.github.io/) executable (tested with UPX 5.3.0 and 5.3.1). Use it when you want a dgVoodoo2 version other than the one in the [latest release](https://github.com/NostalgiaRealm/dgVoodoo-Linux-Fix/releases/latest).

```bash
python3 patch_dgvoodoo.py dgVoodoo2_86_5 dgVoodoo2_86_5_FIXED --upx /usr/bin/upx
```

The first folder is the unpacked official ZIP and is never changed. The second folder must not exist yet; it receives the complete distribution with the fixed DLLs and a `Wine-fix` folder that records every changed byte.

| Option | What it does |
|---|---|
| `--repack` | Packs the fixed DLLs again with UPX, so they are about as small as the originals. The default UPX options are `-1 --lzma`, which come within about 2 % of the original sizes. Other options: `--repack="--best"`. |
| `--unpack` | Also unpacks the packed DLLs that need no fix. With a version that has no Wine check (2.81.3 and older) the tool then works as a plain unpacker. |
| `--allow-unknown` | Accepts a source folder that is not one of the verified ZIPs below, for example another version, or a folder with extra files in it. |

Without `--repack` the fixed DLLs are written unpacked, as in the releases of this project. Only `.dll` files are looked at; every other file is copied as it is.

## Versions

dgVoodoo2 refuses to work under Wine from version 2.82 on. 2.81.3 is the last version without the check.

| dgVoodoo2 | Wine check | Fixed copies | Checked how |
|---|---|---|---|
| 2.78, 2.78.1, 2.78.2, 2.79.3, 2.8, 2.8.1, 2.8.2, 2.81.1, 2.81.2, 2.81.3 (both uploads) | none | nothing to fix | A, U |
| 2.82, 2.83.2 | first check | 16 in 15 DLLs | A, E (13 of 16), S, T |
| 2.82.1, 2.82.2, 2.82.4, 2.83 | first check | 16 in 15 DLLs | A, E (13 of 16), S |
| 2.86 | first check | 23 in 22 DLLs | A, E (20 of 23), S, T |
| 2.86.1, 2.86.2, 2.86.3 | first check | 23 in 22 DLLs | A, E (20 of 23), S |
| 2.86.5 | first check | 23 in 22 DLLs | A, E, S, T |
| 2.87.1 | first check | 23 in 22 DLLs | A, E, S |
| 2.87.2 | first check | 23 in 22 DLLs | A, E, S, T |
| 2.87.4 | first check | 23 in 22 DLLs | A, E, S, T |
| 2.87.5, 2.87.6 | first check | 23 in 22 DLLs | A, E, R |
| 2.87.8 | first and second check | 23 and 9 in 22 DLLs | A, E, R |
| 2.87.4, 2.87.5, 2.87.6, 2.87.8 debug-layer ZIPs (`_dbg`) | as the normal ZIP | as the normal ZIP | A, E, T, and S for 2.87.4 and 2.87.8 |

- **A**: the ZIP is the official one. Its SHA-256 equals the one the [Scoop games bucket](https://github.com/ScoopInstaller/Games/commits/master/bucket/dgvoodoo2.json) recorded for the author's download at the time, or it is an asset of the author's GitHub release. The author withdrew the downloads of everything before 2.87.4, so most of these ZIPs come from archives kept by others, mainly [masterotaku/dgVoodoo-binaries](https://github.com/masterotaku/dgVoodoo-binaries); the hash is what shows they are the original files. Where a version was uploaded more than once, the table means the last upload.
- **U**: `--unpack` unpacks all 12 packed DLLs. For 2.81.3 the 11 x86/x64 DLLs were also started on Wine, as shipped and unpacked: all work, so this version needs no fix.
- **E**: every copy of the check was run in a CPU emulator before and after the change: the original answers "Wine" for Wine's export names, the fixed one never does. In 2.82 to 2.86.3 three copies (64-bit Glide) are built into a larger function and were not emulated; they are covered by S.
- **S**: on Wine, each of the 11 x86/x64 DLLs creates its device or Glide context and clears the screen once fixed, and fails as shipped.
- **T**: on Wine with DXVK, test programs that draw textured quads read back the right colours through the fixed Direct3D 8 and Direct3D 9 DLLs (x86 and x64), 5 of 5 textures.
- **R**: the output is byte for byte the fixed package this project released for that version, which was tested as its release describes.

S and T were run on Fedora Linux with Wine 11.23 (Staging) and DXVK 2.6.2 on an AMD card; the result files are in [results/](results/), one per version and kind of check, with the test programs' own logs. No game was played with the versions marked S and T, and the ARM64 DLLs were not run at all. T was run on a selection of the versions; it mainly matters from 2.87.8 on, which has the second check.

### Versions without an official ZIP to compare with

No complete ZIP was found for 2.82.3, 2.82.5, 2.83.1, 2.84, 2.84.1, 2.85, 2.86.4, 2.87 and 2.87.3. For every one of them single DLLs turned up, in other people's game-fix repositories on GitHub and inside game packs on archive.org. **It is not known whether these are the original files**: official hashes exist per ZIP only, so a single DLL cannot be compared with anything. The version is a guess from the build date inside the file, which for each regular build is the day that version came out. They are most likely plain copies: five of the builds were found in two unrelated places with the same hash.

What was done with them: the tool unpacked and fixed each one with `--allow-unknown`, without any change to the tool, and every copy of the check was run in the emulator before and after the change (E). They were **not started on Wine**, because a file of unknown origin is not run here.

| Probably | Build date | Files (x86 unless noted; SHA-256, first 16 digits) | Found in | Result |
|---|---|---|---|---|
| 2.82.3 | 2024-01-31 | `d3d9.dll` `984fcfeef78d1ce3` | GitHub, DrakoOrSum/ORRH-ng-But-More-Hats | 1 copy fixed, E |
| 2.82.5 | 2024-04-16 | `DDraw.dll` `59b3fa0d808dd3e7`, `D3DImm.dll` `360119f148e18fda` | GitHub, thekovic/dgVoodoo2-redistributable; the same two files in gh215/Infernal-Upscaled | 1 copy fixed, E |
| 2.83.1 | 2024-09-14 | `D3D8.dll` `e475908db0769beb` | GitHub, Wyrmnax/FullFFXI | 1 copy fixed, E |
| 2.84 | 2024-12-22 | `D3D8.dll` `c1f703490cc03253`, `DDraw.dll` `4c935c14edb28c4a`, `D3DImm.dll` `2949bca78143a1e7`; x64: `D3D9.dll` `aeb3d569b74feef1`, `Glide.dll` `ca4ab1d4cd59657d`, `Glide2x.dll` `302d01b75788f7c9`, `Glide3x.dll` `125d5058c99c494e` | a game pack on archive.org | 6 copies fixed, E (3 of 6: the three in 64-bit Glide are built into a larger function) |
| 2.84.1 | 2024-12-31 | `D3D8.dll` `7bd9d3afe75d7b3d`, `D3D9.dll` `39d1f506787c855a`, `DDraw.dll` `9d85a1d13fb4caa2`, `D3DImm.dll` `78af3bd036f62241` | a game pack on archive.org; the same `D3D8.dll` on GitHub in ChrisTitusTech/ashita-ffxi | 3 copies fixed, E |
| 2.85 | 2025-03-11 | `D3D8.dll` `0514047145b55835`, `D3D9.dll` `ea45bdac935b1d1d`, `DDraw.dll` `0400d0011a82e3a9`, `D3DImm.dll` `c45d46642247aceb` | a game pack on archive.org; the same `D3D8.dll` in a second pack | 3 copies fixed, E |
| 2.86.4 | 2025-12-07 | `d3d8.dll` `95e987547b4f3928`, `ddraw.dll` `7e62dc3304c1dad0`, `D3DImm.dll` `71349858c28e3dd8` | two game packs on archive.org; the same `ddraw.dll` in a third | 2 copies fixed, E |
| 2.86.4, a special build for one game | 2025-12-29 | `x86/D3D8.dll`, `D3D9.dll`, `DDraw.dll`, `D3DImm.dll` (`dgVoodoo2_86_4_fnv_d3d12_fix.zip`, `94c59f15a5621f65`) | GitHub, masterotaku/dgVoodoo-binaries | 3 copies fixed, E |
| 2.87 | 2026-03-29 | `DDraw.dll` `541bd386ce550928`, `Glide.dll` `0d82495b60050d9c`, `Glide2x.dll` `2f6d4c9316981e3c`, `Glide3x.dll` `6f791c03fdb025fd` | a game pack on archive.org | 4 copies fixed, E |
| 2.87.3 | 2026-06-23 | `D3D8.dll` `2fe0314195d0caf2`, `D3D9.dll` `c13e3c0969d2c70a`, `DDraw.dll` `d977bddd66be64b2`, `D3DImm.dll` `8339438c62366241` | GitHub, rexxars/codename-eagle-patch; the first two also in PL77239/SBOL-STOCK | 3 copies fixed, E |

That is 27 copies of the check in 27 DLLs, all fixed. `D3DImm.dll` has no check in any version, also not in the official ZIPs. From the archive.org packs only these DLLs were fetched, nothing else.

With this, every release from 2.82 to 2.87.8 has been through the tool at least in part: 17 as complete official ZIPs, the 9 above as single DLLs. In all of them the check has one of the shapes the tool already knew. Not covered for the 9: the DLLs that were not found (for most of them the 64-bit and ARM64 ones), the later uploads of 2.84 and 2.86.4, and a run on Wine.

The tool does not go by addresses: it finds the check by its two constants and the instructions around them, and it stops with an error when it finds the constants in a shape it does not know. So `--allow-unknown` is the way to use it on these versions, on another upload of a listed version, and on a game folder that already has dgVoodoo DLLs in it. If you have one of the missing ZIPs, an [issue](https://github.com/NostalgiaRealm/dgVoodoo-Linux-Fix/issues) with the result is welcome.

`--repack` was checked on 2.83.2 and 2.87.8: all 11 repacked DLLs unpack again to exactly the unpacked fixed files, pass S, and the Direct3D ones pass T.

## What changed against the copy in the 2.87.8 r2 release

- Works on 2.82 to 2.87.4: 14 more versions with the check are in its table. Those versions compare the two halves of the check in other registers, end the check differently, and in some DLLs have it built into its caller. Where the ending is not one of the two known from 2.87.5 and later, the tool now changes the jump that reports a match so that it continues with the next position, which is what a mismatch does.
- Three 64-bit Glide DLLs of 2.87.4 are packed with UPX in the normal way, without the erased identifiers. The earlier tool took them for unpacked files and left them unfixed without a warning.
- One DLL of the re-uploaded 2.81.3 has erased section names but an intact UPX signature; the earlier tool stopped there.
- `.exe` files are no longer opened. No version has a check in them.
- New options `--repack` and `--unpack`.
- The table of known versions holds one fingerprint per ZIP instead of one hash per file.
- For 2.87.5, 2.87.6 and 2.87.8 the output is unchanged, byte for byte.

## Checking it yourself

```bash
python3 tests/test_versions.py patch_dgvoodoo.py FOLDER_WITH_OFFICIAL_ZIPS /usr/bin/upx
```

runs the tool on every official ZIP it knows in that folder, with and without the two options, and compares the numbers of fixed copies. `tests/verify_predicates.py FIXED_FOLDER OUTPUT_FOLDER` is the emulator check (needs the Python packages `pefile`, `capstone` and `unicorn`). The programs behind S and T and their runners are in [provenance/Wine-fix/evidence](../provenance/Wine-fix/evidence/); they are unchanged.

How the two checks work and how they were found is in [the Wine-fix report](../provenance/Wine-fix/README.md) of the 2.87.8 r2 release. That folder also holds the tool as it was released then.
