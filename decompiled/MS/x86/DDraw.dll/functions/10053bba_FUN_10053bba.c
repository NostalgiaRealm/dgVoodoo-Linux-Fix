/*
 * FUN_10053bba at 10053bba
 * undefined __stdcall FUN_10053bba(int param_1, int param_2)
 * Address ranges: 10053bba-10053bec
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10053bba(int param_1,int param_2)

{
  if (param_2 != *(int *)(param_1 + 0x61c)) {
    FUN_1005277d(param_1);
    (**(code **)(**(int **)(param_1 + 0x638) + 0x60))(*(int **)(param_1 + 0x638),param_2);
    *(int *)(param_1 + 0x61c) = param_2;
  }
  return;
}

