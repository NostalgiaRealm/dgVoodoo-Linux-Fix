/*
 * FUN_1004e68e at 1004e68e
 * undefined __stdcall FUN_1004e68e(int param_1, undefined4 param_2, undefined4 param_3)
 * Address ranges: 1004e68e-1004e6b8
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1004e68e(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 4);
  iVar2 = FUN_10042c56((void *)(iVar1 + 4),0x1005e1d0);
  (**(code **)(**(int **)(iVar1 + 0x60) + 0x34))(param_2,param_3,iVar2);
  return;
}

