/*
 * FUN_1004e7f7 at 1004e7f7
 * undefined __stdcall FUN_1004e7f7(int param_1, int param_2, int param_3)
 * Address ranges: 1004e7f7-1004e81a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1004e7f7(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  if (param_2 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(param_2 + 4);
  }
  FUN_1004c01a(*(void **)(param_1 + 4),iVar1,param_3);
  return;
}

