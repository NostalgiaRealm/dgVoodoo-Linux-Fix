/*
 * FUN_10104d40 at 10104d40
 * undefined FUN_10104d40(void)
 * Address ranges: 10104d40-10104d9f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10104d40(int param_1)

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

