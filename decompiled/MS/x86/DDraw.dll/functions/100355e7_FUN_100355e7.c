/*
 * FUN_100355e7 at 100355e7
 * undefined __stdcall FUN_100355e7(int param_1, int param_2, int param_3)
 * Address ranges: 100355e7-1003560b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100355e7(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  if (param_3 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(param_3 + 4);
  }
  FUN_1002ba8c(*(void **)(param_1 + 4),param_2,iVar1);
  return;
}

