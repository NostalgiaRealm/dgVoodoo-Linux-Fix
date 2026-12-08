/*
 * FUN_1003e4cf at 1003e4cf
 * undefined __stdcall FUN_1003e4cf(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * Address ranges: 1003e4cf-1003e4f9
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1003e4cf(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_1003cd7d(param_1);
  (**(code **)(**(int **)(param_1 + 0x638) + 0xd0))
            (*(int **)(param_1 + 0x638),param_2,param_3,param_4);
  return;
}

