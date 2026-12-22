/*
 * FUN_10099e30 at 10099e30
 * undefined __stdcall FUN_10099e30(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * Address ranges: 10099e30-10099e5a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10099e30(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_100990f4(param_1);
  (**(code **)(**(int **)(param_1 + 0x638) + 0x84))
            (*(int **)(param_1 + 0x638),param_2,param_3,param_4);
  return;
}

