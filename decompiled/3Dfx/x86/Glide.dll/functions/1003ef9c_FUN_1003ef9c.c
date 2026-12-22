/*
 * FUN_1003ef9c at 1003ef9c
 * undefined __stdcall FUN_1003ef9c(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, undefined4 param_7, undefined4 param_8)
 * Address ranges: 1003ef9c-1003efe6
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1003ef9c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  FUN_1003d65a(param_1);
  FUN_1003d74f(param_1);
  (**(code **)(**(int **)(param_1 + 0x638) + 0xc4))
            (*(int **)(param_1 + 0x638),param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  FUN_1003d707(param_1);
  return;
}

