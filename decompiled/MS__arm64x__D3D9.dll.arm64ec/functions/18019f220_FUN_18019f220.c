/*
 * FUN_18019f220 at 18019f220
 * undefined FUN_18019f220(void)
 * Address ranges: 18019f220-18019f253
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Recovered candidate function at an already-decoded orphan instruction range referenced by aligned pointer(s) in non-executable PE data. Exact pointer locations are in inventory/hybrid_orphan_pointer_evidence.json. Entry/body/types are static-analysis inferences; instruction bytes unchanged.
 */

/* Recovered candidate function at an already-decoded orphan instruction range referenced by aligned
   pointer(s) in non-executable PE data. Exact pointer locations are in
   inventory/hybrid_orphan_pointer_evidence.json. Entry/body/types are static-analysis inferences;
   instruction bytes unchanged. */

void FUN_18019f220(longlong param_1,int param_2,undefined8 param_3)

{
  FUN_180203548(*(undefined8 *)(*(longlong *)(param_1 + 0x1cf68) + 0x1558),
                *(undefined8 *)(param_1 + 0x1cf70),*(longlong *)(param_1 + 0x1cf68) + 0x1710,
                param_2 * 0x1000,param_2 * 0x1000 + 0x1000,param_3,0,0);
  return;
}

