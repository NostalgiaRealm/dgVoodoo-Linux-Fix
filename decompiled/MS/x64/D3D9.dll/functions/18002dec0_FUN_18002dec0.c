/*
 * FUN_18002dec0 at 18002dec0
 * undefined __fastcall FUN_18002dec0(void)
 * Address ranges: 18002dec0-18002deec
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18002dec0(void)

{
  if (*(HWND *)(DAT_18010fd20 + 0x3b0) != (HWND)0x0) {
    PostMessageW(*(HWND *)(DAT_18010fd20 + 0x3b0),0x408,0,0);
  }
  return;
}

