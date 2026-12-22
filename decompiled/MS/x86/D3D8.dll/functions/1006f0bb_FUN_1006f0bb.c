/*
 * FUN_1006f0bb at 1006f0bb
 * undefined __fastcall FUN_1006f0bb(int param_1)
 * Address ranges: 1006f0bb-1006f10f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1006f0bb(int param_1)

{
  if (*(char *)(param_1 + 300) != '\0') {
    FUN_1006c7c0((void *)(param_1 + 0xf0),*(int *)(param_1 + 0x20),*(int *)(param_1 + 0x24));
    FUN_1006c7c0((void *)(param_1 + 0x48),*(int *)(param_1 + 0x2c),*(int *)(param_1 + 0x24));
    FUN_1006c7c0((void *)(param_1 + 0x84),*(int *)(param_1 + 0x20),*(int *)(param_1 + 0x24));
    thunk_FUN_100ae36c(*(LPVOID *)(param_1 + 8));
    *(undefined4 *)(param_1 + 8) = 0;
    *(undefined1 *)(param_1 + 300) = 0;
  }
  return;
}

