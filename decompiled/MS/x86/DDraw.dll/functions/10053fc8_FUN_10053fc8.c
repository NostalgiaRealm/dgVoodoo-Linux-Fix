/*
 * FUN_10053fc8 at 10053fc8
 * undefined __stdcall FUN_10053fc8(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * Address ranges: 10053fc8-10053fff
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10053fc8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_1005274f(param_1);
  FUN_10052844(param_1);
  (**(code **)(**(int **)(param_1 + 0x638) + 0x38))
            (*(int **)(param_1 + 0x638),param_2,param_3,param_4);
  FUN_100527fc(param_1);
  return;
}

