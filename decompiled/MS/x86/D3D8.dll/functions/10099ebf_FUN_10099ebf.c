/*
 * FUN_10099ebf at 10099ebf
 * undefined __stdcall FUN_10099ebf(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * Address ranges: 10099ebf-10099ee9
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10099ebf(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_10098584(param_1);
  (**(code **)(**(int **)(param_1 + 0x638) + 0xd4))
            (*(int **)(param_1 + 0x638),param_2,param_3,param_4);
  return;
}

