/*
 * FUN_180094830 at 180094830
 * undefined FUN_180094830(void)
 * Address ranges: 180094830-18009488b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180094830(longlong param_1)

{
  if (*(char *)(param_1 + 400) != '\0') {
    FUN_180091408(param_1 + 0x140,*(undefined4 *)(param_1 + 0x30),*(undefined4 *)(param_1 + 0x34));
    FUN_180091408(param_1 + 0x60,*(undefined4 *)(param_1 + 0x3c),*(undefined4 *)(param_1 + 0x34));
    FUN_180091408(param_1 + 0xb0,*(undefined4 *)(param_1 + 0x30),*(undefined4 *)(param_1 + 0x34));
    thunk_FUN_1801033d0(*(undefined8 *)(param_1 + 0x10));
    *(undefined8 *)(param_1 + 0x10) = 0;
    *(undefined1 *)(param_1 + 400) = 0;
  }
  return;
}

