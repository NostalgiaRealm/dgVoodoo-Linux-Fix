/*
 * FUN_10053ecd at 10053ecd
 * undefined __stdcall FUN_10053ecd(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
 * Address ranges: 10053ecd-10053f08
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10053ecd(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  FUN_1005274f(param_1);
  FUN_10052844(param_1);
  (**(code **)(**(int **)(param_1 + 0x638) + 0xc0))
            (*(int **)(param_1 + 0x638),param_2,param_3,param_4,param_5);
  FUN_100527fc(param_1);
  return;
}

