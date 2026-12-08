/*
 * FUN_100437de at 100437de
 * undefined __stdcall FUN_100437de(int param_1, int param_2)
 * Address ranges: 100437de-1004380a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100437de(int param_1,int param_2)

{
  if (param_2 != *(int *)(param_1 + 0x20)) {
    FUN_10042c8b(param_1);
    (**(code **)(**(int **)(param_1 + 0x638) + 0x50))(*(int **)(param_1 + 0x638),param_2);
    *(int *)(param_1 + 0x20) = param_2;
  }
  return;
}

