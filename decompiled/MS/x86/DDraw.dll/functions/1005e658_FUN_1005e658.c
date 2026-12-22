/*
 * FUN_1005e658 at 1005e658
 * undefined __fastcall FUN_1005e658(int param_1)
 * Address ranges: 1005e658-1005e672
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1005e658(int param_1)

{
  if (*(HWND *)(param_1 + 0x330) != (HWND)0x0) {
    PostMessageW(*(HWND *)(param_1 + 0x330),0x408,0,0);
  }
  return;
}

