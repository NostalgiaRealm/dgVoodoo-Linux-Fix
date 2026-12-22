/*
 * FUN_1007b190 at 1007b190
 * undefined FUN_1007b190(void)
 * Address ranges: 1007b190-1007b1ef
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1007b190(int param_1)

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

