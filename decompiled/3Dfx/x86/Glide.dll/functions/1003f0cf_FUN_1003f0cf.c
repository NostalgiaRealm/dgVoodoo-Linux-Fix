/*
 * FUN_1003f0cf at 1003f0cf
 * undefined __stdcall FUN_1003f0cf(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * Address ranges: 1003f0cf-1003f100
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1003f0cf(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_1003d65a(param_1);
  FUN_1003d74f(param_1);
  (**(code **)(**(int **)(param_1 + 0x638) + 0xe4))
            (*(int **)(param_1 + 0x638),param_2,param_3,param_4);
  return;
}

