/*
 * FUN_10099f9f at 10099f9f
 * undefined __stdcall FUN_10099f9f(int param_1, int param_2, int param_3, int param_4)
 * Address ranges: 10099f9f-10099fe9
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10099f9f(int param_1,int param_2,int param_3,int param_4)

{
  if ((param_3 != *(int *)(param_1 + 0x38 + param_2 * 8)) ||
     (param_4 != *(int *)(param_1 + 0x3c + param_2 * 8))) {
    FUN_100990f4(param_1);
    (**(code **)(**(int **)(param_1 + 0x638) + 0xa8))
              (*(int **)(param_1 + 0x638),param_2,param_3,param_4);
    *(int *)(param_1 + 0x38 + param_2 * 8) = param_3;
    *(int *)(param_1 + 0x3c + param_2 * 8) = param_4;
  }
  return;
}

