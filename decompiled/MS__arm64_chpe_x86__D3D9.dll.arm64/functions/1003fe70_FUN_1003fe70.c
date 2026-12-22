/*
 * FUN_1003fe70 at 1003fe70
 * undefined FUN_1003fe70(void)
 * Address ranges: 1003fe70-1003fec3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1003fe70(undefined8 param_1,undefined4 param_2)

{
  undefined4 extraout_w1;
  code *extraout_w11;
  
  if (*(int *)(DAT_10195ad8 + 0x50) == 0) {
    (*(code *)PTR_FUN_10191264)(param_2);
  }
  else {
    (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(extraout_w1);
  }
  return;
}

