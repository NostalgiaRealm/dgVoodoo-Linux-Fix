/*
 * FUN_10022020 at 10022020
 * undefined FUN_10022020(void)
 * Address ranges: 10022020-1002209b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10022020(int param_1,undefined4 param_2)

{
  code *extraout_w11;
  
  (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  (*extraout_w11)(param_1);
  FUN_1001fd20(*(undefined4 *)(param_1 + 0x365c),0,0);
  *(undefined1 *)(param_1 + 0x2dac) = 1;
  *(undefined4 *)(param_1 + 0x2b20) = param_2;
  return;
}

