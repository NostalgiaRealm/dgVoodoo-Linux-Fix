/*
 * FUN_10045075 at 10045075
 * undefined __stdcall FUN_10045075(int param_1, undefined4 param_2)
 * Address ranges: 10045075-100450a0
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10045075(int param_1,undefined4 param_2)

{
  FUN_100431d9(param_1);
  FUN_100432ce(param_1);
  (**(code **)(**(int **)(param_1 + 0x638) + 0x130))(*(int **)(param_1 + 0x638),param_2);
  return;
}

