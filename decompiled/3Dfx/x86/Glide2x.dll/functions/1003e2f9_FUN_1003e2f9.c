/*
 * FUN_1003e2f9 at 1003e2f9
 * undefined __stdcall FUN_1003e2f9(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
 * Address ranges: 1003e2f9-1003e334
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1003e2f9(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  FUN_1003cc84(param_1);
  FUN_1003cd7d(param_1);
  (**(code **)(**(int **)(param_1 + 0x638) + 0xc0))
            (*(int **)(param_1 + 0x638),param_2,param_3,param_4,param_5);
  FUN_1003cd35(param_1);
  return;
}

