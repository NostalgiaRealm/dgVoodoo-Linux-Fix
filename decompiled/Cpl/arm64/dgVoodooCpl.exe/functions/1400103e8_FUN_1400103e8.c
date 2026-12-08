/*
 * FUN_1400103e8 at 1400103e8
 * undefined __cdecl FUN_1400103e8(longlong param_1, int param_2, int param_3)
 * Address ranges: 1400103e8-14001042b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1400103e8(longlong param_1,int param_2,int param_3)

{
  HWND hWnd;
  
  hWnd = GetDlgItem(*(HWND *)(param_1 + 0x18),param_2);
  SendMessageW(hWnd,0x14e,(longlong)param_3,0);
  return;
}

