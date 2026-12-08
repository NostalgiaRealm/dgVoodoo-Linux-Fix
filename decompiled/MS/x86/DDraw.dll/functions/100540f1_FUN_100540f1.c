/*
 * FUN_100540f1 at 100540f1
 * undefined4 __stdcall FUN_100540f1(int param_1)
 * Address ranges: 100540f1-10054114
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_100540f1(int param_1)

{
  if (*(int *)(param_1 + 0x8e0) == 0) {
    (**(code **)(**(int **)(param_1 + 0x638) + 0x24))(*(int **)(param_1 + 0x638));
  }
  return 0x80004005;
}

