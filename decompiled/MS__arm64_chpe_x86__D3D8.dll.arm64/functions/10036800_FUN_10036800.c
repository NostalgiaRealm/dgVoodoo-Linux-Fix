/*
 * FUN_10036800 at 10036800
 * undefined FUN_10036800(void)
 * Address ranges: 10036800-10036853
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10036800(undefined8 param_1,undefined4 param_2)

{
  undefined4 extraout_w1;
  code *extraout_w11;
  
  if (*(int *)(DAT_1015cff4 + 0x50) == 0) {
    (*(code *)PTR_FUN_10154264)(param_2);
  }
  else {
    (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(extraout_w1);
  }
  return;
}

