/*
 * FUN_100ab2aa at 100ab2aa
 * undefined __fastcall FUN_100ab2aa(int param_1)
 * Address ranges: 100ab2aa-100ab2c4
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_100ab2aa(int param_1)

{
  if (*(HWND *)(param_1 + 0x330) != (HWND)0x0) {
    PostMessageW(*(HWND *)(param_1 + 0x330),0x408,0,0);
  }
  return;
}

