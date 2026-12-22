/*
 * FUN_100bce4c at 100bce4c
 * undefined4 __stdcall FUN_100bce4c(int param_1)
 * Address ranges: 100bce4c-100bce6f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_100bce4c(int param_1)

{
  if (*(int *)(param_1 + 0x8e0) == 0) {
    (**(code **)(**(int **)(param_1 + 0x638) + 0x24))(*(int **)(param_1 + 0x638));
  }
  return 0x80004005;
}

