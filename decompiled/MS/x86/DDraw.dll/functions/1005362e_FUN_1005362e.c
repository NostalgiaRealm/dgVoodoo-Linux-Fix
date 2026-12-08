/*
 * FUN_1005362e at 1005362e
 * undefined __stdcall FUN_1005362e(int param_1, int param_2, int param_3, int param_4)
 * Address ranges: 1005362e-10053678
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1005362e(int param_1,int param_2,int param_3,int param_4)

{
  if ((param_3 != *(int *)(param_1 + 0x38 + param_2 * 8)) ||
     (param_4 != *(int *)(param_1 + 0x3c + param_2 * 8))) {
    FUN_1005277d(param_1);
    (**(code **)(**(int **)(param_1 + 0x638) + 0xa8))
              (*(int **)(param_1 + 0x638),param_2,param_3,param_4);
    *(int *)(param_1 + 0x38 + param_2 * 8) = param_3;
    *(int *)(param_1 + 0x3c + param_2 * 8) = param_4;
  }
  return;
}

