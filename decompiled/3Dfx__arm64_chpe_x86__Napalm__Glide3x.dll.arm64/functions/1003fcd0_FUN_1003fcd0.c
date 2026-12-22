/*
 * FUN_1003fcd0 at 1003fcd0
 * undefined FUN_1003fcd0(void)
 * Address ranges: 1003fcd0-1003fd53
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1003fcd0(int param_1,uint param_2)

{
  code *extraout_w11;
  
  FUN_1001fd68(*(undefined4 *)(param_1 + 0x365c));
  (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  (*extraout_w11)(param_1);
  *(uint *)(param_1 + 0x2d20) = param_2 & 0xff;
  *(uint *)(param_1 + 0x2c2c) = param_2 & 0xff;
  *(undefined1 *)(param_1 + 0x2da8) = 1;
  return;
}

