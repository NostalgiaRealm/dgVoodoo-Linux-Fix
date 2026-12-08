/*
 * FUN_10040eab at 10040eab
 * undefined __stdcall FUN_10040eab(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6)
 * Address ranges: 10040eab-10040ee8
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10040eab(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  FUN_1003f777(param_1);
  FUN_1003f870(param_1);
  (**(code **)(**(int **)(param_1 + 0x638) + 0x34))
            (*(int **)(param_1 + 0x638),param_2,param_3,param_4,param_5,param_6);
  FUN_1003f828(param_1);
  return;
}

