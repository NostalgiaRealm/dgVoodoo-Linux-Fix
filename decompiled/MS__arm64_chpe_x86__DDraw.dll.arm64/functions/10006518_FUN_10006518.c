/*
 * FUN_10006518 at 10006518
 * undefined FUN_10006518(void)
 * Address ranges: 10006518-1000656b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10006518(undefined8 param_1,undefined4 param_2)

{
  undefined4 extraout_w1;
  code *extraout_w11;
  
  if (*(int *)(DAT_100cd0b4 + 0x50) == 0) {
    (*(code *)PTR_FUN_100c92bc)(param_2);
  }
  else {
    (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(extraout_w1);
  }
  return;
}

