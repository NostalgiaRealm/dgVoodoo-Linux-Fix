/*
 * FUN_100bd1b5 at 100bd1b5
 * undefined __stdcall FUN_100bd1b5(int param_1, undefined4 param_2, undefined4 param_3)
 * Address ranges: 100bd1b5-100bd1f4
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100bd1b5(int param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_100bb447(param_1);
  FUN_100bb53c(param_1);
  (**(code **)(**(int **)(param_1 + 0x638) + 0xf8))(*(int **)(param_1 + 0x638),param_2,param_3);
  return;
}

