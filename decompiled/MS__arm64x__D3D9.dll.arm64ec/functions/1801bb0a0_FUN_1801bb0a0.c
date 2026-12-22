/*
 * FUN_1801bb0a0 at 1801bb0a0
 * undefined FUN_1801bb0a0(void)
 * Address ranges: 1801bb0a0-1801bb0d3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Recovered candidate function at an already-decoded orphan instruction range referenced by aligned pointer(s) in non-executable PE data. Exact pointer locations are in inventory/hybrid_orphan_pointer_evidence.json. Entry/body/types are static-analysis inferences; instruction bytes unchanged.
 */

/* Recovered candidate function at an already-decoded orphan instruction range referenced by aligned
   pointer(s) in non-executable PE data. Exact pointer locations are in
   inventory/hybrid_orphan_pointer_evidence.json. Entry/body/types are static-analysis inferences;
   instruction bytes unchanged. */

void FUN_1801bb0a0(longlong param_1,longlong *param_2,longlong *param_3)

{
  *param_2 = (ulonglong)(uint)(*(int *)(param_1 + 0x14) << 2) * 4 + 0x180226e10;
  *param_3 = (ulonglong)(uint)(*(int *)(param_1 + 0x14) << 2) * 4 + 0x180245d20;
  return;
}

