/*
 * FUN_1004062c at 1004062c
 * undefined __stdcall FUN_1004062c(int param_1, int param_2, int param_3, int param_4)
 * Address ranges: 1004062c-1004067f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1004062c(int param_1,int param_2,int param_3,int param_4)

{
  if ((param_3 != *(int *)(param_1 + 0x138 + param_2 * 8)) ||
     (param_4 != *(int *)(param_1 + 0x13c + param_2 * 8))) {
    FUN_1003f870(param_1);
    (**(code **)(**(int **)(param_1 + 0x638) + 0x7c))
              (*(int **)(param_1 + 0x638),param_2,param_3,param_4);
    *(int *)(param_1 + 0x138 + param_2 * 8) = param_3;
    *(int *)(param_1 + 0x13c + param_2 * 8) = param_4;
  }
  return;
}

