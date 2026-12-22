/*
 * FUN_1004fb60 at 1004fb60
 * undefined FUN_1004fb60(void)
 * Address ranges: 1004fb60-1004fbf7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1004fb60(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  code *extraout_w11;
  
  (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  (*extraout_w11)(param_1);
  iVar1 = param_1 + param_2 * 0x180;
  *(undefined4 *)(iVar1 + 0x2d04) = param_3;
  *(undefined4 *)(iVar1 + 0x2d08) = param_4;
  *(undefined1 *)(param_1 + 0x3150) = 1;
  *(undefined1 *)(param_2 + param_1 + 0x3153) = 1;
  return;
}

