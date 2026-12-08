/*
 * FUN_1004104f at 1004104f
 * undefined4 __stdcall FUN_1004104f(int param_1)
 * Address ranges: 1004104f-10041072
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1004104f(int param_1)

{
  if (*(int *)(param_1 + 0x8e0) == 0) {
    (**(code **)(**(int **)(param_1 + 0x638) + 0x24))(*(int **)(param_1 + 0x638));
  }
  return 0x80004005;
}

