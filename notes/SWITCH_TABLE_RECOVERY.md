# One ARM64 switch recovered from table bytes

In the first export of 2.87.8 one function produced no accepted C: the native ARM64 function at `0x100cfd80` in the CHPE `MS/arm64_chpe_x86/D3D8.dll`. Ghidra had resolved one of its two jump tables with too many entries. The correct destinations were recovered from the unchanged binary data and recorded as **Ghidra analysis metadata**; the decompiler then produced C and a HighFunction. No executable bytes or source binaries were patched for this repair.

This differs from 2.87.5 and 2.87.6. There, three functions failed with Ghidra's ILP32 `locked varnode` error at a switch through a table of signed **bytes**. In the first pass of 2.87.8, built with a newer compiler, no view reported that error. The single failure concerns a table of signed **32-bit words**, and the symptom is different: the export itself rejected the C.

## What went wrong

The export checks, for every hybrid view, that each instruction the decompiler used lies inside the code ranges of the selected architecture. For this function two origins did not, and the first-pass record reads `Rejected C: 2 decompiler instruction origins outside selected architecture` ([first-pass records](../logs/first-pass/all-jobs.json), [repair plan](../inventory/decompiler_repairs.json)). Both addresses, `0x10150828` and `0x1019082c`, are in a data range of the image, far behind the function, which ends at `0x100d1323`.

The function has two table dispatches of the same form:

```text
adr   xT, table
ldrsw xV, [xT, wIndex, uxtw #2]     ; signed 32-bit word
adr   xT, base
add   xV, xT, xV, lsl #2
br    xV                            ; destination = base + 4 * word
```

Both tables follow the function directly. The first (`0x100d1324`, 25 words, branch at `0x100cff4c`, bound `cmp w2,#0x18`) was resolved correctly. The second starts where the first ends:

| Item | Value |
|---|---|
| Indirect branch | `0x100d0764` |
| Table | `0x100d1388`, 8 words: `d2ffffffddffffffe8fffffff4ffffff000000000a000000150000001f000000` |
| Base | `0x100d0820` |
| Bounds check before the dispatch | `and w10,w15,#0xf0000; cmp w10,#0x70, LSL #12; b.hi 0x100d08c8 default (8 values)` |

The words behind the eighth entry are other data. Read as further table entries they give destinations outside the function:

| Table index | Word | base + 4 × word | |
|---:|---|---|---|
| 8 | `0x00010000` | `0x10110820` | not in the function |
| 9 | `0x00030003` | `0x1019082c` | rejected origin |
| 10 | `0x00020002` | `0x10150828` | rejected origin |

Both rejected origins are therefore explained exactly by reading indexes 9 and 10 of this table. That match is the condition under which [`plan_decompiler_repairs.py`](../scripts/plan_decompiler_repairs.py) accepts a switch as the cause; a failure that does not match would be listed as unhandled, and that list is empty for this build. No function address is entered by hand.

**Confirmed:** the eight words decode to instruction starts inside the function; the bounds check admits eight values (`0x00000`, `0x10000`, … `0x70000` of the masked field); the over-read explains both rejected origins. **Inferred, not traced:** that the index register `W14` holds bits 16–19 of the same value `W15` whose masked field is checked. `W14` is not set in the block before the dispatch. One `ubfx w14,w15,#0x10,#0x4` exists at `0x100d06cc` on a path that loops back, but the full data flow to the dispatch was not followed.

## Repair

[`RepairSwitchTable.java`](../scripts/RepairSwitchTable.java) reads each table entry from the mapped image, computes the destination, checks that it is an existing instruction inside the function, and installs a jump-table override for the one indirect branch. Its transaction is kept only if decompilation succeeds. The function's generated comment lists the destinations. The first table was left to Ghidra's own analysis.

| Index | Signed word | Destination | Bytes stored at `sp+0x95`, `+0x96`, `+0x98` (each `+ 8×W13`) and change of the counter `W8` |
|---:|---:|---|---|
| 0 | -46 | `0x100d0768` | bytes `W4`, `W7`, 0; count += 1 |
| 1 | -35 | `0x100d0794` | bytes `W5`, `W22`, `W4`; count += 2 |
| 2 | -24 | `0x100d07c0` | bytes `W1`, `0x0c`, `W5`; count += 3 |
| 3 | -12 | `0x100d07f0` | bytes `W7`, `0x10`, `W1`; count += 4 |
| 4 | 0 | `0x100d0820` | bytes `W7`, `W7`, `W7`; count += 1 |
| 5 | 10 | `0x100d0848` | bytes `W7`, `W7`, `0x05`; count += 1 |
| 6 | 21 | `0x100d0874` | bytes `W5`, `W7`, `0x06`; count += 1 |
| 7 | 31 | `0x100d089c` | bytes `W7`, `W22`, `0x07`; count += 2 |

Every case stores three bytes into the same 8-byte record on the stack, selected by `W13`, and adds to a running count in `W8`; all continue at `0x100d08cc`. An out-of-range field goes to `0x100d08c8`, which clears `W19` first. This describes the instructions only ([assembly index](../decompiled/MS__arm64_chpe_x86__D3D8.dll.arm64/assembly.tsv)); what the record and the registers mean in the original source was not established.

[Recovered function `0x100cfd80`](../decompiled/MS__arm64_chpe_x86__D3D8.dll.arm64/functions/100cfd80_FUN_100cfd80.c) is the reading artifact. The machine-readable [table evidence](switch-table-evidence.json) keeps the supplied-image and mapped-image hashes, function and branch addresses, table bytes, signed values, destinations, the over-read evidence and the size and SHA-256 of the function's bytes. In the mapped analysis images, file offset equals original RVA and the preferred base is `0x10000000`. The [hybrid audit](../inventory/hybrid_export_audit.json) re-reads the table from the image and checks every destination against the exported instructions.

## Limits

This is a control-flow recovery backed by static bytes. It does not establish original class names, calling conventions or runtime behaviour, and it does not make inferred decompiler types authoritative. Other functions in the CHPE ARM64 views use the same word-table form and the older byte-table form and decompiled without a repair; their tables were not decoded independently. A table that Ghidra over-reads into words whose destinations happen to fall inside ARM64 code would not be caught by the origin check.
