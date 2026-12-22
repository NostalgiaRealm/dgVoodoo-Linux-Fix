/*
 * FUN_100bcdbf at 100bcdbf
 * undefined __stdcall FUN_100bcdbf(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * Address ranges: 100bcdbf-100bcde9
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100bcdbf(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_100bb53c(param_1);
  (**(code **)(**(int **)(param_1 + 0x638) + 0xd0))
            (*(int **)(param_1 + 0x638),param_2,param_3,param_4);
  return;
}

