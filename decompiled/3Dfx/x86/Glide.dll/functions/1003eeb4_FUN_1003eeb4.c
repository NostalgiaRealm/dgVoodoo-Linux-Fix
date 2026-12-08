/*
 * FUN_1003eeb4 at 1003eeb4
 * undefined __stdcall FUN_1003eeb4(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6)
 * Address ranges: 1003eeb4-1003eeeb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1003eeb4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  FUN_1003d014(param_1);
  FUN_1003d10d(param_1);
  (**(code **)(**(int **)(param_1 + 0x638) + 0x128))
            (*(int **)(param_1 + 0x638),param_2,param_3,param_4,param_5,param_6);
  return;
}

