/*
 * FUN_100bc759 at 100bc759
 * undefined __stdcall FUN_100bc759(int param_1, undefined4 param_2, undefined4 param_3)
 * Address ranges: 100bc759-100bc78e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100bc759(int param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_100bab49(param_1);
  FUN_100bac42(param_1);
  (**(code **)(**(int **)(param_1 + 0x638) + 0xcc))(*(int **)(param_1 + 0x638),param_2,param_3);
  FUN_100babfa(param_1);
  return;
}

