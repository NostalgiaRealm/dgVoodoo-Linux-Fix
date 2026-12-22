/*
 * FUN_10053815 at 10053815
 * undefined __stdcall FUN_10053815(int param_1, int param_2, int param_3, int param_4)
 * Address ranges: 10053815-1005386b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10053815(int param_1,int param_2,int param_3,int param_4)

{
  if ((param_3 != *(int *)(param_1 + 0x138 + param_2 * 8)) ||
     (param_4 != *(int *)(param_1 + 0x13c + param_2 * 8))) {
    FUN_10052844(param_1);
    (**(code **)(**(int **)(param_1 + 0x638) + 0xa4))
              (*(int **)(param_1 + 0x638),param_2,param_3,param_4);
    *(int *)(param_1 + 0x138 + param_2 * 8) = param_3;
    *(int *)(param_1 + 0x13c + param_2 * 8) = param_4;
  }
  return;
}

