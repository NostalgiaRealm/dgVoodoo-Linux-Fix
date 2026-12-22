# PE inventory and preparation

Scanned **51 files** recursively by MZ signature and PE parsing: **26 PE images**, **25 companion files**. All original input hashes were rechecked after preparation: **True**.

Tool versions: `upx 5.3.1` and `pefile 2024.8.26`.

The `binaries/original` copies preserve the supplied FIXED input bytes. `binaries/unpacked` contains the analysis inputs, including byte-identical copies for images already unpacked. Original source files were never written.

| Input | Architecture | UPX preparation | Original bytes | Analysis bytes | Exports |
|---|---|---|---:|---:|---:|
| `3Dfx/arm64/Glide.dll` | ARM64 | not packed with UPX (UPX test) | 976384 | 976384 | 326 |
| `3Dfx/arm64/Glide2x.dll` | ARM64 | not packed with UPX (UPX test) | 974336 | 974336 | 318 |
| `3Dfx/arm64/Glide3x.dll` | ARM64 | not packed with UPX (UPX test) | 995328 | 995328 | 200 |
| `3Dfx/arm64_chpe_x86/Glide.dll` | CHPE x86/ARM64 hybrid | not packed with UPX (UPX test) | 1225728 | 1225728 | 163 |
| `3Dfx/arm64_chpe_x86/Glide2x.dll` | CHPE x86/ARM64 hybrid | not packed with UPX (UPX test) | 1221120 | 1221120 | 159 |
| `3Dfx/arm64_chpe_x86/Glide3x.dll` | CHPE x86/ARM64 hybrid | not packed with UPX (UPX test) | 1247744 | 1247744 | 100 |
| `3Dfx/arm64_chpe_x86/Napalm/Glide3x.dll` | CHPE x86/ARM64 hybrid | not packed with UPX (UPX test) | 1332736 | 1332736 | 222 |
| `3Dfx/x64/Glide.dll` | x64 | not packed with UPX (UPX test) | 976896 | 976896 | 326 |
| `3Dfx/x64/Glide2x.dll` | x64 | not packed with UPX (UPX test) | 975360 | 975360 | 318 |
| `3Dfx/x64/Glide3x.dll` | x64 | not packed with UPX (UPX test) | 993280 | 993280 | 200 |
| `3Dfx/x86/Glide.dll` | x86 | not packed with UPX (UPX test) | 896512 | 896512 | 163 |
| `3Dfx/x86/Glide2x.dll` | x86 | not packed with UPX (UPX test) | 895488 | 895488 | 159 |
| `3Dfx/x86/Glide3x.dll` | x86 | not packed with UPX (UPX test) | 916480 | 916480 | 100 |
| `3Dfx/x86/Napalm/Glide3x.dll` | x86 | not packed with UPX (UPX test) | 981504 | 981504 | 122 |
| `Cpl/arm64/dgVoodooCpl.exe` | ARM64 | not packed with UPX (UPX test) | 450560 | 450560 | 0 |
| `MS/arm64_chpe_x86/D3D8.dll` | CHPE x86/ARM64 hybrid | not packed with UPX (UPX test) | 2143232 | 2143232 | 4 |
| `MS/arm64_chpe_x86/D3D9.dll` | CHPE x86/ARM64 hybrid | not packed with UPX (UPX test) | 2402304 | 2402304 | 11 |
| `MS/arm64_chpe_x86/D3DImm.dll` | CHPE x86/ARM64 hybrid | not packed with UPX (UPX test) | 1057280 | 1057280 | 2 |
| `MS/arm64_chpe_x86/DDraw.dll` | CHPE x86/ARM64 hybrid | not packed with UPX (UPX test) | 1297408 | 1297408 | 22 |
| `MS/arm64x/D3D9.dll` | ARM64X hybrid | not packed with UPX (UPX test) | 3138048 | 3138048 | 11 |
| `MS/x64/D3D9.dll` | x64 | not packed with UPX (UPX test) | 1863680 | 1863680 | 11 |
| `MS/x86/D3D8.dll` | x86 | not packed with UPX (UPX test) | 1498624 | 1498624 | 4 |
| `MS/x86/D3D9.dll` | x86 | not packed with UPX (UPX test) | 1652224 | 1652224 | 11 |
| `MS/x86/D3DImm.dll` | x86 | unpacked (erased header restored) | 209408 | 797184 | 2 |
| `MS/x86/DDraw.dll` | x86 | not packed with UPX (UPX test) | 908288 | 908288 | 22 |
| `dgVoodooCpl.exe` | x64 | not packed with UPX (UPX test) | 454144 | 454144 | 0 |

## Reproduce

```sh
python3 scripts/prepare_binaries.py --source /home/rick/Documents/dgVoodoo_Linux_Fix/dgVoodoo2_87_8_FIXED_r2 --output /home/rick/Documents/dgVoodoo_Linux_Fix/dgVoodoo2_87_8_Decompiled --upx /home/rick/.local/share/reverse-engineering/container-host-bin/upx
(cd /home/rick/Documents/dgVoodoo_Linux_Fix/dgVoodoo2_87_8_FIXED_r2 && sha256sum --check /home/rick/Documents/dgVoodoo_Linux_Fix/dgVoodoo2_87_8_Decompiled/inventory/source-sha256.txt)
sha256sum --check inventory/analysis-sha256.txt
```

The script requires Python 3, pefile, and UPX. It refuses conflicting binary outputs and a nonempty unowned generated directory. Each source file is read and hashed; executable extensions without a valid PE are reported. UPX test and decompression exit status and full output are retained under `upx-logs/`.

## Restoring erased UPX identifiers

The supplied `Wine-fix/patch_dgvoodoo.py` already documents restoration of erased identifiers. For the remaining packed image this run first asserted two empty section names, zero raw size for section 0, and four zero bytes 32 bytes before section 1 raw data. The 8-byte names were changed to `UPX0` and `UPX1` (zero padded), and the four-byte pack-header magic to `UPX!`. dgVoodoo2 2.87.6 additionally scrambled the uncompressed-length field of the pack header; 2.87.8 overwrites all 28 bytes of it. `scripts/upx_header.py` decodes the NRV2E stream to obtain both lengths and both Adler-32 values and reads the filter and its marker byte from the decompression stub. Because a rebuilt header cannot be checked against anything stored in the file, the unpacked result was verified by running the original stub in an emulator (`provenance/Wine-fix/evidence/unpack-emulation.json`). The repaired copy was validated using `upx -t` before `upx -d` decompressed it. The original, repaired packed copy, and decompressed image are retained separately. Exact offsets, before/after bytes, hashes, commands, output, and status are in `manifest.json`.

For ordinary unpacked images, a negative UPX test means UPX did not recognize its own packing. For unsupported ARM64 formats it is not proof that no other packer could exist; normal PE sections, imports, exports, and exception tables remain directly inspectable.

## Metadata interpretation

Every `metadata/<relative input>.json` contains PE sections and their raw hashes, entropy, permissions, imports, delay imports, exports, load configuration with file offsets, debug/PDB records, and exception-table runtime-function records. Addresses explicitly distinguish RVAs from virtual addresses. Timestamp and PDB path are embedded build metadata, not verified build history. ARM64/CHPE exception records are retained directly; their presence does not establish instruction-set boundaries in mixed-architecture code. Each metadata file lists parser warnings rather than silently dropping them.

Preparation errors: 0.
