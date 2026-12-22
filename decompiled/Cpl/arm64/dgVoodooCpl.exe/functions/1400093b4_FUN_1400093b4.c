/*
 * FUN_1400093b4 at 1400093b4
 * undefined8 __cdecl FUN_1400093b4(longlong param_1)
 * Address ranges: 1400093b4-14000953f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1400093b4(longlong param_1)

{
  HWND pHVar1;
  longlong lVar2;
  
  pHVar1 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x40c);
  SendMessageW(pHVar1,0x14b,0,0);
  lVar2 = 0;
  do {
    FUN_140010888(param_1,0x40c,(LPARAM)(&PTR_s_Disabled_140027e90)[lVar2],
                  (ulonglong)(uint)(&DAT_140027ea8)[lVar2]);
    lVar2 = lVar2 + 1;
  } while (lVar2 != 3);
  pHVar1 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x40d);
  SendMessageW(pHVar1,0x14b,0,0);
  lVar2 = 0;
  do {
    FUN_140010888(param_1,0x40d,(LPARAM)(&PTR_s_Pure_32_bit_140027ed0)[lVar2],
                  (ulonglong)(uint)(&DAT_140027eb8)[lVar2]);
    lVar2 = lVar2 + 1;
  } while (lVar2 != 3);
  pHVar1 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x40e);
  SendMessageW(pHVar1,0x14b,0,0);
  lVar2 = 0;
  do {
    FUN_140010888(param_1,0x40e,(LPARAM)(&PTR_s_Automatic_140027e60)[lVar2],lVar2);
    lVar2 = lVar2 + 1;
  } while (lVar2 != 5);
  SendMessageW(*(HWND *)(param_1 + 0x20),0x418,0,500);
  SendMessageW(*(HWND *)(param_1 + 0x20),0x403,2,20000);
  FUN_140011198(param_1,0x40c);
  FUN_140011198(param_1,0x40d);
  FUN_140011198(param_1,0x40e);
  return 1;
}

