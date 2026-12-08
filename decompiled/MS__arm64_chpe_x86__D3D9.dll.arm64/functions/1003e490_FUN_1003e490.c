/*
 * FUN_1003e490 at 1003e490
 * undefined FUN_1003e490(void)
 * Address ranges: 1003e490-1003e4e3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1003e490(undefined8 param_1,undefined4 param_2)

{
  undefined4 extraout_w1;
  code *extraout_w11;
  
  if (*(int *)(DAT_10171ad8 + 0x50) == 0) {
    (*(code *)PTR_FUN_1016d260)(param_2);
  }
  else {
    (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(extraout_w1);
  }
  return;
}

