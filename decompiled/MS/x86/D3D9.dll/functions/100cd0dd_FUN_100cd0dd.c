/*
 * FUN_100cd0dd at 100cd0dd
 * undefined __fastcall FUN_100cd0dd(int param_1)
 * Address ranges: 100cd0dd-100cd0f7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_100cd0dd(int param_1)

{
  if (*(HWND *)(param_1 + 0x330) != (HWND)0x0) {
    PostMessageW(*(HWND *)(param_1 + 0x330),0x408,0,0);
  }
  return;
}

