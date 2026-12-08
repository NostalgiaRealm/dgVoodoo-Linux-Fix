/*
 * FUN_10014d00 at 10014d00
 * undefined FUN_10014d00(void)
 * Address ranges: 10014d00-10014d6b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10014d00(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  code *extraout_w11;
  
  uVar1 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)(param_1 + 0x37b8,param_2);
  (*extraout_w11)(uVar1);
  (*(code *)PTR_FUN_100a8090)(*(int *)(param_1 + 0x3680) + 0x4a0);
  return;
}

