/*
 * FUN_140006420 at 140006420
 * undefined8 __cdecl FUN_140006420(longlong param_1)
 * Address ranges: 140006420-14000691f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_140006420(longlong param_1)

{
  uint uVar1;
  HWND pHVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  int iVar5;
  longlong lVar6;
  CHAR aCStack_50 [32];
  
  pHVar2 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x3f2);
  SendMessageW(pHVar2,0x14b,0,0);
  lVar6 = 0;
  do {
    FUN_140010888(param_1,0x3f2,(LPARAM)(&PTR_s_Max_available_140027c80)[lVar6],
                  (ulonglong)(uint)(&DAT_140027e40)[lVar6]);
    lVar6 = lVar6 + 1;
  } while (lVar6 != 6);
  pHVar2 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x3f3);
  uVar3 = 0;
  SendMessageW(pHVar2,0x14b,0,0);
  uVar4 = 0;
  do {
    while (iVar5 = (int)uVar4, iVar5 == 0) {
      uVar3 = 0;
      FUN_140010888(param_1,0x3f3,0x140028118,0);
      uVar4 = 1;
    }
    FUN_140025810(aCStack_50,"%d",uVar4,uVar3,in_x4,in_x5,in_x6,in_x7);
    FUN_140010888(param_1,0x3f3,(LPARAM)aCStack_50,uVar4);
    uVar1 = iVar5 + 1;
    uVar3 = uVar4;
    uVar4 = (ulonglong)uVar1;
  } while (uVar1 < 0x11);
  pHVar2 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x3f5);
  SendMessageW(pHVar2,0x14b,0,0);
  lVar6 = 0;
  do {
    FUN_140010888(param_1,0x3f5,(LPARAM)(&PTR_s_Whole_image_140027c40)[lVar6],lVar6);
    lVar6 = lVar6 + 1;
  } while (lVar6 != 7);
  pHVar2 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x3f6);
  SendMessageW(pHVar2,0x14b,0,0);
  lVar6 = 0;
  do {
    FUN_140010888(param_1,0x3f6,(LPARAM)(&PTR_s_Point_sampled_140027c00)[lVar6],
                  (ulonglong)(uint)(&DAT_140027be0)[lVar6]);
    lVar6 = lVar6 + 1;
  } while (lVar6 != 5);
  pHVar2 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x3f7);
  SendMessageW(pHVar2,0x14b,0,0);
  lVar6 = 0;
  do {
    FUN_140010888(param_1,0x3f7,(LPARAM)(&PTR_s_Automatic_140027e10)[lVar6],
                  (ulonglong)(uint)(&DAT_140027e40)[lVar6]);
    lVar6 = lVar6 + 1;
  } while (lVar6 != 6);
  pHVar2 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x3f9);
  SendMessageW(pHVar2,0x14b,0,0);
  lVar6 = 0;
  do {
    FUN_140010888(param_1,0x3f9,(LPARAM)(&PTR_s_Automatic_140027b90)[lVar6],
                  (ulonglong)(uint)(&DAT_140027d50)[lVar6]);
    lVar6 = lVar6 + 1;
  } while (lVar6 != 5);
  pHVar2 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x3fa);
  SendMessageW(pHVar2,0x14b,0,0);
  lVar6 = 0;
  do {
    FUN_140010888(param_1,0x3fa,(LPARAM)(&PTR_s_App_driven_140027b20)[lVar6],
                  (ulonglong)(uint)(&DAT_140027b00)[lVar6]);
    lVar6 = lVar6 + 1;
  } while (lVar6 != 5);
  FUN_140010a20(param_1,0x3fa);
  pHVar2 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x3fb);
  SendMessageW(pHVar2,0x14b,0,0);
  lVar6 = 0;
  do {
    FUN_140010888(param_1,0x3fb,(LPARAM)(&PTR_s_Infinite_140027dd0)[lVar6],
                  (ulonglong)(uint)(&DAT_140027db0)[lVar6]);
    lVar6 = lVar6 + 1;
  } while (lVar6 != 7);
  FUN_140010a20(param_1,0x3fb);
  pHVar2 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x3f4);
  SendMessageW(pHVar2,0x14b,0,0);
  lVar6 = 0;
  do {
    FUN_140010888(param_1,0x3f4,(LPARAM)(&PTR_s_Unspecified_140027b70)[lVar6],lVar6);
    lVar6 = lVar6 + 1;
  } while (lVar6 != 3);
  pHVar2 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x3f8);
  SendMessageW(pHVar2,0x14b,0,0);
  lVar6 = 0;
  do {
    FUN_140010888(param_1,0x3f8,(LPARAM)(&PTR_s_Unlimited_140027cb0)[lVar6],
                  (ulonglong)(uint)(&DAT_140027d70)[lVar6]);
    lVar6 = lVar6 + 1;
  } while (lVar6 != 0xf);
  SendMessageW(*(HWND *)(param_1 + 0x20),0x418,0,500);
  SendMessageW(*(HWND *)(param_1 + 0x20),0x403,2,20000);
  FUN_140011198(param_1,0x40b);
  FUN_140011198(param_1,0x3f1);
  FUN_140011198(param_1,0x3f2);
  FUN_140011198(param_1,0x3f3);
  FUN_140011198(param_1,0x3f5);
  FUN_140011198(param_1,0x3f6);
  FUN_140011198(param_1,0x3f9);
  FUN_140011198(param_1,0x3fa);
  FUN_140011198(param_1,0x3fb);
  FUN_140011198(param_1,0x3f7);
  FUN_140011198(param_1,0x403);
  FUN_140011198(param_1,0x405);
  FUN_140011198(param_1,0x404);
  FUN_140011198(param_1,0x406);
  FUN_140011198(param_1,0x3f4);
  FUN_140011198(param_1,0x3f8);
  FUN_140011198(param_1,0x407);
  FUN_140011198(param_1,0x408);
  FUN_140011198(param_1,0x409);
  return 1;
}

