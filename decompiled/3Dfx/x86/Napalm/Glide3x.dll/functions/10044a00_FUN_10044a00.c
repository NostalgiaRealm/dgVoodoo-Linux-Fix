/*
 * FUN_10044a00 at 10044a00
 * undefined __stdcall FUN_10044a00(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * Address ranges: 10044a00-10044a31
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10044a00(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_10042b92(param_1);
  FUN_10042c8b(param_1);
  (**(code **)(**(int **)(param_1 + 0x638) + 0x124))
            (*(int **)(param_1 + 0x638),param_2,param_3,param_4);
  return;
}

