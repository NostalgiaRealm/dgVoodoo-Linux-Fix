/*
 * FUN_100bc0a6 at 100bc0a6
 * undefined __stdcall FUN_100bc0a6(int param_1, int param_2)
 * Address ranges: 100bc0a6-100bc0d8
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100bc0a6(int param_1,int param_2)

{
  if (param_2 != *(int *)(param_1 + 0x61c)) {
    FUN_100bac42(param_1);
    (**(code **)(**(int **)(param_1 + 0x638) + 0x60))(*(int **)(param_1 + 0x638),param_2);
    *(int *)(param_1 + 0x61c) = param_2;
  }
  return;
}

