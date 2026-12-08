/*
 * FUN_1004110a at 1004110a
 * undefined __stdcall FUN_1004110a(int param_1, int * param_2)
 * Address ranges: 1004110a-10041132
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1004110a(int param_1,int *param_2)

{
  FUN_1003f777(param_1);
  FUN_1003f870(param_1);
  (**(code **)(*param_2 + 0x6c))(param_2,param_2);
  FUN_1003f828(param_1);
  return;
}

