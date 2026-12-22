/*
 * FUN_10053501 at 10053501
 * undefined __stdcall FUN_10053501(int param_1, int param_2)
 * Address ranges: 10053501-1005352d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10053501(int param_1,int param_2)

{
  if (param_2 != *(int *)(param_1 + 0x20)) {
    FUN_10052844(param_1);
    (**(code **)(**(int **)(param_1 + 0x638) + 0x50))(*(int **)(param_1 + 0x638),param_2);
    *(int *)(param_1 + 0x20) = param_2;
  }
  return;
}

