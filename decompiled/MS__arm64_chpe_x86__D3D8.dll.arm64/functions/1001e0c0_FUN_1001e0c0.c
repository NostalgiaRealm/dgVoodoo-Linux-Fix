/*
 * FUN_1001e0c0 at 1001e0c0
 * undefined FUN_1001e0c0(void)
 * Address ranges: 1001e0c0-1001e11b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1001e0c0(int param_1,undefined1 param_2)

{
  undefined4 uVar1;
  code *extraout_w11;
  
  uVar1 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  (*extraout_w11)(uVar1,param_2);
  *(undefined1 *)(param_1 + 0xe0) = param_2;
  return;
}

