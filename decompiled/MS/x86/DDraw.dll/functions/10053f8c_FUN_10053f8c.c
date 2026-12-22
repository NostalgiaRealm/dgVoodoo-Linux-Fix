/*
 * FUN_10053f8c at 10053f8c
 * undefined __stdcall FUN_10053f8c(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6)
 * Address ranges: 10053f8c-10053fc7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10053f8c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  FUN_1005274f(param_1);
  FUN_10052844(param_1);
  (**(code **)(**(int **)(param_1 + 0x638) + 0x34))
            (*(int **)(param_1 + 0x638),param_2,param_3,param_4,param_5,param_6);
  FUN_100527fc(param_1);
  return;
}

