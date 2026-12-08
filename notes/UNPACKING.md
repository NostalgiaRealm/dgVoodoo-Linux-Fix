# Packing and decompression record

This analysis starts from the supplied **dgVoodoo2_87_6_FIXED** tree, which already contains the Wine-related changes described by its `Wine-fix` files. It is not an analysis of an untouched upstream download. No file in the supplied tree was modified.

The recursive scan examined **44 files by magic and PE structure**, not just by filename extension. It found **24 DLLs and 2 executables**. Exactly **one** remained UPX-packed: `MS/x86/D3DImm.dll`. All other PE inputs returned `NotPackedException` from UPX and were copied byte-for-byte to the analysis-input tree. Both control-panel executables were already unpacked.

## What was changed

The original D3DImm image has empty names for its first two sections and an erased UPX magic value. Running `upx -t` on that image reports `CantUnpackException: file is modified/hacked/protected`. This message comes from UPX's validation; it is not a finding that the application is malicious.

The supplied [`patch_dgvoodoo.py`](../provenance/Wine-fix/patch_dgvoodoo.py) documents the same header-erasure pattern, and the same repair was used to produce the eleven patched x86/x64 DLLs of the fixed input. The preparation script restored only the following fields on a separate copy, after asserting their original values and the expected empty first-section raw data:

| File offset | Before | After | Meaning |
|---|---|---|---|
| `0x1f8` | eight zero bytes | `55 50 58 30 00 00 00 00` | Section 0 name: `UPX0` |
| `0x220` | eight zero bytes | `55 50 58 31 00 00 00 00` | Section 1 name: `UPX1` |
| `0x3e0` | four zero bytes | `55 50 58 21` | Pack-header signature: `UPX!` |
| `0x3f0` | `23 dc 50 8f` | `20 6c 0c 00` | Pack-header uncompressed length: `0xc6c20` |

`0x3e0` is 32 bytes before the second section's raw data. These changes restore packer identifiers and one packer length field; they are not patches to the program's decoded instructions.

### Scrambled length field (new in 2.87.6)

In 2.87.5 restoring the three identifiers was sufficient. In 2.87.6 the four-byte uncompressed-length field of the UPX pack header (`u_len`, 16 bytes before the second section's raw data) holds an unrelated value, here `0x8f50dc23`, and UPX rejects the file with `header corrupted` even after the identifiers are back. [`scripts/upx_header.py`](../scripts/upx_header.py) decodes the NRV2E stream (UPX method 8) directly and takes the real length from the decoded output: `0xc6c20` bytes. The value is accepted only because three independent stored values agree with it: the header checksum byte (sum of the 27 preceding header bytes modulo 251) matches once the real length is in place, the Adler-32 of the decoded data equals the stored uncompressed checksum, and the Adler-32 of the compressed bytes equals the stored compressed checksum. Only this field was scrambled; the stored checksum byte still belongs to the real value. UPX then validated the restored packed stream with `-t`, reporting `[OK]`, and decompressed it with `-d`, exiting successfully. The result was independently parsed as a normal x86 PE, with 2 exports and 40 imported symbols.

The original file was **208,384 bytes**; the decompressed analysis input is **796,672 bytes**.

| Artifact | SHA-256 |
|---|---|
| Supplied/original packed image | `85aa1d15d6880dbe927458f6a045a631264ba128528010b7296ec5c3a640e0ac` |
| Packed image with restored identifiers and length | `7cd61630565f8955a5e7d0df69cc748b616b6f6e33ffdf6e948b829fd22b4bed` |
| Decompressed analysis input | `08747c477392965a38a96e0a16bdd86b081b505278307c9f1da673a103fd72d3` |

All three are retained under `binaries/original`, `binaries/header-restored`, and `binaries/unpacked`, preserving the relative path `MS/x86/D3DImm.dll`.

## Reproduce and inspect

This run used **UPX 5.3.0** at `/usr/bin/upx`, with **pefile 2024.8.26**. The full UPX version output, commands, stdout/stderr, exit status, and transformation records are retained in [`inventory`](../inventory/README.md).

From the root of this analysis directory:

```sh
python3 scripts/prepare_binaries.py \
  --source /path/to/dgVoodoo2_87_6_FIXED \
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
