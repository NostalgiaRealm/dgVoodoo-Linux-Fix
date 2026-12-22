/*
 * FUN_10044e89 at 10044e89
 * undefined __stdcall FUN_10044e89(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * Address ranges: 10044e89-10044eba
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10044e89(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_100431d9(param_1);
  FUN_100432ce(param_1);
  (**(code **)(**(int **)(param_1 + 0x638) + 0x108))
            (*(int **)(param_1 + 0x638),param_2,param_3,param_4);
  return;
}

