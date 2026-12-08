/*
 * FUN_100bbc10 at 100bbc10
 * undefined __stdcall FUN_100bbc10(int param_1, int param_2, int param_3, int param_4)
 * Address ranges: 100bbc10-100bbc66
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100bbc10(int param_1,int param_2,int param_3,int param_4)

{
  if ((param_3 != *(int *)(param_1 + 0x138 + param_2 * 8)) ||
     (param_4 != *(int *)(param_1 + 0x13c + param_2 * 8))) {
    FUN_100bac42(param_1);
    (**(code **)(**(int **)(param_1 + 0x638) + 0x9c))
              (*(int **)(param_1 + 0x638),param_2,param_3,param_4);
    *(int *)(param_1 + 0x138 + param_2 * 8) = param_3;
    *(int *)(param_1 + 0x13c + param_2 * 8) = param_4;
  }
  return;
}

