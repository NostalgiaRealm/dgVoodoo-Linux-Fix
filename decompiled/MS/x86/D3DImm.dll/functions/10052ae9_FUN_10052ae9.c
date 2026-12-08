/*
 * FUN_10052ae9 at 10052ae9
 * undefined __stdcall FUN_10052ae9(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
 * Address ranges: 10052ae9-10052b21
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10052ae9(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  FUN_1005210b(param_1);
  FUN_10052204(param_1);
  (**(code **)(**(int **)(param_1 + 0x638) + 0x30))
            (*(int **)(param_1 + 0x638),param_2,param_3,param_4,param_5);
  FUN_100521bc(param_1);
  return;
}

