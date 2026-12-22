/*
 * FUN_10018140 at 10018140
 * undefined FUN_10018140(void)
 * Address ranges: 10018140-10018293
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_10018140(int param_1,undefined8 *param_2)

{
  code *extraout_w11;
  
  FUN_10017888(param_1);
  (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  (*extraout_w11)(param_1);
  FUN_10015f70(param_1,1);
  *param_2 = 0;
  *(undefined8 *)((int)param_2 + 0xc) = 0;
  *(undefined4 *)((int)param_2 + 0x14) = 0;
  *(undefined4 *)((int)param_2 + 0x2c) = 0;
  *(int *)(param_2 + 5) = *(int *)(param_1 + 0x2c20) - *(int *)(param_1 + 0x2c50);
  *(int *)(param_2 + 1) = *(int *)(param_1 + 0x2c00) - *(int *)(param_1 + 0x2c30);
  param_2[3] = *(longlong *)(param_1 + 0x2c10) - *(longlong *)(param_1 + 0x2c40);
  *(int *)(param_2 + 4) = *(int *)(param_1 + 0x2c18) - *(int *)(param_1 + 0x2c48);
  *(int *)((int)param_2 + 0x24) = *(int *)(param_1 + 0x2c1c) - *(int *)(param_1 + 0x2c4c);
  FUN_10015cf8(param_1);
  (*(code *)PTR_FUN_100aa090)(*(int *)(param_1 + 0x3300) + 0x4a0);
  return param_2;
}

