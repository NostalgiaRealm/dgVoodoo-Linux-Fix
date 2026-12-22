/*
 * FUN_10053f53 at 10053f53
 * undefined __stdcall FUN_10053f53(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
 * Address ranges: 10053f53-10053f8b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10053f53(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  FUN_1005274f(param_1);
  FUN_10052844(param_1);
  (**(code **)(**(int **)(param_1 + 0x638) + 0x30))
            (*(int **)(param_1 + 0x638),param_2,param_3,param_4,param_5);
  FUN_100527fc(param_1);
  return;
}

