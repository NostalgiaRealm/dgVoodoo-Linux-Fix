/*
 * FUN_100405d5 at 100405d5
 * undefined __stdcall FUN_100405d5(int param_1, int param_2, int param_3, int param_4)
 * Address ranges: 100405d5-1004062b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100405d5(int param_1,int param_2,int param_3,int param_4)

{
  if ((param_3 != *(int *)(param_1 + 0x138 + param_2 * 8)) ||
     (param_4 != *(int *)(param_1 + 0x13c + param_2 * 8))) {
    FUN_1003f870(param_1);
    (**(code **)(**(int **)(param_1 + 0x638) + 0x94))
              (*(int **)(param_1 + 0x638),param_2,param_3,param_4);
    *(int *)(param_1 + 0x138 + param_2 * 8) = param_3;
    *(int *)(param_1 + 0x13c + param_2 * 8) = param_4;
  }
  return;
}

