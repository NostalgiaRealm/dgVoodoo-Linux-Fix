/*
 * FUN_100bcc1d at 100bcc1d
 * undefined __stdcall FUN_100bcc1d(int param_1, undefined4 param_2)
 * Address ranges: 100bcc1d-100bcc48
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100bcc1d(int param_1,undefined4 param_2)

{
  FUN_100bab49(param_1);
  FUN_100bac42(param_1);
  (**(code **)(**(int **)(param_1 + 0x638) + 0x130))(*(int **)(param_1 + 0x638),param_2);
  return;
}

