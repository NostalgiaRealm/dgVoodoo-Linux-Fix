/*
 * FUN_100257a0 at 100257a0
 * undefined FUN_100257a0(void)
 * Address ranges: 100257a0-1002582f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_100257a0(int param_1,undefined4 param_2)

{
  code *extraout_w11;
  
  FUN_10025578(param_1);
  (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  (*extraout_w11)(param_1);
  FUN_10024158(param_1,1);
  FUN_1002e9d8(param_1,param_2);
  FUN_10024070(param_1);
  (*(code *)PTR_FUN_1009d090)(*(int *)(param_1 + 0x3180) + 0x4a0);
  return param_2;
}

