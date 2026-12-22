/*
 * FUN_10099e05 at 10099e05
 * undefined __stdcall FUN_10099e05(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * Address ranges: 10099e05-10099e2f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10099e05(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_100990f4(param_1);
  (**(code **)(**(int **)(param_1 + 0x638) + 0x88))
            (*(int **)(param_1 + 0x638),param_2,param_3,param_4);
  return;
}

