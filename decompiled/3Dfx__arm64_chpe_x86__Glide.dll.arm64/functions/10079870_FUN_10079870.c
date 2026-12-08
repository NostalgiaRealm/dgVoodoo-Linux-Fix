/*
 * FUN_10079870 at 10079870
 * undefined FUN_10079870(void)
 * Address ranges: 10079870-100798cf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10079870(int param_1)

{
  undefined4 uVar1;
  code *extraout_w11;
  
  if (*(int *)(param_1 + -0xc) != 0) {
    uVar1 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(uVar1,0,0);
    *(int *)(param_1 + -0xc) = 0;
  }
  return;
}

