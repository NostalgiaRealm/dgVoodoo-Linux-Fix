/*
 * FUN_1400030ac at 1400030ac
 * undefined8 __cdecl FUN_1400030ac(longlong param_1)
 * Address ranges: 1400030ac-14000360b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1400030ac(longlong param_1)

{
  HWND pHVar1;
  longlong lVar2;
  
  pHVar1 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x419);
  SendMessageW(pHVar1,0x14b,0,0);
  lVar2 = 0;
  do {
    FUN_140010888(param_1,0x419,(LPARAM)(&PTR_s__undefined__1400279d0)[lVar2],
                  (ulonglong)(uint)(&DAT_140027990)[lVar2]);
    lVar2 = lVar2 + 1;
  } while (lVar2 != 4);
  pHVar1 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x3f6);
  SendMessageW(pHVar1,0x14b,0,0);
  lVar2 = 0;
  do {
    FUN_140010888(param_1,0x3f6,(LPARAM)(&PTR_s_0x0000__unknown__140027880)[lVar2],
                  (ulonglong)(uint)(&DAT_140027840)[lVar2]);
    lVar2 = lVar2 + 1;
  } while (lVar2 != 0xb);
  FUN_140010a20(param_1,0x3f6);
  pHVar1 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x3fa);
  SendMessageW(pHVar1,0x14b,0,0);
  lVar2 = 0;
  do {
    FUN_140010888(param_1,0x3fa,(LPARAM)(&PTR_DAT_140027900)[lVar2],
                  (ulonglong)(uint)(&DAT_1400278d8)[lVar2]);
    lVar2 = lVar2 + 1;
  } while (lVar2 != 3);
  pHVar1 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x411);
  SendMessageW(pHVar1,0x14b,0,0);
  lVar2 = 0;
  do {
    FUN_140010888(param_1,0x411,(LPARAM)(&PTR_s_Disabled_140027ab0)[lVar2],
                  (ulonglong)(uint)(&DAT_1400278f0)[lVar2]);
    lVar2 = lVar2 + 1;
  } while (lVar2 != 4);
  FUN_140010a20(param_1,0x411);
  pHVar1 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x41b);
  SendMessageW(pHVar1,0x14b,0,0);
  lVar2 = 0;
  do {
    FUN_140010888(param_1,0x41b,(LPARAM)(&PTR_s_High_quality_140027a60)[lVar2],
                  (ulonglong)(uint)(&DAT_140027870)[lVar2]);
    lVar2 = lVar2 + 1;
  } while (lVar2 != 3);
  FUN_140010a20(param_1,0x41b);
  pHVar1 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x41c);
  SendMessageW(pHVar1,0x14b,0,0);
  lVar2 = 0;
  do {
    FUN_140010888(param_1,0x41c,(LPARAM)(&PTR_s_Automatic_140027a10)[lVar2],
                  (ulonglong)(uint)(&DAT_140027a90)[lVar2]);
    lVar2 = lVar2 + 1;
  } while (lVar2 != 5);
  FUN_140010a20(param_1,0x41c);
  pHVar1 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x41d);
  SendMessageW(pHVar1,0x14b,0,0);
  lVar2 = 0;
  do {
    FUN_140010888(param_1,0x41d,(LPARAM)(&PTR_s_App_driven_140027970)[lVar2],
                  (ulonglong)(uint)(&DAT_140027ad0)[lVar2]);
    lVar2 = lVar2 + 1;
  } while (lVar2 != 3);
  FUN_140010a20(param_1,0x41d);
  pHVar1 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x41e);
  SendMessageW(pHVar1,0x14b,0,0);
  lVar2 = 0;
  do {
    FUN_140010888(param_1,0x41e,(LPARAM)(&PTR_s_Automatic_1400279f0)[lVar2],
                  (ulonglong)(uint)(&DAT_140027830)[lVar2]);
    lVar2 = lVar2 + 1;
  } while (lVar2 != 4);
  FUN_140010a20(param_1,0x41e);
  pHVar1 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x410);
  SendMessageW(pHVar1,0x14b,0,0);
  lVar2 = 0;
  do {
    FUN_140010888(param_1,0x410,(LPARAM)(&PTR_DAT_140027a40)[lVar2],
                  (ulonglong)(uint)(&DAT_140027a78)[lVar2]);
    lVar2 = lVar2 + 1;
  } while (lVar2 != 3);
  FUN_140010a20(param_1,0x410);
  pHVar1 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x41f);
  SendMessageW(pHVar1,0x14b,0,0);
  lVar2 = 0;
  do {
    FUN_140010888(param_1,0x41f,(LPARAM)(&PTR_s_Disable_140027920)[lVar2],
                  (ulonglong)(uint)(&DAT_1400279a0)[lVar2]);
    lVar2 = lVar2 + 1;
  } while (lVar2 != 9);
  FUN_140010a20(param_1,0x41f);
  SendMessageW(*(HWND *)(param_1 + 0x20),0x418,0,500);
  SendMessageW(*(HWND *)(param_1 + 0x20),0x403,2,20000);
  FUN_140011198(param_1,0x419);
  FUN_140011198(param_1,0x3f6);
  FUN_140011198(param_1,0x3fa);
  FUN_140011198(param_1,0x41a);
  FUN_140011198(param_1,0x406);
  FUN_140011198(param_1,0x407);
  FUN_140011198(param_1,0x415);
  FUN_140011198(param_1,0x411);
  FUN_140011198(param_1,0x41b);
  FUN_140011198(param_1,0x41c);
  FUN_140011198(param_1,0x41d);
  FUN_140011198(param_1,0x41e);
  FUN_140011198(param_1,0x410);
  FUN_140011198(param_1,0x41f);
  FUN_140011198(param_1,0x408);
  FUN_140011198(param_1,0x409);
  FUN_140011198(param_1,0x40a);
  FUN_140011198(param_1,0x40b);
  FUN_140011198(param_1,0x40f);
  FUN_140011198(param_1,0x40c);
  FUN_140011198(param_1,0x420);
  FUN_140011198(param_1,0x421);
  lVar2 = 0;
  do {
    FUN_140011198(param_1,(uint)(ushort)(&DAT_1400283f0)[lVar2]);
    lVar2 = lVar2 + 1;
  } while (lVar2 != 0x20);
  return 1;
}

