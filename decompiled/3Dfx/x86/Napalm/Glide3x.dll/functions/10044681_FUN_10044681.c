/*
 * FUN_10044681 at 10044681
 * undefined __stdcall FUN_10044681(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * Address ranges: 10044681-100446b2
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10044681(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_10042b92(param_1);
  FUN_10042c8b(param_1);
  (**(code **)(**(int **)(param_1 + 0x638) + 0xe4))
            (*(int **)(param_1 + 0x638),param_2,param_3,param_4);
  return;
}

