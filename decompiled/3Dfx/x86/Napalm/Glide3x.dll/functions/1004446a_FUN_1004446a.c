/*
 * FUN_1004446a at 1004446a
 * undefined4 __stdcall FUN_1004446a(int param_1)
 * Address ranges: 1004446a-1004448d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1004446a(int param_1)

{
  if (*(int *)(param_1 + 0x8e0) == 0) {
    (**(code **)(**(int **)(param_1 + 0x638) + 0x24))(*(int **)(param_1 + 0x638));
  }
  return 0x80004005;
}

