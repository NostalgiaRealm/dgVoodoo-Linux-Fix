/*
 * FUN_10099c7f at 10099c7f
 * undefined __stdcall FUN_10099c7f(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, undefined4 param_7)
 * Address ranges: 10099c7f-10099cbd
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10099c7f(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  FUN_1009848b(param_1);
  FUN_10098584(param_1);
  (**(code **)(**(int **)(param_1 + 0x638) + 0x40))
            (*(int **)(param_1 + 0x638),param_2,param_3,param_4,param_5,param_6,param_7);
  FUN_1009853c(param_1);
  return;
}

