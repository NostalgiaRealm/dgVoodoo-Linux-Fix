/*
 * FUN_10010e70 at 10010e70
 * undefined FUN_10010e70(void)
 * Address ranges: 10010e70-10010edf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10010e70(int param_1,undefined4 param_2)

{
  code *extraout_w11;
  
  (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  (*extraout_w11)(param_1);
  *(undefined4 *)(param_1 + 0x32a4) = param_2;
  *(undefined1 *)(param_1 + 0x32d0) = 1;
  *(undefined4 *)(param_1 + 0x2a14) = param_2;
  return;
}

