/*
 * FUN_100448bc at 100448bc
 * undefined __stdcall FUN_100448bc(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * Address ranges: 100448bc-100448ed
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100448bc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_10042b92(param_1);
  FUN_10042c8b(param_1);
  (**(code **)(**(int **)(param_1 + 0x638) + 0x108))
            (*(int **)(param_1 + 0x638),param_2,param_3,param_4);
  return;
}

