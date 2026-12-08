/*
 * FUN_100bbb65 at 100bbb65
 * undefined __stdcall FUN_100bbb65(int param_1, int param_2, int param_3, int param_4)
 * Address ranges: 100bbb65-100bbbbb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100bbb65(int param_1,int param_2,int param_3,int param_4)

{
  if ((param_3 != *(int *)(param_1 + 0x138 + param_2 * 8)) ||
     (param_4 != *(int *)(param_1 + 0x13c + param_2 * 8))) {
    FUN_100bac42(param_1);
    (**(code **)(**(int **)(param_1 + 0x638) + 0x94))
              (*(int **)(param_1 + 0x638),param_2,param_3,param_4);
    *(int *)(param_1 + 0x138 + param_2 * 8) = param_3;
    *(int *)(param_1 + 0x13c + param_2 * 8) = param_4;
  }
  return;
}

