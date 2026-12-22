/*
 * FUN_10044de0 at 10044de0
 * undefined __stdcall FUN_10044de0(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * Address ranges: 10044de0-10044e11
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10044de0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_100431d9(param_1);
  FUN_100432ce(param_1);
  (**(code **)(**(int **)(param_1 + 0x638) + 0xfc))
            (*(int **)(param_1 + 0x638),param_2,param_3,param_4);
  return;
}

