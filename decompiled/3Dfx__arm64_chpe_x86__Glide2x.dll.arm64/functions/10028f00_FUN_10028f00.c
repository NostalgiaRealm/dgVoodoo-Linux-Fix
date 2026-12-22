/*
 * FUN_10028f00 at 10028f00
 * undefined FUN_10028f00(void)
 * Address ranges: 10028f00-10029053
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_10028f00(int param_1,undefined8 *param_2)

{
  code *extraout_w11;
  
  FUN_10028658(param_1);
  (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  (*extraout_w11)(param_1);
  FUN_10026a30(param_1,1);
  *param_2 = 0;
  *(undefined8 *)((int)param_2 + 0xc) = 0;
  *(undefined4 *)((int)param_2 + 0x14) = 0;
  *(undefined4 *)((int)param_2 + 0x2c) = 0;
  *(int *)(param_2 + 5) = *(int *)(param_1 + 0x2b80) - *(int *)(param_1 + 0x2bb0);
  *(int *)(param_2 + 1) = *(int *)(param_1 + 0x2b60) - *(int *)(param_1 + 0x2b90);
  param_2[3] = *(longlong *)(param_1 + 0x2b70) - *(longlong *)(param_1 + 0x2ba0);
  *(int *)(param_2 + 4) = *(int *)(param_1 + 0x2b78) - *(int *)(param_1 + 0x2ba8);
  *(int *)((int)param_2 + 0x24) = *(int *)(param_1 + 0x2b7c) - *(int *)(param_1 + 0x2bac);
  FUN_100267b8(param_1);
  (*(code *)PTR_FUN_100a6090)(*(int *)(param_1 + 0x3180) + 0x4a0);
  return param_2;
}

