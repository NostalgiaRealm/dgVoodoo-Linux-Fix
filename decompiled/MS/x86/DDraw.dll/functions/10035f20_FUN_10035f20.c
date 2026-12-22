/*
 * FUN_10035f20 at 10035f20
 * undefined __fastcall FUN_10035f20(int param_1)
 * Address ranges: 10035f20-10035f48
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10035f20(int param_1)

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

