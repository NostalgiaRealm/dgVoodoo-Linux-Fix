/*
 * FUN_10044304 at 10044304
 * undefined __stdcall FUN_10044304(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * Address ranges: 10044304-1004433b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10044304(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_10042b92(param_1);
  FUN_10042c8b(param_1);
  (**(code **)(**(int **)(param_1 + 0x638) + 0x38))
            (*(int **)(param_1 + 0x638),param_2,param_3,param_4);
  FUN_10042c43(param_1);
  return;
}

