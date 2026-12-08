/*
 * FUN_10071658 at 10071658
 * undefined FUN_10071658(void)
 * Address ranges: 10071658-100716e3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10071658(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  code *extraout_w11;
  
  *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) - (int)*(undefined8 *)(param_2 + 2);
  FUN_100593f0(*(undefined4 *)(param_1 + 0x24),*param_2,1);
  uVar1 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  (*extraout_w11)(uVar1);
  FUN_1007a150(param_2[4]);
  FUN_1007a150(param_2[5]);
  return;
}

