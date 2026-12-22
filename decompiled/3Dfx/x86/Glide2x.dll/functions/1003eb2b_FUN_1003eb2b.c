/*
 * FUN_1003eb2b at 1003eb2b
 * undefined4 __stdcall FUN_1003eb2b(int param_1)
 * Address ranges: 1003eb2b-1003eb4e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1003eb2b(int param_1)

{
  if (*(int *)(param_1 + 0x8e0) == 0) {
    (**(code **)(**(int **)(param_1 + 0x638) + 0x24))(*(int **)(param_1 + 0x638));
  }
  return 0x80004005;
}

