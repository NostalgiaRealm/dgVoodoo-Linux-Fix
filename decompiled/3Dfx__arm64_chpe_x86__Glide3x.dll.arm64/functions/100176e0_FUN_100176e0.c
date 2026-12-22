/*
 * FUN_100176e0 at 100176e0
 * undefined FUN_100176e0(void)
 * Address ranges: 100176e0-1001774b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100176e0(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  code *extraout_w11;
  
  uVar1 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)(param_1 + 0x3438,param_2);
  (*extraout_w11)(uVar1);
  (*(code *)PTR_FUN_100aa090)(*(int *)(param_1 + 0x3300) + 0x4a0);
  return;
}

