/*
 * FUN_10044f3e at 10044f3e
 * undefined __stdcall FUN_10044f3e(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * Address ranges: 10044f3e-10044f68
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10044f3e(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_100432ce(param_1);
  (**(code **)(**(int **)(param_1 + 0x638) + 0x118))
            (*(int **)(param_1 + 0x638),param_2,param_3,param_4);
  return;
}

