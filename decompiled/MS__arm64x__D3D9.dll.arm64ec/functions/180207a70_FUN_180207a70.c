/*
 * FUN_180207a70 at 180207a70
 * undefined FUN_180207a70(void)
 * Address ranges: 180207a70-180207a7f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Recovered candidate function at an already-decoded orphan instruction range referenced by aligned pointer(s) in non-executable PE data. Exact pointer locations are in inventory/hybrid_orphan_pointer_evidence.json. Entry/body/types are static-analysis inferences; instruction bytes unchanged.
 */

/* Recovered candidate function at an already-decoded orphan instruction range referenced by aligned
   pointer(s) in non-executable PE data. Exact pointer locations are in
   inventory/hybrid_orphan_pointer_evidence.json. Entry/body/types are static-analysis inferences;
   instruction bytes unchanged. */

void FUN_180207a70(longlong param_1)

{
  *(int *)(param_1 + 0x67c) = *(int *)(param_1 + 0x67c) + 1;
  return;
}

