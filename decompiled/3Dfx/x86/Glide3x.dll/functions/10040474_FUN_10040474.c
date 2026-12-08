/*
 * FUN_10040474 at 10040474
 * undefined __stdcall FUN_10040474(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
 * Address ranges: 10040474-100404a1
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10040474(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  FUN_1003f870(param_1);
  (**(code **)(**(int **)(param_1 + 0x638) + 0x8c))
            (*(int **)(param_1 + 0x638),param_2,param_3,param_4,param_5);
  return;
}

