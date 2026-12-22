/*
 * FUN_18009d878 at 18009d878
 * undefined __fastcall FUN_18009d878(longlong param_1)
 * Address ranges: 18009d878-18009d8dd
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18009d878(longlong param_1)

{
  if (*(char *)(param_1 + 400) != '\0') {
    FUN_180099fe0(param_1 + 0x140,*(int *)(param_1 + 0x30),*(int *)(param_1 + 0x34));
    FUN_180099fe0(param_1 + 0x60,*(int *)(param_1 + 0x3c),*(int *)(param_1 + 0x34));
    FUN_180099fe0(param_1 + 0xb0,*(int *)(param_1 + 0x30),*(int *)(param_1 + 0x34));
    FUN_1800f9cf0(*(LPVOID *)(param_1 + 0x10));
    *(undefined8 *)(param_1 + 0x10) = 0;
    *(undefined1 *)(param_1 + 400) = 0;
  }
  return;
}

