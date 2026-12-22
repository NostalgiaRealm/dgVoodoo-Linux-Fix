/*
 * FUN_1004e658 at 1004e658
 * undefined __stdcall FUN_1004e658(int param_1, int param_2)
 * Address ranges: 1004e658-1004e676
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1004e658(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = 0;
  if (param_2 != 0) {
    iVar1 = *(int *)(param_2 + 4);
  }
  FUN_1004b8aa(*(void **)(param_1 + 4),iVar1);
  return;
}

