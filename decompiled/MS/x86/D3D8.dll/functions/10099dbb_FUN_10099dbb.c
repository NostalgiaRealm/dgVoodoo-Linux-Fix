/*
 * FUN_10099dbb at 10099dbb
 * undefined __stdcall FUN_10099dbb(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * Address ranges: 10099dbb-10099df2
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10099dbb(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_1009848b(param_1);
  FUN_10098584(param_1);
  (**(code **)(**(int **)(param_1 + 0x638) + 0x38))
            (*(int **)(param_1 + 0x638),param_2,param_3,param_4);
  FUN_1009853c(param_1);
  return;
}

