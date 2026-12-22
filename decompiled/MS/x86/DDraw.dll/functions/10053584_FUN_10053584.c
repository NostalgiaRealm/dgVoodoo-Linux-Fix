/*
 * FUN_10053584 at 10053584
 * undefined __stdcall FUN_10053584(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
 * Address ranges: 10053584-100535b1
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10053584(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  FUN_10052844(param_1);
  (**(code **)(**(int **)(param_1 + 0x638) + 0x90))
            (*(int **)(param_1 + 0x638),param_2,param_3,param_4,param_5);
  return;
}

