/*
 * FUN_10043e8e at 10043e8e
 * undefined __stdcall FUN_10043e8e(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
 * Address ranges: 10043e8e-10043ebb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10043e8e(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  FUN_100432ce(param_1);
  (**(code **)(**(int **)(param_1 + 0x638) + 0x90))
            (*(int **)(param_1 + 0x638),param_2,param_3,param_4,param_5);
  return;
}

