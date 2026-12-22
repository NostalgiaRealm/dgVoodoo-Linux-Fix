/*
 * FUN_100284b0 at 100284b0
 * undefined FUN_100284b0(void)
 * Address ranges: 100284b0-1002851b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100284b0(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  code *extraout_w11;
  
  uVar1 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)(param_1 + 0x32b8,param_2);
  (*extraout_w11)(uVar1);
  (*(code *)PTR_FUN_100a6090)(*(int *)(param_1 + 0x3180) + 0x4a0);
  return;
}

