/*
 * FUN_100150d0 at 100150d0
 * undefined FUN_100150d0(void)
 * Address ranges: 100150d0-1001515f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_100150d0(int param_1,undefined4 param_2)

{
  code *extraout_w11;
  
  FUN_10014ea8(param_1);
  (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  (*extraout_w11)(param_1);
  FUN_10014968(param_1,1);
  FUN_10017f08(param_1,param_2);
  FUN_10014880(param_1);
  (*(code *)PTR_FUN_100a8090)(*(int *)(param_1 + 0x3680) + 0x4a0);
  return param_2;
}

