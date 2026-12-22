/*
 * FUN_100411b1 at 100411b1
 * undefined __stdcall FUN_100411b1(int param_1, int param_2)
 * Address ranges: 100411b1-100411e3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100411b1(int param_1,int param_2)

{
  if (param_2 != *(int *)(param_1 + 0x61c)) {
    FUN_1003ff83(param_1);
    (**(code **)(**(int **)(param_1 + 0x638) + 0x60))(*(int **)(param_1 + 0x638),param_2);
    *(int *)(param_1 + 0x61c) = param_2;
  }
  return;
}

