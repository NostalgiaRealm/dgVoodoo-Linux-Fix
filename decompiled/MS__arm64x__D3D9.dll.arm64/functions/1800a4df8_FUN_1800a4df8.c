/*
 * FUN_1800a4df8 at 1800a4df8
 * undefined FUN_1800a4df8(void)
 * Address ranges: 1800a4df8-1800a4e2b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Recovered candidate function at an already-decoded orphan instruction range referenced by aligned pointer(s) in non-executable PE data. Exact pointer locations are in inventory/hybrid_orphan_pointer_evidence.json. Entry/body/types are static-analysis inferences; instruction bytes unchanged.
 */

/* Recovered candidate function at an already-decoded orphan instruction range referenced by aligned
   pointer(s) in non-executable PE data. Exact pointer locations are in
   inventory/hybrid_orphan_pointer_evidence.json. Entry/body/types are static-analysis inferences;
   instruction bytes unchanged. */

void FUN_1800a4df8(longlong param_1,longlong *param_2,longlong *param_3)

{
  *param_2 = (ulonglong)(uint)(*(int *)(param_1 + 0x14) << 2) * 4 + 0x18022a6f0;
  *param_3 = (ulonglong)(uint)(*(int *)(param_1 + 0x14) << 2) * 4 + 0x180244860;
  return;
}

