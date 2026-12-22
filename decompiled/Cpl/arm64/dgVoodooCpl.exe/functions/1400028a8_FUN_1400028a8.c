/*
 * FUN_1400028a8 at 1400028a8
 * undefined8 __cdecl FUN_1400028a8(longlong param_1)
 * Address ranges: 1400028a8-1400028af
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1400028a8(longlong param_1)

{
  HWND pHVar1;
  longlong lVar2;
  
  pHVar1 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x40f);
  SendMessageW(pHVar1,0x14b,0,0);
  lVar2 = 0;
  do {
    FUN_140010888(param_1,0x40f,(LPARAM)(&PTR_s_Message_disabled_1400277f0)[lVar2],
                  (ulonglong)(uint)(&DAT_1400277d0)[lVar2]);
    lVar2 = lVar2 + 1;
  } while (lVar2 != 3);
  pHVar1 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x410);
  SendMessageW(pHVar1,0x14b,0,0);
  lVar2 = 0;
  do {
    FUN_140010888(param_1,0x410,(LPARAM)(&PTR_s_Message_disabled_1400277f0)[lVar2],
                  (ulonglong)(uint)(&DAT_1400277d0)[lVar2]);
    lVar2 = lVar2 + 1;
  } while (lVar2 != 3);
  pHVar1 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x411);
  SendMessageW(pHVar1,0x14b,0,0);
  lVar2 = 0;
  do {
    FUN_140010888(param_1,0x411,(LPARAM)(&PTR_s_Message_disabled_1400277f0)[lVar2],
                  (ulonglong)(uint)(&DAT_1400277d0)[lVar2]);
    lVar2 = lVar2 + 1;
  } while (lVar2 != 3);
  pHVar1 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x412);
  SendMessageW(pHVar1,0x14b,0,0);
  lVar2 = 0;
  do {
    FUN_140010888(param_1,0x412,(LPARAM)(&PTR_s_Disable_140027810)[lVar2],
                  (ulonglong)(uint)(&DAT_1400277e0)[lVar2]);
    lVar2 = lVar2 + 1;
  } while (lVar2 != 3);
  SendMessageW(*(HWND *)(param_1 + 0x20),0x418,0,500);
  SendMessageW(*(HWND *)(param_1 + 0x20),0x403,2,20000);
  FUN_140011198(param_1,0x40f);
  FUN_140011198(param_1,0x410);
  FUN_140011198(param_1,0x411);
  FUN_140011198(param_1,0x412);
  FUN_140011198(param_1,0x413);
  return 1;
}

