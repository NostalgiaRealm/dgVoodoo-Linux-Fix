/*
 * FUN_10053494 at 10053494
 * undefined __stdcall FUN_10053494(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * Address ranges: 10053494-100534be
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10053494(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_1005277d(param_1);
  (**(code **)(**(int **)(param_1 + 0x638) + 0x88))
            (*(int **)(param_1 + 0x638),param_2,param_3,param_4);
  return;
}

