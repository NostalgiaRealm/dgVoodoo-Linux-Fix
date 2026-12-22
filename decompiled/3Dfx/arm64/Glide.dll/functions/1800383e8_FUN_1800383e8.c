/*
 * FUN_1800383e8 at 1800383e8
 * undefined __cdecl FUN_1800383e8(undefined4 param_1, longlong * param_2, int param_3, int param_4, uint param_5)
 * Address ranges: 1800383e8-18003846f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800383e8(undefined4 param_1,longlong *param_2,int param_3,int param_4,uint param_5)

{
  longlong lVar1;
  
  (**(code **)(*param_2 + 0x2a0))();
  lVar1 = (longlong)param_3;
  *(float *)((longlong)param_2 + lVar1 * 0x180 + 0x2d3c) = (float)param_4;
  *(float *)(param_2 + lVar1 * 0x30 + 0x5a8) = (float)(1 << (ulonglong)(param_5 & 0x1f)) / 255.0;
  *(undefined4 *)((longlong)param_2 + lVar1 * 0x180 + 0x2d44) = param_1;
  *(undefined1 *)(param_2 + 0x62e) = 1;
  return;
}

