/*
 * FUN_10017c7c at 10017c7c
 * undefined __fastcall FUN_10017c7c(int param_1)
 * Address ranges: 10017c7c-10017cd0
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10017c7c(int param_1)

{
  if (*(char *)(param_1 + 300) != '\0') {
    FUN_1001533c((void *)(param_1 + 0xf0),*(int *)(param_1 + 0x20),*(int *)(param_1 + 0x24));
    FUN_1001533c((void *)(param_1 + 0x48),*(int *)(param_1 + 0x2c),*(int *)(param_1 + 0x24));
    FUN_1001533c((void *)(param_1 + 0x84),*(int *)(param_1 + 0x20),*(int *)(param_1 + 0x24));
    thunk_FUN_10061061(*(LPVOID *)(param_1 + 8));
    *(undefined4 *)(param_1 + 8) = 0;
    *(undefined1 *)(param_1 + 300) = 0;
  }
  return;
}

