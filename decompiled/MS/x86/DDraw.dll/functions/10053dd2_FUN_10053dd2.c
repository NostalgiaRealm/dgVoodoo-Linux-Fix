/*
 * FUN_10053dd2 at 10053dd2
 * undefined __stdcall FUN_10053dd2(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6)
 * Address ranges: 10053dd2-10053e0f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10053dd2(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  FUN_1005274f(param_1);
  FUN_10052844(param_1);
  (**(code **)(**(int **)(param_1 + 0x638) + 0x4c))
            (*(int **)(param_1 + 0x638),param_2,param_3,param_4,param_5,param_6);
  FUN_100527fc(param_1);
  return;
}

