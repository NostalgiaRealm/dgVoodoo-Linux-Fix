/*
 * FUN_10040ee9 at 10040ee9
 * undefined __stdcall FUN_10040ee9(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * Address ranges: 10040ee9-10040f20
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10040ee9(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_1003f777(param_1);
  FUN_1003f870(param_1);
  (**(code **)(**(int **)(param_1 + 0x638) + 0x38))
            (*(int **)(param_1 + 0x638),param_2,param_3,param_4);
  FUN_1003f828(param_1);
  return;
}

