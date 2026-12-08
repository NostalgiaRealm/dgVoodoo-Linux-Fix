/*
 * FUN_1003d8d0 at 1003d8d0
 * undefined __stdcall FUN_1003d8d0(int param_1, int param_2)
 * Address ranges: 1003d8d0-1003d8fc
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1003d8d0(int param_1,int param_2)

{
  if (param_2 != *(int *)(param_1 + 0x20)) {
    FUN_1003cd7d(param_1);
    (**(code **)(**(int **)(param_1 + 0x638) + 0x50))(*(int **)(param_1 + 0x638),param_2);
    *(int *)(param_1 + 0x20) = param_2;
  }
  return;
}

