/*
 * FUN_10023ab0 at 10023ab0
 * undefined FUN_10023ab0(void)
 * Address ranges: 10023ab0-10023b0b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10023ab0(int param_1,undefined1 param_2)

{
  undefined4 uVar1;
  code *extraout_w11;
  
  uVar1 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  (*extraout_w11)(uVar1,param_2);
  *(undefined1 *)(param_1 + 0xe0) = param_2;
  return;
}

