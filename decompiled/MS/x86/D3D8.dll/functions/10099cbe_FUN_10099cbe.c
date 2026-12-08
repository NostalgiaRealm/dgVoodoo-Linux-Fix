/*
 * FUN_10099cbe at 10099cbe
 * undefined __stdcall FUN_10099cbe(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
 * Address ranges: 10099cbe-10099cf9
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10099cbe(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  FUN_1009848b(param_1);
  FUN_10098584(param_1);
  (**(code **)(**(int **)(param_1 + 0x638) + 0xc0))
            (*(int **)(param_1 + 0x638),param_2,param_3,param_4,param_5);
  FUN_1009853c(param_1);
  return;
}

