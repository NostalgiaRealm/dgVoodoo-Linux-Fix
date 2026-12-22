/*
 * FUN_18000f690 at 18000f690
 * undefined8 __fastcall FUN_18000f690(longlong param_1)
 * Address ranges: 18000f690-18000f6fe
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_18000f690(longlong param_1)

{
  BOOL BVar1;
  HWND hWnd;
  MSG local_38;
  
  hWnd = FUN_18000fea4();
  *(HWND *)(param_1 + 0x48) = hWnd;
  while( true ) {
    BVar1 = GetMessageW(&local_38,hWnd,0,0);
    if (((BVar1 == 0) || (BVar1 == -1)) || (local_38.message == 0x401)) break;
    TranslateMessage(&local_38);
    DispatchMessageW(&local_38);
    hWnd = *(HWND *)(param_1 + 0x48);
  }
  DestroyWindow(*(HWND *)(param_1 + 0x48));
  *(undefined8 *)(param_1 + 0x48) = 0;
  return 0;
}

