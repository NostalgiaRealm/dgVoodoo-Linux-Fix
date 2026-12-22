/*
 * FUN_1004ef00 at 1004ef00
 * undefined FUN_1004ef00(void)
 * Address ranges: 1004ef00-1004ef87
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1004ef00(int param_1,int param_2,int param_3)

{
  code *extraout_w11;
  
  (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  (*extraout_w11)(param_1);
  *(uint *)(*(int *)(param_1 + param_2 * 4 + 0x3164) + 0x10) = (uint)(param_3 == 1);
  *(undefined1 *)(param_2 + param_1 + 0x3153) = 1;
  return;
}

