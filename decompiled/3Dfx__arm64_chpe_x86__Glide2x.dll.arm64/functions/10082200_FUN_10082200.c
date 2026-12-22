/*
 * FUN_10082200 at 10082200
 * undefined FUN_10082200(void)
 * Address ranges: 10082200-1008225f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10082200(int param_1)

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

