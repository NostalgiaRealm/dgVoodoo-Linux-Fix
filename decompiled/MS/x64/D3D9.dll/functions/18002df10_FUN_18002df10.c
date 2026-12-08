/*
 * FUN_18002df10 at 18002df10
 * undefined __fastcall FUN_18002df10(void)
 * Address ranges: 18002df10-18002df3c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18002df10(void)

{
  if (*(HWND *)(DAT_180112f20 + 0x3b0) != (HWND)0x0) {
    PostMessageW(*(HWND *)(DAT_180112f20 + 0x3b0),0x408,0,0);
  }
  return;
}

