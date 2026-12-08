/*
 * FUN_10007796 at 10007796
 * undefined __fastcall FUN_10007796(int param_1)
 * Address ranges: 10007796-100077bf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10007796(int param_1)

{
  (**(code **)(**(int **)(param_1 + 0x14) + 0x14))();
  if (*(char *)(param_1 + 0xddb) != '\0') {
    *(undefined2 *)(param_1 + 0x669d) = 1;
    FUN_10003624(*(int *)(param_1 + 0xdf0));
  }
  return;
}

