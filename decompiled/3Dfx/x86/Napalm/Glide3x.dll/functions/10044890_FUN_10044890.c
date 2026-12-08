/*
 * FUN_10044890 at 10044890
 * undefined __stdcall FUN_10044890(int param_1, undefined4 param_2)
 * Address ranges: 10044890-100448bb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10044890(int param_1,undefined4 param_2)

{
  FUN_10042b92(param_1);
  FUN_10042c8b(param_1);
  (**(code **)(**(int **)(param_1 + 0x638) + 0x104))(*(int **)(param_1 + 0x638),param_2);
  return;
}

