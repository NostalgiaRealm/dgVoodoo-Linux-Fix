/*
 * FUN_1001aab0 at 1001aab0
 * undefined FUN_1001aab0(void)
 * Address ranges: 1001aab0-1001ab0b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1001aab0(int param_1,undefined1 param_2)

{
  undefined4 uVar1;
  code *extraout_w11;
  
  uVar1 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  (*extraout_w11)(uVar1,param_2);
  *(undefined1 *)(param_1 + 0xd4) = param_2;
  return;
}

