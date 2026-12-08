/*
 * FUN_1004e4be at 1004e4be
 * undefined __stdcall FUN_1004e4be(int param_1, int param_2)
 * Address ranges: 1004e4be-1004e4dc
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1004e4be(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = 0;
  if (param_2 != 0) {
    iVar1 = *(int *)(param_2 + 4);
  }
  FUN_1004b6ec(*(void **)(param_1 + 4),iVar1);
  return;
}

