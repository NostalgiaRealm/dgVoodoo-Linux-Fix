/*
 * FUN_100253d0 at 100253d0
 * undefined FUN_100253d0(void)
 * Address ranges: 100253d0-1002543b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100253d0(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  code *extraout_w11;
  
  uVar1 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)(param_1 + 0x32b8,param_2);
  (*extraout_w11)(uVar1);
  (*(code *)PTR_FUN_1009d090)(*(int *)(param_1 + 0x3180) + 0x4a0);
  return;
}

