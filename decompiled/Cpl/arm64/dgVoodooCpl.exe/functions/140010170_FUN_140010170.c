/*
 * FUN_140010170 at 140010170
 * undefined __cdecl FUN_140010170(longlong param_1, int param_2, ulonglong param_3)
 * Address ranges: 140010170-1400101b3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_140010170(longlong param_1,int param_2,ulonglong param_3)

{
  HWND hWnd;
  
  hWnd = GetDlgItem(*(HWND *)(param_1 + 0x18),param_2);
  SendMessageW(hWnd,0x150,param_3 & 0xffffffff,0);
  return;
}

