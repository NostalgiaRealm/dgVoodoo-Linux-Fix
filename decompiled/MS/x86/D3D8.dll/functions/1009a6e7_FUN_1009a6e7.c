/*
 * FUN_1009a6e7 at 1009a6e7
 * undefined __stdcall FUN_1009a6e7(int param_1, undefined4 param_2, undefined4 param_3)
 * Address ranges: 1009a6e7-1009a719
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1009a6e7(int param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_10098fff(param_1);
  FUN_100990f4(param_1);
  (**(code **)(**(int **)(param_1 + 0x638) + 0x44))(*(int **)(param_1 + 0x638),param_2,param_3);
  FUN_100990ac(param_1);
  return;
}

