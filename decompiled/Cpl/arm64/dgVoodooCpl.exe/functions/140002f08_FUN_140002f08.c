/*
 * FUN_140002f08 at 140002f08
 * undefined8 __cdecl FUN_140002f08(longlong param_1)
 * Address ranges: 140002f08-140002f13
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_140002f08(longlong param_1)

{
  longlong lVar1;
  
  FUN_140010430(param_1,0x419);
  lVar1 = 0;
  do {
    FUN_140010260(param_1,0x419,(LPARAM)(&PTR_s__undefined__1400269d0)[lVar1],
                  (ulonglong)(uint)(&DAT_140026990)[lVar1]);
    lVar1 = lVar1 + 1;
  } while (lVar1 != 4);
  FUN_140010430(param_1,0x3f6);
  lVar1 = 0;
  do {
    FUN_140010260(param_1,0x3f6,(LPARAM)(&PTR_s_0x0000__unknown__140026880)[lVar1],
                  (ulonglong)(uint)(&DAT_140026840)[lVar1]);
    lVar1 = lVar1 + 1;
  } while (lVar1 != 0xb);
  FUN_140010468(param_1,0x3f6);
  FUN_140010430(param_1,0x3fa);
  lVar1 = 0;
  do {
    FUN_140010260(param_1,0x3fa,(LPARAM)(&PTR_DAT_140026900)[lVar1],
                  (ulonglong)(uint)(&DAT_1400268d8)[lVar1]);
    lVar1 = lVar1 + 1;
  } while (lVar1 != 3);
  FUN_140010430(param_1,0x411);
  lVar1 = 0;
  do {
    FUN_140010260(param_1,0x411,(LPARAM)(&PTR_s_Disabled_140026ab0)[lVar1],
                  (ulonglong)(uint)(&DAT_1400268f0)[lVar1]);
    lVar1 = lVar1 + 1;
  } while (lVar1 != 4);
  FUN_140010468(param_1,0x411);
  FUN_140010430(param_1,0x41b);
  lVar1 = 0;
  do {
    FUN_140010260(param_1,0x41b,(LPARAM)(&PTR_s_High_quality_140026a60)[lVar1],
                  (ulonglong)(uint)(&DAT_140026870)[lVar1]);
    lVar1 = lVar1 + 1;
  } while (lVar1 != 3);
  FUN_140010468(param_1,0x41b);
  FUN_140010430(param_1,0x41c);
  lVar1 = 0;
  do {
    FUN_140010260(param_1,0x41c,(LPARAM)(&PTR_s_Automatic_140026a10)[lVar1],
                  (ulonglong)(uint)(&DAT_140026a90)[lVar1]);
    lVar1 = lVar1 + 1;
  } while (lVar1 != 5);
  FUN_140010468(param_1,0x41c);
  FUN_140010430(param_1,0x41d);
  lVar1 = 0;
  do {
    FUN_140010260(param_1,0x41d,(LPARAM)(&PTR_s_App_driven_140026970)[lVar1],
                  (ulonglong)(uint)(&DAT_140026ad0)[lVar1]);
    lVar1 = lVar1 + 1;
  } while (lVar1 != 3);
  FUN_140010468(param_1,0x41d);
  FUN_140010430(param_1,0x41e);
  lVar1 = 0;
  do {
    FUN_140010260(param_1,0x41e,(LPARAM)(&PTR_s_Automatic_1400269f0)[lVar1],
                  (ulonglong)(uint)(&DAT_140026830)[lVar1]);
    lVar1 = lVar1 + 1;
  } while (lVar1 != 4);
  FUN_140010468(param_1,0x41e);
  FUN_140010430(param_1,0x410);
  lVar1 = 0;
  do {
    FUN_140010260(param_1,0x410,(LPARAM)(&PTR_DAT_140026a40)[lVar1],
                  (ulonglong)(uint)(&DAT_140026a78)[lVar1]);
    lVar1 = lVar1 + 1;
  } while (lVar1 != 3);
  FUN_140010468(param_1,0x410);
  FUN_140010430(param_1,0x41f);
  lVar1 = 0;
  do {
    FUN_140010260(param_1,0x41f,(LPARAM)(&PTR_s_Disable_140026920)[lVar1],
                  (ulonglong)(uint)(&DAT_1400269a0)[lVar1]);
    lVar1 = lVar1 + 1;
  } while (lVar1 != 9);
  FUN_140010468(param_1,0x41f);
  SendMessageW(*(HWND *)(param_1 + 0x20),0x418,0,500);
  SendMessageW(*(HWND *)(param_1 + 0x20),0x403,2,20000);
  FUN_140010be0(param_1,0x419);
  FUN_140010be0(param_1,0x3f6);
  FUN_140010be0(param_1,0x3fa);
  FUN_140010be0(param_1,0x41a);
  FUN_140010be0(param_1,0x406);
  FUN_140010be0(param_1,0x407);
  FUN_140010be0(param_1,0x415);
  FUN_140010be0(param_1,0x411);
  FUN_140010be0(param_1,0x41b);
  FUN_140010be0(param_1,0x41c);
  FUN_140010be0(param_1,0x41d);
  FUN_140010be0(param_1,0x41e);
  FUN_140010be0(param_1,0x410);
  FUN_140010be0(param_1,0x41f);
  FUN_140010be0(param_1,0x408);
  FUN_140010be0(param_1,0x409);
  FUN_140010be0(param_1,0x40a);
  FUN_140010be0(param_1,0x40b);
  FUN_140010be0(param_1,0x40f);
  FUN_140010be0(param_1,0x40c);
  FUN_140010be0(param_1,0x420);
  FUN_140010be0(param_1,0x421);
  lVar1 = 0;
  do {
    FUN_140010be0(param_1,(uint)(ushort)(&DAT_1400273f0)[lVar1]);
    lVar1 = lVar1 + 1;
  } while (lVar1 != 0x20);
  return 1;
}

