/*
 * FUN_1003e3b3 at 1003e3b3
 * undefined __stdcall FUN_1003e3b3(int param_1, int param_2)
 * Address ranges: 1003e3b3-1003e3e5
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1003e3b3(int param_1,int param_2)

{
  if (param_2 != *(int *)(param_1 + 0x61c)) {
    FUN_1003d10d(param_1);
    (**(code **)(**(int **)(param_1 + 0x638) + 0x60))(*(int **)(param_1 + 0x638),param_2);
    *(int *)(param_1 + 0x61c) = param_2;
  }
  return;
}

