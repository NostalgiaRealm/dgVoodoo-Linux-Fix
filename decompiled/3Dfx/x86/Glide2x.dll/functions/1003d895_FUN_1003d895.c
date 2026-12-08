/*
 * FUN_1003d895 at 1003d895
 * undefined __stdcall FUN_1003d895(int param_1, int param_2)
 * Address ranges: 1003d895-1003d8cf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1003d895(int param_1,int param_2)

{
  if (param_2 != *(int *)(param_1 + 0x18)) {
    FUN_1003cd7d(param_1);
    (**(code **)(**(int **)(param_1 + 0x638) + 100))(*(int **)(param_1 + 0x638),param_2);
    *(undefined1 *)(param_1 + 0x620) = 1;
    *(int *)(param_1 + 0x18) = param_2;
    *(undefined4 *)(param_1 + 0x1c) = 0;
  }
  return;
}

