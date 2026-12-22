/*
 * FUN_1008c600 at 1008c600
 * undefined FUN_1008c600(void)
 * Address ranges: 1008c600-1008c65f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1008c600(int param_1)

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

