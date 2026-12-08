/*
 * FUN_10099d7d at 10099d7d
 * undefined __stdcall FUN_10099d7d(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6)
 * Address ranges: 10099d7d-10099dba
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10099d7d(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  FUN_1009848b(param_1);
  FUN_10098584(param_1);
  (**(code **)(**(int **)(param_1 + 0x638) + 0x34))
            (*(int **)(param_1 + 0x638),param_2,param_3,param_4,param_5,param_6);
  FUN_1009853c(param_1);
  return;
}

