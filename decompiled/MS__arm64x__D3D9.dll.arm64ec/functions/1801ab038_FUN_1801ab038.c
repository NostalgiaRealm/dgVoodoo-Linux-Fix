/*
 * FUN_1801ab038 at 1801ab038
 * undefined FUN_1801ab038(void)
 * Address ranges: 1801ab038-1801ab093
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1801ab038(longlong param_1)

{
  if (*(char *)(param_1 + 400) != '\0') {
    FUN_1801a73e0(param_1 + 0x140,*(undefined4 *)(param_1 + 0x30),*(undefined4 *)(param_1 + 0x34));
    FUN_1801a73e0(param_1 + 0x60,*(undefined4 *)(param_1 + 0x3c),*(undefined4 *)(param_1 + 0x34));
    FUN_1801a73e0(param_1 + 0xb0,*(undefined4 *)(param_1 + 0x30),*(undefined4 *)(param_1 + 0x34));
    FUN_18021c0c0(*(undefined8 *)(param_1 + 0x10));
    *(undefined8 *)(param_1 + 0x10) = 0;
    *(undefined1 *)(param_1 + 400) = 0;
  }
  return;
}

