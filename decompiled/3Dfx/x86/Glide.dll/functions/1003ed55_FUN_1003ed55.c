/*
 * FUN_1003ed55 at 1003ed55
 * undefined __stdcall FUN_1003ed55(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * Address ranges: 1003ed55-1003ed8c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1003ed55(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_1003d65a(param_1);
  FUN_1003d74f(param_1);
  (**(code **)(**(int **)(param_1 + 0x638) + 0x38))
            (*(int **)(param_1 + 0x638),param_2,param_3,param_4);
  FUN_1003d707(param_1);
  return;
}

