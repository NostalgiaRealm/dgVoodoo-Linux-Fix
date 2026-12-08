/*
 * FUN_10099bc3 at 10099bc3
 * undefined __stdcall FUN_10099bc3(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6)
 * Address ranges: 10099bc3-10099c00
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10099bc3(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  FUN_1009848b(param_1);
  FUN_10098584(param_1);
  (**(code **)(**(int **)(param_1 + 0x638) + 0x4c))
            (*(int **)(param_1 + 0x638),param_2,param_3,param_4,param_5,param_6);
  FUN_1009853c(param_1);
  return;
}

