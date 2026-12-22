/*
 * FUN_140010710 at 140010710
 * undefined __cdecl FUN_140010710(longlong param_1, int param_2, ulonglong param_3)
 * Address ranges: 140010710-140010753
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_140010710(longlong param_1,int param_2,ulonglong param_3)

{
  HWND hWnd;
  
  hWnd = GetDlgItem(*(HWND *)(param_1 + 0x18),param_2);
  SendMessageW(hWnd,0xf1,param_3 & 0xff,0);
  return;
}

