/*
 * FUN_10017fb2 at 10017fb2
 * undefined __fastcall FUN_10017fb2(int param_1)
 * Address ranges: 10017fb2-10018006
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10017fb2(int param_1)

{
  if (*(char *)(param_1 + 300) != '\0') {
    FUN_1001553b((void *)(param_1 + 0xf0),*(int *)(param_1 + 0x20),*(int *)(param_1 + 0x24));
    FUN_1001553b((void *)(param_1 + 0x48),*(int *)(param_1 + 0x2c),*(int *)(param_1 + 0x24));
    FUN_1001553b((void *)(param_1 + 0x84),*(int *)(param_1 + 0x20),*(int *)(param_1 + 0x24));
    thunk_FUN_10060ef1(*(LPVOID *)(param_1 + 8));
    *(undefined4 *)(param_1 + 8) = 0;
    *(undefined1 *)(param_1 + 300) = 0;
  }
  return;
}

