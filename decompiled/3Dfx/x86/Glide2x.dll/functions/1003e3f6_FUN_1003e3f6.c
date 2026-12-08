/*
 * FUN_1003e3f6 at 1003e3f6
 * undefined __stdcall FUN_1003e3f6(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * Address ranges: 1003e3f6-1003e42d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1003e3f6(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_1003cc84(param_1);
  FUN_1003cd7d(param_1);
  (**(code **)(**(int **)(param_1 + 0x638) + 0x38))
            (*(int **)(param_1 + 0x638),param_2,param_3,param_4);
  FUN_1003cd35(param_1);
  return;
}

