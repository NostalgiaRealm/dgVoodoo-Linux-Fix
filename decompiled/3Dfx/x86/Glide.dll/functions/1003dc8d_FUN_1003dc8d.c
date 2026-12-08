/*
 * FUN_1003dc8d at 1003dc8d
 * undefined __stdcall FUN_1003dc8d(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * Address ranges: 1003dc8d-1003dcb7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1003dc8d(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_1003d10d(param_1);
  (**(code **)(**(int **)(param_1 + 0x638) + 0x88))
            (*(int **)(param_1 + 0x638),param_2,param_3,param_4);
  return;
}

