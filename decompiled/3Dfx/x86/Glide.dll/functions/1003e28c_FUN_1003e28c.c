/*
 * FUN_1003e28c at 1003e28c
 * undefined __stdcall FUN_1003e28c(int param_1, int param_2)
 * Address ranges: 1003e28c-1003e2b8
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1003e28c(int param_1,int param_2)

{
  if (param_2 != *(int *)(param_1 + 0x20)) {
    FUN_1003d74f(param_1);
    (**(code **)(**(int **)(param_1 + 0x638) + 0x50))(*(int **)(param_1 + 0x638),param_2);
    *(int *)(param_1 + 0x20) = param_2;
  }
  return;
}

