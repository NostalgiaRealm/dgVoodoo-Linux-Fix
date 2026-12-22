/*
 * FUN_1801ed338 at 1801ed338
 * undefined FUN_1801ed338(void)
 * Address ranges: 1801ed338-1801ed367
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Recovered candidate function at an already-decoded orphan instruction range referenced by aligned pointer(s) in non-executable PE data. Exact pointer locations are in inventory/hybrid_orphan_pointer_evidence.json. Entry/body/types are static-analysis inferences; instruction bytes unchanged.
 */

/* Recovered candidate function at an already-decoded orphan instruction range referenced by aligned
   pointer(s) in non-executable PE data. Exact pointer locations are in
   inventory/hybrid_orphan_pointer_evidence.json. Entry/body/types are static-analysis inferences;
   instruction bytes unchanged. */

longlong FUN_1801ed338(longlong param_1,ulonglong param_2,ulonglong param_3)

{
  return *(longlong *)(param_1 + 0x70) +
         (ulonglong)
         *(uint *)((param_3 & 0xffffffff) * 0x28 +
                  *(longlong *)(*(longlong *)(param_1 + 0x90) + (param_2 & 0xffffffff) * 0x18 + 8));
}

