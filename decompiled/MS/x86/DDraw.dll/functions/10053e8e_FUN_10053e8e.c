/*
 * FUN_10053e8e at 10053e8e
 * undefined __stdcall FUN_10053e8e(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, undefined4 param_7)
 * Address ranges: 10053e8e-10053ecc
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10053e8e(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  FUN_1005274f(param_1);
  FUN_10052844(param_1);
  (**(code **)(**(int **)(param_1 + 0x638) + 0x40))
            (*(int **)(param_1 + 0x638),param_2,param_3,param_4,param_5,param_6,param_7);
  FUN_100527fc(param_1);
  return;
}

