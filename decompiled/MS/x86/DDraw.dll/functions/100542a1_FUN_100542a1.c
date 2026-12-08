/*
 * FUN_100542a1 at 100542a1
 * undefined __stdcall FUN_100542a1(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
 * Address ranges: 100542a1-100542d5
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100542a1(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  FUN_10052684(param_1);
  FUN_1005277d(param_1);
  (**(code **)(**(int **)(param_1 + 0x638) + 0xdc))
            (*(int **)(param_1 + 0x638),param_2,param_3,param_4,param_5);
  return;
}

