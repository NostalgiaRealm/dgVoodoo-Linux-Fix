/*
 * FUN_1004058a at 1004058a
 * undefined __stdcall FUN_1004058a(int param_1, int param_2, int param_3, int param_4)
 * Address ranges: 1004058a-100405d4
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1004058a(int param_1,int param_2,int param_3,int param_4)

{
  if ((param_3 != *(int *)(param_1 + 0x38 + param_2 * 8)) ||
     (param_4 != *(int *)(param_1 + 0x3c + param_2 * 8))) {
    FUN_1003f870(param_1);
    (**(code **)(**(int **)(param_1 + 0x638) + 0xa8))
              (*(int **)(param_1 + 0x638),param_2,param_3,param_4);
    *(int *)(param_1 + 0x38 + param_2 * 8) = param_3;
    *(int *)(param_1 + 0x3c + param_2 * 8) = param_4;
  }
  return;
}

