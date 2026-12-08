/*
 * FUN_1400100e8 at 1400100e8
 * undefined __cdecl FUN_1400100e8(longlong param_1, int param_2, ulonglong param_3)
 * Address ranges: 1400100e8-14001012b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1400100e8(longlong param_1,int param_2,ulonglong param_3)

{
  HWND hWnd;
  
  hWnd = GetDlgItem(*(HWND *)(param_1 + 0x18),param_2);
  SendMessageW(hWnd,0xf1,param_3 & 0xff,0);
  return;
}

