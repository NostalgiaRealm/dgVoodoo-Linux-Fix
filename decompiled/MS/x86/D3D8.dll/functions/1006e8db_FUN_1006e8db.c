/*
 * FUN_1006e8db at 1006e8db
 * undefined __fastcall FUN_1006e8db(int param_1)
 * Address ranges: 1006e8db-1006e92f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1006e8db(int param_1)

{
  if (*(char *)(param_1 + 300) != '\0') {
    FUN_1006be5f((void *)(param_1 + 0xf0),*(int *)(param_1 + 0x20),*(int *)(param_1 + 0x24));
    FUN_1006be5f((void *)(param_1 + 0x48),*(int *)(param_1 + 0x2c),*(int *)(param_1 + 0x24));
    FUN_1006be5f((void *)(param_1 + 0x84),*(int *)(param_1 + 0x20),*(int *)(param_1 + 0x24));
    thunk_FUN_100ad7ec(*(LPVOID *)(param_1 + 8));
    *(undefined4 *)(param_1 + 8) = 0;
    *(undefined1 *)(param_1 + 300) = 0;
  }
  return;
}

