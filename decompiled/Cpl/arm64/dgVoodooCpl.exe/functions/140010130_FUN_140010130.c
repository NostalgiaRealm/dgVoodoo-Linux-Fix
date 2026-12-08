/*
 * FUN_140010130 at 140010130
 * LRESULT __cdecl FUN_140010130(longlong param_1, int param_2)
 * Address ranges: 140010130-14001016f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

LRESULT FUN_140010130(longlong param_1,int param_2)

{
  HWND hWnd;
  LRESULT LVar1;
  
  hWnd = GetDlgItem(*(HWND *)(param_1 + 0x18),param_2);
  LVar1 = SendMessageW(hWnd,0x146,0,0);
  if (LVar1 == -1) {
    LVar1 = 0;
  }
  return LVar1;
}

