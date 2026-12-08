/*
 * FUN_100439f0 at 100439f0
 * undefined __stdcall FUN_100439f0(int param_1, int param_2, int param_3, int param_4)
 * Address ranges: 100439f0-10043a46
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100439f0(int param_1,int param_2,int param_3,int param_4)

{
  if ((param_3 != *(int *)(param_1 + 0x138 + param_2 * 8)) ||
     (param_4 != *(int *)(param_1 + 0x13c + param_2 * 8))) {
    FUN_10042c8b(param_1);
    (**(code **)(**(int **)(param_1 + 0x638) + 0x94))
              (*(int **)(param_1 + 0x638),param_2,param_3,param_4);
    *(int *)(param_1 + 0x138 + param_2 * 8) = param_3;
    *(int *)(param_1 + 0x13c + param_2 * 8) = param_4;
  }
  return;
}

