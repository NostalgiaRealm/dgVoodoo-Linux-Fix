/*
 * FUN_18001062c at 18001062c
 * undefined __fastcall FUN_18001062c(longlong param_1)
 * Address ranges: 18001062c-180010655
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18001062c(longlong param_1)

{
  HWND hWnd;
  
  hWnd = *(HWND *)(*(longlong *)(param_1 + 0x30) + 0x3b0);
  if (hWnd != (HWND)0x0) {
    PostMessageW(hWnd,0x408,0,0);
  }
  return;
}

