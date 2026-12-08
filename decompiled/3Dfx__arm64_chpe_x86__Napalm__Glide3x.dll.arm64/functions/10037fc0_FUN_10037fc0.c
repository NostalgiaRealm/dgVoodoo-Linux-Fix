/*
 * FUN_10037fc0 at 10037fc0
 * undefined FUN_10037fc0(void)
 * Address ranges: 10037fc0-10038033
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10037fc0(int param_1,undefined1 param_2)

{
  code *extraout_w11;
  
  FUN_1001c628(*(undefined4 *)(param_1 + 0x365c));
  (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  (*extraout_w11)(param_1);
  *(undefined1 *)(param_1 + 0x2d25) = param_2;
  *(undefined1 *)(param_1 + 0x2da8) = 1;
  *(undefined1 *)(param_1 + 0x2c31) = param_2;
  return;
}

