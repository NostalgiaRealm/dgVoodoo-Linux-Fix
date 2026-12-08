/*
 * FUN_1003ec95 at 1003ec95
 * undefined __stdcall FUN_1003ec95(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * Address ranges: 1003ec95-1003ecc6
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1003ec95(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_1003d014(param_1);
  FUN_1003d10d(param_1);
  (**(code **)(**(int **)(param_1 + 0x638) + 0xfc))
            (*(int **)(param_1 + 0x638),param_2,param_3,param_4);
  return;
}

