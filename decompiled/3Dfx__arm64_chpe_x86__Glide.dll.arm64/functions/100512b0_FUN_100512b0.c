/*
 * FUN_100512b0 at 100512b0
 * undefined FUN_100512b0(void)
 * Address ranges: 100512b0-1005131f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100512b0(int param_1,undefined4 param_2)

{
  code *extraout_w11;
  
  (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  (*extraout_w11)(param_1);
  *(undefined4 *)(param_1 + 0x2c5c) = param_2;
  *(undefined1 *)(param_1 + 0x3150) = 1;
  *(undefined4 *)(param_1 + 0x296c) = param_2;
  return;
}

