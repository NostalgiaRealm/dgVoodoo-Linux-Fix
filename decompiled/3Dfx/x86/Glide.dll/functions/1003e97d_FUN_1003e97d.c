/*
 * FUN_1003e97d at 1003e97d
 * undefined __stdcall FUN_1003e97d(int param_1, int param_2)
 * Address ranges: 1003e97d-1003e9af
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1003e97d(int param_1,int param_2)

{
  if (param_2 != *(int *)(param_1 + 0x61c)) {
    FUN_1003d74f(param_1);
    (**(code **)(**(int **)(param_1 + 0x638) + 0x60))(*(int **)(param_1 + 0x638),param_2);
    *(int *)(param_1 + 0x61c) = param_2;
  }
  return;
}

