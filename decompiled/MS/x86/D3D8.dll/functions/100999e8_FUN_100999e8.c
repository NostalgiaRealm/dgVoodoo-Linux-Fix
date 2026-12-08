/*
 * FUN_100999e8 at 100999e8
 * undefined __stdcall FUN_100999e8(int param_1, int param_2)
 * Address ranges: 100999e8-10099a1a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100999e8(int param_1,int param_2)

{
  if (param_2 != *(int *)(param_1 + 0x61c)) {
    FUN_10098584(param_1);
    (**(code **)(**(int **)(param_1 + 0x638) + 0x60))(*(int **)(param_1 + 0x638),param_2);
    *(int *)(param_1 + 0x61c) = param_2;
  }
  return;
}

