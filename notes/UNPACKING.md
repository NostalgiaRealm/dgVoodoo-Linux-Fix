# Packing and decompression record

This analysis starts from the supplied **dgVoodoo2_87_8_FIXED_r2** tree (revision 2 of the fixed 2.87.8 distribution), which already contains the Wine-related changes described by its `Wine-fix` files. It is not an analysis of an untouched upstream download. No file in the supplied tree was modified.

The recursive scan examined **51 files by magic and PE structure**, not just by filename extension. It found **24 DLLs and 2 executables**. Exactly **one** remained UPX-packed: `MS/x86/D3DImm.dll`. All other PE inputs returned `NotPackedException` from UPX and were copied byte-for-byte to the analysis-input tree. Both control-panel executables were already unpacked.

## What was changed

The original D3DImm image has empty names for its first two sections and an erased UPX magic value. Running `upx -t` on that image reports `CantUnpackException: file is modified/hacked/protected`. This message comes from UPX's validation; it is not a finding that the application is malicious.

The supplied [`patch_dgvoodoo.py`](../provenance/Wine-fix/patch_dgvoodoo.py) documents the same header damage, and the same repair was used to produce the eleven patched x86/x64 DLLs of the fixed input. The preparation script restored only the following fields on a separate copy, after asserting the expected empty names, empty first-section raw data and zeroed magic:

| File offset | Before | After | Meaning |
|---|---|---|---|
| `0x200` | eight zero bytes | `55 50 58 30 00 00 00 00` | Section 0 name: `UPX0` |
| `0x228` | eight zero bytes | `55 50 58 31 00 00 00 00` | Section 1 name: `UPX1` |
| `0x3e0` | four zero bytes | `55 50 58 21` | Pack-header signature: `UPX!` |
| `0x3e4` | `a30003db68475c0d35c95ba27da4cb650cbb2b1687278d66e1588465` | `0d09080a04d17d8be98f95c8406c0c00671c03000000000026150071` | The 28-byte UPX pack header |

`0x3e0` is 32 bytes before the second section's raw data. These changes restore packer identifiers and packer bookkeeping; they are not patches to the program's decoded instructions.

### Overwritten pack header (new in 2.87.8)

In 2.87.5 restoring the three identifiers was sufficient. In 2.87.6 one header field, the uncompressed length, held an unrelated value and was recovered from the stream; the other fields and the header checksum were still valid and confirmed the result. **In 2.87.8 all 28 header bytes hold unrelated values**: read as a UPX header they would mean version 163, method 3 and a compressed length of 372 MB for a 209 KB file, and the header checksum byte does not match. Nothing in the header can be used or cross-checked.

[`scripts/upx_header.py`](../scripts/upx_header.py) rebuilds the header from the file itself:

| Field | Value | Source |
|---|---|---|
| Version, method, level | 13, 8 (NRV2E_LE32), 10 | As in 2.87.5 and 2.87.6; the method is confirmed by the stream decoding to its end marker |
| Format | 9 (32-bit x86 PE) | PE machine type |
| Uncompressed / compressed length | `0xc6c40` / `0x31c67` | Decoding the NRV2E stream, which is intact |
| Adler-32 of uncompressed / compressed data | `8b7dd104` / `c8958fe9` | Computed from the decoded output and from the stream bytes |
| Filter and marker byte | `0x26`, `0x15` | The unfilter loop of the DLL's own decompression stub (`cmp byte [edi], 0x15`) |
| Original file size | 0 | Stored nowhere else. `upx -d` does not use it for PE files: on a 2.87.6 DLL, whose stored value is valid, 0 and an arbitrary value gave identical output |
| Header checksum | `0x71` | Sum of the 27 preceding bytes modulo 251 |

UPX then validated the repaired packed copy with `-t`, reporting `[OK]`, and decompressed it with `-d`, exiting successfully. The result was parsed as a normal x86 PE, with 2 exports and 40 imported symbols.

A rebuilt header cannot be confirmed by anything stored in the file, and UPX itself does not notice a wrong filter marker: it would silently write wrong bytes into the code. The unpacked image was therefore checked independently. [`verify_unpack_emulation.py`](../provenance/Wine-fix/evidence/verify_unpack_emulation.py) runs the decompression stub of the **original packed DLL** in the Unicorn CPU emulator, without using the rebuilt header, up to the jump to the original entry point, and compares the memory with the `upx -d` output. For this DLL ([results](../provenance/Wine-fix/evidence/unpack-emulation.json)): `.text` and `.data` are byte-identical, the stub reaches the entry point the unpacked file declares (`0x5cbde`), and all 40 import slots it fills belong to the same function in the rebuilt import table. The remaining differences are in `.rdata`, `.rsrc` and `.reloc`, where UPX keeps imports, exports, resources and relocations in its own form until `upx -d` writes them back as ordinary PE tables; those rebuilt tables were not compared item by item for this DLL beyond the import slots. The same check passed for the eleven patched x86/x64 DLLs.

The original file is **209,408 bytes**; the decompressed analysis input is **797,184 bytes**.

| Artifact | SHA-256 |
|---|---|
| Supplied/original packed image | `930e9061f3a476b9a7b33ed80df44ae8a9a9a712d05a3e3e2f07a4b22e9c8b74` |
| Packed image with restored identifiers and rebuilt header | `e1f252f88361e9266906f2ace1df5b96d86516bc8a79d17cc3d8538ffd46fe9c` |
| Decompressed analysis input | `707b9d9f57ab0afaad5166fcdaf78449e2e6981f628fd8659400602a4a942c44` |

All three are retained under `binaries/original`, `binaries/header-restored`, and `binaries/unpacked`, preserving the relative path `MS/x86/D3DImm.dll`.

## Reproduce and inspect

This run used **UPX 5.3.1** (`/usr/bin/upx` on the host), with **pefile 2024.8.26**. The full UPX version output, commands, stdout/stderr, exit status, and transformation records are retained in [`inventory`](../inventory/README.md).

From the root of this analysis directory:

```sh
python3 scripts/prepare_binaries.py \
  --source /path/to/dgVoodoo2_87_8_FIXED_r2 \
  --output "$PWD" \
  --upx /usr/bin/upx
sha256sum --check inventory/analysis-sha256.txt
```

The script makes working copies in temporary storage, runs UPX there, and publishes only verified PE outputs. It refuses conflicting existing binary outputs. A successful rerun reproduced every analysis-input byte and left source hashes unchanged.

To repeat just the UPX steps on an explicitly disposable copy of the retained repaired image:

```sh
repro_dir=$(mktemp -d)
cp binaries/header-restored/MS/x86/D3DImm.dll "$repro_dir/D3DImm.dll"
upx -t "$repro_dir/D3DImm.dll"
upx -d "$repro_dir/D3DImm.dll"
sha256sum "$repro_dir/D3DImm.dll"
```

The original-test, restored-test, and unpack logs are in [`inventory/upx-logs/MS/x86/D3DImm.dll`](../inventory/upx-logs/MS/x86/D3DImm.dll). The manifest's temporary paths record the commands actually executed; the temporary directories are intentionally removed after each run. Use the retained repaired copy or the preparation script to reproduce them.

UPX's negative test only rules out packing that UPX recognizes. It is not a universal proof against every possible obfuscator. The analysis inputs also have directly readable PE sections, imports, exports, and, where present, exception tables. No DLL was loaded and no target executable was launched during preparation. (The separate Wine-fix validation in `provenance/Wine-fix/` did load the x86/x64 DLLs under Wine; that is a different step with its own report.)
