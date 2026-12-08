/*
 * FUN_10099552 at 10099552
 * undefined __stdcall FUN_10099552(int param_1, int param_2, int param_3, int param_4)
 * Address ranges: 10099552-100995a8
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10099552(int param_1,int param_2,int param_3,int param_4)

{
  if ((param_3 != *(int *)(param_1 + 0x138 + param_2 * 8)) ||
     (param_4 != *(int *)(param_1 + 0x13c + param_2 * 8))) {
    FUN_10098584(param_1);
    (**(code **)(**(int **)(param_1 + 0x638) + 0x9c))
              (*(int **)(param_1 + 0x638),param_2,param_3,param_4);
    *(int *)(param_1 + 0x138 + param_2 * 8) = param_3;
    *(int *)(param_1 + 0x13c + param_2 * 8) = param_4;
  }
  return;
}

