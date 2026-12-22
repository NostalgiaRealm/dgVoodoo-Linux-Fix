/*
 * FUN_180096678 at 180096678
 * undefined FUN_180096678(void)
 * Address ranges: 180096678-1800966d3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180096678(longlong param_1)

{
  if (*(char *)(param_1 + 400) != '\0') {
    FUN_180092eb8(param_1 + 0x140,*(undefined4 *)(param_1 + 0x30),*(undefined4 *)(param_1 + 0x34));
    FUN_180092eb8(param_1 + 0x60,*(undefined4 *)(param_1 + 0x3c),*(undefined4 *)(param_1 + 0x34));
    FUN_180092eb8(param_1 + 0xb0,*(undefined4 *)(param_1 + 0x30),*(undefined4 *)(param_1 + 0x34));
    thunk_FUN_1800ffb38(*(undefined8 *)(param_1 + 0x10));
    *(undefined8 *)(param_1 + 0x10) = 0;
    *(undefined1 *)(param_1 + 400) = 0;
  }
  return;
}

