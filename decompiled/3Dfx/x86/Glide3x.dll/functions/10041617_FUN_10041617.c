/*
 * FUN_10041617 at 10041617
 * undefined __stdcall FUN_10041617(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6)
 * Address ranges: 10041617-1004164e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10041617(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  FUN_1003f777(param_1);
  FUN_1003f870(param_1);
  (**(code **)(**(int **)(param_1 + 0x638) + 0x128))
            (*(int **)(param_1 + 0x638),param_2,param_3,param_4,param_5,param_6);
  return;
}

