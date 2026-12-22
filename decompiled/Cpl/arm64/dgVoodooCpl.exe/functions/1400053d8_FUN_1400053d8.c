/*
 * FUN_1400053d8 at 1400053d8
 * undefined8 __cdecl FUN_1400053d8(longlong param_1)
 * Address ranges: 1400053d8-1400055af
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1400053d8(longlong param_1)

{
  HWND hWnd;
  longlong lVar1;
  
  lVar1 = 0;
  do {
    FUN_140010888(param_1,0x406,(LPARAM)(&PTR_s_dgVoodoo_Virtual_SVGA_Card_140028790)[lVar1],
                  (longlong)(int)(&DAT_1400286d0)[lVar1]);
    lVar1 = lVar1 + 1;
  } while (lVar1 != 7);
  lVar1 = 0;
  do {
    FUN_140010888(param_1,0x40b,(LPARAM)(&PTR_s_App_driven_1400286f0)[lVar1],
                  (longlong)(int)(&DAT_140028760)[lVar1]);
    lVar1 = lVar1 + 1;
  } while (lVar1 != 10);
  lVar1 = 0;
  do {
    FUN_140010888(param_1,0x40c,(LPARAM)(&PTR_s_Disabled_140028890)[lVar1],
                  (longlong)(int)(&DAT_140028880)[lVar1]);
    lVar1 = lVar1 + 1;
  } while (lVar1 != 4);
  SendMessageW(*(HWND *)(param_1 + 0x20),0x418,0,500);
  SendMessageW(*(HWND *)(param_1 + 0x20),0x403,2,20000);
  FUN_140011198(param_1,0x401);
  FUN_140011198(param_1,0x406);
  FUN_140011198(param_1,0x402);
  FUN_140011198(param_1,0x40b);
  FUN_140011198(param_1,0x40c);
  FUN_140011198(param_1,0x40e);
  FUN_140011198(param_1,0x407);
  FUN_140011198(param_1,0x408);
  FUN_140011198(param_1,0x403);
  FUN_140011198(param_1,0x404);
  FUN_140011198(param_1,0x409);
  FUN_140011198(param_1,0x40a);
  FUN_140011198(param_1,0x3f8);
  FUN_140011198(param_1,0x40f);
  FUN_140011198(param_1,0x40d);
  FUN_140011198(param_1,0x405);
  hWnd = GetDlgItem(*(HWND *)(param_1 + 0x18),0x407);
  EnableWindow(hWnd,0);
  return 1;
}

