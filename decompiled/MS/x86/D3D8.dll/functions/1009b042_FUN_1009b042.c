/*
 * FUN_1009b042 at 1009b042
 * undefined __stdcall FUN_1009b042(int param_1, undefined4 param_2)
 * Address ranges: 1009b042-1009b06d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1009b042(int param_1,undefined4 param_2)

{
  FUN_10098fff(param_1);
  FUN_100990f4(param_1);
  (**(code **)(**(int **)(param_1 + 0x638) + 0x130))(*(int **)(param_1 + 0x638),param_2);
  return;
}

