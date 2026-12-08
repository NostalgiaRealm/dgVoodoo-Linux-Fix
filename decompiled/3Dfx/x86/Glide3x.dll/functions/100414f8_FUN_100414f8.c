/*
 * FUN_100414f8 at 100414f8
 * undefined __stdcall FUN_100414f8(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
 * Address ranges: 100414f8-1004152c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100414f8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  FUN_1003f777(param_1);
  FUN_1003f870(param_1);
  (**(code **)(**(int **)(param_1 + 0x638) + 0x110))
            (*(int **)(param_1 + 0x638),param_2,param_3,param_4,param_5);
  return;
}

