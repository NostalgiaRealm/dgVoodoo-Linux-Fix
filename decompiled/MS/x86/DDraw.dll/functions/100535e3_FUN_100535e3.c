/*
 * FUN_100535e3 at 100535e3
 * undefined __stdcall FUN_100535e3(int param_1, int param_2, int param_3, int param_4)
 * Address ranges: 100535e3-1005362d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100535e3(int param_1,int param_2,int param_3,int param_4)

{
  if ((param_3 != *(int *)(param_1 + 0x38 + param_2 * 8)) ||
     (param_4 != *(int *)(param_1 + 0x3c + param_2 * 8))) {
    FUN_1005277d(param_1);
    (**(code **)(**(int **)(param_1 + 0x638) + 0xa0))
              (*(int **)(param_1 + 0x638),param_2,param_3,param_4);
    *(int *)(param_1 + 0x38 + param_2 * 8) = param_3;
    *(int *)(param_1 + 0x3c + param_2 * 8) = param_4;
  }
  return;
}

