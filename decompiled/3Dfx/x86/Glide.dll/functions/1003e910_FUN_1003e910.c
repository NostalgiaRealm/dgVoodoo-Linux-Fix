/*
 * FUN_1003e910 at 1003e910
 * undefined4 __stdcall FUN_1003e910(int param_1, undefined4 param_2, undefined4 param_3)
 * Address ranges: 1003e910-1003e939
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1003e910(int param_1,undefined4 param_2,undefined4 param_3)

{
  if (*(int *)(param_1 + 0x8e0) == 0) {
    (**(code **)(**(int **)(param_1 + 0x638) + 0x28))(*(int **)(param_1 + 0x638),param_2,param_3);
  }
  return 0x80004005;
}

