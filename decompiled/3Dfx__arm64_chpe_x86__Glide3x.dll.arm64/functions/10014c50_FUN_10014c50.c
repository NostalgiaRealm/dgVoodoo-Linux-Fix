/*
 * FUN_10014c50 at 10014c50
 * undefined FUN_10014c50(void)
 * Address ranges: 10014c50-10014cdf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10014c50(int param_1,undefined4 param_2)

{
  code *extraout_w11;
  
  FUN_10014a18(param_1);
  (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  (*extraout_w11)(param_1);
  FUN_100138d0(param_1,1);
  FUN_10017a38(param_1,param_2);
  FUN_100137e8(param_1);
  (*(code *)PTR_FUN_100a0090)(*(int *)(param_1 + 0x3300) + 0x4a0);
  return param_2;
}

