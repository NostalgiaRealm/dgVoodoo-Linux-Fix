/*
 * FUN_1004cf24 at 1004cf24
 * undefined __stdcall FUN_1004cf24(int param_1, undefined4 param_2, undefined4 param_3)
 * Address ranges: 1004cf24-1004cf51
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1004cf24(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 4);
  iVar2 = FUN_10042c56((void *)(iVar1 + 4),0x1005e100);
  (**(code **)(**(int **)(iVar1 + 0x90) + 0x20))(param_2,param_3,iVar2);
  return;
}

