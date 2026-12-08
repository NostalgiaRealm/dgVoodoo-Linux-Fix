/*
 * FUN_1800110f8 at 1800110f8
 * undefined __fastcall FUN_1800110f8(longlong param_1)
 * Address ranges: 1800110f8-180011121
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800110f8(longlong param_1)

{
  HWND hWnd;
  
  hWnd = *(HWND *)(*(longlong *)(param_1 + 0x30) + 0x3b0);
  if (hWnd != (HWND)0x0) {
    PostMessageW(hWnd,0x408,0,0);
  }
  return;
}

