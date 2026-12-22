/*
 * FUN_10043ebc at 10043ebc
 * undefined __stdcall FUN_10043ebc(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
 * Address ranges: 10043ebc-10043ee9
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10043ebc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  FUN_100432ce(param_1);
  (**(code **)(**(int **)(param_1 + 0x638) + 0x8c))
            (*(int **)(param_1 + 0x638),param_2,param_3,param_4,param_5);
  return;
}

