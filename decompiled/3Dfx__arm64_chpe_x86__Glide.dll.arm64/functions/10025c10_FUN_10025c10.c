/*
 * FUN_10025c10 at 10025c10
 * undefined FUN_10025c10(void)
 * Address ranges: 10025c10-10025c9f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10025c10(int param_1,undefined4 param_2)

{
  code *extraout_w11;
  
  FUN_100259e8(param_1);
  (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  (*extraout_w11)(param_1);
  FUN_100245c8(param_1,1);
  FUN_1002ee48(param_1,param_2);
  FUN_100244e0(param_1);
  (*(code *)PTR_FUN_1009d090)(*(int *)(param_1 + 0x3180) + 0x4a0);
  return param_2;
}

