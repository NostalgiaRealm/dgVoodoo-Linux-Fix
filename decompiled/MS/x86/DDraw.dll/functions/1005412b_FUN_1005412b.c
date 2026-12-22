/*
 * FUN_1005412b at 1005412b
 * undefined4 __stdcall FUN_1005412b(int param_1)
 * Address ranges: 1005412b-1005414e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1005412b(int param_1)

{
  if (*(int *)(param_1 + 0x8e0) == 0) {
    (**(code **)(**(int **)(param_1 + 0x638) + 0x24))(*(int **)(param_1 + 0x638));
  }
  return 0x80004005;
}

