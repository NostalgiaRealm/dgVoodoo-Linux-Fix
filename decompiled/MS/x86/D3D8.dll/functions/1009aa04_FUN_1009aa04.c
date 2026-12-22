/*
 * FUN_1009aa04 at 1009aa04
 * undefined4 __stdcall FUN_1009aa04(int param_1)
 * Address ranges: 1009aa04-1009aa27
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1009aa04(int param_1)

{
  if (*(int *)(param_1 + 0x8e0) == 0) {
    (**(code **)(**(int **)(param_1 + 0x638) + 0x24))(*(int **)(param_1 + 0x638));
  }
  return 0x80004005;
}

