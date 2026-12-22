/*
 * FUN_10040d29 at 10040d29
 * undefined __stdcall FUN_10040d29(int param_1, int param_2, int param_3, int param_4)
 * Address ranges: 10040d29-10040d7c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10040d29(int param_1,int param_2,int param_3,int param_4)

{
  if ((param_3 != *(int *)(param_1 + 0x138 + param_2 * 8)) ||
     (param_4 != *(int *)(param_1 + 0x13c + param_2 * 8))) {
    FUN_1003ff83(param_1);
    (**(code **)(**(int **)(param_1 + 0x638) + 0x7c))
              (*(int **)(param_1 + 0x638),param_2,param_3,param_4);
    *(int *)(param_1 + 0x138 + param_2 * 8) = param_3;
    *(int *)(param_1 + 0x13c + param_2 * 8) = param_4;
  }
  return;
}

