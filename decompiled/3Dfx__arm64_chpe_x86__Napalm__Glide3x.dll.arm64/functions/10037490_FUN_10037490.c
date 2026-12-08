/*
 * FUN_10037490 at 10037490
 * undefined FUN_10037490(void)
 * Address ranges: 10037490-10037517
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10037490(int param_1,int param_2,int param_3)

{
  code *extraout_w11;
  
  (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  (*extraout_w11)(param_1);
  *(uint *)(*(int *)(param_1 + param_2 * 4 + 0x3664) + 0x10) = (uint)(param_3 == 1);
  *(undefined1 *)(param_2 + param_1 + 0x3653) = 1;
  return;
}

