/*
 * FUN_10040d2f at 10040d2f
 * undefined __stdcall FUN_10040d2f(int param_1, undefined4 param_2, undefined4 param_3)
 * Address ranges: 10040d2f-10040d61
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10040d2f(int param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_1003f777(param_1);
  FUN_1003f870(param_1);
  (**(code **)(**(int **)(param_1 + 0x638) + 0x44))(*(int **)(param_1 + 0x638),param_2,param_3);
  FUN_1003f828(param_1);
  return;
}

