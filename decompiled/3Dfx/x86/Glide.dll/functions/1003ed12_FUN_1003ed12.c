/*
 * FUN_1003ed12 at 1003ed12
 * undefined __stdcall FUN_1003ed12(int param_1, undefined4 param_2)
 * Address ranges: 1003ed12-1003ed3d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1003ed12(int param_1,undefined4 param_2)

{
  FUN_1003d014(param_1);
  FUN_1003d10d(param_1);
  (**(code **)(**(int **)(param_1 + 0x638) + 0x104))(*(int **)(param_1 + 0x638),param_2);
  return;
}

