/*
 * FUN_1003645c at 1003645c
 * undefined __fastcall FUN_1003645c(int param_1)
 * Address ranges: 1003645c-10036484
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1003645c(int param_1)

{
  if (*(char *)(param_1 + 0x10) != '\0') {
    if (DAT_1006c244 != 0) {
      DAT_1006c244 = DAT_1006c244 + -1;
    }
    if (DAT_1006c280 != 0) {
      DAT_1006c280 = DAT_1006c280 + -1;
    }
    *(undefined1 *)(param_1 + 0x10) = 0;
  }
  return;
}

