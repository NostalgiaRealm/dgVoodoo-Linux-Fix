/*
 * FUN_100547a8 at 100547a8
 * undefined __stdcall FUN_100547a8(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * Address ranges: 100547a8-100547d9
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100547a8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_10052684(param_1);
  FUN_1005277d(param_1);
  (**(code **)(**(int **)(param_1 + 0x638) + 0x13c))
            (*(int **)(param_1 + 0x638),param_2,param_3,param_4);
  return;
}

