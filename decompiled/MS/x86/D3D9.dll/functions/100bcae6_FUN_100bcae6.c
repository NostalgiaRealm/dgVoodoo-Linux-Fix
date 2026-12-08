/*
 * FUN_100bcae6 at 100bcae6
 * undefined __stdcall FUN_100bcae6(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * Address ranges: 100bcae6-100bcb10
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100bcae6(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_100bac42(param_1);
  (**(code **)(**(int **)(param_1 + 0x638) + 0x118))
            (*(int **)(param_1 + 0x638),param_2,param_3,param_4);
  return;
}

