/*
 * FUN_10021228 at 10021228
 * undefined __fastcall FUN_10021228(int param_1)
 * Address ranges: 10021228-1002125e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10021228(int param_1)

{
  if (*(char *)(param_1 + 0x48) != '\0') {
    (**(code **)(**(int **)(param_1 + 0xf8) + 8))(*(int **)(param_1 + 0xf8));
    *(undefined4 *)(param_1 + 0xf8) = 0;
    (**(code **)(**(int **)(param_1 + 0xf4) + 8))(*(int **)(param_1 + 0xf4));
    *(undefined4 *)(param_1 + 0xf4) = 0;
  }
  return;
}

