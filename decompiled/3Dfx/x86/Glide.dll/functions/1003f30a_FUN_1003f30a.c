/*
 * FUN_1003f30a at 1003f30a
 * undefined __stdcall FUN_1003f30a(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * Address ranges: 1003f30a-1003f33b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1003f30a(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_1003d65a(param_1);
  FUN_1003d74f(param_1);
  (**(code **)(**(int **)(param_1 + 0x638) + 0x108))
            (*(int **)(param_1 + 0x638),param_2,param_3,param_4);
  return;
}

