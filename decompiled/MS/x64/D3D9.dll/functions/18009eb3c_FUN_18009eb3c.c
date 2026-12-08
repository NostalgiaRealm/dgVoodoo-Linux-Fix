/*
 * FUN_18009eb3c at 18009eb3c
 * undefined __fastcall FUN_18009eb3c(longlong param_1)
 * Address ranges: 18009eb3c-18009eba1
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18009eb3c(longlong param_1)

{
  if (*(char *)(param_1 + 400) != '\0') {
    FUN_18009b268(param_1 + 0x140,*(int *)(param_1 + 0x30),*(int *)(param_1 + 0x34));
    FUN_18009b268(param_1 + 0x60,*(int *)(param_1 + 0x3c),*(int *)(param_1 + 0x34));
    FUN_18009b268(param_1 + 0xb0,*(int *)(param_1 + 0x30),*(int *)(param_1 + 0x34));
    FUN_1800fc3d0(*(LPVOID *)(param_1 + 0x10));
    *(undefined8 *)(param_1 + 0x10) = 0;
    *(undefined1 *)(param_1 + 400) = 0;
  }
  return;
}

