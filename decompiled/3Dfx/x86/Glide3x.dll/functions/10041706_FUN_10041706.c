/*
 * FUN_10041706 at 10041706
 * undefined __stdcall FUN_10041706(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * Address ranges: 10041706-10041737
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10041706(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_1003f777(param_1);
  FUN_1003f870(param_1);
  (**(code **)(**(int **)(param_1 + 0x638) + 0x13c))
            (*(int **)(param_1 + 0x638),param_2,param_3,param_4);
  return;
}

