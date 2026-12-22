/*
 * FUN_10069f38 at 10069f38
 * uint __stdcall FUN_10069f38(int param_1, int * param_2, int param_3)
 * Address ranges: 10069f38-10069f8c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_10069f38(int param_1,int *param_2,int param_3)

{
  uint uVar1;
  
  uVar1 = FUN_100c3a43(param_1 + 0x18,4,'\x01');
  FUN_100696c1(param_3);
  FUN_100c47f1((int *)(param_1 + 0x18),param_2,0x36);
  return uVar1;
}

