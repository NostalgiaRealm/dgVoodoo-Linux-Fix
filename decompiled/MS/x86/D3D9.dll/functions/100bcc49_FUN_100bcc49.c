/*
 * FUN_100bcc49 at 100bcc49
 * undefined __stdcall FUN_100bcc49(int param_1, undefined4 param_2, undefined4 param_3)
 * Address ranges: 100bcc49-100bcc70
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100bcc49(int param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_100bac42(param_1);
  (**(code **)(**(int **)(param_1 + 0x638) + 0x134))(*(int **)(param_1 + 0x638),param_2,param_3);
  return;
}

