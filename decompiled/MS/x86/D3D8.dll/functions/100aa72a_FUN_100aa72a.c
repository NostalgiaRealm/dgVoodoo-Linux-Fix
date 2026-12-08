/*
 * FUN_100aa72a at 100aa72a
 * undefined __fastcall FUN_100aa72a(int param_1)
 * Address ranges: 100aa72a-100aa744
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_100aa72a(int param_1)

{
  if (*(HWND *)(param_1 + 0x330) != (HWND)0x0) {
    PostMessageW(*(HWND *)(param_1 + 0x330),0x408,0,0);
  }
  return;
}

