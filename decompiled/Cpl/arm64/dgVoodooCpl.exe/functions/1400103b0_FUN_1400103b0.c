/*
 * FUN_1400103b0 at 1400103b0
 * undefined __cdecl FUN_1400103b0(longlong param_1, int param_2)
 * Address ranges: 1400103b0-1400103e7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1400103b0(longlong param_1,int param_2)

{
  HWND hWnd;
  
  hWnd = GetDlgItem(*(HWND *)(param_1 + 0x18),param_2);
  SendMessageA(hWnd,0x147,0,0);
  return;
}

