/*
 * FUN_1000d530 at 1000d530
 * undefined FUN_1000d530(void)
 * Address ranges: 1000d530-1000d583
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1000d530(int param_1,int param_2)

{
  undefined4 uVar1;
  code *extraout_w11;
  
  if (*(int *)(&DAT_000057b8 + param_1) == param_2) {
    uVar1 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(uVar1);
  }
  return;
}

