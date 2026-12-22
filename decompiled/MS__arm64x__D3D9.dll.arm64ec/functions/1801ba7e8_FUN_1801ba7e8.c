/*
 * FUN_1801ba7e8 at 1801ba7e8
 * undefined FUN_1801ba7e8(void)
 * Address ranges: 1801ba7e8-1801ba80f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Recovered candidate function at an already-decoded orphan instruction range referenced by aligned pointer(s) in non-executable PE data. Exact pointer locations are in inventory/hybrid_orphan_pointer_evidence.json. Entry/body/types are static-analysis inferences; instruction bytes unchanged.
 */

/* Recovered candidate function at an already-decoded orphan instruction range referenced by aligned
   pointer(s) in non-executable PE data. Exact pointer locations are in
   inventory/hybrid_orphan_pointer_evidence.json. Entry/body/types are static-analysis inferences;
   instruction bytes unchanged. */

undefined8 * FUN_1801ba7e8(longlong param_1,undefined8 *param_2,uint param_3)

{
  undefined8 uVar1;
  
  uVar1 = *(undefined8 *)(param_1 + (ulonglong)param_3 * 0xc18 + 0x10d10);
  *param_2 = *(undefined8 *)(param_1 + (ulonglong)param_3 * 0xc18 + 0x10d08);
  param_2[1] = uVar1;
  return param_2;
}

