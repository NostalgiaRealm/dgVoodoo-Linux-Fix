/*
 * FUN_10053679 at 10053679
 * undefined __stdcall FUN_10053679(int param_1, int param_2, int param_3, int param_4)
 * Address ranges: 10053679-100536cf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10053679(int param_1,int param_2,int param_3,int param_4)

{
  if ((param_3 != *(int *)(param_1 + 0x138 + param_2 * 8)) ||
     (param_4 != *(int *)(param_1 + 0x13c + param_2 * 8))) {
    FUN_1005277d(param_1);
    (**(code **)(**(int **)(param_1 + 0x638) + 0x94))
              (*(int **)(param_1 + 0x638),param_2,param_3,param_4);
    *(int *)(param_1 + 0x138 + param_2 * 8) = param_3;
    *(int *)(param_1 + 0x13c + param_2 * 8) = param_4;
  }
  return;
}

