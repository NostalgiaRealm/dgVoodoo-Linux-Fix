/*
 * FUN_100bc37c at 100bc37c
 * undefined __stdcall FUN_100bc37c(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
 * Address ranges: 100bc37c-100bc3b7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100bc37c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  FUN_100bab49(param_1);
  FUN_100bac42(param_1);
  (**(code **)(**(int **)(param_1 + 0x638) + 0xc0))
            (*(int **)(param_1 + 0x638),param_2,param_3,param_4,param_5);
  FUN_100babfa(param_1);
  return;
}

