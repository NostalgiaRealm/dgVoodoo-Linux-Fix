/*
 * FUN_1004f8c0 at 1004f8c0
 * undefined FUN_1004f8c0(void)
 * Address ranges: 1004f8c0-1004f937
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1004f8c0(int param_1,uint param_2)

{
  code *extraout_w11;
  
  (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  (*extraout_w11)(param_1);
  *(uint *)(param_1 + 0x2c1c) = -(uint)((param_2 & 0xff) != 0);
  *(undefined1 *)(param_1 + 0x3150) = 1;
  *(uint *)(param_1 + 0x2970) = param_2 & 0xff;
  return;
}

