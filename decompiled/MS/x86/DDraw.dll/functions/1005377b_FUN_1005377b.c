/*
 * FUN_1005377b at 1005377b
 * undefined __stdcall FUN_1005377b(int param_1, int param_2, int param_3, int param_4)
 * Address ranges: 1005377b-100537d1
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1005377b(int param_1,int param_2,int param_3,int param_4)

{
  if ((param_3 != *(int *)(param_1 + 0x138 + param_2 * 8)) ||
     (param_4 != *(int *)(param_1 + 0x13c + param_2 * 8))) {
    FUN_1005277d(param_1);
    (**(code **)(**(int **)(param_1 + 0x638) + 0xa4))
              (*(int **)(param_1 + 0x638),param_2,param_3,param_4);
    *(int *)(param_1 + 0x138 + param_2 * 8) = param_3;
    *(int *)(param_1 + 0x13c + param_2 * 8) = param_4;
  }
  return;
}

