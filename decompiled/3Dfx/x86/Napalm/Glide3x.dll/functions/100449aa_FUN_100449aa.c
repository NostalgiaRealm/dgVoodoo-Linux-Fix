/*
 * FUN_100449aa at 100449aa
 * undefined __stdcall FUN_100449aa(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * Address ranges: 100449aa-100449d4
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100449aa(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_100432ce(param_1);
  (**(code **)(**(int **)(param_1 + 0x638) + 0xd0))
            (*(int **)(param_1 + 0x638),param_2,param_3,param_4);
  return;
}

