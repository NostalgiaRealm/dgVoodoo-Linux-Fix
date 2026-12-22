/*
 * FUN_100535b2 at 100535b2
 * undefined __stdcall FUN_100535b2(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
 * Address ranges: 100535b2-100535df
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100535b2(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  FUN_10052844(param_1);
  (**(code **)(**(int **)(param_1 + 0x638) + 0x8c))
            (*(int **)(param_1 + 0x638),param_2,param_3,param_4,param_5);
  return;
}

