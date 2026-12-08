/*
 * FUN_100442c6 at 100442c6
 * undefined __stdcall FUN_100442c6(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6)
 * Address ranges: 100442c6-10044303
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100442c6(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  FUN_10042b92(param_1);
  FUN_10042c8b(param_1);
  (**(code **)(**(int **)(param_1 + 0x638) + 0x34))
            (*(int **)(param_1 + 0x638),param_2,param_3,param_4,param_5,param_6);
  FUN_10042c43(param_1);
  return;
}

