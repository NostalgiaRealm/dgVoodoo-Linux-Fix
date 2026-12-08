/*
 * FUN_100411c9 at 100411c9
 * undefined __stdcall FUN_100411c9(int param_1, undefined4 param_2, undefined4 param_3)
 * Address ranges: 100411c9-100411fe
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100411c9(int param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_1003f777(param_1);
  FUN_1003f870(param_1);
  (**(code **)(**(int **)(param_1 + 0x638) + 0xcc))(*(int **)(param_1 + 0x638),param_2,param_3);
  FUN_1003f828(param_1);
  return;
}

