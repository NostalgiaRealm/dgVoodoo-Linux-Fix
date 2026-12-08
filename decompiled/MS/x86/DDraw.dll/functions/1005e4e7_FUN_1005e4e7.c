/*
 * FUN_1005e4e7 at 1005e4e7
 * undefined __fastcall FUN_1005e4e7(int param_1)
 * Address ranges: 1005e4e7-1005e501
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1005e4e7(int param_1)

{
  if (*(HWND *)(param_1 + 0x330) != (HWND)0x0) {
    PostMessageW(*(HWND *)(param_1 + 0x330),0x408,0,0);
  }
  return;
}

