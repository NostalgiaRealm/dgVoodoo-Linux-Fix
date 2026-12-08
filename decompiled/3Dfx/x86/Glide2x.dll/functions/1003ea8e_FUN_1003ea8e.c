/*
 * FUN_1003ea8e at 1003ea8e
 * undefined __stdcall FUN_1003ea8e(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * Address ranges: 1003ea8e-1003eabf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1003ea8e(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_1003cc84(param_1);
  FUN_1003cd7d(param_1);
  (**(code **)(**(int **)(param_1 + 0x638) + 0x11c))
            (*(int **)(param_1 + 0x638),param_2,param_3,param_4);
  return;
}

