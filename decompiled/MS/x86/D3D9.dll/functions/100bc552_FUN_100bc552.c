/*
 * FUN_100bc552 at 100bc552
 * undefined __stdcall FUN_100bc552(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * Address ranges: 100bc552-100bc57c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100bc552(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_100bac42(param_1);
  (**(code **)(**(int **)(param_1 + 0x638) + 0xd0))
            (*(int **)(param_1 + 0x638),param_2,param_3,param_4);
  return;
}

