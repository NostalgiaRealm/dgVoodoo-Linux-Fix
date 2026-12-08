/*
 * FUN_1004410c at 1004410c
 * undefined __stdcall FUN_1004410c(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6)
 * Address ranges: 1004410c-10044149
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1004410c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  FUN_10042b92(param_1);
  FUN_10042c8b(param_1);
  (**(code **)(**(int **)(param_1 + 0x638) + 0x4c))
            (*(int **)(param_1 + 0x638),param_2,param_3,param_4,param_5,param_6);
  FUN_10042c43(param_1);
  return;
}

