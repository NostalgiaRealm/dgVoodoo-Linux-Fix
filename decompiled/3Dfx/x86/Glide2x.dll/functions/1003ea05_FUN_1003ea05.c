/*
 * FUN_1003ea05 at 1003ea05
 * undefined __stdcall FUN_1003ea05(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
 * Address ranges: 1003ea05-1003ea39
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1003ea05(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  FUN_1003cc84(param_1);
  FUN_1003cd7d(param_1);
  (**(code **)(**(int **)(param_1 + 0x638) + 0x110))
            (*(int **)(param_1 + 0x638),param_2,param_3,param_4,param_5);
  return;
}

