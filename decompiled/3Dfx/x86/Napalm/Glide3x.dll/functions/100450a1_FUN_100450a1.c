/*
 * FUN_100450a1 at 100450a1
 * undefined __stdcall FUN_100450a1(int param_1, undefined4 param_2, undefined4 param_3)
 * Address ranges: 100450a1-100450c8
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100450a1(int param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_100432ce(param_1);
  (**(code **)(**(int **)(param_1 + 0x638) + 0x134))(*(int **)(param_1 + 0x638),param_2,param_3);
  return;
}

