/*
 * FUN_100449d5 at 100449d5
 * undefined __stdcall FUN_100449d5(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * Address ranges: 100449d5-100449ff
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100449d5(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_100432ce(param_1);
  (**(code **)(**(int **)(param_1 + 0x638) + 0xd4))
            (*(int **)(param_1 + 0x638),param_2,param_3,param_4);
  return;
}

