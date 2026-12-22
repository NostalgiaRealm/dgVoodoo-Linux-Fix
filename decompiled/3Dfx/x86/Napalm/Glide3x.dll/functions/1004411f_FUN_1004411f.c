/*
 * FUN_1004411f at 1004411f
 * undefined __stdcall FUN_1004411f(int param_1, int param_2, int param_3, int param_4)
 * Address ranges: 1004411f-10044175
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1004411f(int param_1,int param_2,int param_3,int param_4)

{
  if ((param_3 != *(int *)(param_1 + 0x138 + param_2 * 8)) ||
     (param_4 != *(int *)(param_1 + 0x13c + param_2 * 8))) {
    FUN_100432ce(param_1);
    (**(code **)(**(int **)(param_1 + 0x638) + 0xa4))
              (*(int **)(param_1 + 0x638),param_2,param_3,param_4);
    *(int *)(param_1 + 0x138 + param_2 * 8) = param_3;
    *(int *)(param_1 + 0x13c + param_2 * 8) = param_4;
  }
  return;
}

