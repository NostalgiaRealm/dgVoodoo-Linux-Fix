/*
 * FUN_1003ec55 at 1003ec55
 * undefined __stdcall FUN_1003ec55(int param_1, undefined4 param_2, undefined4 param_3)
 * Address ranges: 1003ec55-1003ec94
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1003ec55(int param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_1003d014(param_1);
  FUN_1003d10d(param_1);
  (**(code **)(**(int **)(param_1 + 0x638) + 0xf8))(*(int **)(param_1 + 0x638),param_2,param_3);
  return;
}

