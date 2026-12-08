/*
 * FUN_100bca31 at 100bca31
 * undefined __stdcall FUN_100bca31(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * Address ranges: 100bca31-100bca62
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100bca31(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_100bab49(param_1);
  FUN_100bac42(param_1);
  (**(code **)(**(int **)(param_1 + 0x638) + 0x108))
            (*(int **)(param_1 + 0x638),param_2,param_3,param_4);
  return;
}

