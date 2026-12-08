/*
 * FUN_1002dc20 at 1002dc20
 * undefined FUN_1002dc20(void)
 * Address ranges: 1002dc20-1002dcb7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1002dc20(int param_1,uint param_2)

{
  code *extraout_w11;
  
  FUN_1002be00(*(undefined4 *)(param_1 + 0x315c));
  (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  (*extraout_w11)(param_1);
  *(uint *)(param_1 + 0x2bf8) = -(uint)((param_2 & 0xff) != 0);
  *(undefined1 *)(param_1 + 0x3150) = 1;
  *(uint *)(param_1 + 0x2a44) = param_2 & 0xff;
  *(undefined2 *)(param_1 + 0x2bc0) = 0x101;
  return;
}

