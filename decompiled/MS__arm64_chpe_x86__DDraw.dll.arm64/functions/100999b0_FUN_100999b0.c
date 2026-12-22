/*
 * FUN_100999b0 at 100999b0
 * undefined FUN_100999b0(void)
 * Address ranges: 100999b0-10099a0f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100999b0(int param_1)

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

