/*
 * FUN_1002a040 at 1002a040
 * undefined FUN_1002a040(void)
 * Address ranges: 1002a040-1002a193
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_1002a040(int param_1,undefined8 *param_2)

{
  code *extraout_w11;
  
  FUN_10029798(param_1);
  (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  (*extraout_w11)(param_1);
  FUN_10027b70(param_1,1);
  *param_2 = 0;
  *(undefined8 *)((int)param_2 + 0xc) = 0;
  *(undefined4 *)((int)param_2 + 0x14) = 0;
  *(undefined4 *)((int)param_2 + 0x2c) = 0;
  *(int *)(param_2 + 5) = *(int *)(param_1 + 0x2b80) - *(int *)(param_1 + 0x2bb0);
  *(int *)(param_2 + 1) = *(int *)(param_1 + 0x2b60) - *(int *)(param_1 + 0x2b90);
  param_2[3] = *(longlong *)(param_1 + 0x2b70) - *(longlong *)(param_1 + 0x2ba0);
  *(int *)(param_2 + 4) = *(int *)(param_1 + 0x2b78) - *(int *)(param_1 + 0x2ba8);
  *(int *)((int)param_2 + 0x24) = *(int *)(param_1 + 0x2b7c) - *(int *)(param_1 + 0x2bac);
  FUN_100278f8(param_1);
  (*(code *)PTR_FUN_100a7090)(*(int *)(param_1 + 0x3180) + 0x4a0);
  return param_2;
}

