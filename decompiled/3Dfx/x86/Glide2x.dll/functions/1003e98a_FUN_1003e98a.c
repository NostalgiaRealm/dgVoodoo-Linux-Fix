/*
 * FUN_1003e98a at 1003e98a
 * undefined __stdcall FUN_1003e98a(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6)
 * Address ranges: 1003e98a-1003e9c7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1003e98a(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  FUN_1003d2cd(param_1);
  FUN_1003d3c2(param_1);
  (**(code **)(**(int **)(param_1 + 0x638) + 0x34))
            (*(int **)(param_1 + 0x638),param_2,param_3,param_4,param_5,param_6);
  FUN_1003d37a(param_1);
  return;
}

