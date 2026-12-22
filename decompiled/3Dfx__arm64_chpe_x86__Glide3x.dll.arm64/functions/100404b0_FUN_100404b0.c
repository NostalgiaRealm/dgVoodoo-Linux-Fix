/*
 * FUN_100404b0 at 100404b0
 * undefined FUN_100404b0(void)
 * Address ranges: 100404b0-10040523
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100404b0(undefined4 param_1,int param_2,int param_3)

{
  code *extraout_w11;
  
  (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  (*extraout_w11)(param_2);
  *(undefined4 *)(param_2 + param_3 * 0x1a0 + 0x2d8c) = param_1;
  *(undefined1 *)(param_2 + 0x32d0) = 1;
  return;
}

