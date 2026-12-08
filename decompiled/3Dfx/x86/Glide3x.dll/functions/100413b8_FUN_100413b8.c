/*
 * FUN_100413b8 at 100413b8
 * undefined __stdcall FUN_100413b8(int param_1, undefined4 param_2, undefined4 param_3)
 * Address ranges: 100413b8-100413f7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100413b8(int param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_1003f777(param_1);
  FUN_1003f870(param_1);
  (**(code **)(**(int **)(param_1 + 0x638) + 0xf8))(*(int **)(param_1 + 0x638),param_2,param_3);
  return;
}

