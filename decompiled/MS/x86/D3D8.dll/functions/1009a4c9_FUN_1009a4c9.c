/*
 * FUN_1009a4c9 at 1009a4c9
 * undefined __stdcall FUN_1009a4c9(int param_1, int param_2)
 * Address ranges: 1009a4c9-1009a4fb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1009a4c9(int param_1,int param_2)

{
  if (param_2 != *(int *)(param_1 + 0x61c)) {
    FUN_100990f4(param_1);
    (**(code **)(**(int **)(param_1 + 0x638) + 0x60))(*(int **)(param_1 + 0x638),param_2);
    *(int *)(param_1 + 0x61c) = param_2;
  }
  return;
}

