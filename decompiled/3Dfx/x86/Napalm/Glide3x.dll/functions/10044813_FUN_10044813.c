/*
 * FUN_10044813 at 10044813
 * undefined __stdcall FUN_10044813(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, undefined4 param_7)
 * Address ranges: 10044813-1004485c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10044813(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  FUN_100431d9(param_1);
  FUN_100432ce(param_1);
  (**(code **)(**(int **)(param_1 + 0x638) + 0xbc))
            (*(int **)(param_1 + 0x638),param_2,param_3,param_4,param_5,param_6,param_7);
  FUN_10043286(param_1);
  return;
}

