/*
 * FUN_10040bea at 10040bea
 * undefined __stdcall FUN_10040bea(int param_1, int param_2, int param_3, int param_4)
 * Address ranges: 10040bea-10040c3b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10040bea(int param_1,int param_2,int param_3,int param_4)

{
  if ((param_3 != *(int *)(param_1 + 0x38 + param_2 * 8)) ||
     (param_4 != *(int *)(param_1 + 0x3c + param_2 * 8))) {
    FUN_1003ff83(param_1);
    (**(code **)(**(int **)(param_1 + 0x638) + 0x80))
              (*(int **)(param_1 + 0x638),param_2,param_3,param_4);
    *(undefined1 *)(param_1 + 0x620) = 1;
    *(int *)(param_1 + 0x38 + param_2 * 8) = param_3;
    *(int *)(param_1 + 0x3c + param_2 * 8) = param_4;
  }
  return;
}

