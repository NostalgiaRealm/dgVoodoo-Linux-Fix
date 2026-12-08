/*
 * FUN_100449ce at 100449ce
 * undefined __stdcall FUN_100449ce(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * Address ranges: 100449ce-100449ff
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100449ce(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_10042b92(param_1);
  FUN_10042c8b(param_1);
  (**(code **)(**(int **)(param_1 + 0x638) + 0x120))
            (*(int **)(param_1 + 0x638),param_2,param_3,param_4);
  return;
}

