/*
 * FUN_100752f8 at 100752f8
 * undefined FUN_100752f8(void)
 * Address ranges: 100752f8-10075383
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100752f8(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  code *extraout_w11;
  
  *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) - (int)*(undefined8 *)(param_2 + 2);
  FUN_1005d080(*(undefined4 *)(param_1 + 0x24),*param_2,1);
  uVar1 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  (*extraout_w11)(uVar1);
  FUN_1007de70(param_2[4]);
  FUN_1007de70(param_2[5]);
  return;
}

