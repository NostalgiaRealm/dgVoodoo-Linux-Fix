/*
 * FUN_100bb980 at 100bb980
 * undefined __stdcall FUN_100bb980(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * Address ranges: 100bb980-100bb9aa
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100bb980(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_100bac42(param_1);
  (**(code **)(**(int **)(param_1 + 0x638) + 0x88))
            (*(int **)(param_1 + 0x638),param_2,param_3,param_4);
  return;
}

