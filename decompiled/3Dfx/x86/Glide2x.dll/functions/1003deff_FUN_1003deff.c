/*
 * FUN_1003deff at 1003deff
 * undefined __stdcall FUN_1003deff(int param_1, int param_2)
 * Address ranges: 1003deff-1003df2b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1003deff(int param_1,int param_2)

{
  if (param_2 != *(int *)(param_1 + 0x20)) {
    FUN_1003d3c2(param_1);
    (**(code **)(**(int **)(param_1 + 0x638) + 0x50))(*(int **)(param_1 + 0x638),param_2);
    *(int *)(param_1 + 0x20) = param_2;
  }
  return;
}

