/*
 * FUN_1003c5c0 at 1003c5c0
 * undefined FUN_1003c5c0(void)
 * Address ranges: 1003c5c0-1003c6a7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1003c5c0(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  code *extraout_w11;
  
  (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  (*extraout_w11)(param_1,0);
  iVar1 = param_1 + param_2 * 0x10;
  *(undefined4 *)(param_1 + (param_2 + 0xe2) * 0x10 + 0x80) = *param_3;
  *(undefined4 *)(iVar1 + 0xea4) = param_3[1];
  *(undefined4 *)(iVar1 + 0xea8) = param_3[2];
  *(undefined4 *)(iVar1 + 0xeac) = param_3[3];
  *(undefined1 *)(param_1 + 0x1d41) = 1;
  *(undefined4 *)(param_1 + (param_2 + 0x4d) * 0x10 + 0x80) = *param_3;
  *(undefined4 *)(iVar1 + 0x554) = param_3[1];
  *(undefined4 *)(iVar1 + 0x558) = param_3[2];
  *(undefined4 *)(iVar1 + 0x55c) = param_3[3];
  *(undefined1 *)(param_1 + 0x1d48) = 1;
  return;
}

