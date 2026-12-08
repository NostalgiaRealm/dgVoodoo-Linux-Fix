/*
 * FUN_140010430 at 140010430
 * undefined __cdecl FUN_140010430(longlong param_1, int param_2)
 * Address ranges: 140010430-140010467
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_140010430(longlong param_1,int param_2)

{
  HWND hWnd;
  
  hWnd = GetDlgItem(*(HWND *)(param_1 + 0x18),param_2);
  SendMessageW(hWnd,0x14b,0,0);
  return;
}

