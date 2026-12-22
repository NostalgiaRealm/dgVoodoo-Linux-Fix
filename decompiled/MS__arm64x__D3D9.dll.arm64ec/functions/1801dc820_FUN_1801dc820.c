/*
 * FUN_1801dc820 at 1801dc820
 * undefined FUN_1801dc820(void)
 * Address ranges: 1801dc820-1801dc857
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Recovered candidate function at an already-decoded orphan instruction range referenced by aligned pointer(s) in non-executable PE data. Exact pointer locations are in inventory/hybrid_orphan_pointer_evidence.json. Entry/body/types are static-analysis inferences; instruction bytes unchanged.
 */

/* Recovered candidate function at an already-decoded orphan instruction range referenced by aligned
   pointer(s) in non-executable PE data. Exact pointer locations are in
   inventory/hybrid_orphan_pointer_evidence.json. Entry/body/types are static-analysis inferences;
   instruction bytes unchanged. */

undefined8 FUN_1801dc820(longlong param_1,undefined4 *param_2)

{
  *param_2 = 100;
  param_2[5] = *(undefined4 *)(param_1 + -0x3c);
  param_2[3] = *(undefined4 *)(param_1 + -0x34);
  param_2[4] = *(undefined4 *)(param_1 + -0x70);
  param_2[1] = 6;
  param_2[2] = *(undefined4 *)(param_1 + -0x40);
  return 0;
}

