/*
 * FUN_100403f0 at 100403f0
 * undefined __stdcall FUN_100403f0(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * Address ranges: 100403f0-1004041a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100403f0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_1003f870(param_1);
  (**(code **)(**(int **)(param_1 + 0x638) + 0x88))
            (*(int **)(param_1 + 0x638),param_2,param_3,param_4);
  return;
}

