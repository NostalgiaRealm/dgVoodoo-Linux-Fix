/*
 * FUN_1001f080 at 1001f080
 * undefined FUN_1001f080(void)
 * Address ranges: 1001f080-1001f10f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1001f080(int param_1,int param_2)

{
  code *extraout_w11;
  
  FUN_1001c628(*(undefined4 *)(param_1 + 0x365c));
  (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  (*extraout_w11)(param_1);
  *(int *)(param_1 + 0x2d3c) = param_2;
  *(undefined4 *)(param_1 + 0x2c28) = *(undefined4 *)(&DAT_100a0170 + param_2 * 4);
  *(undefined1 *)(param_1 + 0x2da8) = 1;
  return;
}

