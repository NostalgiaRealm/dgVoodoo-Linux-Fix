/*
 * FUN_1003fe30 at 1003fe30
 * undefined FUN_1003fe30(void)
 * Address ranges: 1003fe30-1003fea3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1003fe30(int param_1,undefined1 param_2)

{
  code *extraout_w11;
  
  FUN_1001fd68(*(undefined4 *)(param_1 + 0x365c));
  (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  (*extraout_w11)(param_1);
  *(undefined1 *)(param_1 + 0x2d25) = param_2;
  *(undefined1 *)(param_1 + 0x2da8) = 1;
  *(undefined1 *)(param_1 + 0x2c31) = param_2;
  return;
}

