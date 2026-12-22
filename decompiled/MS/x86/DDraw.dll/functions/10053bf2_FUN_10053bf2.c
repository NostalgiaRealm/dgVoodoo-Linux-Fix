/*
 * FUN_10053bf2 at 10053bf2
 * undefined __stdcall FUN_10053bf2(int param_1, int param_2)
 * Address ranges: 10053bf2-10053c24
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10053bf2(int param_1,int param_2)

{
  if (param_2 != *(int *)(param_1 + 0x61c)) {
    FUN_10052844(param_1);
    (**(code **)(**(int **)(param_1 + 0x638) + 0x60))(*(int **)(param_1 + 0x638),param_2);
    *(int *)(param_1 + 0x61c) = param_2;
  }
  return;
}

