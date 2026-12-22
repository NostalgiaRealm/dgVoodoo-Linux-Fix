/*
 * FUN_1801b8e50 at 1801b8e50
 * undefined FUN_1801b8e50(void)
 * Address ranges: 1801b8e50-1801b8e63
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Recovered candidate function at an already-decoded orphan instruction range referenced by aligned pointer(s) in non-executable PE data. Exact pointer locations are in inventory/hybrid_orphan_pointer_evidence.json. Entry/body/types are static-analysis inferences; instruction bytes unchanged.
 */

/* Recovered candidate function at an already-decoded orphan instruction range referenced by aligned
   pointer(s) in non-executable PE data. Exact pointer locations are in
   inventory/hybrid_orphan_pointer_evidence.json. Entry/body/types are static-analysis inferences;
   instruction bytes unchanged. */

void FUN_1801b8e50(longlong param_1)

{
  *(int *)(param_1 + 0x1cf3c) = *(int *)(param_1 + 0x1cf3c) + 1;
  return;
}

