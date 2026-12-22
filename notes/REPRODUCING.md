# Reproducing this inspection edition

The saved `.c` and `.tsv` files can be read with any text editor. The saved Ghidra projects under `analysis-projects/` allow interactive analysis. A matching Ghidra installation is needed to open or regenerate them; it is not needed to read the exported text.

For the complete working tree, download [the inspection release archive](https://github.com/NostalgiaRealm/dgVoodoo-Linux-Fix/releases/download/v2.87.8-r2/dgVoodoo2_87_8_r2_inspection.tar.gz). Git contains the exported code, notes, resources and evidence; binary inputs and saved analysis projects are included in the release archive. The separate [fixed-distribution ZIP](https://github.com/NostalgiaRealm/dgVoodoo-Linux-Fix/releases/download/v2.87.8/dgVoodoo2_87_8_FIXED.zip) contains the exact fixed distribution that was analysed. To recreate that distribution from the official dgVoodoo2 2.87.8 ZIP, run `provenance/Wine-fix/patch_dgvoodoo.py` as described in [the Wine-fix report](../provenance/Wine-fix/README.md).

## Toolchain

This run used Ghidra 12.1.4, OpenJDK 25, Python 3.12 (analysis scripts) and 3.15 (Ghidra driver), pefile 2024.8.26, Capstone 5.0.7, Unicorn 2.1.4 and UPX 5.3.1. Exact version output and the official release URL are recorded in [toolchain.json](../evidence/toolchain.json). The bulk C export used the same local Ghidra headless scripts as the 2.87.5 and 2.87.6 editions. (The 2.87.5 edition additionally stored an REA resource cross-check for the control panels; that extra file was not regenerated for 2.87.6 or 2.87.8. The control-panel resources are covered by `scripts/extract_resources.py` and `scripts/inspect_control_panels.py`.)

The official Ghidra archive is `ghidra_12.1.4_PUBLIC_20260921.zip`, SHA-256:

```text
ddac49f903da9d5bac833e5cc79395098b9c33cfd3279be5f31bd00387d2d4db
```

The local installation is expected at `tools/ghidra_12.1.4_PUBLIC/` (a directory or a link to one). The shareable inspection archive omits this tool installation and its download; obtain the same release from the recorded official URL when regenerating. Java, UPX and Python packages remain host prerequisites. No global tool configuration was changed for the batch.

## Full sequence

Run these from the root of an inspection workspace containing the supplied scripts. Set `INPUT_DIR` to the fixed input distribution. To work from the retained copy, use the absolute path to `binaries/original`. Set `OUTPUT_DIR` to the absolute path of this inspection workspace. Both variables are examples of task-specific names, not changes to system configuration.

```sh
python3 scripts/prepare_binaries.py --source "$INPUT_DIR" --output "$OUTPUT_DIR" --upx /usr/bin/upx
python3 scripts/hybrid_metadata.py --source "$INPUT_DIR" --output "$OUTPUT_DIR"
python3 scripts/extract_resources.py
python3 scripts/inspect_control_panels.py
python3 scripts/decompile_all.py --ordinary --hybrid --workers 4   # first pass
python3 scripts/plan_decompiler_repairs.py                         # record evidence-backed repairs for failed functions
python3 scripts/hybrid_orphan_seeds.py                             # pointer-backed function starts for hybrid views
python3 scripts/decompile_all.py --ordinary --hybrid --workers 4   # final pass
python3 scripts/hybrid_orphan_seeds.py                             # as run for this edition: code-referenced starts, read from the final pass
python3 scripts/decompile_all.py --ordinary --hybrid --workers 4   # re-exports the views whose seeds or scripts changed
python3 scripts/hybrid_audit.py
python3 scripts/build_reader_guide.py
python3 scripts/verify_delivery.py
python3 scripts/write_readme.py
python3 scripts/package_original_inputs.py
python3 scripts/package_delivery.py
```

Check each script's `--help` if changing paths. The Python scripts other than `decompile_all.py` need pefile; `decompile_all.py` needs only the standard library and a Java runtime that Ghidra 12 accepts (this run started it on the host with OpenJDK 25 and ran the other scripts in a Python environment that has pefile). The preparation script preserves original copies, restores the known erased UPX identifiers and rebuilds the overwritten UPX pack header on a separate copy and refuses conflicting output bytes. The hybrid script records its derived views and their hashes. The decompilation driver records the exact headless command, selected language/compiler specification, script hashes, input hashes, exit code and project location for each job. It reuses a compatible saved analysis project, and exports again when its relevant scripts change.

The source layout is retained in ordinary output paths. Hybrid output IDs flatten that path and add an architecture suffix; their job records map them back to the exact input. The generic AArch64 ILP32 analysis used for CHPE preserves 32-bit pointer width, but does not recover a complete Windows hybrid ABI type model. `logs/first-pass/` keeps the driver log and job records of the first pass, in which two functions failed; the current `decompiled/` exports, `logs/decompile/` and the final verification reports identify the delivered result of the final pass.

## Revision 2

Revision 2 of the fixed 2.87.8 distribution (`dgVoodoo2_87_8_FIXED_r2`) differs from the first one in 30 data bytes in 8 DLLs. The workspace was updated in place instead of being rebuilt from nothing:

- `binaries/` was regenerated from the new input with `prepare_binaries.py` and `hybrid_metadata.py`; the resources and control-panel steps were run again.
- The driver skips a view whose input, scripts and auxiliary files are unchanged, so the same command sequence re-imported and re-analysed only the 13 views of the 8 changed DLLs (x86 D3D8, D3D9, DDraw; x64 D3D9; both views of the three CHPE DLLs; the three views of the ARM64X D3D9). The other 23 views and their saved projects are those of the first 2.87.8 run.
- The recorded repair for the CHPE D3D8 function `0x100cfd80` is tied to the hash of its input, which changed. Its record was removed, the function failed again in the same way in the first pass of this revision (`logs/first-pass-r2/`), and `plan_decompiler_repairs.py` derived the same eight table entries again.
- `logs/first-pass/` still holds the first pass of the original 2.87.8 run. `logs/decompile-driver.log` contains all runs in order.

No function was added or lost and no instruction changed; the changed bytes lie in `.rdata`.

## Function discovery and correction

Ghidra performs its default PE analysis for the ordinary images. Hybrid import explicitly maps the full image at its preferred base, seeds functions from metadata/exports and restricts executable ranges to the selected architecture. `RecoverFunctions.java` adds functions only at supported direct-call/export targets; remaining instruction fragments are retained in assembly and coverage reports.

After the first pass `hybrid_orphan_seeds.py` looks for already-decoded instruction runs that belong to no function but are referenced by aligned pointers in non-executable PE data, and records the exact references in `inventory/hybrid_orphan_pointer_evidence.json`. In the final pass this added 146 function starts to the ARM64X ARM64 view and 321 to its ARM64EC view (57 further orphan runs without a data reference were left as assembly outside functions). Two metadata-defined starts in the ARM64EC view that Ghidra had displaced are restored to their recorded addresses (`inventory/hybrid/MS__arm64x__D3D9.dll.arm64ec.mapped.bin.seed-repairs.tsv`). These changes alter analysis metadata only.

New in the 2.87.8 edition, the same script also records a second kind of evidence in `inventory/hybrid_code_reference_evidence.json`: an aligned address inside not-yet-decoded executable bytes of the view that already-decoded code computes with `adrp` + `add`. ARM64EC code calls a function that way when the call goes through the indirect-call checker, so no direct `bl` leads to it. Seven functions in the ARM64EC view of the ARM64X D3D9 DLL were recovered from such references, each disassembled from the referenced address only. One of them is the ARM64EC copy of the Wine check (`0x18020d928`), which in 2.87.6 was still called directly. Because this evidence is read from an existing export, `hybrid_orphan_seeds.py` and `decompile_all.py` were run once more after the final pass; `logs/decompile-driver.log` contains both runs. The recovery sidecar lists under `inventory/hybrid/` (`*.pointer-recoveries.tsv`, `*.seed-repairs.tsv`) get one row per run, so entries repeat there after a re-run.

`plan_decompiler_repairs.py` reads the first pass's failures and writes `inventory/decompiler_repairs.json`. It recognises three situations and lists anything else as unhandled instead of guessing; for 2.87.8 nothing was unhandled. The driver applies a recorded repair only to the input with the recorded hash. In the 2.87.5 edition the repairs were entered by hand.

The x64 control-panel function at VA `0x140002964` (`0x140002910` in 2.87.5 and 2.87.6) initially failed with `Low-level Error: Overlapping input varnodes`. `RepairDecompilerFailure.java` relaxed the analysis-derived signature source to let Ghidra infer storage again. It then produced C. No executable bytes were changed. The repair is documented in that function's generated comment and in the script log.

One native CHPE function, D3D8 at `0x100cfd80`, was rejected by the export's own architecture check: two instruction origins used by the decompiler lay outside the ARM64 code ranges. Ghidra had read a jump table of signed 32-bit words beyond its eight bounded entries. The eight entries were decoded from the unchanged mapped image (see [the switch-table notes](SWITCH_TABLE_RECOVERY.md)), and `RepairSwitchTable.java` records them as a Ghidra jump-table override, after which C and HighFunction output succeeded and passed the check. This repair form is new in the 2.87.8 edition. The three `locked varnode` failures at byte-table switches that 2.87.5 and 2.87.6 needed the same script for did not occur in 2.87.8; the script still supports that form. No table bytes, executable instructions or ABI prototypes were changed.

Function export first allows 45 seconds, then retries a failed decompilation with 180 seconds. A remaining failure retains its error and assembly fallback. A successful batch status must be based on the final saved project, successful headless exit and summary, not merely on a partially written C file.

## Verification and sharing

`verify_delivery.py` checks the full source-file set and hashes, prepared and projected inputs, function/file counts, every exported instruction's bytes, architecture placement, saved projects, resource hashes and the Wine-fix sites (23 patched instructions and 9 patched data locations). It records exact results in `evidence/delivery-verification.json`. The independent hybrid audit also checks all metadata seeds and full function-body ranges against the appropriate architecture view.

For an unpacked shared bundle whose original external input directory is unavailable, the verification script falls back to the complete retained input copy. To request that check explicitly:

```sh
sha256sum --check DELIVERY_SHA256SUMS
python3 scripts/verify_delivery.py --source binaries/original
```

The retained input copy contains all 51 files of the fixed distribution, including non-executable documentation. A fresh verification writes a new report, so its timestamp/path-dependent bytes can differ from the original checksum manifest; check the delivery checksums before rerunning generators. Machine-local absolute paths in historical logs are evidence of this run. Relative document links and exported code remain usable after moving the directory.

These are static consistency and coverage checks. They do not prove that the decompiler recovered every possible function, correct type, indirect target or source-level construct, and they are not rendering tests.
