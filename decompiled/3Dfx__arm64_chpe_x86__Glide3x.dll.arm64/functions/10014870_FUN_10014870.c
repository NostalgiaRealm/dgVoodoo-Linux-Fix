/*
 * FUN_10014870 at 10014870
 * undefined FUN_10014870(void)
 * Address ranges: 10014870-100148db
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10014870(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  code *extraout_w11;
  
  uVar1 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)(param_1 + 0x3438,param_2);
  (*extraout_w11)(uVar1);
  (*(code *)PTR_FUN_100a0090)(*(int *)(param_1 + 0x3300) + 0x4a0);
  return;
}

