/* Ghidra-generated C-like pseudocode for inspection. Not original source and not a buildable reconstruction. */
/*
 * __chkstk at 140001010
 * undefined __fastcall __chkstk(void)
 * Address ranges: 140001010-14000105d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Library Function - Single Match  __chkstk  Libraries: Visual Studio 2005, Visual Studio 2008, Visual Studio 2010, Visual Studio 2012
 */


/* WARNING: This is an inlined function */
/* Library Function - Single Match
    __chkstk
   
   Libraries: Visual Studio 2005, Visual Studio 2008, Visual Studio 2010, Visual Studio 2012 */

void __chkstk(void)

{
  undefined1 *in_RAX;
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined1 local_res8 [32];
  
  puVar1 = local_res8 + -(longlong)in_RAX;
  if (local_res8 < in_RAX) {
    puVar1 = (undefined1 *)0x0;
  }
  if (puVar1 < StackLimit) {
    puVar2 = StackLimit;
    do {
      puVar2 = puVar2 + -0x1000;
      *puVar2 = 0;
    } while ((undefined1 *)((ulonglong)puVar1 & 0xfffffffffffff000) != puVar2);
  }
  return;
}


/*
 * FUN_140001064 at 140001064
 * undefined __fastcall FUN_140001064(longlong param_1, int param_2, undefined8 param_3, undefined8 param_4)
 * Address ranges: 140001064-140001083
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


void FUN_140001064(longlong param_1,int param_2,undefined8 param_3,undefined8 param_4)

{
  FUN_14000e3c0((longlong *)(param_1 + 0x68),param_1,param_2,param_4,param_4);
  return;
}


/*
 * FUN_140001084 at 140001084
 * undefined4 __fastcall FUN_140001084(longlong param_1)
 * Address ranges: 140001084-140001132
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


undefined4 FUN_140001084(longlong param_1)

{
  int iVar1;
  HMODULE hInst;
  HANDLE lParam;
  tagRECT local_18;
  
  hInst = GetModuleHandleW((LPCWSTR)0x0);
  lParam = LoadImageW(hInst,(LPCWSTR)0x70,1,0,0,0x8040);
  SendMessageW(*(HWND *)(param_1 + 0x18),0x80,1,(LPARAM)lParam);
  SendMessageW(*(HWND *)(param_1 + 0x18),0x80,0,(LPARAM)lParam);
  iVar1 = FUN_14000fa10((undefined8 *)(param_1 + 0x70));
  if (iVar1 != *(int *)(param_1 + 0x100)) {
    GetWindowRect(*(HWND *)(param_1 + 0x18),&local_18);
    iVar1 = FUN_14000fd00(param_1 + 0x70,iVar1,&local_18.left);
  }
  return CONCAT31((int3)((uint)iVar1 >> 8),1);
}


/*
 * FUN_140001144 at 140001144
 * ulonglong __fastcall FUN_140001144(longlong param_1, int param_2)
 * Address ranges: 140001144-140001176
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


ulonglong FUN_140001144(longlong param_1,int param_2)

{
  BOOL BVar1;
  ulonglong in_RAX;
  ulonglong uVar2;
  undefined4 extraout_var;
  
  if (param_2 == 1) {
    (**(code **)(*(longlong *)(param_1 + -0x68) + 0x70))();
    BVar1 = EndDialog(*(HWND *)(param_1 + -0x50),1);
    uVar2 = CONCAT71((int7)(CONCAT44(extraout_var,BVar1) >> 8),1);
  }
  else {
    uVar2 = in_RAX & 0xffffffffffffff00;
  }
  return uVar2;
}


/*
 * FUN_140001178 at 140001178
 * undefined1 __fastcall FUN_140001178(longlong param_1, int param_2, int * param_3)
 * Address ranges: 140001178-14000118b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


undefined1 FUN_140001178(longlong param_1,int param_2,int *param_3)

{
  FUN_14000fd00(param_1 + 0x70,param_2,param_3);
  return 1;
}


/*
 * FUN_14000118c at 14000118c
 * bool __fastcall FUN_14000118c(longlong param_1, int param_2, HDC param_3)
 * Address ranges: 14000118c-140001276
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


bool FUN_14000118c(longlong param_1,int param_2,HDC param_3)

{
  int iVar1;
  HWND hWnd;
  HBRUSH pHVar2;
  RECT local_58;
  RECT local_48;
  tagRECT local_38;
  
  if (param_2 == 0x14) {
    hWnd = GetDlgItem(*(HWND *)(param_1 + 0x18),1);
    GetWindowRect(hWnd,&local_38);
    MapWindowPoints((HWND)0x0,*(HWND *)(param_1 + 0x18),(LPPOINT)&local_38,2);
    iVar1 = MulDiv(8,*(int *)(param_1 + 0x100),0x60);
    iVar1 = local_38.top - iVar1;
    GetClientRect(*(HWND *)(param_1 + 0x18),&local_38);
    GetClientRect(*(HWND *)(param_1 + 0x18),&local_38);
    pHVar2 = GetStockObject(0);
    local_58.left = 0;
    local_58.top = 0;
    local_58.right = local_38.right - local_38.left;
    local_58.bottom = iVar1;
    FillRect(param_3,&local_58,pHVar2);
    local_48.bottom = local_38.bottom - local_38.top;
    local_48.left = 0;
    local_48.top = iVar1;
    local_48.right = local_38.right - local_38.left;
    pHVar2 = GetSysColorBrush(0xf);
    FillRect(param_3,&local_48,pHVar2);
  }
  return param_2 == 0x14;
}


/*
 * FUN_140001298 at 140001298
 * undefined __fastcall FUN_140001298(undefined8 * param_1)
 * Address ranges: 140001298-1400012d8
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


void FUN_140001298(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_1400263e0;
  param_1[0xd] = &PTR_FUN_1400263c8;
  FUN_14000f930(param_1 + 0xe);
  *param_1 = &PTR_FUN_140028878;
                    /* WARNING: Could not recover jumptable at 0x0001400012d2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DestroyWindow((HWND)param_1[3]);
  return;
}


/*
 * FUN_1400012dc at 1400012dc
 * undefined8 * __fastcall FUN_1400012dc(undefined8 * param_1, undefined8 param_2, undefined4 param_3, undefined8 param_4, undefined8 * param_5)
 * Address ranges: 1400012dc-140001341
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


undefined8 *
FUN_1400012dc(undefined8 *param_1,undefined8 param_2,undefined4 param_3,undefined8 param_4,
             undefined8 *param_5)

{
  undefined8 uVar1;
  
  param_1[1] = param_2;
  *param_1 = param_4;
  *(undefined4 *)(param_1 + 2) = param_3;
  param_1[3] = 0;
  param_1[4] = 0;
  uVar1 = param_5[1];
  param_1[5] = *param_5;
  param_1[6] = uVar1;
  FUN_140024c48((LPSTR)(param_1 + 7),"%s",*param_5,param_4);
  FUN_140024c48((LPSTR)(param_1 + 0x17),"%s, %%uHz",*param_5,param_4);
  return param_1;
}


/*
 * FUN_140001344 at 140001344
 * undefined __fastcall FUN_140001344(longlong param_1, LPSTR param_2, uint param_3, ulonglong param_4, uint param_5)
 * Address ranges: 140001344-140001534
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


void FUN_140001344(longlong param_1,LPSTR param_2,uint param_3,ulonglong param_4,uint param_5)

{
  LPCSTR pCVar1;
  char *pcVar2;
  ulonglong uVar3;
  uint uVar4;
  CHAR local_e8 [32];
  longlong local_c8;
  char *local_c0;
  char *local_b8;
  char *local_b0;
  char *local_a8;
  char *local_a0;
  char *local_98;
  undefined *local_90;
  char *local_88;
  longlong local_78;
  char *local_70;
  char *local_68;
  char *local_60;
  char *local_58;
  char *local_50;
  char *local_48;
  char *local_40;
  char *local_38;
  
  uVar4 = (uint)param_4;
  if (((param_3 < 0xfffffff8) || (((param_3 != uVar4 || (param_3 == 0xfffffff9)) && (0xff < uVar4)))
      ) || (*(char *)(param_1 + 0x30) == '\0')) {
    if (param_3 != 0 || uVar4 != 0) {
      uVar3 = (ulonglong)param_3;
      if (param_5 != 0) {
        FUN_140024c48(param_2,"%ux%u, %uHz",uVar3,param_4);
        return;
      }
      pcVar2 = "%ux%u";
      goto LAB_140001512;
    }
    uVar3 = (ulonglong)param_5;
    if (param_5 == 0) {
      FUN_140024c48(param_2,(LPCSTR)(param_1 + 0x38),0,param_4);
      return;
    }
    pCVar1 = (LPCSTR)(param_1 + 0xb8);
  }
  else {
    local_78 = param_1 + 0xb8;
    local_70 = "Max%s, %uHz";
    local_68 = "Max ISF%s, %uHz";
    local_60 = "Max FHD%s, %uHz";
    local_58 = "Max FHD ISF%s, %uHz";
    local_50 = "Max QHD%s, %uHz";
    local_48 = "Max QHD ISF%s, %uHz";
    local_40 = "%ux, %uHz";
    local_38 = "Desktop%s, %uHz";
    local_c8 = param_1 + 0x38;
    local_c0 = "Max%s";
    local_b8 = "Max ISF%s";
    local_b0 = "Max FHD%s";
    local_a8 = "Max FHD ISF%s";
    local_a0 = "Max QHD%s";
    local_98 = "Max QHD ISF%s";
    local_90 = &DAT_140026588;
    local_88 = "Desktop%s";
    local_e8[0] = '\0';
    local_e8[1] = '\0';
    local_e8[2] = '\0';
    local_e8[3] = '\0';
    local_e8[4] = '\0';
    local_e8[5] = '\0';
    local_e8[6] = '\0';
    local_e8[7] = '\0';
    local_e8[8] = '\0';
    local_e8[9] = '\0';
    local_e8[10] = '\0';
    local_e8[0xb] = '\0';
    local_e8[0xc] = '\0';
    local_e8[0xd] = '\0';
    local_e8[0xe] = '\0';
    local_e8[0xf] = '\0';
    local_e8[0x10] = '\0';
    local_e8[0x11] = '\0';
    local_e8[0x12] = '\0';
    local_e8[0x13] = '\0';
    local_e8[0x14] = '\0';
    local_e8[0x15] = '\0';
    local_e8[0x16] = '\0';
    local_e8[0x17] = '\0';
    local_e8[0x18] = '\0';
    local_e8[0x19] = '\0';
    local_e8[0x1a] = '\0';
    local_e8[0x1b] = '\0';
    local_e8[0x1c] = '\0';
    local_e8[0x1d] = '\0';
    local_e8[0x1e] = '\0';
    local_e8[0x1f] = '\0';
    if (uVar4 - 2 < 0xfe) {
      FUN_140024c48(local_e8," %ux",param_4 & 0xffffffff,param_4);
    }
    if (param_5 != 0) {
      pcVar2 = (char *)(&local_78)[-(longlong)(int)param_3];
      if (param_3 != 0xfffffff9) {
        FUN_140024c48(param_2,pcVar2,local_e8,(ulonglong)param_5);
        return;
      }
      uVar3 = param_4 & 0xffffffff;
      param_4 = (ulonglong)param_5;
LAB_140001512:
      FUN_140024c48(param_2,pcVar2,uVar3,param_4);
      return;
    }
    pCVar1 = (LPCSTR)(&local_c8)[-(longlong)(int)param_3];
    if (param_3 != 0xfffffff9) {
      FUN_140024c48(param_2,pCVar1,local_e8,0);
      return;
    }
    uVar3 = param_4 & 0xffffffff;
    param_4 = 0;
  }
  FUN_140024c48(param_2,pCVar1,uVar3,param_4);
  return;
}


/*
 * FUN_140001538 at 140001538
 * bool __fastcall FUN_140001538(longlong param_1, uint * param_2)
 * Address ranges: 140001538-1400017a9
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


bool FUN_140001538(longlong param_1,uint *param_2)

{
  bool bVar1;
  bool bVar2;
  byte *pbVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  byte *pbVar7;
  undefined8 uVar8;
  longlong lVar9;
  byte *pbVar10;
  byte bVar11;
  undefined1 local_res8 [16];
  uint local_res18 [2];
  uint local_res20 [2];
  uint local_1c8 [4];
  byte local_1b8 [128];
  byte local_138 [128];
  byte local_b8 [128];
  
  FUN_140025ac8(local_1b8,0,0x80);
  FUN_14000e510(*(longlong *)(param_1 + 8),*(int *)(param_1 + 0x10),(LPARAM)local_1b8,0x80);
  CharLowerA((LPSTR)local_1b8);
  local_res20[0] = 0;
  local_res18[0] = 0;
  local_1c8[0] = 0;
  FUN_140025ac8(local_b8,0,0x80);
  FUN_140025ac8(local_138,0,0x80);
  bVar1 = true;
  pbVar7 = local_1b8;
  pbVar3 = local_b8;
  while (local_1b8[0] != 0) {
    bVar11 = *pbVar7;
    if ((bVar11 == 0x2c) && (bVar1)) {
      bVar1 = false;
      pbVar10 = local_138;
      bVar11 = 0;
    }
    else {
      pbVar10 = pbVar3 + 1;
    }
    pbVar7 = pbVar7 + 1;
    *pbVar3 = bVar11;
    pbVar3 = pbVar10;
    local_1b8[0] = *pbVar7;
  }
  bVar1 = false;
  uVar8 = FUN_140014464(local_b8,(int *)local_res20,(int *)local_res18);
  if ((char)uVar8 == '\0') {
    local_res8[0] = 0;
    iVar4 = FUN_140024c6c(local_1b8,(byte *)" %u x %u %c",local_res20,local_res18);
    iVar5 = FUN_140024c6c(local_1b8,(byte *)" %u x %u , %u hz %c",local_res20,local_res18);
    iVar6 = FUN_140024c6c(local_1b8,(byte *)" %u x %u , %u %c",local_res20,local_res18);
    if (((iVar4 != 2) && (iVar5 != 3)) && (iVar6 != 3)) {
      bVar1 = true;
    }
  }
  else {
    lVar9 = FUN_1400256c0((char *)local_138);
    if (lVar9 != 0) {
      local_res8[0] = 0;
      iVar4 = FUN_140024c6c(local_138,(byte *)" %u hz %c",local_1c8,local_res8);
      iVar5 = FUN_140024c6c(local_138,(byte *)" %u %c",local_1c8,local_res8);
      if ((iVar4 != 1) && (iVar5 != 1)) {
        bVar1 = true;
      }
    }
  }
  bVar2 = bVar1;
  if (((0xfffffff7 < local_res20[0]) &&
      (((local_res20[0] == local_res18[0] && (local_res20[0] != 0xfffffff9)) ||
       (local_res18[0] < 0x100)))) && (bVar2 = true, *(char *)(param_1 + 0x30) != '\0')) {
    bVar2 = bVar1;
  }
  if (!bVar2) {
    param_2[4] = local_1c8[0];
    param_2[2] = local_1c8[0];
    *param_2 = local_res20[0];
    param_2[1] = local_res18[0];
    param_2[3] = 1;
  }
  return !bVar2;
}


/*
 * FUN_1400017ac at 1400017ac
 * undefined __fastcall FUN_1400017ac(longlong * param_1, undefined4 param_2, int param_3, undefined4 param_4, char param_5)
 * Address ranges: 1400017ac-140001b0d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


void FUN_1400017ac(longlong *param_1,undefined4 param_2,int param_3,undefined4 param_4,char param_5)

{
  undefined4 *puVar1;
  longlong *plVar2;
  longlong lVar3;
  undefined1 auVar4 [16];
  char cVar5;
  uint uVar6;
  HWND hWnd;
  undefined8 *puVar7;
  uint uVar8;
  undefined8 *puVar9;
  int iVar10;
  ulonglong uVar11;
  uint uVar12;
  int iVar13;
  undefined8 local_c8;
  undefined8 uStack_c0;
  uint local_b8;
  CHAR local_a8 [128];
  
  iVar13 = param_3 + -1;
  if (param_3 == 0) {
    iVar13 = 0;
  }
  hWnd = GetDlgItem(*(HWND *)(param_1[1] + 0x18),(int)param_1[2]);
  SendMessageW(hWnd,0x14b,0,0);
  FUN_14000e690(param_1[1],(int)param_1[2],param_1[5],-1);
  if ((char)param_1[6] != '\0') {
    FUN_14000e690(param_1[1],(int)param_1[2],0x140026614,-0xe);
    FUN_14000e690(param_1[1],(int)param_1[2],0x140026618,-0xf);
    FUN_14000e690(param_1[1],(int)param_1[2],0x14002661c,-0x10);
    FUN_14000e690(param_1[1],(int)param_1[2],0x140026620,-8);
    FUN_14000e690(param_1[1],(int)param_1[2],0x140026628,-9);
    FUN_14000e690(param_1[1],(int)param_1[2],0x140026630,-10);
    FUN_14000e690(param_1[1],(int)param_1[2],0x140026638,-0xb);
    FUN_14000e690(param_1[1],(int)param_1[2],0x140026648,-0xc);
    FUN_14000e690(param_1[1],(int)param_1[2],0x140026650,-0xd);
    FUN_14000e690(param_1[1],(int)param_1[2],0x14002665c,-0x12);
    FUN_14000e690(param_1[1],(int)param_1[2],0x140026668,-0x13);
    FUN_14000e690(param_1[1],(int)param_1[2],0x140026678,-0x11);
  }
  iVar10 = *(int *)(*param_1 + 600);
  if (iVar10 != -1) {
    plVar2 = *(longlong **)(*param_1 + 0x210 + (longlong)iVar10 * 8);
    uVar6 = (**(code **)(*plVar2 + 0x60))(plVar2,param_2,iVar13,param_4);
    FUN_140024c18((LPVOID)param_1[3]);
    uVar12 = 0;
    param_1[3] = 0;
    param_1[4] = 0;
    if (uVar6 != 0) {
      do {
        local_b8 = 0;
        local_c8 = 0;
        uStack_c0 = 0;
        plVar2 = *(longlong **)(*param_1 + 0x210 + (longlong)*(int *)(*param_1 + 600) * 8);
        cVar5 = (**(code **)(*plVar2 + 0x68))(plVar2,param_2,iVar13,param_4,uVar12,&local_c8);
        uVar11 = 0;
        if (cVar5 != '\0') {
          if ((int)param_1[4] != 0) {
            lVar3 = param_1[3];
            do {
              if ((((uint)local_c8 == *(uint *)(lVar3 + uVar11 * 0x14)) &&
                  (local_c8._4_4_ == *(uint *)(lVar3 + 4 + uVar11 * 0x14))) &&
                 ((param_5 == '\0' || (local_b8 == *(uint *)(lVar3 + 0x10 + uVar11 * 0x14)))))
              goto LAB_140001ae0;
              uVar8 = (int)uVar11 + 1;
              uVar11 = (ulonglong)uVar8;
            } while (uVar8 < *(uint *)(param_1 + 4));
          }
          FUN_140001344((longlong)param_1,local_a8,(uint)local_c8,(ulonglong)local_c8._4_4_,
                        -(uint)(param_5 != '\0') & local_b8);
          FUN_14000e690(param_1[1],(int)param_1[2],(LPARAM)local_a8,
                        (ulonglong)*(uint *)(param_1 + 4));
          iVar10 = *(int *)((longlong)param_1 + 0x24);
          if ((int)param_1[4] == iVar10) {
            uVar11 = 0x10;
            if (iVar10 != 0) {
              uVar11 = (ulonglong)(uint)(iVar10 * 2);
            }
            auVar4._8_8_ = 0;
            auVar4._0_8_ = uVar11;
            puVar7 = (undefined8 *)thunk_FUN_140024bf4(SUB168(ZEXT816(0x14) * auVar4,0));
            if (puVar7 == (undefined8 *)0x0) goto LAB_140001ae0;
            iVar10 = (int)uVar11;
            puVar9 = puVar7;
            if (iVar10 != 0) {
              do {
                *puVar9 = 0;
                puVar9[1] = 0;
                *(undefined4 *)(puVar9 + 2) = 0;
                puVar9 = (undefined8 *)((longlong)puVar9 + 0x14);
                uVar11 = uVar11 - 1;
              } while (uVar11 != 0);
            }
            FUN_140024fd0(puVar7,(undefined8 *)param_1[3],
                          (ulonglong)*(uint *)((longlong)param_1 + 0x24) * 0x14);
            FUN_140024c18((LPVOID)param_1[3]);
            param_1[3] = (longlong)puVar7;
            *(int *)((longlong)param_1 + 0x24) = iVar10;
          }
          uVar8 = *(uint *)(param_1 + 4);
          lVar3 = param_1[3];
          puVar1 = (undefined4 *)(lVar3 + (ulonglong)uVar8 * 0x14);
          *puVar1 = (uint)local_c8;
          puVar1[1] = local_c8._4_4_;
          puVar1[2] = (undefined4)uStack_c0;
          puVar1[3] = uStack_c0._4_4_;
          *(uint *)(lVar3 + 0x10 + (ulonglong)uVar8 * 0x14) = local_b8;
          *(int *)(param_1 + 4) = (int)param_1[4] + 1;
        }
LAB_140001ae0:
        uVar12 = uVar12 + 1;
      } while (uVar12 < uVar6);
    }
  }
  return;
}


/*
 * FUN_140001b10 at 140001b10
 * undefined8 * __fastcall FUN_140001b10(longlong param_1, undefined8 * param_2, uint param_3)
 * Address ranges: 140001b10-140001bf8
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


undefined8 * FUN_140001b10(longlong param_1,undefined8 *param_2,uint param_3)

{
  longlong lVar1;
  undefined4 uVar2;
  ulonglong uVar3;
  
  *param_2 = 0;
  param_2[1] = 0;
  *(undefined4 *)(param_2 + 2) = 0;
  switch(param_3) {
  case 0xffffffed:
    *(undefined4 *)param_2 = 0xfffffffe;
    goto LAB_140001b79;
  case 0xffffffee:
    *(undefined4 *)param_2 = 0xffffffff;
    goto LAB_140001b79;
  case 0xffffffef:
    uVar2 = 0xfffffff8;
    break;
  case 0xfffffff0:
    *(undefined4 *)param_2 = 0xfffffff9;
    *(undefined4 *)((longlong)param_2 + 4) = 4;
    return param_2;
  case 0xfffffff1:
    *(undefined4 *)param_2 = 0xfffffff9;
    *(undefined4 *)((longlong)param_2 + 4) = 3;
    return param_2;
  case 0xfffffff2:
    *(undefined4 *)param_2 = 0xfffffff9;
LAB_140001b79:
    *(undefined4 *)((longlong)param_2 + 4) = 2;
    return param_2;
  case 0xfffffff3:
    uVar2 = 0xfffffffa;
    break;
  case 0xfffffff4:
    uVar2 = 0xfffffffb;
    break;
  case 0xfffffff5:
    uVar2 = 0xfffffffc;
    break;
  case 0xfffffff6:
    uVar2 = 0xfffffffd;
    break;
  case 0xfffffff7:
    uVar2 = 0xfffffffe;
    break;
  case 0xfffffff8:
    uVar2 = 0xffffffff;
    break;
  default:
    if (param_3 == 0xffffffff) {
      return param_2;
    }
    lVar1 = *(longlong *)(param_1 + 0x18);
    uVar3 = (ulonglong)param_3;
    *(undefined4 *)param_2 = *(undefined4 *)(lVar1 + uVar3 * 0x14);
    *(undefined4 *)((longlong)param_2 + 4) = *(undefined4 *)(lVar1 + 4 + uVar3 * 0x14);
    *(undefined4 *)(param_2 + 2) = *(undefined4 *)(lVar1 + 0x10 + uVar3 * 0x14);
    *(undefined4 *)(param_2 + 1) = *(undefined4 *)(lVar1 + 8 + uVar3 * 0x14);
    *(undefined4 *)((longlong)param_2 + 0xc) = *(undefined4 *)(lVar1 + 0xc + uVar3 * 0x14);
    return param_2;
  }
  *(undefined4 *)param_2 = uVar2;
  *(undefined4 *)((longlong)param_2 + 4) = uVar2;
  return param_2;
}


/*
 * FUN_140001c2c at 140001c2c
 * undefined8 __fastcall FUN_140001c2c(longlong param_1, uint * param_2)
 * Address ranges: 140001c2c-140001cbb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


undefined8 FUN_140001c2c(longlong param_1,uint *param_2)

{
  undefined8 uVar1;
  bool bVar2;
  uint uVar3;
  HWND hWnd;
  ulonglong uVar4;
  undefined8 *puVar5;
  undefined7 extraout_var;
  undefined8 local_28 [4];
  
  hWnd = GetDlgItem(*(HWND *)(*(longlong *)(param_1 + 8) + 0x18),*(int *)(param_1 + 0x10));
  uVar4 = SendMessageA(hWnd,0x147,0,0);
  if ((int)uVar4 == -1) {
    bVar2 = FUN_140001538(param_1,param_2);
    uVar4 = CONCAT71(extraout_var,bVar2);
  }
  else {
    bVar2 = true;
    uVar3 = FUN_14000e5c0(*(longlong *)(param_1 + 8),*(int *)(param_1 + 0x10),uVar4 & 0xffffffff);
    puVar5 = FUN_140001b10(param_1,local_28,uVar3);
    uVar1 = puVar5[1];
    *(undefined8 *)param_2 = *puVar5;
    *(undefined8 *)(param_2 + 2) = uVar1;
    uVar4 = (ulonglong)*(uint *)(puVar5 + 2);
    param_2[4] = *(uint *)(puVar5 + 2);
  }
  return CONCAT71((int7)(uVar4 >> 8),bVar2);
}


/*
 * FUN_140001cbc at 140001cbc
 * undefined __fastcall FUN_140001cbc(longlong param_1, uint param_2, uint param_3, uint param_4, char param_5)
 * Address ranges: 140001cbc-140001d7b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


void FUN_140001cbc(longlong param_1,uint param_2,uint param_3,uint param_4,char param_5)

{
  uint uVar1;
  uint uVar2;
  LRESULT LVar3;
  uint uVar4;
  uint local_d8;
  uint local_d4;
  uint local_c8;
  CHAR local_b8 [136];
  
  LVar3 = FUN_14000e580(*(longlong *)(param_1 + 8),*(int *)(param_1 + 0x10));
  uVar4 = 0;
  uVar1 = (uint)LVar3;
  if (uVar1 != 0) {
    do {
      uVar2 = FUN_14000e5c0(*(longlong *)(param_1 + 8),*(int *)(param_1 + 0x10),(ulonglong)uVar4);
      FUN_140001b10(param_1,(undefined8 *)&local_d8,uVar2);
      if (((local_d8 == param_2) && (local_d4 == param_3)) &&
         ((param_5 == '\0' || (local_c8 == param_4)))) {
        FUN_14000e7b0(*(longlong *)(param_1 + 8),*(int *)(param_1 + 0x10),uVar4);
        return;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < uVar1);
  }
  if (uVar4 == uVar1) {
    FUN_140001344(param_1,local_b8,param_2,(ulonglong)param_3,param_4);
    FUN_14000e4d0(*(longlong *)(param_1 + 8),*(int *)(param_1 + 0x10),local_b8);
  }
  return;
}


/*
 * FUN_140001d7c at 140001d7c
 * undefined __fastcall FUN_140001d7c(longlong * param_1)
 * Address ranges: 140001d7c-140001e6c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


void FUN_140001d7c(longlong *param_1)

{
  longlong *plVar1;
  uint uVar2;
  uint uVar3;
  HWND hWnd;
  uint uVar4;
  uint uVar5;
  longlong lVar6;
  CHAR local_38 [16];
  
  hWnd = GetDlgItem(*(HWND *)(param_1[1] + 0x18),(int)param_1[2]);
  SendMessageW(hWnd,0x14b,0,0);
  FUN_14000e690(param_1[1],(int)param_1[2],0x140026680,1);
  FUN_14000e690(param_1[1],(int)param_1[2],0x140026688,0);
  lVar6 = *param_1;
  if (*(int *)(lVar6 + 600) != -1) {
    uVar5 = -(uint)(*(int *)(lVar6 + 4) != 0) & *(int *)(lVar6 + 4) - 1U;
    plVar1 = *(longlong **)(lVar6 + 0x210 + (longlong)*(int *)(lVar6 + 600) * 8);
    uVar2 = (**(code **)(*plVar1 + 0x50))(plVar1,uVar5);
    uVar4 = 0;
    if (uVar2 != 0) {
      do {
        plVar1 = *(longlong **)(*param_1 + 0x210 + (longlong)*(int *)(*param_1 + 600) * 8);
        lVar6 = *plVar1;
        uVar3 = (**(code **)(lVar6 + 0x58))(plVar1,uVar5,uVar4);
        FUN_140024c48(local_38,"%ux",(ulonglong)uVar3,lVar6);
        FUN_14000e690(param_1[1],(int)param_1[2],(LPARAM)local_38,(ulonglong)uVar3);
        uVar4 = uVar4 + 1;
      } while (uVar4 < uVar2);
    }
  }
  return;
}


/*
 * FUN_140001e70 at 140001e70
 * undefined __fastcall FUN_140001e70(longlong param_1, int param_2)
 * Address ranges: 140001e70-140001ec4
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


void FUN_140001e70(longlong param_1,int param_2)

{
  int iVar1;
  LRESULT LVar2;
  uint uVar3;
  
  LVar2 = FUN_14000e580(*(longlong *)(param_1 + 8),*(int *)(param_1 + 0x10));
  uVar3 = 0;
  if ((uint)LVar2 != 0) {
    do {
      iVar1 = FUN_14000e5c0(*(longlong *)(param_1 + 8),*(int *)(param_1 + 0x10),(ulonglong)uVar3);
      if (iVar1 == param_2) {
        FUN_14000e7b0(*(longlong *)(param_1 + 8),*(int *)(param_1 + 0x10),uVar3);
        return;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < (uint)LVar2);
  }
  return;
}


/*
 * FUN_140001ec8 at 140001ec8
 * undefined8 __fastcall FUN_140001ec8(longlong param_1, int param_2, undefined8 param_3, undefined4 param_4)
 * Address ranges: 140001ec8-140001f45
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


undefined8 FUN_140001ec8(longlong param_1,int param_2,undefined8 param_3,undefined4 param_4)

{
  int iVar1;
  HWND hWnd;
  undefined8 uVar2;
  
  hWnd = GetDlgItem(*(HWND *)(param_1 + 0x18),0x41e);
  iVar1 = GetScrollPos(hWnd,2);
  uVar2 = FUN_14000f0d0(param_1,0x41e,iVar1 - (param_2 * 10) / 0x78,
                        CONCAT31((int3)((uint)param_4 >> 8),1));
  if (*(longlong **)(param_1 + 0x68) != (longlong *)0x0) {
    uVar2 = FUN_14000f540(*(longlong **)(param_1 + 0x68),(int)uVar2);
  }
  return CONCAT71((int7)((ulonglong)uVar2 >> 8),1);
}


/*
 * FUN_140001fa4 at 140001fa4
 * undefined4 __fastcall FUN_140001fa4(longlong param_1, int param_2, int param_3)
 * Address ranges: 140001fa4-140001fd0
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


undefined4 FUN_140001fa4(longlong param_1,int param_2,int param_3)

{
  int iVar1;
  
  iVar1 = FUN_14000f0d0(param_1 + -0x70,param_2,param_3,0);
  if (*(longlong **)(param_1 + -8) != (longlong *)0x0) {
    iVar1 = FUN_14000f540(*(longlong **)(param_1 + -8),iVar1);
  }
  return CONCAT31((int3)((uint)iVar1 >> 8),1);
}


/*
 * FUN_140001fd4 at 140001fd4
 * undefined4 __fastcall FUN_140001fd4(longlong param_1, int param_2)
 * Address ranges: 140001fd4-140002060
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


undefined4 FUN_140001fd4(longlong param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  HWND pHVar3;
  tagSCROLLINFO local_28;
  
  pHVar3 = GetDlgItem(*(HWND *)(param_1 + -0x58),param_2);
  local_28.cbSize = 0x1c;
  local_28.fMask = 6;
  GetScrollInfo(pHVar3,2,&local_28);
  uVar1 = FUN_14000f0d0(param_1 + -0x70,param_2,local_28.nPos - local_28.nPage,0);
  if (*(longlong *)(param_1 + -8) != 0) {
    pHVar3 = GetDlgItem(*(HWND *)(param_1 + -0x58),param_2);
    iVar2 = GetScrollPos(pHVar3,2);
    uVar1 = FUN_14000f540(*(longlong **)(param_1 + -8),iVar2);
  }
  return CONCAT31((int3)((uint)uVar1 >> 8),1);
}


/*
 * FUN_140002064 at 140002064
 * undefined4 __fastcall FUN_140002064(longlong param_1, int param_2)
 * Address ranges: 140002064-1400020f0
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


undefined4 FUN_140002064(longlong param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  HWND pHVar3;
  tagSCROLLINFO local_28;
  
  pHVar3 = GetDlgItem(*(HWND *)(param_1 + -0x58),param_2);
  local_28.cbSize = 0x1c;
  local_28.fMask = 6;
  GetScrollInfo(pHVar3,2,&local_28);
  uVar1 = FUN_14000f0d0(param_1 + -0x70,param_2,local_28.nPage + local_28.nPos,0);
  if (*(longlong *)(param_1 + -8) != 0) {
    pHVar3 = GetDlgItem(*(HWND *)(param_1 + -0x58),param_2);
    iVar2 = GetScrollPos(pHVar3,2);
    uVar1 = FUN_14000f540(*(longlong **)(param_1 + -8),iVar2);
  }
  return CONCAT31((int3)((uint)uVar1 >> 8),1);
}


/*
 * FUN_140002100 at 140002100
 * undefined __fastcall FUN_140002100(longlong param_1, undefined8 param_2, undefined8 param_3, undefined8 param_4)
 * Address ranges: 140002100-140002119
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


void FUN_140002100(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  FUN_14000e460((longlong *)(param_1 + 0x78),param_1,param_3,param_4,param_4);
  return;
}


/*
 * FUN_14000211c at 14000211c
 * undefined __fastcall FUN_14000211c(longlong param_1, int param_2, undefined8 param_3, undefined8 param_4)
 * Address ranges: 14000211c-14000213b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


void FUN_14000211c(longlong param_1,int param_2,undefined8 param_3,undefined8 param_4)

{
  FUN_14000e3c0((longlong *)(param_1 + 0x70),param_1,param_2,param_4,param_4);
  return;
}


/*
 * FUN_14000214c at 14000214c
 * undefined8 __fastcall FUN_14000214c(longlong param_1)
 * Address ranges: 14000214c-140002314
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


undefined8 FUN_14000214c(longlong param_1)

{
  ulonglong uVar1;
  HWND pHVar2;
  undefined8 uVar3;
  longlong lVar4;
  ulonglong uVar5;
  
  pHVar2 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x40f);
  SendMessageW(pHVar2,0x14b,0,0);
  lVar4 = 0;
  do {
    FUN_14000e690(param_1,0x40f,(LPARAM)(&PTR_s_Message_disabled_140026810)[lVar4],
                  (ulonglong)(uint)(&DAT_1400267f0)[lVar4]);
    lVar4 = lVar4 + 1;
  } while (lVar4 != 3);
  pHVar2 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x410);
  SendMessageW(pHVar2,0x14b,0,0);
  lVar4 = 0;
  do {
    FUN_14000e690(param_1,0x410,(LPARAM)(&PTR_s_Message_disabled_140026810)[lVar4],
                  (ulonglong)(uint)(&DAT_1400267f0)[lVar4]);
    lVar4 = lVar4 + 1;
  } while (lVar4 != 3);
  pHVar2 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x411);
  SendMessageW(pHVar2,0x14b,0,0);
  lVar4 = 0;
  do {
    FUN_14000e690(param_1,0x411,(LPARAM)(&PTR_s_Message_disabled_140026810)[lVar4],
                  (ulonglong)(uint)(&DAT_1400267f0)[lVar4]);
    lVar4 = lVar4 + 1;
  } while (lVar4 != 3);
  pHVar2 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x412);
  SendMessageW(pHVar2,0x14b,0,0);
  uVar1 = 0;
  do {
    uVar5 = uVar1;
    FUN_14000e690(param_1,0x412,(LPARAM)(&PTR_s_Disable_140026828)[uVar5],
                  (ulonglong)(uint)(&DAT_140026800)[uVar5]);
    uVar1 = uVar5 + 1;
  } while (uVar5 + 1 != 3);
  SendMessageW(*(HWND *)(param_1 + 0x20),0x418,0,500);
  SendMessageW(*(HWND *)(param_1 + 0x20),0x403,uVar5 & 0xffffffff,20000);
  FUN_14000f1e0(param_1,0x40f);
  FUN_14000f1e0(param_1,0x410);
  FUN_14000f1e0(param_1,0x411);
  FUN_14000f1e0(param_1,0x412);
  uVar3 = FUN_14000f1e0(param_1,0x413);
  return CONCAT71((int7)((ulonglong)uVar3 >> 8),1);
}


/*
 * FUN_140002324 at 140002324
 * undefined4 __fastcall FUN_140002324(longlong param_1, int param_2)
 * Address ranges: 140002324-140002465
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


undefined4 FUN_140002324(longlong param_1,int param_2)

{
  undefined4 uVar1;
  HWND pHVar2;
  ulonglong uVar3;
  
  if (param_2 == 0x40f) {
    pHVar2 = GetDlgItem(*(HWND *)(param_1 + -0x60),0x40f);
    uVar3 = SendMessageA(pHVar2,0x147,0,0);
    uVar1 = FUN_14000e5c0(param_1 + -0x78,0x40f,uVar3);
    *(undefined4 *)(*(longlong *)(param_1 + 8) + 0x1fb) = uVar1;
  }
  else if (param_2 == 0x410) {
    pHVar2 = GetDlgItem(*(HWND *)(param_1 + -0x60),0x410);
    uVar3 = SendMessageA(pHVar2,0x147,0,0);
    uVar1 = FUN_14000e5c0(param_1 + -0x78,0x410,uVar3);
    *(undefined4 *)(*(longlong *)(param_1 + 8) + 0x1ff) = uVar1;
  }
  else if (param_2 == 0x411) {
    pHVar2 = GetDlgItem(*(HWND *)(param_1 + -0x60),0x411);
    uVar3 = SendMessageA(pHVar2,0x147,0,0);
    uVar1 = FUN_14000e5c0(param_1 + -0x78,0x411,uVar3);
    *(undefined4 *)(*(longlong *)(param_1 + 8) + 0x203) = uVar1;
  }
  else if (param_2 == 0x412) {
    pHVar2 = GetDlgItem(*(HWND *)(param_1 + -0x60),0x412);
    uVar3 = SendMessageA(pHVar2,0x147,0,0);
    uVar1 = FUN_14000e5c0(param_1 + -0x78,0x412,uVar3);
    *(undefined4 *)(*(longlong *)(param_1 + 8) + 0x207) = uVar1;
  }
  uVar1 = (**(code **)(**(longlong **)(param_1 + 0x10) + 0x10))(*(longlong **)(param_1 + 0x10),1);
  return CONCAT31((int3)((uint)uVar1 >> 8),1);
}


/*
 * FUN_140002468 at 140002468
 * undefined1 __fastcall FUN_140002468(longlong param_1, int param_2)
 * Address ranges: 140002468-140002492
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


undefined1 FUN_140002468(longlong param_1,int param_2)

{
  undefined4 in_register_00000014;
  longlong lVar1;
  
  lVar1 = CONCAT44(in_register_00000014,param_2);
  if (param_2 == 0x413) {
    lVar1 = *(longlong *)(param_1 + 0x10);
    *(byte *)(lVar1 + 0x20b) = *(byte *)(lVar1 + 0x20b) ^ 1;
  }
  (**(code **)(**(longlong **)(param_1 + 0x18) + 0x10))
            (*(longlong **)(param_1 + 0x18),CONCAT71((int7)((ulonglong)lVar1 >> 8),1));
  return 1;
}


/*
 * FUN_140002494 at 140002494
 * undefined __fastcall FUN_140002494(longlong param_1)
 * Address ranges: 140002494-1400026b7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


void FUN_140002494(longlong param_1)

{
  longlong lVar1;
  uint uVar2;
  int iVar3;
  LRESULT LVar4;
  int iVar5;
  uint uVar6;
  ulonglong uVar7;
  
  if (*(char *)(*(longlong *)(param_1 + 0x80) + 0x2b7) != '\0') {
    uVar7 = 0;
    uVar6 = 0;
    LVar4 = FUN_14000e580(param_1,0x40f);
    uVar2 = (uint)LVar4;
    if (uVar2 != 0) {
      do {
        iVar5 = (int)uVar7;
        iVar3 = FUN_14000e5c0(param_1,0x40f,uVar7);
        if (iVar3 == *(int *)(*(longlong *)(param_1 + 0x80) + 0x1fb)) goto LAB_1400024f6;
        uVar6 = iVar5 + 1;
        uVar7 = (ulonglong)uVar6;
      } while (uVar6 < uVar2);
    }
    if (uVar6 == uVar2) {
      iVar5 = -1;
LAB_1400024f6:
      FUN_14000e7b0(param_1,0x40f,iVar5);
    }
    *(undefined1 *)(*(longlong *)(param_1 + 0x80) + 0x2b7) = 0;
  }
  if (*(char *)(*(longlong *)(param_1 + 0x80) + 0x2b8) != '\0') {
    uVar7 = 0;
    uVar6 = 0;
    LVar4 = FUN_14000e580(param_1,0x410);
    uVar2 = (uint)LVar4;
    if (uVar2 != 0) {
      do {
        iVar5 = (int)uVar7;
        iVar3 = FUN_14000e5c0(param_1,0x410,uVar7);
        if (iVar3 == *(int *)(*(longlong *)(param_1 + 0x80) + 0x1ff)) goto LAB_140002567;
        uVar6 = iVar5 + 1;
        uVar7 = (ulonglong)uVar6;
      } while (uVar6 < uVar2);
    }
    if (uVar6 == uVar2) {
      iVar5 = -1;
LAB_140002567:
      FUN_14000e7b0(param_1,0x410,iVar5);
    }
    *(undefined1 *)(*(longlong *)(param_1 + 0x80) + 0x2b8) = 0;
  }
  if (*(char *)(*(longlong *)(param_1 + 0x80) + 0x2b9) != '\0') {
    uVar7 = 0;
    uVar6 = 0;
    LVar4 = FUN_14000e580(param_1,0x411);
    uVar2 = (uint)LVar4;
    if (uVar2 != 0) {
      do {
        iVar5 = (int)uVar7;
        iVar3 = FUN_14000e5c0(param_1,0x411,uVar7);
        if (iVar3 == *(int *)(*(longlong *)(param_1 + 0x80) + 0x203)) goto LAB_1400025d8;
        uVar6 = iVar5 + 1;
        uVar7 = (ulonglong)uVar6;
      } while (uVar6 < uVar2);
    }
    if (uVar6 == uVar2) {
      iVar5 = -1;
LAB_1400025d8:
      FUN_14000e7b0(param_1,0x411,iVar5);
    }
    *(undefined1 *)(*(longlong *)(param_1 + 0x80) + 0x2b9) = 0;
  }
  if (*(char *)(*(longlong *)(param_1 + 0x80) + 0x2ba) != '\0') {
    uVar6 = 0;
    LVar4 = FUN_14000e580(param_1,0x412);
    uVar2 = (uint)LVar4;
    if (uVar2 != 0) {
      do {
        iVar3 = FUN_14000e5c0(param_1,0x412,(ulonglong)uVar6);
        if (iVar3 == *(int *)(*(longlong *)(param_1 + 0x80) + 0x207)) goto LAB_140002645;
        uVar6 = uVar6 + 1;
      } while (uVar6 < uVar2);
    }
    if (uVar6 == uVar2) {
      uVar6 = 0xffffffff;
LAB_140002645:
      FUN_14000e7b0(param_1,0x412,uVar6);
    }
    *(undefined1 *)(*(longlong *)(param_1 + 0x80) + 0x2ba) = 0;
  }
  lVar1 = *(longlong *)(param_1 + 0x80);
  if (*(char *)(lVar1 + 699) != '\0') {
    FUN_14000e550(param_1,0x413,
                  CONCAT71((int7)((ulonglong)lVar1 >> 8),*(undefined1 *)(lVar1 + 0x20b)));
    *(undefined1 *)(*(longlong *)(param_1 + 0x80) + 699) = 0;
  }
  return;
}


/*
 * FUN_1400026b8 at 1400026b8
 * undefined __fastcall FUN_1400026b8(longlong param_1)
 * Address ranges: 1400026b8-140002765
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


void FUN_1400026b8(longlong param_1)

{
  char cVar1;
  HWND pHVar2;
  bool bVar3;
  
  cVar1 = (**(code **)(**(longlong **)(param_1 + 0x88) + 0x18))();
  bVar3 = cVar1 != '\0';
  pHVar2 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x40f);
  EnableWindow(pHVar2,(uint)bVar3);
  pHVar2 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x410);
  EnableWindow(pHVar2,(uint)bVar3);
  pHVar2 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x411);
  EnableWindow(pHVar2,(uint)bVar3);
  pHVar2 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x412);
  EnableWindow(pHVar2,(uint)bVar3);
  pHVar2 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x413);
                    /* WARNING: Could not recover jumptable at 0x00014000275f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  EnableWindow(pHVar2,(uint)bVar3);
  return;
}


/*
 * FUN_140002768 at 140002768
 * undefined8 __fastcall FUN_140002768(undefined8 param_1, undefined4 param_2)
 * Address ranges: 140002768-1400028bb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


undefined8 FUN_140002768(undefined8 param_1,undefined4 param_2)

{
  undefined8 uVar1;
  
  uVar1 = 0xffffffff;
  switch(param_2) {
  case 0x422:
    uVar1 = 0;
    break;
  case 0x423:
    uVar1 = 1;
    break;
  case 0x424:
    uVar1 = 2;
    break;
  case 0x425:
    uVar1 = 3;
    break;
  case 0x426:
    uVar1 = 4;
    break;
  case 0x427:
    uVar1 = 5;
    break;
  case 0x428:
    uVar1 = 6;
    break;
  case 0x429:
    uVar1 = 7;
    break;
  case 0x42a:
    uVar1 = 8;
    break;
  case 0x42b:
    uVar1 = 9;
    break;
  case 0x42c:
    uVar1 = 10;
    break;
  case 0x42d:
    uVar1 = 0xb;
    break;
  case 0x42e:
    uVar1 = 0xc;
    break;
  case 0x42f:
    uVar1 = 0xd;
    break;
  case 0x430:
    uVar1 = 0xe;
    break;
  case 0x431:
    uVar1 = 0xf;
    break;
  case 0x432:
    uVar1 = 0x12;
    break;
  case 0x433:
    uVar1 = 0x13;
    break;
  case 0x434:
    uVar1 = 0x10;
    break;
  case 0x435:
    uVar1 = 0x11;
    break;
  case 0x436:
    uVar1 = 0x14;
    break;
  case 0x437:
    uVar1 = 0x15;
    break;
  case 0x438:
    uVar1 = 0x16;
    break;
  case 0x439:
    uVar1 = 0x17;
    break;
  case 0x43a:
    uVar1 = 0x18;
    break;
  case 0x43b:
    uVar1 = 0x19;
    break;
  case 0x43c:
    uVar1 = 0x1a;
    break;
  case 0x43d:
    uVar1 = 0x1b;
    break;
  case 0x43e:
    uVar1 = 0x1c;
    break;
  case 0x43f:
    uVar1 = 0x1d;
    break;
  case 0x440:
    uVar1 = 0x1e;
    break;
  case 0x441:
    uVar1 = 0x1f;
  }
  return uVar1;
}


/*
 * FUN_140002964 at 140002964
 * bool __fastcall FUN_140002964(longlong param_1, int param_2, LPWSTR param_3, int param_4)
 * Address ranges: 140002964-140002a61
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Inspection export repair: Ghidra originally failed with Low-level Error: Overlapping input varnodes. Relaxed inferred signature source. Original inferred signature: bool __fastcall FUN_140002964(longlong param_1, int param_2, LPWSTR param_3, int param_4). Machine code unchanged; new types remain inferred.
 */


/* WARNING: Restarted to delay deadcode elimination for space: register */
/* Inspection export repair: Ghidra originally failed with Low-level Error: Overlapping input
   varnodes. Relaxed inferred signature source. Original inferred signature: bool __fastcall
   FUN_140002964(longlong param_1, int param_2, LPWSTR param_3, int param_4). Machine code
   unchanged; new types remain inferred. */

bool FUN_140002964(longlong param_1,int param_2,LPWSTR param_3,int param_4)

{
  longlong *plVar1;
  char cVar2;
  bool bVar3;
  ulonglong uVar4;
  tagMONITORINFO local_188;
  undefined1 local_158 [64];
  undefined1 local_118 [256];
  HMONITOR local_18;
  
  uVar4 = FUN_140002768(param_1,param_2);
  if ((int)uVar4 == -1) {
    bVar3 = FUN_140024790((HINSTANCE)0x0,param_2 + 0x4300,param_3,param_4);
  }
  else {
    bVar3 = false;
    plVar1 = *(longlong **)
              (*(longlong *)(param_1 + 0x88) + 0x210 +
              (longlong)*(int *)(*(longlong *)(param_1 + 0x88) + 600) * 8);
    cVar2 = (**(code **)(*plVar1 + 0x48))
                      (plVar1,*(undefined4 *)(param_1 + 0x138 + (uVar4 & 0xffffffff) * 8),
                       *(undefined4 *)(param_1 + 0x13c + (uVar4 & 0xffffffff) * 8),local_158);
    if (cVar2 != '\0') {
      local_188.cbSize = 0x28;
      local_188.rcMonitor.left = 0;
      local_188.rcMonitor.top = 0;
      local_188.rcMonitor.right = 0;
      local_188.rcMonitor.bottom = 0;
      local_188.dwFlags = 0;
      local_188.rcWork.left = 0;
      local_188.rcWork.top = 0;
      local_188.rcWork.right = 0;
      local_188.rcWork.bottom = 0;
      GetMonitorInfoW(local_18,&local_188);
      wsprintfW(param_3,L"Adapter: %s\nDisplay output: %s\nDisplay output rect: (%d, %d, %d, %d)",
                local_158,local_118);
      bVar3 = true;
    }
  }
  return bVar3;
}


/*
 * FUN_140002a64 at 140002a64
 * undefined8 __fastcall FUN_140002a64(undefined8 param_1, byte * param_2, undefined4 * param_3)
 * Address ranges: 140002a64-140002c61
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


undefined8 FUN_140002a64(undefined8 param_1,byte *param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  ulonglong uVar4;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined4 extraout_var_01;
  undefined4 extraout_var_02;
  undefined1 uVar5;
  undefined8 local_res8;
  uint local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  byte local_a8 [128];
  
  local_b8 = 0;
  uVar5 = 1;
  local_res8 = param_1;
  iVar1 = FUN_140024c6c(param_2,(byte *)" max @ %d %c",&local_b8,&local_res8);
  iVar2 = FUN_140024c6c(param_2,(byte *)" max_4_3 @ %d %c",&local_b8,&local_res8);
  iVar3 = FUN_140024c6c(param_2,(byte *)" max_16_9 @ %d %c",&local_b8,&local_res8);
  if (iVar1 == 1) {
    param_3[1] = 0xffffffff;
    *param_3 = 0xffffffff;
  }
  else {
    if (iVar2 == 1) {
      param_3[1] = 0x100;
    }
    else {
      if (iVar3 != 1) {
        iVar1 = FUN_140024c6c(param_2,(byte *)" %s %c",local_a8,&local_res8);
        if (iVar1 == 1) {
          iVar1 = FUN_140025688(local_a8,&DAT_1400272e4);
          if (iVar1 == 0) {
            uVar4 = 0xffffffff;
            param_3[2] = 0;
            param_3[1] = 0xffffffff;
            *param_3 = 0xffffffff;
            goto LAB_140002c48;
          }
        }
        iVar1 = FUN_140024c6c(param_2,(byte *)" %s %c",local_a8,&local_res8);
        if (iVar1 == 1) {
          iVar1 = FUN_140025688(local_a8,(byte *)"max_4_3");
          uVar4 = CONCAT44(extraout_var,iVar1);
          if (iVar1 == 0) {
            *param_3 = 0xffffffff;
            *(undefined8 *)(param_3 + 1) = 0x100;
            goto LAB_140002c48;
          }
        }
        iVar1 = FUN_140024c6c(param_2,(byte *)" %s %c",local_a8,&local_res8);
        if (iVar1 == 1) {
          iVar1 = FUN_140025688(local_a8,(byte *)"max_16_9");
          uVar4 = CONCAT44(extraout_var_00,iVar1);
          if (iVar1 == 0) {
            *param_3 = 0xffffffff;
            *(undefined8 *)(param_3 + 1) = 0x101;
            goto LAB_140002c48;
          }
        }
        local_ac = 0;
        iVar1 = FUN_140024c6c(param_2,(byte *)"%d x %d %c",&local_b4,&local_b0);
        uVar4 = CONCAT44(extraout_var_01,iVar1);
        if (iVar1 != 2) {
          iVar1 = FUN_140024c6c(param_2,(byte *)"%d x %d @ %d %c",&local_b4,&local_b0);
          uVar4 = CONCAT44(extraout_var_02,iVar1);
          if (iVar1 != 3) {
            uVar5 = 0;
            goto LAB_140002c48;
          }
        }
        *param_3 = local_b4;
        param_3[1] = local_b0;
        param_3[2] = local_ac;
        goto LAB_140002c48;
      }
      param_3[1] = 0x101;
    }
    *param_3 = 0xffffffff;
  }
  uVar4 = (ulonglong)local_b8;
  param_3[2] = local_b8;
LAB_140002c48:
  return CONCAT71((int7)(uVar4 >> 8),uVar5);
}


/*
 * FUN_140002c64 at 140002c64
 * undefined8 __fastcall FUN_140002c64(longlong param_1)
 * Address ranges: 140002c64-14000313b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


undefined8 FUN_140002c64(longlong param_1)

{
  HWND pHVar1;
  undefined8 uVar2;
  longlong lVar3;
  longlong lVar4;
  
  pHVar1 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x419);
  SendMessageW(pHVar1,0x14b,0,0);
  lVar3 = 0;
  do {
    FUN_14000e690(param_1,0x419,(LPARAM)(&PTR_s__undefined__1400269b8)[lVar3],
                  (ulonglong)(uint)(&DAT_140026980)[lVar3]);
    lVar3 = lVar3 + 1;
  } while (lVar3 != 4);
  pHVar1 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x3f6);
  SendMessageW(pHVar1,0x14b,0,0);
  lVar3 = 0;
  do {
    FUN_14000e690(param_1,0x3f6,(LPARAM)(&PTR_s_0x0000__unknown__140026890)[lVar3],
                  (ulonglong)(uint)(&DAT_140026850)[lVar3]);
    lVar3 = lVar3 + 1;
  } while (lVar3 != 0xb);
  FUN_14000e7e0(param_1,0x3f6);
  pHVar1 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x3fa);
  SendMessageW(pHVar1,0x14b,0,0);
  lVar3 = 0;
  do {
    FUN_14000e690(param_1,0x3fa,(LPARAM)(&PTR_DAT_140026908)[lVar3],
                  (ulonglong)(uint)(&DAT_1400268e8)[lVar3]);
    lVar3 = lVar3 + 1;
  } while (lVar3 != 3);
  pHVar1 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x411);
  SendMessageW(pHVar1,0x14b,0,0);
  lVar3 = 0;
  do {
    FUN_14000e690(param_1,0x411,(LPARAM)(&PTR_s_Disabled_140026a78)[lVar3],
                  (ulonglong)(uint)(&DAT_1400268f8)[lVar3]);
    lVar3 = lVar3 + 1;
  } while (lVar3 != 4);
  FUN_14000e7e0(param_1,0x411);
  pHVar1 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x41b);
  SendMessageW(pHVar1,0x14b,0,0);
  lVar3 = 0;
  do {
    FUN_14000e690(param_1,0x41b,(LPARAM)(&PTR_s_High_quality_140026a38)[lVar3],
                  (ulonglong)(uint)(&DAT_140026880)[lVar3]);
    lVar3 = lVar3 + 1;
  } while (lVar3 != 3);
  FUN_14000e7e0(param_1,0x41b);
  pHVar1 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x41c);
  SendMessageW(pHVar1,0x14b,0,0);
  lVar3 = 0;
  do {
    FUN_14000e690(param_1,0x41c,(LPARAM)(&PTR_s_Automatic_1400269f8)[lVar3],
                  (ulonglong)(uint)(&DAT_140026a60)[lVar3]);
    lVar3 = lVar3 + 1;
  } while (lVar3 != 5);
  FUN_14000e7e0(param_1,0x41c);
  pHVar1 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x41d);
  SendMessageW(pHVar1,0x14b,0,0);
  lVar3 = 0;
  do {
    FUN_14000e690(param_1,0x41d,(LPARAM)(&PTR_s_App_driven_140026968)[lVar3],
                  (ulonglong)(uint)(&DAT_140026a98)[lVar3]);
    lVar3 = lVar3 + 1;
  } while (lVar3 != 3);
  FUN_14000e7e0(param_1,0x41d);
  pHVar1 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x41e);
  SendMessageW(pHVar1,0x14b,0,0);
  lVar3 = 0;
  do {
    FUN_14000e690(param_1,0x41e,(LPARAM)(&PTR_s_Automatic_1400269d8)[lVar3],
                  (ulonglong)(uint)(&DAT_140026840)[lVar3]);
    lVar3 = lVar3 + 1;
  } while (lVar3 != 4);
  FUN_14000e7e0(param_1,0x41e);
  pHVar1 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x410);
  SendMessageW(pHVar1,0x14b,0,0);
  lVar3 = 0;
  do {
    FUN_14000e690(param_1,0x410,(LPARAM)(&PTR_DAT_140026a20)[lVar3],
                  (ulonglong)(uint)(&DAT_140026a50)[lVar3]);
    lVar3 = lVar3 + 1;
  } while (lVar3 != 3);
  FUN_14000e7e0(param_1,0x410);
  pHVar1 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x41f);
  SendMessageW(pHVar1,0x14b,0,0);
  lVar3 = 0;
  do {
    lVar4 = lVar3;
    FUN_14000e690(param_1,0x41f,(LPARAM)(&PTR_s_Disable_140026920)[lVar4],
                  (ulonglong)(uint)(&DAT_140026990)[lVar4]);
    lVar3 = lVar4 + 1;
  } while (lVar4 + 1 != 9);
  FUN_14000e7e0(param_1,0x41f);
  SendMessageW(*(HWND *)(param_1 + 0x20),0x418,0,500);
  SendMessageW(*(HWND *)(param_1 + 0x20),0x403,(ulonglong)((int)lVar4 - 6),20000);
  FUN_14000f1e0(param_1,0x419);
  FUN_14000f1e0(param_1,0x3f6);
  FUN_14000f1e0(param_1,0x3fa);
  FUN_14000f1e0(param_1,0x41a);
  FUN_14000f1e0(param_1,0x406);
  FUN_14000f1e0(param_1,0x407);
  FUN_14000f1e0(param_1,0x415);
  FUN_14000f1e0(param_1,0x411);
  FUN_14000f1e0(param_1,0x41b);
  FUN_14000f1e0(param_1,0x41c);
  FUN_14000f1e0(param_1,0x41d);
  FUN_14000f1e0(param_1,0x41e);
  FUN_14000f1e0(param_1,0x410);
  FUN_14000f1e0(param_1,0x41f);
  FUN_14000f1e0(param_1,0x408);
  FUN_14000f1e0(param_1,0x409);
  FUN_14000f1e0(param_1,0x40a);
  FUN_14000f1e0(param_1,0x40b);
  FUN_14000f1e0(param_1,0x40f);
  FUN_14000f1e0(param_1,0x40c);
  FUN_14000f1e0(param_1,0x420);
  FUN_14000f1e0(param_1,0x421);
  lVar3 = 0;
  do {
    uVar2 = FUN_14000f1e0(param_1,(uint)(ushort)(&DAT_140027350)[lVar3]);
    lVar3 = lVar3 + 1;
  } while (lVar3 != 0x20);
  return CONCAT71((int7)((ulonglong)uVar2 >> 8),1);
}


/*
 * FUN_140003148 at 140003148
 * undefined8 __fastcall FUN_140003148(longlong param_1, int param_2)
 * Address ranges: 140003148-140003498
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


undefined8 FUN_140003148(longlong param_1,int param_2)

{
  undefined4 uVar1;
  HWND pHVar2;
  ulonglong uVar3;
  undefined8 uVar4;
  longlong lVar5;
  ulonglong uVar6;
  
  if (0x41b < param_2) {
    if (param_2 == 0x41c) {
      pHVar2 = GetDlgItem(*(HWND *)(param_1 + -0x60),0x41c);
      uVar3 = SendMessageA(pHVar2,0x147,0,0);
      uVar1 = FUN_14000e5c0(param_1 + -0x78,0x41c,uVar3);
      *(undefined4 *)(*(longlong *)(param_1 + 0x10) + 0x1d3) = uVar1;
    }
    else if (param_2 == 0x41d) {
      pHVar2 = GetDlgItem(*(HWND *)(param_1 + -0x60),0x41d);
      uVar3 = SendMessageA(pHVar2,0x147,0,0);
      uVar1 = FUN_14000e5c0(param_1 + -0x78,0x41d,uVar3);
      *(undefined4 *)(*(longlong *)(param_1 + 0x10) + 0x1d7) = uVar1;
    }
    else if (param_2 == 0x41e) {
      pHVar2 = GetDlgItem(*(HWND *)(param_1 + -0x60),0x41e);
      uVar3 = SendMessageA(pHVar2,0x147,0,0);
      uVar1 = FUN_14000e5c0(param_1 + -0x78,0x41e,uVar3);
      *(undefined4 *)(*(longlong *)(param_1 + 0x10) + 0x1db) = uVar1;
    }
    else if (param_2 == 0x41f) {
      pHVar2 = GetDlgItem(*(HWND *)(param_1 + -0x60),0x41f);
      uVar3 = SendMessageA(pHVar2,0x147,0,0);
      uVar1 = FUN_14000e5c0(param_1 + -0x78,0x41f,uVar3);
      *(undefined4 *)(*(longlong *)(param_1 + 0x10) + 0x1eb) = uVar1;
    }
    goto LAB_14000347a;
  }
  if (param_2 == 0x41b) {
    pHVar2 = GetDlgItem(*(HWND *)(param_1 + -0x60),0x41b);
    uVar6 = 0;
    uVar3 = SendMessageA(pHVar2,0x147,0,0);
    lVar5 = FUN_14000e5c0(param_1 + -0x78,0x41b,uVar3);
    *(int *)(*(longlong *)(param_1 + 0x10) + 0x1cb) = (int)lVar5;
    *(undefined1 *)(*(longlong *)(param_1 + 0x10) + 0x2a9) = 1;
  }
  else {
    if (param_2 == 0x3f6) {
      pHVar2 = GetDlgItem(*(HWND *)(param_1 + -0x60),0x3f6);
      uVar3 = SendMessageA(pHVar2,0x147,0,0);
      uVar1 = FUN_14000e5c0(param_1 + -0x78,0x3f6,uVar3);
      *(undefined4 *)(*(longlong *)(param_1 + 0x10) + 0xfb) = uVar1;
      goto LAB_14000347a;
    }
    if (param_2 == 0x3fa) {
      pHVar2 = GetDlgItem(*(HWND *)(param_1 + -0x60),0x3fa);
      uVar3 = SendMessageA(pHVar2,0x147,0,0);
      uVar1 = FUN_14000e5c0(param_1 + -0x78,0x3fa,uVar3);
      *(undefined4 *)(*(longlong *)(param_1 + 0x10) + 0x1df) = uVar1;
      goto LAB_14000347a;
    }
    if (param_2 == 0x410) {
      pHVar2 = GetDlgItem(*(HWND *)(param_1 + -0x60),0x410);
      uVar3 = SendMessageA(pHVar2,0x147,0,0);
      uVar1 = FUN_14000e5c0(param_1 + -0x78,0x410,uVar3);
      *(undefined4 *)(*(longlong *)(param_1 + 0x10) + 0x1e7) = uVar1;
      goto LAB_14000347a;
    }
    if (param_2 != 0x411) {
      if (param_2 == 0x419) {
        pHVar2 = GetDlgItem(*(HWND *)(param_1 + -0x60),0x419);
        uVar3 = SendMessageA(pHVar2,0x147,0,0);
        uVar1 = FUN_14000e5c0(param_1 + -0x78,0x419,uVar3);
        *(undefined4 *)(*(longlong *)(param_1 + 0x10) + 0xf7) = uVar1;
      }
      goto LAB_14000347a;
    }
    pHVar2 = GetDlgItem(*(HWND *)(param_1 + -0x60),0x411);
    uVar6 = 0;
    uVar3 = SendMessageA(pHVar2,0x147,0,0);
    uVar1 = FUN_14000e5c0(param_1 + -0x78,0x411,uVar3);
    *(undefined4 *)(*(longlong *)(param_1 + 0x10) + 0x1cf) = uVar1;
    lVar5 = 0;
    do {
      *(undefined1 *)(*(longlong *)(param_1 + 0x10) + 0x2a8 + lVar5) = 1;
      lVar5 = lVar5 + 1;
    } while (lVar5 != 2);
  }
  FUN_140003608(param_1 + -0x78,lVar5,uVar3,uVar6);
LAB_14000347a:
  uVar4 = (**(code **)(**(longlong **)(param_1 + 0x18) + 0x10))(*(longlong **)(param_1 + 0x18),1);
  return CONCAT71((int7)((ulonglong)uVar4 >> 8),1);
}


/*
 * FUN_14000349c at 14000349c
 * undefined1 __fastcall FUN_14000349c(longlong param_1, int param_2)
 * Address ranges: 14000349c-1400034bb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


undefined1 FUN_14000349c(longlong param_1,int param_2)

{
  if (param_2 == 0x3f6) {
    (**(code **)(**(longlong **)(param_1 + 0x18) + 0x10))(*(longlong **)(param_1 + 0x18),0x301);
  }
  return 1;
}


/*
 * FUN_1400034bc at 1400034bc
 * undefined8 __fastcall FUN_1400034bc(longlong param_1, int param_2)
 * Address ranges: 1400034bc-1400035d7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


undefined8 FUN_1400034bc(longlong param_1,int param_2)

{
  byte *pbVar1;
  uint *puVar2;
  undefined8 uVar3;
  uint uVar4;
  
  if (param_2 < 0x40c) {
    if (param_2 == 0x40b) {
      pbVar1 = (byte *)(*(longlong *)(param_1 + 0x18) + 0x1f6);
      *pbVar1 = *pbVar1 ^ 1;
      goto LAB_1400035c4;
    }
    if (param_2 == 0x406) {
      puVar2 = (uint *)(*(longlong *)(param_1 + 0x18) + 0x1e3);
      *puVar2 = *puVar2 ^ 2;
      goto LAB_1400035c4;
    }
    if (param_2 == 0x407) {
      puVar2 = (uint *)(*(longlong *)(param_1 + 0x18) + 0x1e3);
      *puVar2 = *puVar2 ^ 4;
      goto LAB_1400035c4;
    }
    if (param_2 == 0x408) {
      pbVar1 = (byte *)(*(longlong *)(param_1 + 0x18) + 499);
      *pbVar1 = *pbVar1 ^ 1;
      goto LAB_1400035c4;
    }
    uVar4 = param_2 - 0x409;
    if (uVar4 == 0) {
      pbVar1 = (byte *)(*(longlong *)(param_1 + 0x18) + 500);
      *pbVar1 = *pbVar1 ^ 1;
      goto LAB_1400035c4;
    }
    if (uVar4 == 1) {
      pbVar1 = (byte *)(*(longlong *)(param_1 + 0x18) + 0x1f5);
      *pbVar1 = *pbVar1 ^ 1;
      goto LAB_1400035c4;
    }
  }
  else {
    if (param_2 == 0x40c) {
      pbVar1 = (byte *)(*(longlong *)(param_1 + 0x18) + 0x1f8);
      *pbVar1 = *pbVar1 ^ 1;
      goto LAB_1400035c4;
    }
    if (param_2 == 0x40f) {
      pbVar1 = (byte *)(*(longlong *)(param_1 + 0x18) + 0x1f7);
      *pbVar1 = *pbVar1 ^ 1;
      goto LAB_1400035c4;
    }
    if (param_2 == 0x41a) {
      puVar2 = (uint *)(*(longlong *)(param_1 + 0x18) + 0x1e3);
      *puVar2 = *puVar2 ^ 1;
      goto LAB_1400035c4;
    }
    uVar4 = param_2 - 0x420;
    if (uVar4 == 0) {
      pbVar1 = (byte *)(*(longlong *)(param_1 + 0x18) + 0x1f9);
      *pbVar1 = *pbVar1 ^ 1;
      goto LAB_1400035c4;
    }
    if (uVar4 == 1) {
      pbVar1 = (byte *)(*(longlong *)(param_1 + 0x18) + 0x1fa);
      *pbVar1 = *pbVar1 ^ 1;
      goto LAB_1400035c4;
    }
  }
  uVar3 = FUN_140002768((ulonglong)uVar4,param_2);
  if ((int)uVar3 != -1) {
    puVar2 = (uint *)(*(longlong *)(param_1 + 0x18) + 0x1ef);
    *puVar2 = *puVar2 ^ 1 << ((byte)uVar3 & 0x1f);
  }
LAB_1400035c4:
  uVar3 = (**(code **)(**(longlong **)(param_1 + 0x20) + 0x10))(*(longlong **)(param_1 + 0x20),1);
  return CONCAT71((int7)((ulonglong)uVar3 >> 8),1);
}


/*
 * FUN_1400035d8 at 1400035d8
 * undefined1 __fastcall FUN_1400035d8(longlong param_1, int param_2)
 * Address ranges: 1400035d8-140003606
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


undefined1 FUN_1400035d8(longlong param_1,int param_2)

{
  uint uVar1;
  ulonglong uVar2;
  
  uVar2 = (ulonglong)(param_2 - 0x415U);
  if ((param_2 - 0x415U != 0) && (uVar2 = (ulonglong)(param_2 - 0x416U), param_2 - 0x416U != 0)) {
    uVar1 = param_2 - 0x417;
    uVar2 = (ulonglong)uVar1;
    if ((uVar1 != 0) && (uVar1 != 1)) {
      return 1;
    }
  }
  (**(code **)(**(longlong **)(param_1 + 0x10) + 0x10))
            (*(longlong **)(param_1 + 0x10),CONCAT71((int7)(uVar2 >> 8),1));
  return 1;
}


/*
 * FUN_140003608 at 140003608
 * undefined __fastcall FUN_140003608(longlong param_1, undefined8 param_2, undefined8 param_3, ulonglong param_4)
 * Address ranges: 140003608-14000427d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


void FUN_140003608(longlong param_1,undefined8 param_2,undefined8 param_3,ulonglong param_4)

{
  char cVar1;
  ushort uVar2;
  ulonglong *puVar3;
  byte bVar4;
  int iVar5;
  LRESULT LVar6;
  HWND pHVar7;
  char *pcVar8;
  LPCSTR pCVar10;
  longlong lVar11;
  longlong lVar12;
  ulonglong uVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  BOOL BVar18;
  ulonglong uVar19;
  LPCSTR pCVar20;
  ulonglong uVar21;
  ulonglong uVar22;
  ulonglong uVar23;
  ulonglong uVar24;
  CHAR local_488 [32];
  CHAR local_468 [31];
  char cStack_449;
  CHAR local_448 [2];
  char local_446 [1030];
  char *pcVar9;
  
  uVar23 = 0;
  uVar17 = 0;
  if (*(char *)(*(longlong *)(param_1 + 0x88) + 0x29f) != '\0') {
    LVar6 = FUN_14000e580(param_1,0x419);
    uVar16 = (uint)LVar6;
    uVar24 = uVar23;
    uVar15 = uVar17;
    if (uVar16 != 0) {
      do {
        iVar14 = (int)uVar24;
        iVar5 = FUN_14000e5c0(param_1,0x419,uVar24);
        if (iVar5 == *(int *)(*(longlong *)(param_1 + 0x88) + 0xf7)) goto LAB_14000368f;
        uVar15 = iVar14 + 1;
        uVar24 = (ulonglong)uVar15;
      } while (uVar15 < uVar16);
    }
    if (uVar15 == uVar16) {
      iVar14 = -1;
LAB_14000368f:
      FUN_14000e7b0(param_1,0x419,iVar14);
    }
    uVar15 = *(uint *)(*(longlong *)(param_1 + 0x88) + 0x58);
    pHVar7 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x419);
    EnableWindow(pHVar7,(uint)(uVar15 < 2));
    *(undefined1 *)(*(longlong *)(param_1 + 0x88) + 0x29f) = 0;
  }
  if (*(char *)(*(longlong *)(param_1 + 0x88) + 0x2a0) != '\0') {
    LVar6 = FUN_14000e580(param_1,0x3f6);
    uVar15 = (uint)LVar6;
    uVar24 = uVar23;
    if (uVar15 == 0) {
      lVar12 = *(longlong *)(param_1 + 0x88);
      uVar16 = uVar17;
    }
    else {
      do {
        iVar14 = (int)uVar24;
        iVar5 = FUN_14000e5c0(param_1,0x3f6,uVar24);
        lVar12 = *(longlong *)(param_1 + 0x88);
        if (iVar5 == *(int *)(lVar12 + 0xfb)) goto LAB_140003771;
        uVar16 = iVar14 + 1;
        uVar24 = (ulonglong)uVar16;
      } while (uVar16 < uVar15);
    }
    if (uVar16 == uVar15) {
      if (*(uint *)(lVar12 + 0xfb) == 0xffffffff) {
        iVar14 = -1;
LAB_140003771:
        FUN_14000e7b0(param_1,0x3f6,iVar14);
      }
      else {
        FUN_140024c48(local_488,"0x%x",(ulonglong)*(uint *)(lVar12 + 0xfb),param_4);
        FUN_14000e4d0(param_1,0x3f6,local_488);
      }
    }
    uVar15 = *(uint *)(*(longlong *)(param_1 + 0x88) + 0x58);
    pHVar7 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x3f6);
    EnableWindow(pHVar7,(uint)(uVar15 < 2));
    *(undefined1 *)(*(longlong *)(param_1 + 0x88) + 0x2a0) = 0;
  }
  pCVar20 = "";
  if (*(char *)(*(longlong *)(param_1 + 0x88) + 0x2a1) != '\0') {
    uVar15 = *(uint *)(*(longlong *)(param_1 + 0x88) + 0xff);
    pCVar10 = "";
    if (uVar15 != 0xffffffff) {
      pCVar10 = "0x%X";
    }
    FUN_140024c48(local_488,pCVar10,(ulonglong)uVar15,param_4);
    FUN_14000e4d0(param_1,0x416,local_488);
    uVar15 = *(uint *)(*(longlong *)(param_1 + 0x88) + 0x58);
    pHVar7 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x416);
    EnableWindow(pHVar7,(uint)(uVar15 < 2));
    *(undefined1 *)(*(longlong *)(param_1 + 0x88) + 0x2a1) = 0;
  }
  if (*(char *)(*(longlong *)(param_1 + 0x88) + 0x2a2) != '\0') {
    uVar15 = *(uint *)(*(longlong *)(param_1 + 0x88) + 0x103);
    pCVar10 = "";
    if (uVar15 != 0xffffffff) {
      pCVar10 = "0x%X";
    }
    FUN_140024c48(local_488,pCVar10,(ulonglong)uVar15,param_4);
    FUN_14000e4d0(param_1,0x417,local_488);
    uVar15 = *(uint *)(*(longlong *)(param_1 + 0x88) + 0x58);
    pHVar7 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x417);
    EnableWindow(pHVar7,(uint)(uVar15 < 2));
    *(undefined1 *)(*(longlong *)(param_1 + 0x88) + 0x2a2) = 0;
  }
  if (*(char *)(*(longlong *)(param_1 + 0x88) + 0x2a3) != '\0') {
    uVar15 = *(uint *)(*(longlong *)(param_1 + 0x88) + 0x107);
    if (uVar15 != 0xffffffff) {
      pCVar20 = "0x%X";
    }
    FUN_140024c48(local_488,pCVar20,(ulonglong)uVar15,param_4);
    FUN_14000e4d0(param_1,0x418,local_488);
    uVar15 = *(uint *)(*(longlong *)(param_1 + 0x88) + 0x58);
    pHVar7 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x418);
    EnableWindow(pHVar7,(uint)(uVar15 < 2));
    *(undefined1 *)(*(longlong *)(param_1 + 0x88) + 0x2a3) = 0;
  }
  if (*(char *)(*(longlong *)(param_1 + 0x88) + 0x2a4) != '\0') {
    LVar6 = FUN_14000e580(param_1,0x3fa);
    uVar15 = (uint)LVar6;
    uVar24 = uVar23;
    if (uVar15 != 0) {
      do {
        iVar14 = (int)uVar24;
        iVar5 = FUN_14000e5c0(param_1,0x3fa,uVar24);
        if (iVar5 == *(int *)(*(longlong *)(param_1 + 0x88) + 0x1df)) goto LAB_140003984;
        uVar17 = iVar14 + 1;
        uVar24 = (ulonglong)uVar17;
      } while (uVar17 < uVar15);
    }
    if (uVar17 == uVar15) {
      iVar14 = -1;
LAB_140003984:
      FUN_14000e7b0(param_1,0x3fa,iVar14);
    }
    *(undefined1 *)(*(longlong *)(param_1 + 0x88) + 0x2a4) = 0;
  }
  lVar12 = *(longlong *)(param_1 + 0x88);
  if (*(char *)(lVar12 + 0x2a6) != '\0') {
    FUN_14000e550(param_1,0x41a,
                  CONCAT71((int7)((ulonglong)lVar12 >> 8),*(undefined1 *)(lVar12 + 0x1e3)) &
                  0xffffffffffffff01);
    uVar17 = *(uint *)(*(longlong *)(param_1 + 0x88) + 0x1e3);
    FUN_14000e550(param_1,0x406,
                  (ulonglong)(CONCAT31((uint3)(uVar17 >> 9),(char)(uVar17 >> 1)) & 0xffffff01));
    FUN_14000e550(param_1,0x407,
                  (ulonglong)(*(uint *)(*(longlong *)(param_1 + 0x88) + 0x1e3) >> 2 & 0xffffff01));
    *(undefined1 *)(*(longlong *)(param_1 + 0x88) + 0x2a6) = 0;
  }
  if (*(char *)(*(longlong *)(param_1 + 0x88) + 0x2a5) != '\0') {
    local_448[0] = '\0';
    uVar24 = uVar23;
    uVar19 = uVar23;
    do {
      lVar12 = *(longlong *)(param_1 + 0x88);
      if ((*(int *)(lVar12 + 0x10b + uVar24 * 0xc) != 0) ||
         (*(int *)(lVar12 + 0x10f + uVar24 * 0xc) != 0)) {
        iVar5 = (int)uVar19;
        uVar19 = (ulonglong)(iVar5 + 1);
        if (iVar5 != 0) {
          pcVar8 = &cStack_449;
          do {
            pcVar9 = pcVar8;
            pcVar8 = pcVar9 + 1;
          } while (*pcVar8 != '\0');
          pcVar8[0] = ',';
          pcVar8[1] = ' ';
          pcVar9[3] = '\0';
        }
        uVar17 = *(uint *)(lVar12 + 0x10b + uVar24 * 0xc);
        if (uVar17 == 0xffffffff) {
          iVar5 = *(int *)(lVar12 + 0x10f + uVar24 * 0xc);
          if (iVar5 == -1) {
            pcVar8 = "max";
          }
          else if (iVar5 == 0x100) {
            pcVar8 = "max_4_3";
          }
          else {
            if (iVar5 != 0x101) goto LAB_140003ada;
            pcVar8 = "max_16_9";
          }
          FUN_140024c48(local_468,pcVar8,0xffffffff,param_4);
        }
        else {
LAB_140003ada:
          param_4 = (ulonglong)*(uint *)(lVar12 + 0x10f + uVar24 * 0xc);
          FUN_140024c48(local_468,"%dx%d",(ulonglong)uVar17,param_4);
        }
        pcVar8 = &cStack_449;
        do {
          pcVar8 = pcVar8 + 1;
        } while (*pcVar8 != '\0');
        lVar11 = 0;
        do {
          cVar1 = local_468[lVar11];
          pcVar8[lVar11] = cVar1;
          lVar11 = lVar11 + 1;
        } while (cVar1 != '\0');
        uVar17 = *(uint *)(lVar12 + 0x113 + uVar24 * 0xc);
        if (uVar17 != 0) {
          FUN_140024c48(local_468,"@%d",(ulonglong)uVar17,param_4);
          pcVar8 = &cStack_449;
          do {
            pcVar8 = pcVar8 + 1;
          } while (*pcVar8 != '\0');
          lVar12 = 0;
          do {
            cVar1 = local_468[lVar12];
            pcVar8[lVar12] = cVar1;
            lVar12 = lVar12 + 1;
          } while (cVar1 != '\0');
        }
      }
      uVar24 = uVar24 + 1;
    } while (uVar24 != 0x10);
    FUN_14000e4d0(param_1,0x415,local_448);
    *(undefined1 *)(*(longlong *)(param_1 + 0x88) + 0x2a5) = 0;
  }
  uVar17 = 0;
  if (*(char *)(*(longlong *)(param_1 + 0x88) + 0x2a7) != '\0') {
    LVar6 = FUN_14000e580(param_1,0x411);
    uVar16 = (uint)LVar6;
    uVar24 = uVar23;
    uVar15 = uVar17;
    if (uVar16 != 0) {
      do {
        iVar14 = (int)uVar24;
        iVar5 = FUN_14000e5c0(param_1,0x411,uVar24);
        if (iVar5 == *(int *)(*(longlong *)(param_1 + 0x88) + 0x1cf)) goto LAB_140003be3;
        uVar15 = iVar14 + 1;
        uVar24 = (ulonglong)uVar15;
      } while (uVar15 < uVar16);
    }
    if (uVar15 == uVar16) {
      iVar14 = -1;
LAB_140003be3:
      FUN_14000e7b0(param_1,0x411,iVar14);
    }
    *(undefined1 *)(*(longlong *)(param_1 + 0x88) + 0x2a7) = 0;
  }
  if (*(char *)(*(longlong *)(param_1 + 0x88) + 0x2a8) != '\0') {
    LVar6 = FUN_14000e580(param_1,0x41b);
    uVar16 = (uint)LVar6;
    uVar24 = uVar23;
    uVar15 = uVar17;
    if (uVar16 != 0) {
      do {
        iVar14 = (int)uVar24;
        iVar5 = FUN_14000e5c0(param_1,0x41b,uVar24);
        if (iVar5 == *(int *)(*(longlong *)(param_1 + 0x88) + 0x1cb)) goto LAB_140003c5b;
        uVar15 = iVar14 + 1;
        uVar24 = (ulonglong)uVar15;
      } while (uVar15 < uVar16);
    }
    if (uVar15 == uVar16) {
      iVar14 = -1;
LAB_140003c5b:
      FUN_14000e7b0(param_1,0x41b,iVar14);
    }
    iVar5 = *(int *)(*(longlong *)(param_1 + 0x88) + 0x1cf);
    pHVar7 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x41b);
    EnableWindow(pHVar7,(uint)(iVar5 != 0));
    *(undefined1 *)(*(longlong *)(param_1 + 0x88) + 0x2a8) = 0;
  }
  if (*(char *)(*(longlong *)(param_1 + 0x88) + 0x2a9) != '\0') {
    LVar6 = FUN_14000e580(param_1,0x41c);
    uVar15 = (uint)LVar6;
    uVar24 = uVar23;
    if (uVar15 == 0) {
      lVar12 = *(longlong *)(param_1 + 0x88);
      uVar16 = uVar17;
    }
    else {
      do {
        iVar5 = FUN_14000e5c0(param_1,0x41c,uVar24);
        lVar12 = *(longlong *)(param_1 + 0x88);
        if (iVar5 == *(int *)(lVar12 + 0x1d3)) {
          FUN_14000e7b0(param_1,0x41c,(int)uVar24);
          goto LAB_140003d49;
        }
        uVar16 = (int)uVar24 + 1;
        uVar24 = (ulonglong)uVar16;
      } while (uVar16 < uVar15);
    }
    if (uVar16 == uVar15) {
      FUN_140024c48(local_488,"%d",(ulonglong)*(uint *)(lVar12 + 0x1d3),param_4);
      FUN_14000e4d0(param_1,0x41c,local_488);
    }
LAB_140003d49:
    if ((*(int *)(*(longlong *)(param_1 + 0x88) + 0x1cf) == 0) ||
       (BVar18 = 1, *(int *)(*(longlong *)(param_1 + 0x88) + 0x1cb) == 0)) {
      BVar18 = 0;
    }
    pHVar7 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x41c);
    EnableWindow(pHVar7,BVar18);
    *(undefined1 *)(*(longlong *)(param_1 + 0x88) + 0x2a9) = 0;
  }
  if (*(char *)(*(longlong *)(param_1 + 0x88) + 0x2aa) != '\0') {
    LVar6 = FUN_14000e580(param_1,0x41d);
    uVar16 = (uint)LVar6;
    uVar24 = uVar23;
    uVar15 = uVar17;
    if (uVar16 != 0) {
      do {
        iVar14 = (int)uVar24;
        iVar5 = FUN_14000e5c0(param_1,0x41d,uVar24);
        if (iVar5 == *(int *)(*(longlong *)(param_1 + 0x88) + 0x1d7)) goto LAB_140003de9;
        uVar15 = iVar14 + 1;
        uVar24 = (ulonglong)uVar15;
      } while (uVar15 < uVar16);
    }
    if (uVar15 == uVar16) {
      iVar14 = -1;
LAB_140003de9:
      FUN_14000e7b0(param_1,0x41d,iVar14);
    }
    *(undefined1 *)(*(longlong *)(param_1 + 0x88) + 0x2aa) = 0;
  }
  if (*(char *)(*(longlong *)(param_1 + 0x88) + 0x2ab) != '\0') {
    LVar6 = FUN_14000e580(param_1,0x41e);
    uVar16 = (uint)LVar6;
    uVar24 = uVar23;
    uVar15 = uVar17;
    if (uVar16 != 0) {
      do {
        iVar14 = (int)uVar24;
        iVar5 = FUN_14000e5c0(param_1,0x41e,uVar24);
        if (iVar5 == *(int *)(*(longlong *)(param_1 + 0x88) + 0x1db)) goto LAB_140003e5d;
        uVar15 = iVar14 + 1;
        uVar24 = (ulonglong)uVar15;
      } while (uVar15 < uVar16);
    }
    if (uVar15 == uVar16) {
      iVar14 = -1;
LAB_140003e5d:
      FUN_14000e7b0(param_1,0x41e,iVar14);
    }
    *(undefined1 *)(*(longlong *)(param_1 + 0x88) + 0x2ab) = 0;
  }
  if (*(char *)(*(longlong *)(param_1 + 0x88) + 0x2ac) != '\0') {
    LVar6 = FUN_14000e580(param_1,0x410);
    uVar16 = (uint)LVar6;
    uVar24 = uVar23;
    uVar15 = uVar17;
    if (uVar16 != 0) {
      do {
        iVar14 = (int)uVar24;
        iVar5 = FUN_14000e5c0(param_1,0x410,uVar24);
        if (iVar5 == *(int *)(*(longlong *)(param_1 + 0x88) + 0x1e7)) goto LAB_140003ed1;
        uVar15 = iVar14 + 1;
        uVar24 = (ulonglong)uVar15;
      } while (uVar15 < uVar16);
    }
    if (uVar15 == uVar16) {
      iVar14 = -1;
LAB_140003ed1:
      FUN_14000e7b0(param_1,0x410,iVar14);
    }
    *(undefined1 *)(*(longlong *)(param_1 + 0x88) + 0x2ac) = 0;
  }
  if (*(char *)(*(longlong *)(param_1 + 0x88) + 0x2ad) != '\0') {
    LVar6 = FUN_14000e580(param_1,0x41f);
    uVar16 = (uint)LVar6;
    uVar24 = uVar23;
    uVar15 = uVar17;
    if (uVar16 != 0) {
      do {
        iVar14 = (int)uVar24;
        iVar5 = FUN_14000e5c0(param_1,0x41f,uVar24);
        if (iVar5 == *(int *)(*(longlong *)(param_1 + 0x88) + 0x1eb)) goto LAB_140003f45;
        uVar15 = iVar14 + 1;
        uVar24 = (ulonglong)uVar15;
      } while (uVar15 < uVar16);
    }
    if (uVar15 == uVar16) {
      iVar14 = -1;
LAB_140003f45:
      FUN_14000e7b0(param_1,0x41f,iVar14);
    }
    *(undefined1 *)(*(longlong *)(param_1 + 0x88) + 0x2ac) = 0;
  }
  lVar12 = *(longlong *)(param_1 + 0x88);
  if (*(char *)(lVar12 + 0x2ae) != '\0') {
    FUN_14000e550(param_1,0x408,
                  CONCAT71((int7)((ulonglong)lVar12 >> 8),*(undefined1 *)(lVar12 + 499)));
    *(undefined1 *)(*(longlong *)(param_1 + 0x88) + 0x2ae) = 0;
  }
  lVar12 = *(longlong *)(param_1 + 0x88);
  if (*(char *)(lVar12 + 0x2af) != '\0') {
    FUN_14000e550(param_1,0x409,
                  CONCAT71((int7)((ulonglong)lVar12 >> 8),*(undefined1 *)(lVar12 + 500)));
    *(undefined1 *)(*(longlong *)(param_1 + 0x88) + 0x2af) = 0;
  }
  lVar12 = *(longlong *)(param_1 + 0x88);
  if (*(char *)(lVar12 + 0x2b0) != '\0') {
    FUN_14000e550(param_1,0x40a,
                  CONCAT71((int7)((ulonglong)lVar12 >> 8),*(undefined1 *)(lVar12 + 0x1f5)));
    *(undefined1 *)(*(longlong *)(param_1 + 0x88) + 0x2b0) = 0;
  }
  lVar12 = *(longlong *)(param_1 + 0x88);
  if (*(char *)(lVar12 + 0x2b1) != '\0') {
    FUN_14000e550(param_1,0x40b,
                  CONCAT71((int7)((ulonglong)lVar12 >> 8),*(undefined1 *)(lVar12 + 0x1f6)));
    *(undefined1 *)(*(longlong *)(param_1 + 0x88) + 0x2b1) = 0;
  }
  lVar12 = *(longlong *)(param_1 + 0x88);
  if (*(char *)(lVar12 + 0x2b2) != '\0') {
    FUN_14000e550(param_1,0x40f,
                  CONCAT71((int7)((ulonglong)lVar12 >> 8),*(undefined1 *)(lVar12 + 0x1f7)));
    *(undefined1 *)(*(longlong *)(param_1 + 0x88) + 0x2b2) = 0;
  }
  lVar12 = *(longlong *)(param_1 + 0x88);
  if (*(char *)(lVar12 + 0x2b3) != '\0') {
    FUN_14000e550(param_1,0x40c,
                  CONCAT71((int7)((ulonglong)lVar12 >> 8),*(undefined1 *)(lVar12 + 0x1f8)));
    *(undefined1 *)(*(longlong *)(param_1 + 0x88) + 0x2b3) = 0;
  }
  lVar12 = *(longlong *)(param_1 + 0x88);
  if (*(char *)(lVar12 + 0x2b4) != '\0') {
    FUN_14000e550(param_1,0x420,
                  CONCAT71((int7)((ulonglong)lVar12 >> 8),*(undefined1 *)(lVar12 + 0x1f9)));
    *(undefined1 *)(*(longlong *)(param_1 + 0x88) + 0x2b4) = 0;
  }
  uVar24 = *(ulonglong *)(param_1 + 0x88);
  if (*(char *)(uVar24 + 0x2b5) != '\0') {
    uVar24 = CONCAT71((int7)(uVar24 >> 8),*(undefined1 *)(uVar24 + 0x1fa));
    FUN_14000e550(param_1,0x421,uVar24);
    *(undefined1 *)(*(longlong *)(param_1 + 0x88) + 0x2b5) = 0;
  }
  lVar12 = *(longlong *)(param_1 + 0x88);
  if (*(char *)(lVar12 + 0x2b6) != '\0') {
    uVar15 = (**(code **)(**(longlong **)(lVar12 + 0x210 + (longlong)*(int *)(lVar12 + 600) * 8) +
                         0x28))();
    uVar19 = uVar23;
    uVar22 = uVar23;
    if (uVar15 != 0) {
      do {
        uVar17 = (uint)uVar22;
        if (0x1f < uVar17) break;
        puVar3 = *(ulonglong **)
                  (*(longlong *)(param_1 + 0x88) + 0x210 +
                  (longlong)*(int *)(*(longlong *)(param_1 + 0x88) + 600) * 8);
        uVar24 = *puVar3;
        uVar17 = (**(code **)(uVar24 + 0x40))(puVar3,uVar19);
        uVar13 = uVar23;
        uVar21 = uVar22;
        if (uVar17 != 0) {
          do {
            uVar22 = uVar21;
            if (0x1f < (uint)uVar21) break;
            uVar22 = (ulonglong)((uint)uVar21 + 1);
            *(int *)(param_1 + 0x13c + uVar21 * 8) = (int)uVar13;
            uVar16 = (int)uVar13 + 1;
            uVar13 = (ulonglong)uVar16;
            *(int *)(param_1 + 0x138 + uVar21 * 8) = (int)uVar19;
            uVar21 = uVar22;
          } while (uVar16 < uVar17);
        }
        uVar17 = (uint)uVar22;
        uVar16 = (int)uVar19 + 1;
        uVar19 = (ulonglong)uVar16;
      } while (uVar16 < uVar15);
    }
    *(undefined4 *)(param_1 + 0x238) = 0;
    do {
      lVar12 = *(longlong *)(param_1 + 0x88);
      uVar2 = (&DAT_140027350)[uVar23];
      if ((*(int *)(lVar12 + 4) == 0) ||
         (uVar24 = uVar24 & 0xffffffffffffff00,
         *(int *)(lVar12 + 4) == *(int *)(param_1 + 0x138 + uVar23 * 8) + 1)) {
        uVar24 = CONCAT71((int7)(uVar24 >> 8),1);
      }
      if ((*(int *)(lVar12 + 8) == 0) ||
         (bVar4 = 0, *(int *)(lVar12 + 8) == *(int *)(param_1 + 0x13c + uVar23 * 8) + 1)) {
        bVar4 = 1;
      }
      if (((uint)uVar23 < uVar17) && ((bVar4 & (byte)uVar24) != 0)) {
        uVar15 = 1 << ((byte)uVar23 & 0x1f);
        *(uint *)(param_1 + 0x238) = *(uint *)(param_1 + 0x238) | uVar15;
        BVar18 = 1;
      }
      else {
        uVar15 = 1 << ((byte)uVar23 & 0x1f);
        BVar18 = 0;
      }
      pHVar7 = GetDlgItem(*(HWND *)(param_1 + 0x18),(uint)uVar2);
      EnableWindow(pHVar7,BVar18);
      uVar24 = CONCAT71((int7)(uVar24 >> 8),
                        (*(uint *)(*(longlong *)(param_1 + 0x88) + 0x1ef) & uVar15) != 0);
      FUN_14000e550(param_1,(uint)uVar2,uVar24);
      uVar15 = (uint)uVar23 + 1;
      uVar23 = (ulonglong)uVar15;
    } while (uVar15 < 0x20);
    *(undefined1 *)(*(longlong *)(param_1 + 0x88) + 0x2b6) = 0;
  }
  return;
}


/*
 * FUN_140004280 at 140004280
 * undefined __fastcall FUN_140004280(longlong param_1)
 * Address ranges: 140004280-14000477e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


void FUN_140004280(longlong param_1)

{
  char cVar1;
  char cVar2;
  HWND pHVar3;
  BOOL BVar4;
  uint uVar5;
  ulonglong uVar6;
  
  cVar2 = (**(code **)(**(longlong **)(param_1 + 0x90) + 0x18))();
  cVar1 = *(char *)(*(longlong *)(param_1 + 0x88) + 0x80);
  if (((cVar1 == '\0') && (cVar2 != '\0')) && (*(uint *)(*(longlong *)(param_1 + 0x88) + 0x58) < 2))
  {
    BVar4 = 1;
  }
  else {
    BVar4 = 0;
  }
  pHVar3 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x419);
  EnableWindow(pHVar3,BVar4);
  if (((cVar1 == '\0') && (cVar2 != '\0')) && (*(uint *)(*(longlong *)(param_1 + 0x88) + 0x58) < 2))
  {
    BVar4 = 1;
  }
  else {
    BVar4 = 0;
  }
  pHVar3 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x3f6);
  EnableWindow(pHVar3,BVar4);
  if (((cVar1 == '\0') && (cVar2 != '\0')) && (*(uint *)(*(longlong *)(param_1 + 0x88) + 0x58) < 2))
  {
    BVar4 = 1;
  }
  else {
    BVar4 = 0;
  }
  pHVar3 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x416);
  EnableWindow(pHVar3,BVar4);
  if (((cVar1 == '\0') && (cVar2 != '\0')) && (*(uint *)(*(longlong *)(param_1 + 0x88) + 0x58) < 2))
  {
    BVar4 = 1;
  }
  else {
    BVar4 = 0;
  }
  pHVar3 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x417);
  EnableWindow(pHVar3,BVar4);
  if (((cVar1 == '\0') && (cVar2 != '\0')) && (*(uint *)(*(longlong *)(param_1 + 0x88) + 0x58) < 2))
  {
    BVar4 = 1;
  }
  else {
    BVar4 = 0;
  }
  pHVar3 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x418);
  EnableWindow(pHVar3,BVar4);
  if ((cVar1 == '\0') && (cVar2 != '\0')) {
    BVar4 = 1;
  }
  else {
    BVar4 = 0;
  }
  pHVar3 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x3fa);
  EnableWindow(pHVar3,BVar4);
  if ((cVar1 == '\0') && (cVar2 != '\0')) {
    BVar4 = 1;
  }
  else {
    BVar4 = 0;
  }
  pHVar3 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x41a);
  EnableWindow(pHVar3,BVar4);
  if ((cVar1 == '\0') && (cVar2 != '\0')) {
    BVar4 = 1;
  }
  else {
    BVar4 = 0;
  }
  pHVar3 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x406);
  EnableWindow(pHVar3,BVar4);
  if ((cVar1 == '\0') && (cVar2 != '\0')) {
    BVar4 = 1;
  }
  else {
    BVar4 = 0;
  }
  pHVar3 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x407);
  EnableWindow(pHVar3,BVar4);
  if ((cVar1 == '\0') && (cVar2 != '\0')) {
    BVar4 = 1;
  }
  else {
    BVar4 = 0;
  }
  pHVar3 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x415);
  EnableWindow(pHVar3,BVar4);
  pHVar3 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x411);
  EnableWindow(pHVar3,(uint)(cVar1 == '\0'));
  if ((cVar1 == '\0') && (*(int *)(*(longlong *)(param_1 + 0x88) + 0x1cf) != 0)) {
    BVar4 = 1;
  }
  else {
    BVar4 = 0;
  }
  pHVar3 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x41b);
  EnableWindow(pHVar3,BVar4);
  if (((cVar1 == '\0') && (*(int *)(*(longlong *)(param_1 + 0x88) + 0x1cf) != 0)) &&
     (*(int *)(*(longlong *)(param_1 + 0x88) + 0x1cb) != 0)) {
    BVar4 = 1;
  }
  else {
    BVar4 = 0;
  }
  pHVar3 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x41c);
  EnableWindow(pHVar3,BVar4);
  if ((cVar1 == '\0') && (cVar2 != '\0')) {
    BVar4 = 1;
  }
  else {
    BVar4 = 0;
  }
  pHVar3 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x41d);
  EnableWindow(pHVar3,BVar4);
  if ((cVar1 == '\0') && (cVar2 != '\0')) {
    BVar4 = 1;
  }
  else {
    BVar4 = 0;
  }
  pHVar3 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x410);
  EnableWindow(pHVar3,BVar4);
  if ((cVar1 == '\0') && (cVar2 != '\0')) {
    BVar4 = 1;
  }
  else {
    BVar4 = 0;
  }
  pHVar3 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x41e);
  EnableWindow(pHVar3,BVar4);
  pHVar3 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x41f);
  EnableWindow(pHVar3,(uint)(cVar1 == '\0'));
  if ((cVar1 == '\0') && (cVar2 != '\0')) {
    BVar4 = 1;
  }
  else {
    BVar4 = 0;
  }
  pHVar3 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x408);
  EnableWindow(pHVar3,BVar4);
  if ((cVar1 == '\0') && (cVar2 != '\0')) {
    BVar4 = 1;
  }
  else {
    BVar4 = 0;
  }
  pHVar3 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x409);
  EnableWindow(pHVar3,BVar4);
  if ((cVar1 == '\0') && (cVar2 != '\0')) {
    BVar4 = 1;
  }
  else {
    BVar4 = 0;
  }
  pHVar3 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x40a);
  EnableWindow(pHVar3,BVar4);
  if ((cVar1 == '\0') && (cVar2 != '\0')) {
    BVar4 = 1;
  }
  else {
    BVar4 = 0;
  }
  pHVar3 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x40b);
  EnableWindow(pHVar3,BVar4);
  if ((cVar1 == '\0') && (cVar2 != '\0')) {
    BVar4 = 1;
  }
  else {
    BVar4 = 0;
  }
  pHVar3 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x40f);
  EnableWindow(pHVar3,BVar4);
  if ((cVar1 == '\0') && (cVar2 != '\0')) {
    BVar4 = 1;
  }
  else {
    BVar4 = 0;
  }
  pHVar3 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x40c);
  EnableWindow(pHVar3,BVar4);
  if ((cVar1 == '\0') && (cVar2 != '\0')) {
    BVar4 = 1;
  }
  else {
    BVar4 = 0;
  }
  pHVar3 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x420);
  EnableWindow(pHVar3,BVar4);
  if ((cVar1 == '\0') && (cVar2 != '\0')) {
    BVar4 = 1;
  }
  else {
    BVar4 = 0;
  }
  pHVar3 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x421);
  EnableWindow(pHVar3,BVar4);
  uVar6 = 0;
  do {
    if (((cVar1 == '\0') && (cVar2 != '\0')) &&
       ((*(uint *)(param_1 + 0x238) >> ((uint)uVar6 & 0x1f) & 1) != 0)) {
      BVar4 = 1;
    }
    else {
      BVar4 = 0;
    }
    pHVar3 = GetDlgItem(*(HWND *)(param_1 + 0x18),(uint)(ushort)(&DAT_140027350)[uVar6]);
    EnableWindow(pHVar3,BVar4);
    uVar5 = (uint)uVar6 + 1;
    uVar6 = (ulonglong)uVar5;
  } while (uVar5 < 0x20);
  return;
}


/*
 * FUN_140004780 at 140004780
 * undefined __fastcall FUN_140004780(longlong param_1)
 * Address ranges: 140004780-140004bc3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


void FUN_140004780(longlong param_1)

{
  byte bVar1;
  int iVar2;
  HWND pHVar3;
  LRESULT LVar4;
  undefined8 uVar5;
  longlong lVar6;
  ulonglong uVar8;
  byte *pbVar9;
  byte *pbVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  uint uVar13;
  undefined1 local_res8 [8];
  undefined4 local_res10 [2];
  undefined8 local_838;
  undefined4 local_830;
  byte local_828 [1024];
  byte local_428 [1024];
  undefined7 uVar7;
  
  pHVar3 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x3f6);
  LVar4 = SendMessageA(pHVar3,0x147,0,0);
  if ((int)LVar4 == -1) {
    FUN_140025ac8(local_828,0,0x100);
    FUN_14000e510(param_1,0x3f6,(LPARAM)local_828,0x100);
    local_res10[0] = 0xffffffff;
    iVar2 = FUN_140024c6c(local_828,(byte *)" %d %c",local_res10,local_res8);
    if ((((iVar2 == 1) ||
         (iVar2 = FUN_140024c6c(local_828,(byte *)" 0x%x %c",local_res10,local_res8), iVar2 == 1))
        || (iVar2 = FUN_140024c6c(local_828,(byte *)" 0X%x %c",local_res10,local_res8), iVar2 == 1))
       || (local_828[0] == 0)) {
      *(undefined4 *)(*(longlong *)(param_1 + 0x88) + 0xfb) = local_res10[0];
    }
  }
  local_res10[0] = 0xffffffff;
  FUN_14000e510(param_1,0x416,(LPARAM)local_828,0x100);
  iVar2 = FUN_140024c6c(local_828,(byte *)" 0x%x %c",local_res10,local_res8);
  if (((iVar2 == 1) ||
      (iVar2 = FUN_140024c6c(local_828,(byte *)" 0X%x %c",local_res10,local_res8), iVar2 == 1)) ||
     ((iVar2 = FUN_140024c6c(local_828,(byte *)" %d %c",local_res10,local_res8), iVar2 == 1 ||
      (local_828[0] == 0)))) {
    *(undefined4 *)(*(longlong *)(param_1 + 0x88) + 0xff) = local_res10[0];
  }
  local_res10[0] = 0xffffffff;
  FUN_14000e510(param_1,0x417,(LPARAM)local_828,0x100);
  iVar2 = FUN_140024c6c(local_828,(byte *)" 0x%x %c",local_res10,local_res8);
  if (((iVar2 == 1) ||
      (iVar2 = FUN_140024c6c(local_828,(byte *)" 0X%x %c",local_res10,local_res8), iVar2 == 1)) ||
     ((iVar2 = FUN_140024c6c(local_828,(byte *)" %d %c",local_res10,local_res8), iVar2 == 1 ||
      (local_828[0] == 0)))) {
    *(undefined4 *)(*(longlong *)(param_1 + 0x88) + 0x103) = local_res10[0];
  }
  local_res10[0] = 0xffffffff;
  FUN_14000e510(param_1,0x418,(LPARAM)local_828,0x100);
  iVar2 = FUN_140024c6c(local_828,(byte *)" 0x%x %c",local_res10,local_res8);
  if ((((iVar2 == 1) ||
       (iVar2 = FUN_140024c6c(local_828,(byte *)" 0X%x %c",local_res10,local_res8), iVar2 == 1)) ||
      (iVar2 = FUN_140024c6c(local_828,(byte *)" %d %c",local_res10,local_res8), iVar2 == 1)) ||
     (local_828[0] == 0)) {
    *(undefined4 *)(*(longlong *)(param_1 + 0x88) + 0x107) = local_res10[0];
  }
  lVar6 = param_1;
  FUN_14000e510(param_1,0x415,(LPARAM)local_428,0x400);
  pbVar9 = local_428;
  uVar13 = 0;
  uVar11 = 0;
  do {
    uVar12 = uVar11;
    if (*pbVar9 == 0) break;
    local_828[0] = 0;
    uVar8 = 0;
    do {
      bVar1 = *pbVar9;
      uVar7 = (undefined7)((ulonglong)lVar6 >> 8);
      lVar6 = CONCAT71(uVar7,bVar1);
      pbVar10 = pbVar9;
      if (bVar1 == 0x2c) break;
      pbVar9 = pbVar9 + 1;
      local_828[uVar8] = bVar1;
      uVar8 = (ulonglong)((int)uVar8 + 1);
      lVar6 = CONCAT71(uVar7,*pbVar9);
      pbVar10 = pbVar9;
    } while (*pbVar9 != 0);
    local_828[uVar8] = 0;
    pbVar9 = pbVar10 + 1;
    if ((char)lVar6 != ',') {
      pbVar9 = pbVar10;
    }
    uVar5 = FUN_140002a64(lVar6,local_828,(undefined4 *)&local_838);
    if ((char)uVar5 != '\0') {
      lVar6 = *(longlong *)(param_1 + 0x88);
      uVar12 = (ulonglong)((int)uVar11 + 1);
      *(undefined8 *)(lVar6 + 0x10b + uVar11 * 0xc) = local_838;
      *(undefined4 *)(lVar6 + 0x113 + uVar11 * 0xc) = local_830;
    }
    uVar13 = uVar13 + 1;
    uVar11 = uVar12;
  } while (uVar13 < 0x10);
  for (; (uint)uVar12 < 0x10; uVar12 = (ulonglong)((uint)uVar12 + 1)) {
    lVar6 = *(longlong *)(param_1 + 0x88);
    *(undefined8 *)(lVar6 + 0x10b + uVar12 * 0xc) = 0;
    *(undefined4 *)(lVar6 + 0x113 + uVar12 * 0xc) = 0;
  }
  pHVar3 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x41c);
  LVar4 = SendMessageA(pHVar3,0x147,0,0);
  if ((int)LVar4 == -1) {
    FUN_140025ac8(local_828,0,0x100);
    FUN_14000e510(param_1,0x41c,(LPARAM)local_828,0x100);
    local_res10[0] = 0;
    iVar2 = FUN_140024c6c(local_828,(byte *)" %d %c",local_res10,local_res8);
    if (iVar2 == 1) {
      *(undefined4 *)(*(longlong *)(param_1 + 0x88) + 0x1d3) = local_res10[0];
    }
  }
  return;
}


/*
 * FUN_140004bc4 at 140004bc4
 * undefined __fastcall FUN_140004bc4(longlong param_1, undefined8 param_2, undefined8 param_3, undefined8 param_4)
 * Address ranges: 140004bc4-140004bdd
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


void FUN_140004bc4(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  FUN_14000e460((longlong *)(param_1 + 0x70),param_1,param_3,param_4,param_4);
  return;
}


/*
 * FUN_140004be0 at 140004be0
 * undefined __fastcall FUN_140004be0(longlong param_1, int param_2, undefined8 param_3, undefined8 param_4)
 * Address ranges: 140004be0-140004bff
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


void FUN_140004be0(longlong param_1,int param_2,undefined8 param_3,undefined8 param_4)

{
  FUN_14000e3c0((longlong *)(param_1 + 0x78),param_1,param_2,param_4,param_4);
  return;
}


/*
 * FUN_140004c10 at 140004c10
 * undefined8 __fastcall FUN_140004c10(longlong param_1)
 * Address ranges: 140004c10-140004daf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


undefined8 FUN_140004c10(longlong param_1)

{
  BOOL BVar1;
  HWND hWnd;
  undefined4 extraout_var;
  longlong lVar2;
  
  lVar2 = 0;
  do {
    FUN_14000e690(param_1,0x406,(LPARAM)(&PTR_s_dgVoodoo_Virtual_SVGA_Card_1400276e0)[lVar2],
                  (longlong)(int)(&DAT_140027628)[lVar2]);
    lVar2 = lVar2 + 1;
  } while (lVar2 != 7);
  lVar2 = 0;
  do {
    FUN_14000e690(param_1,0x40b,(LPARAM)(&PTR_s_App_driven_140027650)[lVar2],
                  (longlong)(int)(&DAT_1400276b8)[lVar2]);
    lVar2 = lVar2 + 1;
  } while (lVar2 != 10);
  lVar2 = 0;
  do {
    FUN_14000e690(param_1,0x40c,(LPARAM)(&PTR_s_Disabled_1400277e0)[lVar2],
                  (longlong)(int)(&DAT_1400277d0)[lVar2]);
    lVar2 = lVar2 + 1;
  } while (lVar2 != 4);
  SendMessageW(*(HWND *)(param_1 + 0x20),0x418,0,500);
  SendMessageW(*(HWND *)(param_1 + 0x20),0x403,2,20000);
  FUN_14000f1e0(param_1,0x401);
  FUN_14000f1e0(param_1,0x406);
  FUN_14000f1e0(param_1,0x402);
  FUN_14000f1e0(param_1,0x40b);
  FUN_14000f1e0(param_1,0x40c);
  FUN_14000f1e0(param_1,0x40e);
  FUN_14000f1e0(param_1,0x407);
  FUN_14000f1e0(param_1,0x408);
  FUN_14000f1e0(param_1,0x403);
  FUN_14000f1e0(param_1,0x404);
  FUN_14000f1e0(param_1,0x409);
  FUN_14000f1e0(param_1,0x40a);
  FUN_14000f1e0(param_1,0x3f8);
  FUN_14000f1e0(param_1,0x40f);
  FUN_14000f1e0(param_1,0x40d);
  FUN_14000f1e0(param_1,0x405);
  hWnd = GetDlgItem(*(HWND *)(param_1 + 0x18),0x407);
  BVar1 = EnableWindow(hWnd,0);
  return CONCAT71((int7)(CONCAT44(extraout_var,BVar1) >> 8),1);
}


/*
 * FUN_140004db0 at 140004db0
 * undefined __fastcall FUN_140004db0(longlong param_1, undefined8 param_2, undefined8 param_3, ulonglong param_4)
 * Address ranges: 140004db0-140005369
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


void FUN_140004db0(longlong param_1,undefined8 param_2,undefined8 param_3,ulonglong param_4)

{
  int iVar1;
  int iVar2;
  longlong lVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  LRESULT LVar8;
  HWND pHVar9;
  ulonglong uVar10;
  int iVar11;
  uint uVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  char cVar15;
  CHAR local_c8 [32];
  CHAR local_a8 [128];
  
  lVar3 = *(longlong *)(param_1 + 0x80);
  uVar14 = 0;
  if (*(char *)(lVar3 + 0x27b) != '\0') {
    FUN_14000e550(param_1,0x401,
                  CONCAT71((int7)((ulonglong)lVar3 >> 8),*(undefined1 *)(lVar3 + 0x80)));
    *(undefined1 *)(*(longlong *)(param_1 + 0x80) + 0x27b) = 0;
  }
  uVar7 = 0;
  if (*(char *)(*(longlong *)(param_1 + 0x80) + 0x27c) != '\0') {
    LVar8 = FUN_14000e580(param_1,0x406);
    uVar10 = uVar14;
    uVar12 = uVar7;
    if ((uint)LVar8 != 0) {
      do {
        uVar12 = (uint)uVar10;
        iVar5 = FUN_14000e5c0(param_1,0x406,uVar10);
        if (iVar5 == *(int *)(*(longlong *)(param_1 + 0x80) + 0x58)) break;
        uVar12 = uVar12 + 1;
        uVar10 = (ulonglong)uVar12;
      } while (uVar12 < (uint)LVar8);
    }
    FUN_14000e7b0(param_1,0x406,uVar12);
    *(undefined1 *)(*(longlong *)(param_1 + 0x80) + 0x27c) = 0;
  }
  if (*(char *)(*(longlong *)(param_1 + 0x80) + 0x27d) != '\0') {
    uVar12 = *(uint *)(*(longlong *)(param_1 + 0x80) + 0x58);
    pHVar9 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x402);
    param_4 = 0;
    SendMessageW(pHVar9,0x14b,0,0);
    uVar10 = 1;
    if (uVar12 < 7) {
      uVar10 = (ulonglong)uVar12;
    }
    uVar13 = uVar14;
    do {
      uVar12 = *(uint *)(&DAT_14002c160 + uVar13 * 4 + uVar10 * 0x28);
      if (uVar12 != 0) {
        FUN_140024c48(local_c8,"%d MB",(ulonglong)uVar12,param_4);
        param_4 = (ulonglong)*(uint *)(&DAT_14002c160 + uVar13 * 4 + uVar10 * 0x28);
        FUN_14000e690(param_1,0x402,(LPARAM)local_c8,param_4);
      }
      uVar13 = uVar13 + 1;
    } while (uVar13 != 9);
    *(undefined1 *)(*(longlong *)(param_1 + 0x80) + 0x263) = 0;
  }
  LVar8 = FUN_14000e580(param_1,0x402);
  uVar6 = (uint)LVar8;
  uVar10 = uVar14;
  uVar12 = uVar7;
  if (uVar6 != 0) {
    do {
      uVar12 = FUN_14000e5c0(param_1,0x402,uVar10);
      if ((ulonglong)uVar12 == *(ulonglong *)(*(longlong *)(param_1 + 0x80) + 0x5c) >> 0x14) {
        FUN_14000e7b0(param_1,0x402,(int)uVar10);
        goto LAB_140004f6c;
      }
      uVar12 = (int)uVar10 + 1;
      uVar10 = (ulonglong)uVar12;
    } while (uVar12 < uVar6);
  }
  if (uVar12 == uVar6) {
    FUN_140024c48(local_a8,"%d MB",*(ulonglong *)(*(longlong *)(param_1 + 0x80) + 0x5c) >> 0x14,
                  param_4);
    FUN_14000e4d0(param_1,0x402,local_a8);
  }
LAB_140004f6c:
  piVar4 = *(int **)(param_1 + 0x80);
  if ((((*(int *)(param_1 + 0x128) != *piVar4) || (*(int *)(param_1 + 300) != piVar4[1])) ||
      (*(int *)(param_1 + 0x130) != piVar4[2])) ||
     ((*(int *)(param_1 + 0x134) != piVar4[6] ||
      (cVar15 = *(char *)(param_1 + 0x138), cVar15 != *(char *)((longlong)piVar4 + 0x22))))) {
    *(int *)(param_1 + 0x128) = *piVar4;
    iVar5 = piVar4[1];
    *(int *)(param_1 + 300) = iVar5;
    iVar1 = piVar4[2];
    *(int *)(param_1 + 0x130) = iVar1;
    iVar2 = piVar4[6];
    *(int *)(param_1 + 0x134) = iVar2;
    cVar15 = *(char *)((longlong)piVar4 + 0x22);
    iVar11 = iVar5 + -1;
    if (iVar5 < 1) {
      iVar11 = 0;
    }
    *(char *)(param_1 + 0x138) = cVar15;
    FUN_1400017ac((longlong *)(param_1 + 0x140),iVar11,iVar1,iVar2,cVar15);
    cVar15 = *(char *)(param_1 + 0x138);
  }
  lVar3 = *(longlong *)(param_1 + 0x80);
  if ((*(uint *)(lVar3 + 0x70) != 0) && (*(int *)(lVar3 + 0x74) != 0)) {
    uVar7 = *(uint *)(lVar3 + 0x70) / *(uint *)(lVar3 + 0x74);
  }
  FUN_140001cbc(param_1 + 0x140,*(uint *)(lVar3 + 100),*(uint *)(lVar3 + 0x68),uVar7,cVar15);
  if (*(char *)(*(longlong *)(param_1 + 0x80) + 0x260) != '\0') {
    FUN_140001d7c((longlong *)(param_1 + 0x278));
    *(undefined1 *)(*(longlong *)(param_1 + 0x80) + 0x281) = 1;
  }
  if (*(char *)(*(longlong *)(param_1 + 0x80) + 0x281) != '\0') {
    *(undefined1 *)(*(longlong *)(param_1 + 0x80) + 0x281) = 0;
    FUN_140001e70(param_1 + 0x278,*(int *)(*(longlong *)(param_1 + 0x80) + 0x6c));
  }
  uVar7 = 0;
  if (*(char *)(*(longlong *)(param_1 + 0x80) + 0x27f) != '\0') {
    LVar8 = FUN_14000e580(param_1,0x40b);
    uVar10 = uVar14;
    uVar12 = uVar7;
    if ((uint)LVar8 != 0) {
      do {
        uVar12 = (uint)uVar10;
        iVar5 = FUN_14000e5c0(param_1,0x40b,uVar10);
        if (iVar5 == *(int *)(*(longlong *)(param_1 + 0x80) + 0x78)) break;
        uVar12 = uVar12 + 1;
        uVar10 = (ulonglong)uVar12;
      } while (uVar12 < (uint)LVar8);
    }
    FUN_14000e7b0(param_1,0x40b,uVar12);
    *(undefined1 *)(*(longlong *)(param_1 + 0x80) + 0x27f) = 0;
  }
  if (*(char *)(*(longlong *)(param_1 + 0x80) + 0x280) != '\0') {
    LVar8 = FUN_14000e580(param_1,0x40c);
    if ((uint)LVar8 != 0) {
      do {
        uVar7 = (uint)uVar14;
        iVar5 = FUN_14000e5c0(param_1,0x40c,uVar14);
        if (iVar5 == *(int *)(*(longlong *)(param_1 + 0x80) + 0x7c)) break;
        uVar7 = uVar7 + 1;
        uVar14 = (ulonglong)uVar7;
      } while (uVar7 < (uint)LVar8);
    }
    FUN_14000e7b0(param_1,0x40c,uVar7);
    *(undefined1 *)(*(longlong *)(param_1 + 0x80) + 0x280) = 0;
  }
  lVar3 = *(longlong *)(param_1 + 0x80);
  if (*(char *)(lVar3 + 0x27e) != '\0') {
    FUN_14000e550(param_1,0x40e,
                  CONCAT71((int7)((ulonglong)lVar3 >> 8),*(undefined1 *)(lVar3 + 0x87)));
    *(undefined1 *)(*(longlong *)(param_1 + 0x80) + 0x27e) = 0;
  }
  lVar3 = *(longlong *)(param_1 + 0x80);
  if (*(char *)(lVar3 + 0x283) != '\0') {
    FUN_14000e550(param_1,0x403,
                  CONCAT71((int7)((ulonglong)lVar3 >> 8),*(undefined1 *)(lVar3 + 0x81)));
    *(undefined1 *)(*(longlong *)(param_1 + 0x80) + 0x283) = 0;
  }
  lVar3 = *(longlong *)(param_1 + 0x80);
  if (*(char *)(lVar3 + 0x284) != '\0') {
    FUN_14000e550(param_1,0x404,
                  CONCAT71((int7)((ulonglong)lVar3 >> 8),*(undefined1 *)(lVar3 + 0x82)));
    *(undefined1 *)(*(longlong *)(param_1 + 0x80) + 0x284) = 0;
  }
  lVar3 = *(longlong *)(param_1 + 0x80);
  if (*(char *)(lVar3 + 0x285) != '\0') {
    FUN_14000e550(param_1,0x409,
                  CONCAT71((int7)((ulonglong)lVar3 >> 8),*(undefined1 *)(lVar3 + 0x84)));
    *(undefined1 *)(*(longlong *)(param_1 + 0x80) + 0x285) = 0;
  }
  lVar3 = *(longlong *)(param_1 + 0x80);
  if (*(char *)(lVar3 + 0x286) != '\0') {
    FUN_14000e550(param_1,0x40a,
                  CONCAT71((int7)((ulonglong)lVar3 >> 8),*(undefined1 *)(lVar3 + 0x85)));
    iVar5 = **(int **)(param_1 + 0x80);
    pHVar9 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x40a);
    EnableWindow(pHVar9,(uint)(iVar5 != 1));
    *(undefined1 *)(*(longlong *)(param_1 + 0x80) + 0x286) = 0;
  }
  lVar3 = *(longlong *)(param_1 + 0x80);
  if (*(char *)(lVar3 + 0x287) != '\0') {
    FUN_14000e550(param_1,0x3f8,
                  CONCAT71((int7)((ulonglong)lVar3 >> 8),*(undefined1 *)(lVar3 + 0x86)));
    *(undefined1 *)(*(longlong *)(param_1 + 0x80) + 0x287) = 0;
  }
  lVar3 = *(longlong *)(param_1 + 0x80);
  if (*(char *)(lVar3 + 0x282) != '\0') {
    FUN_14000e550(param_1,0x405,
                  CONCAT71((int7)((ulonglong)lVar3 >> 8),*(undefined1 *)(lVar3 + 0x83)));
    *(undefined1 *)(*(longlong *)(param_1 + 0x80) + 0x282) = 0;
  }
  lVar3 = *(longlong *)(param_1 + 0x80);
  if (*(char *)(lVar3 + 0x288) != '\0') {
    FUN_14000e550(param_1,0x40f,
                  CONCAT71((int7)((ulonglong)lVar3 >> 8),*(undefined1 *)(lVar3 + 0x88)));
    *(undefined1 *)(*(longlong *)(param_1 + 0x80) + 0x288) = 0;
  }
  lVar3 = *(longlong *)(param_1 + 0x80);
  if (*(char *)(lVar3 + 0x289) != '\0') {
    FUN_14000e550(param_1,0x40d,
                  CONCAT71((int7)((ulonglong)lVar3 >> 8),*(undefined1 *)(lVar3 + 0x89)));
    *(undefined1 *)(*(longlong *)(param_1 + 0x80) + 0x289) = 0;
  }
  FUN_1400057b0(param_1);
  return;
}


/*
 * FUN_14000536c at 14000536c
 * undefined8 __fastcall FUN_14000536c(longlong param_1, int param_2)
 * Address ranges: 14000536c-140005469
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


undefined8 FUN_14000536c(longlong param_1,int param_2)

{
  byte *pbVar1;
  undefined8 uVar2;
  
  if (param_2 < 0x40a) {
    if (param_2 == 0x409) {
      pbVar1 = (byte *)(*(longlong *)(param_1 + 8) + 0x84);
      *pbVar1 = *pbVar1 ^ 1;
    }
    else if (param_2 == 0x3f8) {
      pbVar1 = (byte *)(*(longlong *)(param_1 + 8) + 0x86);
      *pbVar1 = *pbVar1 ^ 1;
    }
    else if (param_2 == 0x401) {
      pbVar1 = (byte *)(*(longlong *)(param_1 + 8) + 0x80);
      *pbVar1 = *pbVar1 ^ 1;
      (**(code **)(**(longlong **)(param_1 + 0x10) + 8))();
    }
    else if (param_2 == 0x403) {
      pbVar1 = (byte *)(*(longlong *)(param_1 + 8) + 0x81);
      *pbVar1 = *pbVar1 ^ 1;
    }
    else if (param_2 == 0x404) {
      pbVar1 = (byte *)(*(longlong *)(param_1 + 8) + 0x82);
      *pbVar1 = *pbVar1 ^ 1;
    }
    else if (param_2 == 0x405) {
      pbVar1 = (byte *)(*(longlong *)(param_1 + 8) + 0x83);
      *pbVar1 = *pbVar1 ^ 1;
    }
  }
  else if (param_2 == 0x40a) {
    pbVar1 = (byte *)(*(longlong *)(param_1 + 8) + 0x85);
    *pbVar1 = *pbVar1 ^ 1;
  }
  else if (param_2 == 0x40d) {
    pbVar1 = (byte *)(*(longlong *)(param_1 + 8) + 0x89);
    *pbVar1 = *pbVar1 ^ 1;
  }
  else if (param_2 == 0x40e) {
    pbVar1 = (byte *)(*(longlong *)(param_1 + 8) + 0x87);
    *pbVar1 = *pbVar1 ^ 1;
    FUN_1400057b0(param_1 + -0x78);
  }
  else if (param_2 == 0x40f) {
    pbVar1 = (byte *)(*(longlong *)(param_1 + 8) + 0x88);
    *pbVar1 = *pbVar1 ^ 1;
  }
  uVar2 = (**(code **)(**(longlong **)(param_1 + 0x10) + 0x10))(*(longlong **)(param_1 + 0x10),1);
  return CONCAT71((int7)((ulonglong)uVar2 >> 8),1);
}


/*
 * FUN_14000546c at 14000546c
 * undefined8 __fastcall FUN_14000546c(longlong param_1, int param_2)
 * Address ranges: 14000546c-14000577b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


undefined8 FUN_14000546c(longlong param_1,int param_2)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  HWND pHVar4;
  ulonglong uVar5;
  undefined8 uVar6;
  ulonglong uVar7;
  longlong lVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  
  if (param_2 == 0x402) {
    pHVar4 = GetDlgItem(*(HWND *)(param_1 + -0x58),0x402);
    uVar5 = SendMessageA(pHVar4,0x147,0,0);
    iVar3 = FUN_14000e5c0(param_1 + -0x70,0x402,uVar5);
    *(ulonglong *)(*(longlong *)(param_1 + 0x10) + 0x5c) = (ulonglong)(uint)(iVar3 << 0x14);
  }
  else if (param_2 == 0x406) {
    pHVar4 = GetDlgItem(*(HWND *)(param_1 + -0x58),0x406);
    uVar5 = SendMessageA(pHVar4,0x147,0,0);
    uVar2 = FUN_14000e5c0(param_1 + -0x70,0x406,uVar5);
    uVar5 = 0xffffffff;
    uVar10 = 0;
    uVar11 = 0xffffffff;
    *(uint *)(*(longlong *)(param_1 + 0x10) + 0x58) = uVar2;
    uVar12 = *(ulonglong *)(*(longlong *)(param_1 + 0x10) + 0x5c) >> 0x14;
    uVar9 = 0;
    lVar8 = (ulonglong)uVar2 * 0x28;
    do {
      uVar2 = *(uint *)(&DAT_14002c160 + uVar9 * 4 + lVar8);
      uVar7 = (ulonglong)uVar2;
      if (uVar2 != 0) {
        if (uVar7 < uVar11) {
          uVar11 = (ulonglong)uVar2;
        }
        else if (uVar10 < uVar7) {
          uVar10 = uVar7;
        }
        if (uVar2 == *(uint *)(&DAT_14002c184 + lVar8)) {
          uVar5 = uVar9;
        }
      }
      uVar2 = (int)uVar9 + 1;
      uVar9 = (ulonglong)uVar2;
    } while (uVar2 < 9);
    iVar3 = (int)uVar5;
    if ((uVar11 <= uVar12) && (iVar3 = -1, uVar10 < uVar12)) {
      iVar3 = (int)uVar5;
    }
    if (iVar3 != -1) {
      FUN_14000e7b0(param_1 + -0x70,0x402,iVar3);
      *(ulonglong *)(*(longlong *)(param_1 + 0x10) + 0x5c) =
           (ulonglong)(uint)(*(int *)(&DAT_14002c184 + lVar8) << 0x14);
    }
    lVar8 = 0;
    *(undefined1 *)(*(longlong *)(param_1 + 0x10) + 0x27d) = 1;
    do {
      *(undefined1 *)(*(longlong *)(param_1 + 0x10) + 0x29f + lVar8) = 1;
      lVar8 = lVar8 + 1;
    } while (lVar8 != 2);
    lVar8 = 0;
    do {
      *(undefined1 *)(*(longlong *)(param_1 + 0x10) + 0x2a2 + lVar8) = 1;
      lVar8 = lVar8 + 1;
    } while (lVar8 != 2);
    *(undefined1 *)(*(longlong *)(param_1 + 0x10) + 0x2a1) = 1;
    (**(code **)**(undefined8 **)(param_1 + 0x18))();
  }
  else if (param_2 == 0x407) {
    pHVar4 = GetDlgItem(*(HWND *)(param_1 + -0x58),0x407);
    uVar5 = SendMessageA(pHVar4,0x147,0,0);
    uVar2 = FUN_14000e5c0(param_1 + -0x70,0x407,uVar5);
    FUN_140001b10(param_1 + 0xd0,(undefined8 *)&local_48,uVar2);
    *(undefined4 *)(*(longlong *)(param_1 + 0x10) + 100) = local_48;
    *(undefined4 *)(*(longlong *)(param_1 + 0x10) + 0x68) = local_44;
    *(undefined4 *)(*(longlong *)(param_1 + 0x10) + 0x70) = local_40;
    *(undefined4 *)(*(longlong *)(param_1 + 0x10) + 0x74) = local_3c;
  }
  else if (param_2 == 0x408) {
    pHVar4 = GetDlgItem(*(HWND *)(*(longlong *)(param_1 + 0x210) + 0x18),*(int *)(param_1 + 0x218));
    uVar5 = SendMessageA(pHVar4,0x147,0,0);
    uVar1 = FUN_14000e5c0(*(longlong *)(param_1 + 0x210),*(int *)(param_1 + 0x218),
                          uVar5 & 0xffffffff);
    *(undefined4 *)(*(longlong *)(param_1 + 0x10) + 0x6c) = uVar1;
  }
  else if (param_2 == 0x40b) {
    pHVar4 = GetDlgItem(*(HWND *)(param_1 + -0x58),0x40b);
    uVar5 = SendMessageA(pHVar4,0x147,0,0);
    uVar1 = FUN_14000e5c0(param_1 + -0x70,0x40b,uVar5);
    *(undefined4 *)(*(longlong *)(param_1 + 0x10) + 0x78) = uVar1;
  }
  else if (param_2 == 0x40c) {
    pHVar4 = GetDlgItem(*(HWND *)(param_1 + -0x58),0x40c);
    uVar5 = SendMessageA(pHVar4,0x147,0,0);
    uVar1 = FUN_14000e5c0(param_1 + -0x70,0x40c,uVar5);
    *(undefined4 *)(*(longlong *)(param_1 + 0x10) + 0x7c) = uVar1;
  }
  uVar6 = (**(code **)(**(longlong **)(param_1 + 0x18) + 0x10))(*(longlong **)(param_1 + 0x18),1);
  return CONCAT71((int7)((ulonglong)uVar6 >> 8),1);
}


/*
 * FUN_14000577c at 14000577c
 * undefined8 __fastcall FUN_14000577c(longlong param_1, int param_2)
 * Address ranges: 14000577c-1400057ae
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


undefined8 FUN_14000577c(longlong param_1,int param_2)

{
  undefined8 in_RAX;
  
  if (param_2 == 0x402) {
    in_RAX = (**(code **)(**(longlong **)(param_1 + 0x18) + 0x10))(*(longlong **)(param_1 + 0x18),1)
    ;
  }
  else if (param_2 == 0x407) {
    in_RAX = (**(code **)(**(longlong **)(param_1 + 0x18) + 0x10))(*(longlong **)(param_1 + 0x18),0)
    ;
  }
  return CONCAT71((int7)((ulonglong)in_RAX >> 8),1);
}


/*
 * FUN_1400057b0 at 1400057b0
 * undefined __fastcall FUN_1400057b0(longlong param_1)
 * Address ranges: 1400057b0-140005aa9
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


void FUN_1400057b0(longlong param_1)

{
  longlong *plVar1;
  char cVar2;
  char cVar3;
  HWND pHVar4;
  BOOL BVar5;
  BOOL bEnable;
  BOOL BVar6;
  
  cVar3 = (**(code **)(**(longlong **)(param_1 + 0x88) + 0x18))();
  pHVar4 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x401);
  EnableWindow(pHVar4,(uint)(cVar3 != '\0'));
  plVar1 = (longlong *)(param_1 + 0x80);
  bEnable = 1;
  if ((cVar3 == '\0') || (BVar6 = bEnable, *(char *)(*plVar1 + 0x80) != '\0')) {
    BVar6 = 0;
  }
  pHVar4 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x406);
  EnableWindow(pHVar4,BVar6);
  BVar6 = 0;
  if ((cVar3 == '\0') || (BVar5 = bEnable, *(char *)(*plVar1 + 0x80) != '\0')) {
    BVar5 = BVar6;
  }
  pHVar4 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x402);
  EnableWindow(pHVar4,BVar5);
  cVar2 = *(char *)(*plVar1 + 0x80);
  pHVar4 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x40e);
  EnableWindow(pHVar4,(uint)(cVar2 == '\0'));
  cVar2 = *(char *)(*plVar1 + 0x80);
  pHVar4 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x40b);
  EnableWindow(pHVar4,(uint)(cVar2 == '\0'));
  cVar2 = *(char *)(*plVar1 + 0x80);
  pHVar4 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x40c);
  EnableWindow(pHVar4,(uint)(cVar2 == '\0'));
  if ((cVar3 == '\0') || (BVar5 = bEnable, *(char *)(*plVar1 + 0x80) != '\0')) {
    BVar5 = BVar6;
  }
  pHVar4 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x407);
  EnableWindow(pHVar4,BVar5);
  if ((cVar3 == '\0') || (BVar5 = bEnable, *(char *)(*plVar1 + 0x80) != '\0')) {
    BVar5 = BVar6;
  }
  pHVar4 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x408);
  EnableWindow(pHVar4,BVar5);
  if ((cVar3 == '\0') || (BVar5 = bEnable, *(char *)(*plVar1 + 0x80) != '\0')) {
    BVar5 = BVar6;
  }
  pHVar4 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x403);
  EnableWindow(pHVar4,BVar5);
  if ((cVar3 == '\0') || (BVar5 = bEnable, *(char *)(*plVar1 + 0x80) != '\0')) {
    BVar5 = BVar6;
  }
  pHVar4 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x404);
  EnableWindow(pHVar4,BVar5);
  cVar3 = *(char *)(*plVar1 + 0x80);
  pHVar4 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x409);
  EnableWindow(pHVar4,(uint)(cVar3 == '\0'));
  if (((char)((int *)*plVar1)[0x20] != '\0') || (*(int *)*plVar1 == 1)) {
    bEnable = BVar6;
  }
  pHVar4 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x40a);
  EnableWindow(pHVar4,bEnable);
  cVar3 = *(char *)(*plVar1 + 0x80);
  pHVar4 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x3f8);
  EnableWindow(pHVar4,(uint)(cVar3 == '\0'));
  cVar3 = *(char *)(*plVar1 + 0x80);
  pHVar4 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x40f);
  EnableWindow(pHVar4,(uint)(cVar3 == '\0'));
  cVar3 = *(char *)(*plVar1 + 0x80);
  pHVar4 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x40d);
  EnableWindow(pHVar4,(uint)(cVar3 == '\0'));
  cVar3 = *(char *)(*plVar1 + 0x80);
  pHVar4 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x405);
                    /* WARNING: Could not recover jumptable at 0x000140005aa3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  EnableWindow(pHVar4,(uint)(cVar3 == '\0'));
  return;
}


/*
 * FUN_140005aac at 140005aac
 * undefined __fastcall FUN_140005aac(ulonglong param_1)
 * Address ranges: 140005aac-140005b51
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


void FUN_140005aac(ulonglong param_1)

{
  undefined8 uVar1;
  longlong lVar2;
  ulonglong uVar3;
  uint local_a8 [8];
  byte local_88 [128];
  
  local_a8[0] = 0;
  local_a8[1] = 0;
  local_a8[2] = 0;
  local_a8[3] = 0;
  uVar1 = FUN_140001c2c(param_1 + 0x140,local_a8);
  if ((char)uVar1 != '\0') {
    *(uint *)(*(longlong *)(param_1 + 0x80) + 100) = local_a8[0];
    *(uint *)(*(longlong *)(param_1 + 0x80) + 0x68) = local_a8[1];
    *(uint *)(*(longlong *)(param_1 + 0x80) + 0x70) = local_a8[2];
    *(uint *)(*(longlong *)(param_1 + 0x80) + 0x74) = local_a8[3];
  }
  uVar3 = param_1;
  FUN_14000e510(param_1,0x402,(LPARAM)local_88,0x80);
  lVar2 = FUN_14000a024(uVar3,local_88);
  if (lVar2 != 0) {
    *(longlong *)(*(longlong *)(param_1 + 0x80) + 0x5c) = lVar2;
  }
  return;
}


/*
 * FUN_140005b64 at 140005b64
 * char __fastcall FUN_140005b64(undefined8 param_1, byte * param_2, int * param_3, uint * param_4, undefined4 * param_5, undefined4 * param_6)
 * Address ranges: 140005b64-140005cfa
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


char FUN_140005b64(undefined8 param_1,byte *param_2,int *param_3,uint *param_4,undefined4 *param_5,
                  undefined4 *param_6)

{
  int iVar1;
  byte bVar2;
  char cVar3;
  ulonglong uVar4;
  char cVar5;
  undefined8 local_res8;
  byte local_1a8 [128];
  byte local_128 [128];
  byte local_a8 [128];
  
  cVar3 = '\0';
  uVar4 = 0;
  while( true ) {
    iVar1 = (int)uVar4;
    bVar2 = 0;
    if ((*param_2 == 0) || (bVar2 = *param_2, bVar2 == 0x2c)) break;
    param_2 = param_2 + 1;
    local_1a8[uVar4] = bVar2;
    uVar4 = (ulonglong)(iVar1 + 1);
  }
  local_1a8[uVar4] = 0;
  local_res8 = param_1;
  if (bVar2 == 0x2c) {
    uVar4 = 0;
    while (param_2 = param_2 + 1, *param_2 != 0) {
      local_128[uVar4] = *param_2;
      uVar4 = (ulonglong)((int)uVar4 + 1);
    }
    local_128[uVar4] = 0;
    cVar5 = '\x02';
  }
  else {
    cVar5 = iVar1 != 0;
    if (iVar1 == 0) goto LAB_140005c56;
  }
  iVar1 = FUN_140024c6c(local_1a8,(byte *)" %d_%d %c",param_3,param_4);
  if (iVar1 == 2) {
    cVar3 = '\x01';
    *param_4 = *param_4 | *param_3 << 0x10;
    *param_3 = -1;
  }
  else {
    iVar1 = FUN_140024c6c(local_1a8,(byte *)" ( %d | %d ) %c",param_3,param_4);
    if (iVar1 == 2) {
      cVar3 = '\x01';
    }
  }
LAB_140005c56:
  *param_6 = 0xffffffff;
  *param_5 = 0xffffffff;
  if ((cVar3 != '\0') && (cVar5 == '\x02')) {
    iVar1 = FUN_140024c6c(local_128,(byte *)" pos:%s %c",local_a8,&local_res8);
    if ((iVar1 == 1) && (iVar1 = FUN_140025688(local_a8,(byte *)"centered"), iVar1 == 0)) {
      *param_6 = 0xffffffff;
      *param_5 = 0xffffffff;
      return cVar3;
    }
    iVar1 = FUN_140024c6c(local_128,(byte *)" pos:(%d|%d) %c",param_5,param_6);
    if (iVar1 != 2) {
      cVar3 = '\0';
    }
  }
  return cVar3;
}


/*
 * FUN_140005cfc at 140005cfc
 * undefined8 __fastcall FUN_140005cfc(longlong param_1)
 * Address ranges: 140005cfc-14000614b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


undefined8 FUN_140005cfc(longlong param_1)

{
  HWND pHVar1;
  undefined8 uVar2;
  uint uVar3;
  longlong lVar4;
  ulonglong uVar5;
  CHAR local_48 [32];
  
  pHVar1 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x3f2);
  SendMessageW(pHVar1,0x14b,0,0);
  lVar4 = 0;
  do {
    FUN_14000e690(param_1,0x3f2,(LPARAM)(&PTR_s_Max_available_140026c10)[lVar4],
                  (ulonglong)(uint)(&DAT_140026db8)[lVar4]);
    lVar4 = lVar4 + 1;
  } while (lVar4 != 6);
  pHVar1 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x3f3);
  uVar5 = 0;
  SendMessageW(pHVar1,0x14b,0,0);
  uVar3 = 0;
  do {
    while (uVar3 == 0) {
      uVar5 = 0;
      FUN_14000e690(param_1,0x3f3,0x140027078,0);
      uVar3 = 1;
    }
    FUN_140024c48(local_48,"%d",(ulonglong)uVar3,uVar5);
    uVar5 = (ulonglong)uVar3;
    FUN_14000e690(param_1,0x3f3,(LPARAM)local_48,uVar5);
    uVar3 = uVar3 + 1;
  } while (uVar3 < 0x11);
  pHVar1 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x3f5);
  SendMessageW(pHVar1,0x14b,0,0);
  lVar4 = 0;
  do {
    FUN_14000e690(param_1,0x3f5,(LPARAM)(&PTR_s_Whole_image_140026bd8)[lVar4],lVar4);
    lVar4 = lVar4 + 1;
  } while (lVar4 != 7);
  pHVar1 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x3f6);
  SendMessageW(pHVar1,0x14b,0,0);
  lVar4 = 0;
  do {
    FUN_14000e690(param_1,0x3f6,(LPARAM)(&PTR_s_Point_sampled_140026ba0)[lVar4],
                  (ulonglong)(uint)(&DAT_140026b88)[lVar4]);
    lVar4 = lVar4 + 1;
  } while (lVar4 != 5);
  pHVar1 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x3f7);
  SendMessageW(pHVar1,0x14b,0,0);
  lVar4 = 0;
  do {
    FUN_14000e690(param_1,0x3f7,(LPARAM)(&PTR_s_Automatic_140026d88)[lVar4],
                  (ulonglong)(uint)(&DAT_140026db8)[lVar4]);
    lVar4 = lVar4 + 1;
  } while (lVar4 != 6);
  pHVar1 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x3f9);
  SendMessageW(pHVar1,0x14b,0,0);
  lVar4 = 0;
  do {
    FUN_14000e690(param_1,0x3f9,(LPARAM)(&PTR_s_Automatic_140026b40)[lVar4],
                  (ulonglong)(uint)(&DAT_140026cd8)[lVar4]);
    lVar4 = lVar4 + 1;
  } while (lVar4 != 5);
  pHVar1 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x3fa);
  SendMessageW(pHVar1,0x14b,0,0);
  lVar4 = 0;
  do {
    FUN_14000e690(param_1,0x3fa,(LPARAM)(&PTR_s_App_driven_140026ae0)[lVar4],
                  (ulonglong)(uint)(&DAT_140026ac8)[lVar4]);
    lVar4 = lVar4 + 1;
  } while (lVar4 != 5);
  FUN_14000e7e0(param_1,0x3fa);
  pHVar1 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x3fb);
  SendMessageW(pHVar1,0x14b,0,0);
  lVar4 = 0;
  do {
    FUN_14000e690(param_1,0x3fb,(LPARAM)(&PTR_s_Infinite_140026d50)[lVar4],
                  (ulonglong)(uint)(&DAT_140026d30)[lVar4]);
    lVar4 = lVar4 + 1;
  } while (lVar4 != 7);
  FUN_14000e7e0(param_1,0x3fb);
  pHVar1 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x3f4);
  SendMessageW(pHVar1,0x14b,0,0);
  lVar4 = 0;
  do {
    FUN_14000e690(param_1,0x3f4,(LPARAM)(&PTR_s_Unspecified_140026b28)[lVar4],lVar4);
    lVar4 = lVar4 + 1;
  } while (lVar4 != 3);
  pHVar1 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x3f8);
  SendMessageW(pHVar1,0x14b,0,0);
  lVar4 = 0;
  do {
    FUN_14000e690(param_1,0x3f8,(LPARAM)(&PTR_s_Unlimited_140026c40)[lVar4],
                  (ulonglong)(uint)(&DAT_140026cf0)[lVar4]);
    lVar4 = lVar4 + 1;
  } while (lVar4 != 0xf);
  SendMessageW(*(HWND *)(param_1 + 0x20),0x418,0,500);
  SendMessageW(*(HWND *)(param_1 + 0x20),0x403,2,20000);
  FUN_14000f1e0(param_1,0x40b);
  FUN_14000f1e0(param_1,0x3f1);
  FUN_14000f1e0(param_1,0x3f2);
  FUN_14000f1e0(param_1,0x3f3);
  FUN_14000f1e0(param_1,0x3f5);
  FUN_14000f1e0(param_1,0x3f6);
  FUN_14000f1e0(param_1,0x3f9);
  FUN_14000f1e0(param_1,0x3fa);
  FUN_14000f1e0(param_1,0x3fb);
  FUN_14000f1e0(param_1,0x3f7);
  FUN_14000f1e0(param_1,0x403);
  FUN_14000f1e0(param_1,0x405);
  FUN_14000f1e0(param_1,0x404);
  FUN_14000f1e0(param_1,0x406);
  FUN_14000f1e0(param_1,0x3f4);
  FUN_14000f1e0(param_1,0x3f8);
  FUN_14000f1e0(param_1,0x407);
  FUN_14000f1e0(param_1,0x408);
  uVar2 = FUN_14000f1e0(param_1,0x409);
  return CONCAT71((int7)((ulonglong)uVar2 >> 8),1);
}


/*
 * FUN_14000614c at 14000614c
 * undefined8 __fastcall FUN_14000614c(longlong param_1, int param_2)
 * Address ranges: 14000614c-1400065d3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


undefined8 FUN_14000614c(longlong param_1,int param_2)

{
  undefined4 uVar1;
  uint uVar2;
  HWND pHVar3;
  ulonglong uVar4;
  undefined8 uVar5;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  
  if (param_2 < 0x3f8) {
    if (param_2 == 0x3f7) {
      pHVar3 = GetDlgItem(*(HWND *)(param_1 + -0x60),0x3f7);
      uVar4 = SendMessageA(pHVar3,0x147,0,0);
      uVar1 = FUN_14000e5c0(param_1 + -0x78,0x3f7,uVar4);
      *(undefined4 *)(*(longlong *)(param_1 + 8) + 0xaa) = uVar1;
    }
    else if (param_2 == 0x3f1) {
      pHVar3 = GetDlgItem(*(HWND *)(param_1 + -0x60),0x3f1);
      uVar4 = SendMessageA(pHVar3,0x147,0,0);
      uVar1 = FUN_14000e5c0(param_1 + -0x78,0x3f1,uVar4);
      *(undefined4 *)(*(longlong *)(param_1 + 8) + 0x9a) = uVar1;
    }
    else if (param_2 == 0x3f2) {
      pHVar3 = GetDlgItem(*(HWND *)(param_1 + -0x60),0x3f2);
      uVar4 = SendMessageA(pHVar3,0x147,0,0);
      uVar1 = FUN_14000e5c0(param_1 + -0x78,0x3f2,uVar4);
      *(undefined4 *)(*(longlong *)(param_1 + 8) + 0xa6) = uVar1;
      *(undefined4 *)(*(longlong *)(param_1 + 8) + 0xa2) = uVar1;
    }
    else if (param_2 == 0x3f3) {
      pHVar3 = GetDlgItem(*(HWND *)(param_1 + -0x60),0x3f3);
      uVar4 = SendMessageA(pHVar3,0x147,0,0);
      uVar1 = FUN_14000e5c0(param_1 + -0x78,0x3f3,uVar4);
      *(undefined4 *)(*(longlong *)(param_1 + 8) + 0x9e) = uVar1;
    }
    else if (param_2 == 0x3f4) {
      pHVar3 = GetDlgItem(*(HWND *)(param_1 + -0x60),0x3f4);
      uVar4 = SendMessageA(pHVar3,0x147,0,0);
      uVar1 = FUN_14000e5c0(param_1 + -0x78,0x3f4,uVar4);
      *(undefined4 *)(*(longlong *)(param_1 + 8) + 0xbe) = uVar1;
      *(undefined1 *)(*(longlong *)(param_1 + 8) + 0x299) = 1;
      *(undefined1 *)(*(longlong *)(param_1 + 8) + 0x29a) = 1;
      *(undefined1 *)(*(longlong *)(param_1 + 8) + 0x29b) = 1;
      FUN_1400066dc(param_1 + -0x78);
    }
    else if (param_2 == 0x3f5) {
      pHVar3 = GetDlgItem(*(HWND *)(param_1 + -0x60),0x3f5);
      uVar4 = SendMessageA(pHVar3,0x147,0,0);
      uVar2 = FUN_14000e5c0(param_1 + -0x78,0x3f5,uVar4);
      uVar4 = (ulonglong)uVar2;
      *(undefined4 *)(*(longlong *)(param_1 + 8) + 0xb2) =
           *(undefined4 *)(&DAT_140026cb8 + uVar4 * 4);
      *(undefined4 *)(*(longlong *)(param_1 + 8) + 0xae) =
           *(undefined4 *)(*(longlong *)(param_1 + 8) + 0xb2);
      *(undefined4 *)(*(longlong *)(param_1 + 8) + 0xb6) =
           *(undefined4 *)(&DAT_140026aa8 + uVar4 * 4);
      *(undefined4 *)(*(longlong *)(param_1 + 8) + 0xba) =
           *(undefined4 *)(&DAT_140026b68 + uVar4 * 4);
    }
    else if (param_2 == 0x3f6) {
      pHVar3 = GetDlgItem(*(HWND *)(param_1 + -0x60),0x3f6);
      uVar4 = SendMessageA(pHVar3,0x147,0,0);
      uVar1 = FUN_14000e5c0(param_1 + -0x78,0x3f6,uVar4);
      *(undefined4 *)(*(longlong *)(param_1 + 8) + 0xca) = uVar1;
    }
  }
  else if (param_2 == 0x3f8) {
    pHVar3 = GetDlgItem(*(HWND *)(param_1 + -0x60),0x3f8);
    uVar4 = SendMessageA(pHVar3,0x147,0,0);
    uVar1 = FUN_14000e5c0(param_1 + -0x78,0x3f8,uVar4);
    *(undefined4 *)(*(longlong *)(param_1 + 8) + 0xda) = uVar1;
    *(undefined4 *)(*(longlong *)(param_1 + 8) + 0xde) = 1;
  }
  else if (param_2 == 0x3f9) {
    pHVar3 = GetDlgItem(*(HWND *)(param_1 + -0x60),0x3f9);
    uVar4 = SendMessageA(pHVar3,0x147,0,0);
    uVar1 = FUN_14000e5c0(param_1 + -0x78,0x3f9,uVar4);
    *(undefined4 *)(*(longlong *)(param_1 + 8) + 0xce) = uVar1;
  }
  else if (param_2 == 0x3fa) {
    pHVar3 = GetDlgItem(*(HWND *)(param_1 + -0x60),0x3fa);
    uVar4 = SendMessageA(pHVar3,0x147,0,0);
    uVar1 = FUN_14000e5c0(param_1 + -0x78,0x3fa,uVar4);
    *(undefined4 *)(*(longlong *)(param_1 + 8) + 0xd2) = uVar1;
  }
  else if (param_2 == 0x3fb) {
    pHVar3 = GetDlgItem(*(HWND *)(param_1 + -0x60),0x3fb);
    uVar4 = SendMessageA(pHVar3,0x147,0,0);
    uVar1 = FUN_14000e5c0(param_1 + -0x78,0x3fb,uVar4);
    *(undefined4 *)(*(longlong *)(param_1 + 8) + 0xd6) = uVar1;
  }
  else if (param_2 == 0x40b) {
    pHVar3 = GetDlgItem(*(HWND *)(param_1 + -0x60),0x40b);
    uVar4 = SendMessageA(pHVar3,0x147,0,0);
    uVar2 = FUN_14000e5c0(param_1 + -0x78,0x40b,uVar4);
    FUN_140001b10(param_1 + 0xd0,(undefined8 *)&local_28,uVar2);
    *(undefined4 *)(*(longlong *)(param_1 + 8) + 0x8a) = local_28;
    *(undefined4 *)(*(longlong *)(param_1 + 8) + 0x8a) = local_24;
    *(undefined4 *)(*(longlong *)(param_1 + 8) + 0x92) = local_20;
    *(undefined4 *)(*(longlong *)(param_1 + 8) + 0x96) = local_1c;
  }
  uVar5 = (**(code **)(**(longlong **)(param_1 + 0x10) + 0x10))(*(longlong **)(param_1 + 0x10),1);
  return CONCAT71((int7)((ulonglong)uVar5 >> 8),1);
}


/*
 * FUN_1400065d4 at 1400065d4
 * undefined8 __fastcall FUN_1400065d4(longlong param_1, int param_2)
 * Address ranges: 1400065d4-140006632
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


undefined8 FUN_1400065d4(longlong param_1,int param_2)

{
  char cVar1;
  ulonglong in_RAX;
  undefined8 uVar2;
  
  if ((((param_2 != 0x3f2) && (param_2 != 0x3f3)) && (param_2 != 0x3f5)) &&
     ((param_2 != 0x3f7 && (param_2 != 0x3f8)))) {
    if ((param_2 != 0x3fb) && (param_2 != 0x40b)) {
      return in_RAX & 0xffffffffffffff00;
    }
  }
  cVar1 = (**(code **)(**(longlong **)(param_1 + 0x10) + 0x18))();
  if (cVar1 == '\0') {
    FUN_1400075d4(param_1 - 0x78);
  }
  uVar2 = (**(code **)(**(longlong **)(param_1 + 0x10) + 0x10))(*(longlong **)(param_1 + 0x10),1);
  return CONCAT71((int7)((ulonglong)uVar2 >> 8),1);
}


/*
 * FUN_140006634 at 140006634
 * undefined8 __fastcall FUN_140006634(longlong param_1, int param_2)
 * Address ranges: 140006634-1400066d9
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


undefined8 FUN_140006634(longlong param_1,int param_2)

{
  uint *puVar1;
  byte *pbVar2;
  undefined8 uVar3;
  
  if (param_2 == 0x403) {
    puVar1 = (uint *)(*(longlong *)(param_1 + 0x10) + 0xc2);
    *puVar1 = *puVar1 ^ 1;
  }
  else if (param_2 == 0x404) {
    puVar1 = (uint *)(*(longlong *)(param_1 + 0x10) + 0xc2);
    *puVar1 = *puVar1 ^ 2;
  }
  else if (param_2 == 0x405) {
    puVar1 = (uint *)(*(longlong *)(param_1 + 0x10) + 0xc2);
    *puVar1 = *puVar1 ^ 4;
  }
  else if (param_2 == 0x406) {
    puVar1 = (uint *)(*(longlong *)(param_1 + 0x10) + 0xc6);
    *puVar1 = *puVar1 ^ 1;
  }
  else {
    if (param_2 == 0x407) {
      pbVar2 = (byte *)(*(longlong *)(param_1 + 0x10) + 0xe6);
      *pbVar2 = *pbVar2 ^ 1;
    }
    else if (param_2 == 0x408) {
      puVar1 = (uint *)(*(longlong *)(param_1 + 0x10) + 0xe2);
      *puVar1 = *puVar1 ^ 1;
    }
    else {
      if (param_2 != 0x409) goto LAB_1400066c5;
      puVar1 = (uint *)(*(longlong *)(param_1 + 0x10) + 0xe2);
      *puVar1 = *puVar1 ^ 2;
    }
    (**(code **)**(undefined8 **)(param_1 + 0x18))();
  }
LAB_1400066c5:
  uVar3 = (**(code **)(**(longlong **)(param_1 + 0x18) + 0x10))(*(longlong **)(param_1 + 0x18),1);
  return CONCAT71((int7)((ulonglong)uVar3 >> 8),1);
}


/*
 * FUN_1400066dc at 1400066dc
 * undefined __fastcall FUN_1400066dc(longlong param_1)
 * Address ranges: 1400066dc-14000731c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


void FUN_1400066dc(longlong param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  HWND pHVar5;
  LRESULT LVar6;
  char *pcVar7;
  ulonglong uVar8;
  char *pcVar9;
  longlong lVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  BOOL bEnable;
  ulonglong uVar15;
  ulonglong uVar16;
  char cVar17;
  uint *puVar18;
  int iVar19;
  CHAR local_1c8 [64];
  uint local_188 [8];
  CHAR local_168 [31];
  char cStack_149;
  CHAR local_148 [14];
  char local_13a [114];
  CHAR local_c8 [136];
  
  piVar2 = *(int **)(param_1 + 0x80);
  uVar16 = 0;
  uVar14 = 0;
  if ((((*(int *)(param_1 + 0x130) != *piVar2) || (*(int *)(param_1 + 0x134) != piVar2[1])) ||
      (*(int *)(param_1 + 0x138) != piVar2[2])) ||
     ((*(int *)(param_1 + 0x13c) != piVar2[6] ||
      (cVar17 = *(char *)(param_1 + 0x140), cVar17 != *(char *)((longlong)piVar2 + 0x22))))) {
    *(int *)(param_1 + 0x130) = *piVar2;
    iVar3 = piVar2[1];
    *(int *)(param_1 + 0x134) = iVar3;
    iVar11 = piVar2[2];
    *(int *)(param_1 + 0x138) = iVar11;
    iVar1 = piVar2[6];
    *(int *)(param_1 + 0x13c) = iVar1;
    cVar17 = *(char *)((longlong)piVar2 + 0x22);
    iVar19 = iVar3 + -1;
    if (iVar3 < 1) {
      iVar19 = 0;
    }
    *(char *)(param_1 + 0x140) = cVar17;
    FUN_1400017ac((longlong *)(param_1 + 0x148),iVar19,iVar11,iVar1,cVar17);
    FUN_14000e7e0(param_1,0x40b);
    FUN_14000e7e0(param_1,0x3f1);
    cVar17 = *(char *)(param_1 + 0x140);
  }
  lVar10 = *(longlong *)(param_1 + 0x80);
  uVar12 = uVar14;
  if ((*(uint *)(lVar10 + 0x92) != 0) && (*(uint *)(lVar10 + 0x96) != 0)) {
    uVar12 = *(uint *)(lVar10 + 0x92) / *(uint *)(lVar10 + 0x96);
  }
  puVar18 = (uint *)(ulonglong)uVar12;
  FUN_140001cbc(param_1 + 0x148,*(uint *)(lVar10 + 0x8a),*(uint *)(lVar10 + 0x8e),uVar12,cVar17);
  if (*(char *)(*(longlong *)(param_1 + 0x80) + 0x28a) != '\0') {
    pHVar5 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x3f1);
    SendMessageW(pHVar5,0x14b,0,0);
    uVar15 = uVar16;
    do {
      puVar18 = (uint *)(ulonglong)(uint)(&DAT_140026bc8)[uVar15];
      FUN_14000e690(param_1,0x3f1,(LPARAM)(&PTR_s_Current_desktop_bit_depth_140026b08)[uVar15],
                    (LPARAM)puVar18);
      uVar15 = uVar15 + 1;
    } while (uVar15 != 4);
    *(undefined1 *)(*(longlong *)(param_1 + 0x80) + 0x28a) = 0;
    LVar6 = FUN_14000e580(param_1,0x3f1);
    uVar4 = (uint)LVar6;
    uVar15 = uVar16;
    uVar12 = uVar14;
    if (uVar4 != 0) {
      do {
        iVar11 = (int)uVar15;
        iVar3 = FUN_14000e5c0(param_1,0x3f1,uVar15);
        if (iVar3 == *(int *)(*(longlong *)(param_1 + 0x80) + 0x9a)) goto LAB_1400068ad;
        uVar12 = iVar11 + 1;
        uVar15 = (ulonglong)uVar12;
      } while (uVar12 < uVar4);
    }
    if (uVar12 == uVar4) {
      iVar11 = -1;
LAB_1400068ad:
      FUN_14000e7b0(param_1,0x3f1,iVar11);
    }
  }
  uVar12 = 0;
  if (*(char *)(*(longlong *)(param_1 + 0x80) + 0x28b) != '\0') {
    LVar6 = FUN_14000e580(param_1,0x3f2);
    uVar4 = (uint)LVar6;
    uVar15 = uVar16;
    if (uVar4 == 0) {
      lVar10 = *(longlong *)(param_1 + 0x80);
      uVar13 = uVar12;
    }
    else {
      do {
        iVar3 = FUN_14000e5c0(param_1,0x3f2,uVar15);
        lVar10 = *(longlong *)(param_1 + 0x80);
        if ((iVar3 == *(int *)(lVar10 + 0xa2)) && (iVar3 == *(int *)(lVar10 + 0xa6))) {
          FUN_14000e7b0(param_1,0x3f2,(int)uVar15);
          goto LAB_1400069e6;
        }
        uVar13 = (int)uVar15 + 1;
        uVar15 = (ulonglong)uVar13;
      } while (uVar13 < uVar4);
    }
    if (uVar13 == uVar4) {
      uVar4 = *(uint *)(lVar10 + 0xa2);
      if (uVar4 == *(uint *)(lVar10 + 0xa6)) {
        FUN_140024c48(local_c8,"%d",(ulonglong)uVar4,puVar18);
      }
      else {
        if (uVar4 == 0) {
          FUN_140024c48(local_1c8,"%s",&DAT_1400272e4,puVar18);
        }
        else {
          FUN_140024c48(local_1c8,"%d",(ulonglong)uVar4,puVar18);
        }
        uVar4 = *(uint *)(*(longlong *)(param_1 + 0x80) + 0xa6);
        if (uVar4 == 0) {
          FUN_140024c48((LPSTR)local_188,"%s",&DAT_1400272e4,puVar18);
        }
        else {
          FUN_140024c48((LPSTR)local_188,"%d",(ulonglong)uVar4,puVar18);
        }
        puVar18 = local_188;
        FUN_140024c48(local_c8,"x:%s, y:%s",local_1c8,puVar18);
      }
      FUN_14000e4d0(param_1,0x3f2,local_c8);
    }
LAB_1400069e6:
    *(undefined1 *)(*(longlong *)(param_1 + 0x80) + 0x28b) = 0;
  }
  if (*(char *)(*(longlong *)(param_1 + 0x80) + 0x28d) != '\0') {
    LVar6 = FUN_14000e580(param_1,0x3f3);
    uVar4 = (uint)LVar6;
    uVar15 = uVar16;
    if (uVar4 == 0) {
      lVar10 = *(longlong *)(param_1 + 0x80);
      uVar13 = uVar12;
    }
    else {
      do {
        iVar3 = FUN_14000e5c0(param_1,0x3f3,uVar15);
        lVar10 = *(longlong *)(param_1 + 0x80);
        if (iVar3 == *(int *)(lVar10 + 0x9e)) {
          FUN_14000e7b0(param_1,0x3f3,(int)uVar15);
          goto LAB_140006a89;
        }
        uVar13 = (int)uVar15 + 1;
        uVar15 = (ulonglong)uVar13;
      } while (uVar13 < uVar4);
    }
    if (uVar13 == uVar4) {
      FUN_140024c48(local_1c8,"%d",(ulonglong)*(uint *)(lVar10 + 0x9e),puVar18);
      FUN_14000e4d0(param_1,0x3f3,local_1c8);
    }
LAB_140006a89:
    *(undefined1 *)(*(longlong *)(param_1 + 0x80) + 0x28d) = 0;
  }
  if (*(char *)(*(longlong *)(param_1 + 0x80) + 0x28c) != '\0') {
    iVar3 = *(int *)(*(longlong *)(param_1 + 0x80) + 0x1c);
    pHVar5 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x3f7);
    EnableWindow(pHVar5,(uint)(iVar3 - 3U < 6));
    LVar6 = FUN_14000e580(param_1,0x3f7);
    uVar4 = (uint)LVar6;
    uVar15 = uVar16;
    if (uVar4 == 0) {
      lVar10 = *(longlong *)(param_1 + 0x80);
    }
    else {
      do {
        iVar3 = FUN_14000e5c0(param_1,0x3f7,uVar15);
        lVar10 = *(longlong *)(param_1 + 0x80);
        if (iVar3 == *(int *)(lVar10 + 0xaa)) {
          FUN_14000e7b0(param_1,0x3f7,(int)uVar15);
          goto LAB_140006b53;
        }
        uVar14 = (int)uVar15 + 1;
        uVar15 = (ulonglong)uVar14;
      } while (uVar14 < uVar4);
    }
    if (uVar14 == uVar4) {
      FUN_140024c48(local_1c8,"%d",(ulonglong)*(uint *)(lVar10 + 0xaa),puVar18);
      FUN_14000e4d0(param_1,0x3f7,local_1c8);
    }
LAB_140006b53:
    *(undefined1 *)(*(longlong *)(param_1 + 0x80) + 0x28d) = 0;
  }
  if (*(char *)(*(longlong *)(param_1 + 0x80) + 0x28e) == '\0') goto LAB_140006d46;
  LVar6 = FUN_14000e580(param_1,0x3f5);
  uVar14 = (uint)LVar6;
  uVar15 = uVar16;
  if (uVar14 == 0) {
    lVar10 = *(longlong *)(param_1 + 0x80);
    uVar4 = uVar12;
  }
  else {
    do {
      uVar4 = FUN_14000e5c0(param_1,0x3f5,uVar15);
      lVar10 = *(longlong *)(param_1 + 0x80);
      uVar8 = (ulonglong)uVar4;
      if ((((*(int *)(&DAT_140026cb8 + uVar8 * 4) == *(int *)(lVar10 + 0xae)) &&
           (*(int *)(&DAT_140026cb8 + uVar8 * 4) == *(int *)(lVar10 + 0xb2))) &&
          (*(int *)(&DAT_140026aa8 + uVar8 * 4) == *(int *)(lVar10 + 0xb6))) &&
         (*(int *)(&DAT_140026b68 + uVar8 * 4) == *(int *)(lVar10 + 0xba))) {
        FUN_14000e7b0(param_1,0x3f5,(int)uVar15);
        goto LAB_140006d01;
      }
      uVar4 = (int)uVar15 + 1;
      uVar15 = (ulonglong)uVar4;
    } while (uVar4 < uVar14);
  }
  if (uVar4 == uVar14) {
    uVar14 = *(uint *)(lVar10 + 0xb6);
    if (uVar14 == 0xffffffff) {
      pcVar9 = "%d_%d";
      puVar18 = (uint *)(ulonglong)(*(uint *)(lVar10 + 0xba) & 0xffff);
      uVar14 = *(uint *)(lVar10 + 0xba) >> 0x10;
LAB_140006c5a:
      FUN_140024c48(local_148,pcVar9,(ulonglong)uVar14,puVar18);
      uVar14 = *(uint *)(*(longlong *)(param_1 + 0x80) + 0xae);
      puVar18 = (uint *)(*(longlong *)(param_1 + 0x80) + 0xb2);
      if ((uVar14 == 0xffffffff) && (*puVar18 == 0xffffffff)) {
        pcVar9 = &cStack_149;
        do {
          pcVar7 = pcVar9;
          pcVar9 = pcVar7 + 1;
        } while (*pcVar9 != '\0');
        builtin_strncpy(pcVar7 + 1,", pos:centered",0xf);
      }
      else {
        puVar18 = (uint *)(ulonglong)*puVar18;
        FUN_140024c48(local_168,", pos:(%d|%d)",(ulonglong)uVar14,puVar18);
        pcVar9 = &cStack_149;
        do {
          pcVar9 = pcVar9 + 1;
        } while (*pcVar9 != '\0');
        lVar10 = 0;
        do {
          cVar17 = local_168[lVar10];
          pcVar9[lVar10] = cVar17;
          lVar10 = lVar10 + 1;
        } while (cVar17 != '\0');
      }
    }
    else if ((uVar14 != 0) &&
            (puVar18 = (uint *)(ulonglong)*(uint *)(lVar10 + 0xba), *(uint *)(lVar10 + 0xba) != 0))
    {
      pcVar9 = "(%d|%d)";
      goto LAB_140006c5a;
    }
    FUN_14000e4d0(param_1,0x3f5,local_148);
  }
LAB_140006d01:
  lVar10 = *(longlong *)(param_1 + 0x80);
  if (((*(int *)(lVar10 + 0x1c) == 6) || (*(int *)(lVar10 + 0x1c) < 3)) ||
     (bEnable = 1, 8 < *(int *)(lVar10 + 0x1c))) {
    bEnable = 0;
  }
  pHVar5 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x3f5);
  EnableWindow(pHVar5,bEnable);
  *(undefined1 *)(*(longlong *)(param_1 + 0x80) + 0x28e) = 0;
LAB_140006d46:
  if (*(char *)(*(longlong *)(param_1 + 0x80) + 0x28f) != '\0') {
    iVar3 = *(int *)(*(longlong *)(param_1 + 0x80) + 0x1c);
    pHVar5 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x3f6);
    EnableWindow(pHVar5,(uint)(iVar3 - 3U < 6));
    LVar6 = FUN_14000e580(param_1,0x3f6);
    uVar4 = (uint)LVar6;
    uVar15 = uVar16;
    uVar14 = uVar12;
    if (uVar4 != 0) {
      do {
        iVar3 = FUN_14000e5c0(param_1,0x3f6,uVar15);
        if (iVar3 == *(int *)(*(longlong *)(param_1 + 0x80) + 0xca)) {
          FUN_14000e7b0(param_1,0x3f6,(int)uVar15);
          goto LAB_140006ddd;
        }
        uVar14 = (int)uVar15 + 1;
        uVar15 = (ulonglong)uVar14;
      } while (uVar14 < uVar4);
    }
    if (uVar14 == uVar4) {
      FUN_14000e4d0(param_1,0x3f6,"");
    }
LAB_140006ddd:
    *(undefined1 *)(*(longlong *)(param_1 + 0x80) + 0x28f) = 0;
  }
  if (*(char *)(*(longlong *)(param_1 + 0x80) + 0x290) != '\0') {
    LVar6 = FUN_14000e580(param_1,0x3f9);
    uVar4 = (uint)LVar6;
    uVar15 = uVar16;
    uVar14 = uVar12;
    if (uVar4 != 0) {
      do {
        iVar3 = FUN_14000e5c0(param_1,0x3f9,uVar15);
        if (iVar3 == *(int *)(*(longlong *)(param_1 + 0x80) + 0xce)) {
          FUN_14000e7b0(param_1,0x3f9,(int)uVar15);
          goto LAB_140006e50;
        }
        uVar14 = (int)uVar15 + 1;
        uVar15 = (ulonglong)uVar14;
      } while (uVar14 < uVar4);
    }
    if (uVar14 == uVar4) {
      FUN_14000e4d0(param_1,0x3f9,"");
    }
LAB_140006e50:
    *(undefined1 *)(*(longlong *)(param_1 + 0x80) + 0x290) = 0;
  }
  if (*(char *)(*(longlong *)(param_1 + 0x80) + 0x291) != '\0') {
    LVar6 = FUN_14000e580(param_1,0x3fa);
    uVar4 = (uint)LVar6;
    uVar15 = uVar16;
    uVar14 = uVar12;
    if (uVar4 != 0) {
      do {
        iVar3 = FUN_14000e5c0(param_1,0x3fa,uVar15);
        if (iVar3 == *(int *)(*(longlong *)(param_1 + 0x80) + 0xd2)) {
          FUN_14000e7b0(param_1,0x3fa,(int)uVar15);
          goto LAB_140006ec3;
        }
        uVar14 = (int)uVar15 + 1;
        uVar15 = (ulonglong)uVar14;
      } while (uVar14 < uVar4);
    }
    if (uVar14 == uVar4) {
      FUN_14000e4d0(param_1,0x3fa,"");
    }
LAB_140006ec3:
    *(undefined1 *)(*(longlong *)(param_1 + 0x80) + 0x291) = 0;
  }
  if (*(char *)(*(longlong *)(param_1 + 0x80) + 0x292) != '\0') {
    LVar6 = FUN_14000e580(param_1,0x3fb);
    uVar14 = (uint)LVar6;
    uVar15 = uVar16;
    if (uVar14 == 0) {
      lVar10 = *(longlong *)(param_1 + 0x80);
      uVar4 = uVar12;
    }
    else {
      do {
        iVar3 = FUN_14000e5c0(param_1,0x3fb,uVar15);
        lVar10 = *(longlong *)(param_1 + 0x80);
        if (iVar3 == *(int *)(lVar10 + 0xd6)) {
          FUN_14000e7b0(param_1,0x3fb,(int)uVar15);
          goto LAB_140006fa3;
        }
        uVar4 = (int)uVar15 + 1;
        uVar15 = (ulonglong)uVar4;
      } while (uVar4 < uVar14);
    }
    if (uVar4 == uVar14) {
      FUN_140024c48(local_1c8,"%d sec",(ulonglong)*(uint *)(lVar10 + 0xd6),puVar18);
      FUN_14000e4d0(param_1,0x3fb,local_1c8);
    }
LAB_140006fa3:
    *(undefined1 *)(*(longlong *)(param_1 + 0x80) + 0x292) = 0;
  }
  lVar10 = *(longlong *)(param_1 + 0x80);
  if (*(char *)(lVar10 + 0x293) != '\0') {
    FUN_14000e550(param_1,0x403,
                  CONCAT71((int7)((ulonglong)lVar10 >> 8),*(undefined1 *)(lVar10 + 0xc2)) &
                  0xffffffffffffff01);
    *(undefined1 *)(*(longlong *)(param_1 + 0x80) + 0x293) = 0;
  }
  if (*(char *)(*(longlong *)(param_1 + 0x80) + 0x294) != '\0') {
    uVar14 = *(uint *)(*(longlong *)(param_1 + 0x80) + 0xc2);
    FUN_14000e550(param_1,0x404,
                  (ulonglong)(CONCAT31((uint3)(uVar14 >> 9),(char)(uVar14 >> 1)) & 0xffffff01));
    *(undefined1 *)(*(longlong *)(param_1 + 0x80) + 0x294) = 0;
  }
  if (*(char *)(*(longlong *)(param_1 + 0x80) + 0x295) != '\0') {
    FUN_14000e550(param_1,0x405,
                  (ulonglong)(*(uint *)(*(longlong *)(param_1 + 0x80) + 0xc2) >> 2 & 0xffffff01));
    *(undefined1 *)(*(longlong *)(param_1 + 0x80) + 0x295) = 0;
  }
  lVar10 = *(longlong *)(param_1 + 0x80);
  if (*(char *)(lVar10 + 0x296) != '\0') {
    FUN_14000e550(param_1,0x406,
                  CONCAT71((int7)((ulonglong)lVar10 >> 8),*(undefined1 *)(lVar10 + 0xc6)) &
                  0xffffffffffffff01);
    *(undefined1 *)(*(longlong *)(param_1 + 0x80) + 0x296) = 0;
  }
  if (*(char *)(*(longlong *)(param_1 + 0x80) + 0x297) != '\0') {
    LVar6 = FUN_14000e580(param_1,0x3f4);
    uVar4 = (uint)LVar6;
    uVar15 = uVar16;
    uVar14 = uVar12;
    if (uVar4 != 0) {
      do {
        iVar3 = FUN_14000e5c0(param_1,0x3f4,uVar15);
        if (iVar3 == *(int *)(*(longlong *)(param_1 + 0x80) + 0xbe)) {
          FUN_14000e7b0(param_1,0x3f4,(int)uVar15);
          goto LAB_1400070f1;
        }
        uVar14 = (int)uVar15 + 1;
        uVar15 = (ulonglong)uVar14;
      } while (uVar14 < uVar4);
    }
    if (uVar14 == uVar4) {
      FUN_14000e4d0(param_1,0x3f4,"");
    }
LAB_1400070f1:
    *(undefined1 *)(*(longlong *)(param_1 + 0x80) + 0x297) = 0;
  }
  if (*(char *)(*(longlong *)(param_1 + 0x80) + 0x298) != '\0') {
    LVar6 = FUN_14000e580(param_1,0x3f8);
    lVar10 = *(longlong *)(param_1 + 0x80);
    uVar14 = *(uint *)(lVar10 + 0xda);
    uVar4 = 1;
    if (*(uint *)(lVar10 + 0xde) != 0) {
      uVar4 = *(uint *)(lVar10 + 0xde);
    }
    uVar13 = (uint)LVar6;
    if (uVar13 != 0) {
      do {
        uVar12 = FUN_14000e5c0(param_1,0x3f8,uVar16);
        if ((uVar14 % uVar4 == 0) && (uVar12 == uVar14 / uVar4)) {
          FUN_14000e7b0(param_1,0x3f8,(int)uVar16);
          goto LAB_1400071ad;
        }
        uVar12 = (int)uVar16 + 1;
        uVar16 = (ulonglong)uVar12;
      } while (uVar12 < uVar13);
      lVar10 = *(longlong *)(param_1 + 0x80);
    }
    if (uVar12 == uVar13) {
      FUN_140014854(*(uint *)(lVar10 + 0xda),*(uint *)(lVar10 + 0xde),local_1c8);
      FUN_14000e4d0(param_1,0x3f8,local_1c8);
    }
LAB_1400071ad:
    *(undefined1 *)(*(longlong *)(param_1 + 0x80) + 0x298) = 0;
  }
  lVar10 = *(longlong *)(param_1 + 0x80);
  if (*(char *)(lVar10 + 0x299) != '\0') {
    FUN_14000e550(param_1,0x407,
                  CONCAT71((int7)((ulonglong)lVar10 >> 8),*(undefined1 *)(lVar10 + 0xe6)));
    *(undefined1 *)(*(longlong *)(param_1 + 0x80) + 0x299) = 0;
    iVar3 = *(int *)(*(longlong *)(param_1 + 0x80) + 0xbe);
    pHVar5 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x407);
    EnableWindow(pHVar5,(uint)(iVar3 == 0));
  }
  lVar10 = *(longlong *)(param_1 + 0x80);
  if (*(char *)(lVar10 + 0x29a) != '\0') {
    FUN_14000e550(param_1,0x408,
                  CONCAT71((int7)((ulonglong)lVar10 >> 8),*(undefined1 *)(lVar10 + 0xe2)) &
                  0xffffffffffffff01);
    *(undefined1 *)(*(longlong *)(param_1 + 0x80) + 0x29a) = 0;
    iVar3 = *(int *)(*(longlong *)(param_1 + 0x80) + 0xbe);
    pHVar5 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x408);
    EnableWindow(pHVar5,(uint)(iVar3 == 0));
  }
  if (*(char *)(*(longlong *)(param_1 + 0x80) + 0x29b) != '\0') {
    uVar14 = *(uint *)(*(longlong *)(param_1 + 0x80) + 0xe2);
    FUN_14000e550(param_1,0x409,
                  (ulonglong)(CONCAT31((uint3)(uVar14 >> 9),(char)(uVar14 >> 1)) & 0xffffff01));
    *(undefined1 *)(*(longlong *)(param_1 + 0x80) + 0x29b) = 0;
    iVar3 = *(int *)(*(longlong *)(param_1 + 0x80) + 0xbe);
    pHVar5 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x409);
    EnableWindow(pHVar5,(uint)(iVar3 == 0));
  }
  return;
}


/*
 * FUN_140007320 at 140007320
 * undefined __fastcall FUN_140007320(longlong param_1)
 * Address ranges: 140007320-1400075d0
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


void FUN_140007320(longlong param_1)

{
  int iVar1;
  longlong lVar2;
  char cVar3;
  HWND pHVar4;
  BOOL bEnable;
  BOOL BVar5;
  bool bVar6;
  
  cVar3 = (**(code **)(**(longlong **)(param_1 + 0x88) + 0x18))();
  bVar6 = cVar3 != '\0';
  pHVar4 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x40b);
  EnableWindow(pHVar4,(uint)bVar6);
  pHVar4 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x3f1);
  EnableWindow(pHVar4,(uint)bVar6);
  pHVar4 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x3f2);
  EnableWindow(pHVar4,(uint)bVar6);
  pHVar4 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x3f3);
  bEnable = 1;
  BVar5 = 1;
  EnableWindow(pHVar4,1);
  lVar2 = *(longlong *)(param_1 + 0x80);
  if (((*(int *)(lVar2 + 0x1c) == 6) || (*(int *)(lVar2 + 0x1c) < 3)) ||
     (8 < *(int *)(lVar2 + 0x1c))) {
    BVar5 = 0;
  }
  pHVar4 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x3f5);
  EnableWindow(pHVar4,BVar5);
  iVar1 = *(int *)(*(longlong *)(param_1 + 0x80) + 0x1c);
  pHVar4 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x3f6);
  EnableWindow(pHVar4,(uint)(iVar1 - 3U < 6));
  pHVar4 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x3f9);
  EnableWindow(pHVar4,(uint)bVar6);
  pHVar4 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x3fa);
  EnableWindow(pHVar4,(uint)bVar6);
  pHVar4 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x3fb);
  EnableWindow(pHVar4,(uint)bVar6);
  iVar1 = *(int *)(*(longlong *)(param_1 + 0x80) + 0x1c);
  pHVar4 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x3f7);
  EnableWindow(pHVar4,(uint)(iVar1 - 3U < 6));
  pHVar4 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x403);
  EnableWindow(pHVar4,1);
  pHVar4 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x404);
  EnableWindow(pHVar4,1);
  pHVar4 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x405);
  EnableWindow(pHVar4,1);
  pHVar4 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x3f4);
  EnableWindow(pHVar4,(uint)bVar6);
  pHVar4 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x3f8);
  EnableWindow(pHVar4,1);
  iVar1 = *(int *)(*(longlong *)(param_1 + 0x80) + 0xbe);
  pHVar4 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x407);
  EnableWindow(pHVar4,(uint)(iVar1 == 0));
  pHVar4 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x40a);
  EnableWindow(pHVar4,(uint)bVar6);
  if ((cVar3 == '\0') || (*(int *)(*(longlong *)(param_1 + 0x80) + 0xbe) != 0)) {
    BVar5 = 0;
  }
  else {
    BVar5 = 1;
  }
  pHVar4 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x408);
  EnableWindow(pHVar4,BVar5);
  if ((cVar3 == '\0') || (*(int *)(*(longlong *)(param_1 + 0x80) + 0xbe) != 0)) {
    bEnable = 0;
  }
  pHVar4 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x409);
                    /* WARNING: Could not recover jumptable at 0x0001400075ca. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  EnableWindow(pHVar4,bEnable);
  return;
}


/*
 * FUN_1400075d4 at 1400075d4
 * undefined __fastcall FUN_1400075d4(ulonglong param_1)
 * Address ranges: 1400075d4-140007a52
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


void FUN_1400075d4(ulonglong param_1)

{
  longlong *plVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  HWND pHVar6;
  LRESULT LVar7;
  ulonglong uVar8;
  longlong *plVar9;
  uint local_res8 [2];
  uint local_res10 [2];
  undefined4 local_res18 [2];
  undefined4 local_res20 [2];
  uint local_168 [8];
  byte local_148 [264];
  
  local_168[0] = 0;
  local_168[1] = 0;
  local_168[2] = 0;
  local_168[3] = 0;
  uVar5 = FUN_140001c2c(param_1 + 0x148,local_168);
  if ((char)uVar5 != '\0') {
    *(uint *)(*(longlong *)(param_1 + 0x80) + 0x8a) = local_168[0];
    *(uint *)(*(longlong *)(param_1 + 0x80) + 0x8e) = local_168[1];
    *(uint *)(*(longlong *)(param_1 + 0x80) + 0x92) = local_168[2];
    *(uint *)(*(longlong *)(param_1 + 0x80) + 0x96) = local_168[3];
  }
  plVar1 = (longlong *)(param_1 + 0x80);
  pHVar6 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x3f2);
  LVar7 = SendMessageA(pHVar6,0x147,0,0);
  if ((int)LVar7 == -1) {
    FUN_140025ac8(local_148,0,0x100);
    FUN_14000e510(param_1,0x3f2,(LPARAM)local_148,0x100);
    local_res10[0] = 0;
    local_res18[0] = 0;
    iVar3 = FUN_140024c6c(local_148,(byte *)" x : %d, y : %d %c",local_res10,local_res18);
    if (iVar3 == 2) {
      *(uint *)(*plVar1 + 0xa2) = local_res10[0];
      *(undefined4 *)(*plVar1 + 0xa6) = local_res18[0];
    }
    else {
      iVar3 = FUN_140024c6c(local_148,(byte *)" %d %c",local_res10,local_res8);
      if (iVar3 == 1) {
        *(uint *)(*plVar1 + 0xa6) = local_res10[0];
        *(uint *)(*plVar1 + 0xa2) = local_res10[0];
      }
    }
  }
  plVar9 = (longlong *)(param_1 + 0x80);
  pHVar6 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x3f3);
  LVar7 = SendMessageA(pHVar6,0x147,0,0);
  if ((int)LVar7 == -1) {
    FUN_140025ac8(local_148,0,0x100);
    FUN_14000e510(param_1,0x3f3,(LPARAM)local_148,0x100);
    local_res10[0] = 0;
    iVar3 = FUN_140024c6c(local_148,(byte *)" %d %c",local_res10,local_res8);
    if (iVar3 == 1) {
      *(uint *)(*plVar1 + 0x9e) = local_res10[0];
    }
  }
  pHVar6 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x3f7);
  LVar7 = SendMessageA(pHVar6,0x147,0,0);
  if ((int)LVar7 == -1) {
    FUN_140025ac8(local_148,0,0x100);
    FUN_14000e510(param_1,0x3f7,(LPARAM)local_148,0x100);
    local_res10[0] = 0;
    iVar3 = FUN_140024c6c(local_148,(byte *)" %d %c",local_res10,local_res8);
    if (iVar3 == 1) {
      *(uint *)(*(longlong *)(param_1 + 0x80) + 0xaa) = local_res10[0];
    }
  }
  pHVar6 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x3f5);
  LVar7 = SendMessageA(pHVar6,0x147,0,0);
  if ((int)LVar7 == -1) {
    FUN_140025ac8(local_148,0,0x100);
    uVar8 = param_1;
    FUN_14000e510(param_1,0x3f5,(LPARAM)local_148,0x100);
    local_res8[0] = 0;
    local_res10[0] = 0;
    local_res18[0] = 0;
    local_res20[0] = 0;
    cVar2 = FUN_140005b64(uVar8,local_148,(int *)local_res8,local_res10,local_res18,local_res20);
    if (cVar2 != '\0') {
      *(uint *)(*plVar9 + 0xb6) = local_res8[0];
      *(uint *)(*plVar9 + 0xba) = local_res10[0];
      *(undefined4 *)(*plVar9 + 0xae) = local_res18[0];
      *(undefined4 *)(*plVar9 + 0xb2) = local_res20[0];
    }
  }
  pHVar6 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x3f8);
  LVar7 = SendMessageA(pHVar6,0x147,0,0);
  if ((int)LVar7 == -1) {
    FUN_140025ac8(local_148,0,0x100);
    FUN_14000e510(param_1,0x3f8,(LPARAM)local_148,0x100);
    local_res8[0] = 0;
    local_res10[0] = 0;
    uVar5 = FUN_140014638(local_148,local_res8,local_res10);
    if ((char)uVar5 != '\0') {
      *(uint *)(*plVar9 + 0xda) = local_res8[0];
      *(uint *)(*plVar9 + 0xde) = local_res10[0];
    }
  }
  pHVar6 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x3fb);
  LVar7 = SendMessageA(pHVar6,0x147,0,0);
  if ((int)LVar7 == -1) {
    FUN_140025ac8(local_148,0,0x100);
    FUN_14000e510(param_1,0x3fb,(LPARAM)local_148,0x100);
    uVar4 = FUN_14000a13c(param_1,local_148);
    *(undefined4 *)(*plVar9 + 0xd6) = uVar4;
  }
  return;
}


/*
 * FUN_140007a78 at 140007a78
 * undefined __fastcall FUN_140007a78(longlong param_1)
 * Address ranges: 140007a78-140007acb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


void FUN_140007a78(longlong param_1)

{
  uint uVar1;
  HWND hWnd;
  
  uVar1 = MulDiv(0xe6,*(int *)(param_1 + 0x128),0x60);
  hWnd = GetDlgItem(*(HWND *)(param_1 + 0x18),0x3ef);
                    /* WARNING: Could not recover jumptable at 0x000140007ac5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  SendMessageW(hWnd,0x160,(ulonglong)uVar1,0);
  return;
}


/*
 * FUN_140007acc at 140007acc
 * undefined8 __fastcall FUN_140007acc(longlong param_1)
 * Address ranges: 140007acc-140007c5e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


undefined8 FUN_140007acc(longlong param_1)

{
  int iVar1;
  LPARAM LVar2;
  undefined8 uVar3;
  longlong lVar4;
  ulonglong uVar5;
  
  FUN_14000e690(param_1,0x3eb,0x140027d20,0);
  uVar5 = 0;
  while( true ) {
    if (*(uint *)(*(longlong *)(param_1 + 0x88) + 0x250) <= (uint)uVar5) break;
    iVar1 = (**(code **)(**(longlong **)(*(longlong *)(param_1 + 0x88) + 0x210 + uVar5 * 8) + 8))();
    LVar2 = (**(code **)**(undefined8 **)(*(longlong *)(param_1 + 0x88) + 0x210 + uVar5 * 8))();
    FUN_14000e690(param_1,0x3eb,LVar2,(longlong)iVar1);
    uVar5 = (ulonglong)((uint)uVar5 + 1);
  }
  lVar4 = 0;
  do {
    FUN_14000e690(param_1,0x3ef,(LPARAM)(&PTR_s_Unspecified_140027da0)[lVar4 * 2],
                  (longlong)(int)(&DAT_140027da8)[lVar4 * 4]);
    lVar4 = lVar4 + 1;
  } while (lVar4 != 9);
  SendMessageW(*(HWND *)(param_1 + 0x20),0x418,0,500);
  SendMessageW(*(HWND *)(param_1 + 0x20),0x403,2,20000);
  FUN_14000f1e0(param_1,0x3eb);
  FUN_14000f1e0(param_1,0x3ec);
  FUN_14000f1e0(param_1,0x3ee);
  FUN_14000f1e0(param_1,0x3ed);
  FUN_14000f1e0(param_1,0x3f0);
  FUN_14000f1e0(param_1,0x3ef);
  FUN_14000f1e0(param_1,0x401);
  FUN_14000f1e0(param_1,0x402);
  FUN_14000f1e0(param_1,0x3f3);
  FUN_14000f1e0(param_1,0x3f4);
  FUN_14000f1e0(param_1,0x3f5);
  FUN_14000f1e0(param_1,0x406);
  FUN_14000f1e0(param_1,0x3fe);
  FUN_14000f1e0(param_1,0x403);
  FUN_14000f1e0(param_1,0x404);
  FUN_14000f1e0(param_1,0x40a);
  uVar3 = FUN_140007a78(param_1);
  return CONCAT71((int7)((ulonglong)uVar3 >> 8),1);
}


/*
 * FUN_140007c60 at 140007c60
 * undefined8 __fastcall FUN_140007c60(longlong param_1, int param_2)
 * Address ranges: 140007c60-140007c99
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


undefined8 FUN_140007c60(longlong param_1,int param_2)

{
  undefined8 uVar1;
  int iVar2;
  
  iVar2 = param_2 + -0x3ed;
  if (iVar2 == 0) {
    *(undefined1 *)(*(longlong *)(param_1 + 0x18) + 0x20) = 0;
  }
  else if (iVar2 == 3) {
    *(undefined1 *)(*(longlong *)(param_1 + 0x18) + 0x20) = 1;
  }
  uVar1 = (**(code **)(**(longlong **)(param_1 + 0x20) + 0x10))
                    (*(longlong **)(param_1 + 0x20),CONCAT71((uint7)(uint3)((uint)iVar2 >> 8),1));
  return CONCAT71((int7)((ulonglong)uVar1 >> 8),1);
}


/*
 * FUN_140007c9c at 140007c9c
 * undefined8 __fastcall FUN_140007c9c(longlong param_1, int param_2)
 * Address ranges: 140007c9c-140007e34
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


undefined8 FUN_140007c9c(longlong param_1,int param_2)

{
  undefined4 uVar1;
  HWND pHVar2;
  ulonglong uVar3;
  LRESULT LVar4;
  undefined8 uVar5;
  
  if (param_2 == 0x3eb) {
    pHVar2 = GetDlgItem(*(HWND *)(param_1 + -0x60),0x3eb);
    uVar3 = SendMessageA(pHVar2,0x147,0,0);
    if ((uint)uVar3 <= *(uint *)(*(longlong *)(param_1 + 0x10) + 0x250)) {
      uVar1 = FUN_14000e5c0(param_1 + -0x78,0x3eb,uVar3);
      **(undefined4 **)(param_1 + 0x10) = uVar1;
      *(undefined1 *)(*(longlong *)(param_1 + 0x10) + 0x260) = 1;
      *(undefined1 *)(*(longlong *)(param_1 + 0x10) + 0x26a) = 1;
      *(undefined1 *)(*(longlong *)(param_1 + 0x10) + 0x286) = 1;
      *(undefined1 *)(*(longlong *)(param_1 + 0x10) + 0x2b6) = 1;
      (**(code **)**(undefined8 **)(param_1 + 0x18))();
    }
    goto LAB_140007e20;
  }
  if (param_2 == 0x3ec) {
    pHVar2 = GetDlgItem(*(HWND *)(param_1 + -0x60),0x3ec);
    LVar4 = SendMessageA(pHVar2,0x147,0,0);
    *(int *)(*(longlong *)(param_1 + 0x10) + 4) = (int)LVar4;
    *(undefined1 *)(*(longlong *)(param_1 + 0x10) + 0x260) = 1;
LAB_140007d91:
    *(undefined1 *)(*(longlong *)(param_1 + 0x10) + 0x2b6) = 1;
  }
  else {
    if (param_2 == 0x3ee) {
      pHVar2 = GetDlgItem(*(HWND *)(param_1 + -0x60),0x3ee);
      LVar4 = SendMessageA(pHVar2,0x147,0,0);
      *(int *)(*(longlong *)(param_1 + 0x10) + 8) = (int)LVar4;
      goto LAB_140007d91;
    }
    if (param_2 != 0x3ef) goto LAB_140007e20;
    pHVar2 = GetDlgItem(*(HWND *)(param_1 + -0x60),0x3ef);
    uVar3 = SendMessageA(pHVar2,0x147,0,0);
    uVar1 = FUN_14000e5c0(param_1 + -0x78,0x3ef,uVar3);
    *(undefined4 *)(*(longlong *)(param_1 + 0x10) + 0x1c) = uVar1;
    *(undefined1 *)(*(longlong *)(param_1 + 0x10) + 0x28f) = 1;
    *(undefined1 *)(*(longlong *)(param_1 + 0x10) + 0x28e) = 1;
  }
  (**(code **)**(undefined8 **)(param_1 + 0x18))();
LAB_140007e20:
  uVar5 = (**(code **)(**(longlong **)(param_1 + 0x18) + 0x10))(*(longlong **)(param_1 + 0x18),1);
  return CONCAT71((int7)((ulonglong)uVar5 >> 8),1);
}


/*
 * FUN_140007e38 at 140007e38
 * undefined8 __fastcall FUN_140007e38(longlong param_1, int param_2)
 * Address ranges: 140007e38-140007f46
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


undefined8 FUN_140007e38(longlong param_1,int param_2)

{
  HWND pHVar1;
  LRESULT LVar2;
  undefined8 uVar3;
  int iVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  CHAR local_88 [128];
  
  if (param_2 == 0x3f3) {
    pHVar1 = GetDlgItem(*(HWND *)(param_1 + -0x68),0x3f3);
    uVar3 = 0;
    LVar2 = SendMessageW(pHVar1,0x400,0,0);
    *(int *)(*(longlong *)(param_1 + 8) + 0xc) = (int)LVar2;
    FUN_140024c48(local_88,"%d%%",(ulonglong)*(uint *)(*(longlong *)(param_1 + 8) + 0xc),uVar3);
    iVar4 = 0x3ff;
  }
  else {
    if (param_2 == 0x3f4) {
      pHVar1 = GetDlgItem(*(HWND *)(param_1 + -0x68),0x3f4);
      uVar6 = 0;
      uVar5 = 0;
      uVar3 = 0x400;
      LVar2 = SendMessageW(pHVar1,0x400,0,0);
      *(int *)(*(longlong *)(param_1 + 8) + 0x10) = (int)LVar2;
      FUN_140007fe8(param_1 + -0x80,uVar3,uVar5,uVar6);
      goto LAB_140007f2f;
    }
    if (param_2 != 0x3f5) goto LAB_140007f2f;
    pHVar1 = GetDlgItem(*(HWND *)(param_1 + -0x68),0x3f5);
    uVar3 = 0;
    LVar2 = SendMessageW(pHVar1,0x400,0,0);
    *(int *)(*(longlong *)(param_1 + 8) + 0x14) = (int)LVar2;
    FUN_140024c48(local_88,"%d%%",(ulonglong)*(uint *)(*(longlong *)(param_1 + 8) + 0x14),uVar3);
    iVar4 = 0x405;
  }
  FUN_14000e4d0(param_1 + -0x80,iVar4,local_88);
LAB_140007f2f:
  uVar3 = (**(code **)(**(longlong **)(param_1 + 0x10) + 0x10))(*(longlong **)(param_1 + 0x10),1);
  return CONCAT71((int7)((ulonglong)uVar3 >> 8),1);
}


/*
 * FUN_140007f48 at 140007f48
 * undefined8 __fastcall FUN_140007f48(longlong param_1, int param_2)
 * Address ranges: 140007f48-140007fe5
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


undefined8 FUN_140007f48(longlong param_1,int param_2)

{
  byte *pbVar1;
  undefined8 uVar2;
  
  if (param_2 == 0x3fe) {
    pbVar1 = (byte *)(*(longlong *)(param_1 + 0x18) + 0x21);
    *pbVar1 = *pbVar1 ^ 1;
  }
  else {
    if (param_2 == 0x401) {
      *(uint *)(*(longlong *)(param_1 + 0x18) + 0x18) =
           (uint)(*(int *)(*(longlong *)(param_1 + 0x18) + 0x18) == 0);
    }
    else {
      if (param_2 != 0x402) {
        if (param_2 == 0x403) {
          pbVar1 = (byte *)(*(longlong *)(param_1 + 0x18) + 0x23);
          *pbVar1 = *pbVar1 ^ 1;
        }
        else if (param_2 == 0x404) {
          pbVar1 = (byte *)(*(longlong *)(param_1 + 0x18) + 0x24);
          *pbVar1 = *pbVar1 ^ 1;
        }
        else if (param_2 == 0x406) {
          pbVar1 = (byte *)(*(longlong *)(param_1 + 0x18) + 0x26);
          *pbVar1 = *pbVar1 ^ 1;
        }
        else if (param_2 == 0x40a) {
          pbVar1 = (byte *)(*(longlong *)(param_1 + 0x18) + 0x25);
          *pbVar1 = *pbVar1 ^ 1;
        }
        goto LAB_140007fd1;
      }
      *(bool *)(*(longlong *)(param_1 + 0x18) + 0x22) =
           *(char *)(*(longlong *)(param_1 + 0x18) + 0x22) == '\0';
    }
    (**(code **)**(undefined8 **)(param_1 + 0x20))();
  }
LAB_140007fd1:
  uVar2 = (**(code **)(**(longlong **)(param_1 + 0x20) + 0x10))(*(longlong **)(param_1 + 0x20),1);
  return CONCAT71((int7)((ulonglong)uVar2 >> 8),1);
}


/*
 * FUN_140007fe8 at 140007fe8
 * undefined __fastcall FUN_140007fe8(longlong param_1, undefined8 param_2, undefined8 param_3, undefined8 param_4)
 * Address ranges: 140007fe8-14000805e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


void FUN_140007fe8(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  uint uVar1;
  LPCSTR pCVar2;
  CHAR local_88 [128];
  
  uVar1 = *(uint *)(*(longlong *)(param_1 + 0x88) + 0x10);
  if (uVar1 == 0) {
    pCVar2 = "B&&W";
  }
  else if (uVar1 == 100) {
    pCVar2 = "Norm";
  }
  else {
    if (uVar1 != 400) {
      FUN_140024c48(local_88,"%d%%",(ulonglong)uVar1,param_4);
      goto LAB_140008044;
    }
    pCVar2 = "Full";
  }
  FUN_140024c48(local_88,pCVar2,(ulonglong)uVar1,param_4);
LAB_140008044:
  FUN_14000e4d0(param_1,0x400,local_88);
  return;
}


/*
 * FUN_140008060 at 140008060
 * undefined __fastcall FUN_140008060(longlong param_1, undefined8 param_2, wchar_t * param_3)
 * Address ranges: 140008060-140008a5f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


void FUN_140008060(longlong param_1,undefined8 param_2,wchar_t *param_3)

{
  longlong *plVar1;
  longlong lVar2;
  bool bVar3;
  char cVar4;
  uint uVar5;
  HWND pHVar6;
  LRESULT LVar7;
  int *piVar8;
  BOOL bEnable;
  undefined8 uVar9;
  wchar_t *pwVar10;
  wchar_t *pwVar11;
  wchar_t *pwVar12;
  uint uVar13;
  wchar_t *pwVar14;
  ulonglong uVar15;
  uint uVar16;
  char *pcVar17;
  undefined8 uVar18;
  uint uVar19;
  int iVar20;
  CHAR local_2c8 [128];
  wchar_t local_248 [32];
  wchar_t local_208 [228];
  BOOL bEnable_00;
  
  pwVar12 = (wchar_t *)0x0;
  piVar8 = *(int **)(param_1 + 0x88);
  bVar3 = false;
  uVar19 = 1;
  uVar18 = 1;
  bEnable_00 = 1;
  uVar13 = 0;
  if (piVar8[0x95] != *piVar8) {
    uVar5 = uVar13;
    if (*piVar8 == 0) {
      pwVar10 = pwVar12;
      pwVar11 = pwVar12;
      pwVar14 = pwVar12;
      if (piVar8[0x94] != 0) {
        do {
          uVar5 = (**(code **)(**(longlong **)(piVar8 + (longlong)pwVar10 * 2 + 0x84) + 8))();
          piVar8 = *(int **)(param_1 + 0x88);
          if ((byte)pwVar11[0xa0013ec4] < (byte)(&DAT_140027d88)[uVar5]) {
            pwVar11 = (wchar_t *)(ulonglong)uVar5;
            uVar16 = (uint)pwVar10;
          }
          else {
            uVar16 = (uint)pwVar14;
          }
          uVar5 = (uint)pwVar10 + 1;
          pwVar10 = (wchar_t *)(ulonglong)uVar5;
          pwVar14 = (wchar_t *)(ulonglong)uVar16;
        } while (uVar5 < (uint)piVar8[0x94]);
        if (uVar16 != 0) {
          uVar5 = uVar16;
        }
      }
    }
    else {
      pwVar11 = pwVar12;
      if (piVar8[0x94] != 0) {
        do {
          uVar5 = (uint)pwVar11;
          iVar20 = (**(code **)(**(longlong **)(piVar8 + (longlong)pwVar11 * 2 + 0x84) + 8))();
          piVar8 = *(int **)(param_1 + 0x88);
          if (*piVar8 == iVar20) break;
          uVar5 = uVar5 + 1;
          pwVar11 = (wchar_t *)(ulonglong)uVar5;
        } while (uVar5 < (uint)piVar8[0x94]);
      }
    }
    bVar3 = false;
    if (uVar5 == piVar8[0x94]) {
      param_3 = (wchar_t *)0xffffffff;
      FUN_14000e7b0(param_1,0x3eb,-1);
    }
    else {
      uVar16 = piVar8[0x96];
      if (uVar5 != uVar16) {
        if (uVar16 != 0xffffffff) {
          (**(code **)(**(longlong **)(piVar8 + (longlong)(int)uVar16 * 2 + 0x84) + 0x20))();
          *(undefined4 *)(*(longlong *)(param_1 + 0x88) + 4) = 0;
          *(undefined4 *)(*(longlong *)(param_1 + 0x88) + 8) = 0;
        }
        uVar16 = -(uint)(**(int **)(param_1 + 0x88) != 0) & uVar5 + 1;
        param_3 = (wchar_t *)(ulonglong)uVar16;
        FUN_14000e7b0(param_1,0x3eb,uVar16);
        uVar15 = (ulonglong)uVar5;
        cVar4 = (**(code **)(**(longlong **)(*(longlong *)(param_1 + 0x88) + 0x210 + uVar15 * 8) +
                            0x18))();
        if (cVar4 != '\0') {
          *(uint *)(*(longlong *)(param_1 + 0x88) + 600) = uVar5;
          pHVar6 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x3ec);
          SendMessageW(pHVar6,0x14b,0,0);
          uVar5 = (**(code **)(**(longlong **)(*(longlong *)(param_1 + 0x88) + 0x210 + uVar15 * 8) +
                              0x28))();
          param_3 = L"All of them";
          FUN_14000e720(param_1,0x3ec,0x140027d58,0);
          pwVar11 = pwVar12;
          if (uVar5 != 0) {
            do {
              plVar1 = *(longlong **)(*(longlong *)(param_1 + 0x88) + 0x210 + uVar15 * 8);
              (**(code **)(*plVar1 + 0x30))(plVar1,pwVar11,local_248);
              uVar16 = (int)pwVar11 + 1;
              pwVar11 = (wchar_t *)(ulonglong)uVar16;
              param_3 = local_248;
              FUN_14000e720(param_1,0x3ec,(LPARAM)param_3,(ulonglong)uVar16);
            } while (uVar16 < uVar5);
          }
        }
        bVar3 = true;
      }
    }
    (*(undefined4 **)(param_1 + 0x88))[0x95] = **(undefined4 **)(param_1 + 0x88);
    iVar20 = **(int **)(param_1 + 0x88);
    if (((iVar20 == 1) || (iVar20 == 2)) || (iVar20 == 4)) {
      pHVar6 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x406);
      bEnable = bEnable_00;
    }
    else {
      pHVar6 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x406);
      bEnable = 0;
    }
    EnableWindow(pHVar6,bEnable);
  }
  iVar20 = *(int *)(*(longlong *)(param_1 + 0x88) + 600);
  if (iVar20 == -1) {
    pHVar6 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x3ec);
    SendMessageW(pHVar6,0x14b,0,0);
    pHVar6 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x3ee);
    SendMessageW(pHVar6,0x14b,0,0);
    FUN_14000e690(param_1,0x3ec,0x140027d78,0);
    FUN_14000e690(param_1,0x3ee,0x140027d78,0);
    FUN_14000e7b0(param_1,0x3ec,0);
    param_3 = (wchar_t *)0x0;
    FUN_14000e7b0(param_1,0x3ee,0);
    pHVar6 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x3ec);
    EnableWindow(pHVar6,0);
    pHVar6 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x3ee);
    EnableWindow(pHVar6,0);
    if (*(int *)(*(longlong *)(param_1 + 0x88) + 0x250) != 0) goto LAB_1400085d0;
    pHVar6 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x3eb);
    SendMessageW(pHVar6,0x14b,0,0);
    FUN_14000e690(param_1,0x3eb,0x140027d78,0);
    pcVar17 = (char *)0x0;
    FUN_14000e7b0(param_1,0x3eb,0);
    pHVar6 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x3eb);
    bEnable_00 = 0;
  }
  else {
    uVar5 = (**(code **)(**(longlong **)
                           (*(longlong *)(param_1 + 0x88) + 0x210 + (longlong)iVar20 * 8) + 0x28))()
    ;
    lVar2 = *(longlong *)(param_1 + 0x88);
    pwVar11 = pwVar12;
    do {
      uVar16 = (uint)pwVar11;
      if (*(uint *)(lVar2 + 4) == uVar16) break;
      uVar16 = uVar16 + 1;
      pwVar11 = (wchar_t *)(ulonglong)uVar16;
    } while (uVar16 <= uVar5);
    if (((uVar16 == uVar5 + 1) || (uVar16 == *(uint *)(lVar2 + 0x25c))) && (!bVar3))
    goto LAB_1400085d0;
    *(uint *)(lVar2 + 0x25c) = uVar16;
    FUN_14000e7b0(param_1,0x3ec,uVar16);
    pHVar6 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x3ee);
    SendMessageW(pHVar6,0x14b,0,0);
    pcVar17 = "Default";
    FUN_14000e690(param_1,0x3ee,0x140027d70,0);
    if (uVar16 != 0) {
      iVar20 = uVar16 - 1;
      plVar1 = *(longlong **)
                (*(longlong *)(param_1 + 0x88) + 0x210 +
                (longlong)*(int *)(*(longlong *)(param_1 + 0x88) + 600) * 8);
      cVar4 = (**(code **)(*plVar1 + 0x38))(plVar1,iVar20);
      uVar5 = 0;
      if (cVar4 == '\0') {
        plVar1 = *(longlong **)
                  (*(longlong *)(param_1 + 0x88) + 0x210 +
                  (longlong)*(int *)(*(longlong *)(param_1 + 0x88) + 600) * 8);
        uVar5 = (**(code **)(*plVar1 + 0x40))(plVar1,iVar20);
        pwVar11 = pwVar12;
        if (uVar5 != 0) {
          do {
            plVar1 = *(longlong **)
                      (*(longlong *)(param_1 + 0x88) + 0x210 +
                      (longlong)*(int *)(*(longlong *)(param_1 + 0x88) + 600) * 8);
            (**(code **)(*plVar1 + 0x48))(plVar1,iVar20,pwVar11,local_248);
            uVar13 = (int)pwVar11 + 1;
            pwVar11 = (wchar_t *)(ulonglong)uVar13;
            pcVar17 = (char *)local_208;
            FUN_14000e720(param_1,0x3ee,(LPARAM)pcVar17,(ulonglong)uVar13);
          } while (uVar13 < uVar5);
        }
        uVar19 = uVar5 + 1;
        uVar13 = 0;
        if (uVar19 == 0) goto LAB_140008435;
      }
      pwVar11 = pwVar12;
      do {
        uVar13 = (uint)pwVar11;
        if (*(uint *)(*(longlong *)(param_1 + 0x88) + 8) == uVar13) break;
        uVar13 = uVar13 + 1;
        pwVar11 = (wchar_t *)(ulonglong)uVar13;
      } while (uVar13 < uVar19);
    }
LAB_140008435:
    if (uVar13 != uVar5 + 1) {
      pcVar17 = (char *)(ulonglong)uVar13;
      FUN_14000e7b0(param_1,0x3ee,uVar13);
    }
    cVar4 = (**(code **)(**(longlong **)(param_1 + 0x90) + 0x18))();
    pHVar6 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x3eb);
    EnableWindow(pHVar6,(uint)(cVar4 != '\0'));
    pHVar6 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x3ec);
    EnableWindow(pHVar6,(uint)(cVar4 != '\0'));
    pHVar6 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x3ee);
  }
  EnableWindow(pHVar6,bEnable_00);
  param_3 = (wchar_t *)pcVar17;
LAB_1400085d0:
  if (*(char *)(*(longlong *)(param_1 + 0x88) + 0x265) != '\0') {
    cVar4 = *(char *)(*(longlong *)(param_1 + 0x88) + 0x20);
    pHVar6 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x3ed);
    SendMessageW(pHVar6,0xf1,(ulonglong)(cVar4 == '\0'),0);
    param_3 = (wchar_t *)(ulonglong)(*(char *)(*(longlong *)(param_1 + 0x88) + 0x20) != '\0');
    pHVar6 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x3f0);
    SendMessageW(pHVar6,0xf1,(WPARAM)param_3,0);
    *(undefined1 *)(*(longlong *)(param_1 + 0x88) + 0x265) = 0;
  }
  if (*(char *)(*(longlong *)(param_1 + 0x88) + 0x266) != '\0') {
    LVar7 = FUN_14000e580(param_1,0x3ef);
    if ((uint)LVar7 != 0) {
      do {
        param_3 = pwVar12;
        iVar20 = FUN_14000e5c0(param_1,0x3ef,(ulonglong)pwVar12);
        if (iVar20 == *(int *)(*(longlong *)(param_1 + 0x88) + 0x1c)) {
          FUN_14000e7b0(param_1,0x3ef,(int)pwVar12);
          param_3 = pwVar12;
          break;
        }
        uVar13 = (int)pwVar12 + 1;
        pwVar12 = (wchar_t *)(ulonglong)uVar13;
      } while (uVar13 < (uint)LVar7);
    }
    *(undefined1 *)(*(longlong *)(param_1 + 0x88) + 0x266) = 0;
  }
  if (*(char *)(*(longlong *)(param_1 + 0x88) + 0x267) != '\0') {
    FUN_14000e550(param_1,0x401,
                  CONCAT71((int7)((ulonglong)param_3 >> 8),
                           *(int *)(*(longlong *)(param_1 + 0x88) + 0x18) == 1));
    *(undefined1 *)(*(longlong *)(param_1 + 0x88) + 0x267) = 0;
  }
  lVar2 = *(longlong *)(param_1 + 0x88);
  if (*(char *)(lVar2 + 0x268) != '\0') {
    FUN_14000e550(param_1,0x402,
                  CONCAT71((int7)((ulonglong)lVar2 >> 8),*(undefined1 *)(lVar2 + 0x22)));
    *(undefined1 *)(*(longlong *)(param_1 + 0x88) + 0x268) = 0;
  }
  if (*(char *)(*(longlong *)(param_1 + 0x88) + 0x26b) != '\0') {
    pHVar6 = (HWND)FUN_14000f310(param_1);
    pHVar6 = GetDlgItem(pHVar6,0x3f3);
    SendMessageW(pHVar6,0x406,0,0x1900000);
    pHVar6 = (HWND)FUN_14000f310(param_1);
    pHVar6 = GetDlgItem(pHVar6,0x3f3);
    SendMessageW(pHVar6,0x414,100,0);
    uVar13 = *(uint *)(*(longlong *)(param_1 + 0x88) + 0xc);
    pHVar6 = (HWND)FUN_14000f310(param_1);
    pHVar6 = GetDlgItem(pHVar6,0x3f3);
    uVar15 = (ulonglong)uVar13;
    SendMessageW(pHVar6,0x405,1,uVar15);
    FUN_140024c48(local_2c8,"%d%%",(ulonglong)*(uint *)(*(longlong *)(param_1 + 0x88) + 0xc),uVar15)
    ;
    FUN_14000e4d0(param_1,0x3ff,local_2c8);
    *(undefined1 *)(*(longlong *)(param_1 + 0x88) + 0x26b) = 0;
  }
  if (*(char *)(*(longlong *)(param_1 + 0x88) + 0x26c) != '\0') {
    pHVar6 = (HWND)FUN_14000f310(param_1);
    pHVar6 = GetDlgItem(pHVar6,0x3f4);
    SendMessageW(pHVar6,0x406,0,0x1900000);
    pHVar6 = (HWND)FUN_14000f310(param_1);
    pHVar6 = GetDlgItem(pHVar6,0x3f4);
    SendMessageW(pHVar6,0x414,100,0);
    uVar13 = *(uint *)(*(longlong *)(param_1 + 0x88) + 0x10);
    pHVar6 = (HWND)FUN_14000f310(param_1);
    pHVar6 = GetDlgItem(pHVar6,0x3f4);
    uVar15 = (ulonglong)uVar13;
    uVar9 = 0x405;
    SendMessageW(pHVar6,0x405,1,uVar15);
    FUN_140007fe8(param_1,uVar9,uVar18,uVar15);
    *(undefined1 *)(*(longlong *)(param_1 + 0x88) + 0x26c) = 0;
  }
  if (*(char *)(*(longlong *)(param_1 + 0x88) + 0x26d) != '\0') {
    pHVar6 = (HWND)FUN_14000f310(param_1);
    pHVar6 = GetDlgItem(pHVar6,0x3f5);
    SendMessageW(pHVar6,0x406,0,0x1900000);
    pHVar6 = (HWND)FUN_14000f310(param_1);
    pHVar6 = GetDlgItem(pHVar6,0x3f5);
    SendMessageW(pHVar6,0x414,100,0);
    uVar13 = *(uint *)(*(longlong *)(param_1 + 0x88) + 0x14);
    pHVar6 = (HWND)FUN_14000f310(param_1);
    pHVar6 = GetDlgItem(pHVar6,0x3f5);
    uVar15 = (ulonglong)uVar13;
    SendMessageW(pHVar6,0x405,1,uVar15);
    FUN_140024c48(local_2c8,"%d%%",(ulonglong)*(uint *)(*(longlong *)(param_1 + 0x88) + 0x14),uVar15
                 );
    FUN_14000e4d0(param_1,0x405,local_2c8);
    *(undefined1 *)(*(longlong *)(param_1 + 0x88) + 0x26d) = 0;
  }
  lVar2 = *(longlong *)(param_1 + 0x88);
  if (*(char *)(lVar2 + 0x26e) != '\0') {
    FUN_14000e550(param_1,0x406,
                  CONCAT71((int7)((ulonglong)lVar2 >> 8),*(undefined1 *)(lVar2 + 0x26)));
    *(undefined1 *)(*(longlong *)(param_1 + 0x88) + 0x26e) = 0;
  }
  lVar2 = *(longlong *)(param_1 + 0x88);
  if (*(char *)(lVar2 + 0x26f) != '\0') {
    FUN_14000e550(param_1,0x3fe,
                  CONCAT71((int7)((ulonglong)lVar2 >> 8),*(undefined1 *)(lVar2 + 0x21)));
    *(undefined1 *)(*(longlong *)(param_1 + 0x88) + 0x26f) = 0;
  }
  lVar2 = *(longlong *)(param_1 + 0x88);
  if (*(char *)(lVar2 + 0x270) != '\0') {
    FUN_14000e550(param_1,0x403,
                  CONCAT71((int7)((ulonglong)lVar2 >> 8),*(undefined1 *)(lVar2 + 0x23)));
    *(undefined1 *)(*(longlong *)(param_1 + 0x88) + 0x270) = 0;
  }
  lVar2 = *(longlong *)(param_1 + 0x88);
  if (*(char *)(lVar2 + 0x271) != '\0') {
    FUN_14000e550(param_1,0x404,
                  CONCAT71((int7)((ulonglong)lVar2 >> 8),*(undefined1 *)(lVar2 + 0x24)));
    *(undefined1 *)(*(longlong *)(param_1 + 0x88) + 0x271) = 0;
  }
  lVar2 = *(longlong *)(param_1 + 0x88);
  if (*(char *)(lVar2 + 0x272) != '\0') {
    FUN_14000e550(param_1,0x40a,
                  CONCAT71((int7)((ulonglong)lVar2 >> 8),*(undefined1 *)(lVar2 + 0x25)));
    *(undefined1 *)(*(longlong *)(param_1 + 0x88) + 0x272) = 0;
  }
  return;
}


/*
 * FUN_140008a70 at 140008a70
 * undefined8 __fastcall FUN_140008a70(longlong param_1)
 * Address ranges: 140008a70-140008bce
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


undefined8 FUN_140008a70(longlong param_1)

{
  HWND pHVar1;
  undefined8 uVar2;
  longlong lVar3;
  longlong lVar4;
  
  pHVar1 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x40c);
  SendMessageW(pHVar1,0x14b,0,0);
  lVar3 = 0;
  do {
    FUN_14000e690(param_1,0x40c,(LPARAM)(&PTR_s_Disabled_140026df8)[lVar3],
                  (ulonglong)(uint)(&DAT_140026e10)[lVar3]);
    lVar3 = lVar3 + 1;
  } while (lVar3 != 3);
  pHVar1 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x40d);
  SendMessageW(pHVar1,0x14b,0,0);
  lVar3 = 0;
  do {
    FUN_14000e690(param_1,0x40d,(LPARAM)(&PTR_s_Pure_32_bit_140026e30)[lVar3],
                  (ulonglong)(uint)(&DAT_140026e20)[lVar3]);
    lVar3 = lVar3 + 1;
  } while (lVar3 != 3);
  pHVar1 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x40e);
  SendMessageW(pHVar1,0x14b,0,0);
  lVar3 = 0;
  do {
    lVar4 = lVar3;
    FUN_14000e690(param_1,0x40e,(LPARAM)(&PTR_s_Automatic_140026dd0)[lVar4],lVar4);
    lVar3 = lVar4 + 1;
  } while (lVar4 + 1 != 5);
  SendMessageW(*(HWND *)(param_1 + 0x20),0x418,0,500);
  SendMessageW(*(HWND *)(param_1 + 0x20),0x403,(ulonglong)((int)lVar4 - 2),20000);
  FUN_14000f1e0(param_1,0x40c);
  FUN_14000f1e0(param_1,0x40d);
  uVar2 = FUN_14000f1e0(param_1,0x40e);
  return CONCAT71((int7)((ulonglong)uVar2 >> 8),1);
}


/*
 * FUN_140008bdc at 140008bdc
 * undefined8 __fastcall FUN_140008bdc(longlong param_1, int param_2)
 * Address ranges: 140008bdc-140008d10
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


undefined8 FUN_140008bdc(longlong param_1,int param_2)

{
  undefined4 uVar1;
  HWND pHVar2;
  ulonglong uVar3;
  longlong lVar4;
  undefined8 uVar5;
  
  if (param_2 == 0x40c) {
    pHVar2 = GetDlgItem(*(HWND *)(param_1 + -0x58),0x40c);
    uVar5 = 0;
    uVar3 = SendMessageA(pHVar2,0x147,0,0);
    uVar1 = FUN_14000e5c0(param_1 + -0x70,0x40c,uVar3);
    *(undefined4 *)(*(longlong *)(param_1 + 8) + 0xeb) = uVar1;
    lVar4 = 0;
    do {
      *(undefined1 *)(*(longlong *)(param_1 + 8) + 0x29d + lVar4) = 1;
      lVar4 = lVar4 + 1;
    } while (lVar4 != 2);
  }
  else {
    if (param_2 != 0x40d) {
      if (param_2 == 0x40e) {
        pHVar2 = GetDlgItem(*(HWND *)(param_1 + -0x58),0x40e);
        uVar3 = SendMessageA(pHVar2,0x147,0,0);
        uVar1 = FUN_14000e5c0(param_1 + -0x70,0x40e,uVar3);
        *(undefined4 *)(*(longlong *)(param_1 + 8) + 0xef) = uVar1;
      }
      goto LAB_140008cf7;
    }
    pHVar2 = GetDlgItem(*(HWND *)(param_1 + -0x58),0x40d);
    uVar5 = 0;
    uVar3 = SendMessageA(pHVar2,0x147,0,0);
    lVar4 = FUN_14000e5c0(param_1 + -0x70,0x40d,uVar3);
    *(int *)(*(longlong *)(param_1 + 8) + 0xe7) = (int)lVar4;
    *(undefined1 *)(*(longlong *)(param_1 + 8) + 0x29e) = 1;
  }
  FUN_140008d14(param_1 + -0x70,lVar4,uVar3,uVar5);
LAB_140008cf7:
  uVar5 = (**(code **)(**(longlong **)(param_1 + 0x10) + 0x10))(*(longlong **)(param_1 + 0x10),1);
  return CONCAT71((int7)((ulonglong)uVar5 >> 8),1);
}


/*
 * FUN_140008d14 at 140008d14
 * undefined __fastcall FUN_140008d14(longlong param_1, undefined8 param_2, undefined8 param_3, undefined8 param_4)
 * Address ranges: 140008d14-140008f08
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


void FUN_140008d14(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  LRESULT LVar2;
  HWND pHVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  ulonglong uVar7;
  BOOL bEnable;
  longlong lVar8;
  CHAR local_48 [32];
  
  bEnable = 1;
  if (*(char *)(*(longlong *)(param_1 + 0x78) + 0x29c) != '\0') {
    uVar7 = 0;
    uVar5 = 0;
    LVar2 = FUN_14000e580(param_1,0x40c);
    uVar6 = (uint)LVar2;
    if (uVar6 != 0) {
      do {
        iVar4 = (int)uVar7;
        iVar1 = FUN_14000e5c0(param_1,0x40c,uVar7);
        if (iVar1 == *(int *)(*(longlong *)(param_1 + 0x78) + 0xeb)) goto LAB_140008d76;
        uVar5 = iVar4 + 1;
        uVar7 = (ulonglong)uVar5;
      } while (uVar5 < uVar6);
    }
    if (uVar5 == uVar6) {
      iVar4 = -1;
LAB_140008d76:
      FUN_14000e7b0(param_1,0x40c,iVar4);
    }
    *(undefined1 *)(*(longlong *)(param_1 + 0x78) + 0x28a) = 0;
  }
  if (*(char *)(*(longlong *)(param_1 + 0x78) + 0x29d) != '\0') {
    uVar5 = 0;
    LVar2 = FUN_14000e580(param_1,0x40d);
    uVar6 = (uint)LVar2;
    if (uVar6 != 0) {
      do {
        iVar1 = FUN_14000e5c0(param_1,0x40d,(ulonglong)uVar5);
        if (iVar1 == *(int *)(*(longlong *)(param_1 + 0x78) + 0xe7)) goto LAB_140008de2;
        uVar5 = uVar5 + 1;
      } while (uVar5 < uVar6);
    }
    if (uVar5 == uVar6) {
      uVar5 = 0xffffffff;
LAB_140008de2:
      FUN_14000e7b0(param_1,0x40d,uVar5);
    }
    iVar1 = *(int *)(*(longlong *)(param_1 + 0x78) + 0xeb);
    pHVar3 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x40d);
    EnableWindow(pHVar3,(uint)(iVar1 == 2));
    *(undefined1 *)(*(longlong *)(param_1 + 0x78) + 0x29d) = 0;
  }
  if (*(char *)(*(longlong *)(param_1 + 0x78) + 0x29e) != '\0') {
    uVar6 = 0;
    LVar2 = FUN_14000e580(param_1,0x40e);
    uVar5 = (uint)LVar2;
    if (uVar5 == 0) {
      lVar8 = *(longlong *)(param_1 + 0x78);
      uVar6 = 0;
    }
    else {
      do {
        iVar1 = FUN_14000e5c0(param_1,0x40e,(ulonglong)uVar6);
        lVar8 = *(longlong *)(param_1 + 0x78);
        if (iVar1 == *(int *)(lVar8 + 0xef)) {
          FUN_14000e7b0(param_1,0x40e,uVar6);
          goto LAB_140008ebd;
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 < uVar5);
    }
    if (uVar6 == uVar5) {
      FUN_140024c48(local_48,"%d",(ulonglong)*(uint *)(lVar8 + 0xef),param_4);
      FUN_14000e4d0(param_1,0x40e,local_48);
    }
LAB_140008ebd:
    iVar1 = *(int *)(*(longlong *)(param_1 + 0x78) + 0xeb);
    if ((iVar1 != 1) && ((iVar1 != 2 || (*(int *)(*(longlong *)(param_1 + 0x78) + 0xe7) == 0)))) {
      bEnable = 0;
    }
    pHVar3 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x40e);
    EnableWindow(pHVar3,bEnable);
    *(undefined1 *)(*(longlong *)(param_1 + 0x78) + 0x29e) = 0;
  }
  return;
}


/*
 * FUN_140008f0c at 140008f0c
 * undefined __fastcall FUN_140008f0c(longlong param_1)
 * Address ranges: 140008f0c-140008fb4
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


void FUN_140008f0c(longlong param_1)

{
  int iVar1;
  HWND hWnd;
  LRESULT LVar2;
  undefined1 local_res8 [8];
  undefined4 local_res10 [6];
  byte local_88 [128];
  
  hWnd = GetDlgItem(*(HWND *)(param_1 + 0x18),0x40e);
  LVar2 = SendMessageA(hWnd,0x147,0,0);
  if ((int)LVar2 == -1) {
    FUN_140025ac8(local_88,0,0x80);
    FUN_14000e510(param_1,0x40e,(LPARAM)local_88,0x80);
    local_res10[0] = 0;
    iVar1 = FUN_140024c6c(local_88,(byte *)" %d %c",local_res10,local_res8);
    if (iVar1 == 1) {
      *(undefined4 *)(*(longlong *)(param_1 + 0x78) + 0xef) = local_res10[0];
    }
  }
  return;
}


/*
 * FUN_140008fc8 at 140008fc8
 * undefined8 __fastcall FUN_140008fc8(longlong param_1)
 * Address ranges: 140008fc8-140009176
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


undefined8 FUN_140008fc8(longlong param_1)

{
  undefined8 uVar1;
  
  FUN_14000e690(param_1,0x3f9,0x140027fe8,0);
  FUN_14000e690(param_1,0x3f9,0x140028010,1);
  FUN_14000e690(param_1,0x3f9,0x140028038,2);
  FUN_14000e690(param_1,0x3f9,0x140028060,3);
  FUN_14000e690(param_1,0x3f9,0x140028088,4);
  FUN_14000e690(param_1,0x401,0x140026688,0);
  FUN_14000e690(param_1,0x401,0x140027520,0x100);
  FUN_14000e690(param_1,0x401,0x140027538,0x200);
  SendMessageW(*(HWND *)(param_1 + 0x20),0x418,0,500);
  SendMessageW(*(HWND *)(param_1 + 0x20),0x403,2,20000);
  FUN_14000f1e0(param_1,0x3f9);
  FUN_14000f1e0(param_1,0x3fa);
  FUN_14000f1e0(param_1,0x3f2);
  FUN_14000f1e0(param_1,0x3f7);
  FUN_14000f1e0(param_1,0x401);
  FUN_14000f1e0(param_1,0x3f1);
  FUN_14000f1e0(param_1,0x3f4);
  FUN_14000f1e0(param_1,0x3f6);
  FUN_14000f1e0(param_1,0x3f5);
  FUN_14000f1e0(param_1,0x3f8);
  FUN_14000f1e0(param_1,0x3fb);
  FUN_14000f1e0(param_1,0x3fd);
  FUN_14000f1e0(param_1,0x3fe);
  FUN_14000f1e0(param_1,0x3ff);
  FUN_14000f1e0(param_1,0x3fc);
  uVar1 = FUN_14000f1e0(param_1,0x400);
  return CONCAT71((int7)((ulonglong)uVar1 >> 8),1);
}


/*
 * FUN_140009178 at 140009178
 * undefined8 __fastcall FUN_140009178(longlong param_1, int param_2)
 * Address ranges: 140009178-14000941b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


undefined8 FUN_140009178(longlong param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  HWND pHVar4;
  ulonglong uVar5;
  undefined8 uVar6;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  
  if (param_2 == 0x3f2) {
    pHVar4 = GetDlgItem(*(HWND *)(param_1 + -0x58),0x3f2);
    uVar5 = SendMessageA(pHVar4,0x147,0,0);
    iVar2 = FUN_14000e5c0(param_1 + -0x70,0x3f2,uVar5);
    *(int *)(*(longlong *)(param_1 + 0x10) + 0x2f) = iVar2 << 10;
  }
  else if (param_2 == 0x3f4) {
    pHVar4 = GetDlgItem(*(HWND *)(param_1 + -0x58),0x3f4);
    uVar5 = SendMessageA(pHVar4,0x147,0,0);
    uVar3 = FUN_14000e5c0(param_1 + -0x70,0x3f4,uVar5);
    FUN_140001b10(param_1 + 0xd0,(undefined8 *)&local_28,uVar3);
    *(undefined4 *)(*(longlong *)(param_1 + 0x10) + 0x37) = local_28;
    *(undefined4 *)(*(longlong *)(param_1 + 0x10) + 0x3b) = local_24;
    *(undefined4 *)(*(longlong *)(param_1 + 0x10) + 0x43) = local_20;
    *(undefined4 *)(*(longlong *)(param_1 + 0x10) + 0x47) = local_1c;
  }
  else if (param_2 == 0x3f6) {
    pHVar4 = GetDlgItem(*(HWND *)(*(longlong *)(param_1 + 0x210) + 0x18),*(int *)(param_1 + 0x218));
    uVar5 = SendMessageA(pHVar4,0x147,0,0);
    uVar1 = FUN_14000e5c0(*(longlong *)(param_1 + 0x210),*(int *)(param_1 + 0x218),
                          uVar5 & 0xffffffff);
    *(undefined4 *)(*(longlong *)(param_1 + 0x10) + 0x3f) = uVar1;
  }
  else if (param_2 == 0x3f7) {
    pHVar4 = GetDlgItem(*(HWND *)(param_1 + -0x58),0x3f7);
    uVar5 = SendMessageA(pHVar4,0x147,0,0);
    uVar1 = FUN_14000e5c0(param_1 + -0x70,0x3f7,uVar5);
    *(undefined4 *)(*(longlong *)(param_1 + 0x10) + 0x33) = uVar1;
  }
  else if (param_2 == 0x3f9) {
    pHVar4 = GetDlgItem(*(HWND *)(param_1 + -0x58),0x3f9);
    uVar5 = SendMessageA(pHVar4,0x147,0,0);
    uVar1 = FUN_14000e5c0(param_1 + -0x70,0x3f9,uVar5);
    *(undefined4 *)(*(longlong *)(param_1 + 0x10) + 0x27) = uVar1;
    *(undefined1 *)(*(longlong *)(param_1 + 0x10) + 0x261) = 1;
    *(undefined1 *)(*(longlong *)(param_1 + 0x10) + 0x262) = 1;
    *(undefined1 *)(*(longlong *)(param_1 + 0x10) + 0x263) = 1;
    *(undefined1 *)(*(longlong *)(param_1 + 0x10) + 0x279) = 1;
    FUN_1400094f4(param_1 + -0x70);
  }
  else if (param_2 == 0x3fa) {
    pHVar4 = GetDlgItem(*(HWND *)(param_1 + -0x58),0x3fa);
    uVar5 = SendMessageA(pHVar4,0x147,0,0);
    iVar2 = FUN_14000e5c0(param_1 + -0x70,0x3fa,uVar5);
    *(int *)(*(longlong *)(param_1 + 0x10) + 0x2b) = iVar2 << 0x14;
  }
  else if (param_2 == 0x401) {
    pHVar4 = GetDlgItem(*(HWND *)(param_1 + -0x58),0x401);
    uVar5 = SendMessageA(pHVar4,0x147,0,0);
    uVar1 = FUN_14000e5c0(param_1 + -0x70,0x401,uVar5);
    *(undefined4 *)(*(longlong *)(param_1 + 0x10) + 0x4b) = uVar1;
  }
  uVar6 = (**(code **)(**(longlong **)(param_1 + 0x18) + 0x10))(*(longlong **)(param_1 + 0x18),1);
  return CONCAT71((int7)((ulonglong)uVar6 >> 8),1);
}


/*
 * FUN_14000941c at 14000941c
 * undefined8 __fastcall FUN_14000941c(longlong param_1, int param_2)
 * Address ranges: 14000941c-14000944e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


undefined8 FUN_14000941c(longlong param_1,int param_2)

{
  undefined8 in_RAX;
  
  if (param_2 == 0x3f2) {
    in_RAX = (**(code **)(**(longlong **)(param_1 + 0x18) + 0x10))(*(longlong **)(param_1 + 0x18),1)
    ;
  }
  else if (param_2 == 0x3f4) {
    in_RAX = (**(code **)(**(longlong **)(param_1 + 0x18) + 0x10))(*(longlong **)(param_1 + 0x18),0)
    ;
  }
  return CONCAT71((int7)((ulonglong)in_RAX >> 8),1);
}


/*
 * FUN_140009450 at 140009450
 * undefined8 __fastcall FUN_140009450(longlong param_1, int param_2)
 * Address ranges: 140009450-1400094f1
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


undefined8 FUN_140009450(longlong param_1,int param_2)

{
  byte *pbVar1;
  undefined8 uVar2;
  uint uVar3;
  ulonglong uVar4;
  
  if (param_2 == 0x3f1) {
    pbVar1 = (byte *)(*(longlong *)(param_1 + 8) + 0x4f);
    *pbVar1 = *pbVar1 ^ 1;
    uVar4 = 0;
  }
  else if (param_2 == 0x3f5) {
    pbVar1 = (byte *)(*(longlong *)(param_1 + 8) + 0x50);
    *pbVar1 = *pbVar1 ^ 1;
    uVar4 = 0;
  }
  else if (param_2 == 0x3f8) {
    pbVar1 = (byte *)(*(longlong *)(param_1 + 8) + 0x52);
    *pbVar1 = *pbVar1 ^ 1;
    uVar4 = 0;
  }
  else if (param_2 == 0x3fb) {
    pbVar1 = (byte *)(*(longlong *)(param_1 + 8) + 0x53);
    *pbVar1 = *pbVar1 ^ 1;
    uVar4 = 0;
  }
  else if (param_2 == 0x3fc) {
    pbVar1 = (byte *)(*(longlong *)(param_1 + 8) + 0x51);
    *pbVar1 = *pbVar1 ^ 1;
    uVar4 = 0;
  }
  else if (param_2 == 0x3fd) {
    pbVar1 = (byte *)(*(longlong *)(param_1 + 8) + 0x54);
    *pbVar1 = *pbVar1 ^ 1;
    uVar4 = 0;
  }
  else if (param_2 == 0x3fe) {
    pbVar1 = (byte *)(*(longlong *)(param_1 + 8) + 0x55);
    *pbVar1 = *pbVar1 ^ 1;
    uVar4 = 0;
  }
  else {
    uVar3 = param_2 - 0x3ff;
    uVar4 = (ulonglong)uVar3;
    if (uVar3 == 0) {
      pbVar1 = (byte *)(*(longlong *)(param_1 + 8) + 0x56);
      *pbVar1 = *pbVar1 ^ 1;
    }
    else if (uVar3 == 1) {
      pbVar1 = (byte *)(*(longlong *)(param_1 + 8) + 0x57);
      *pbVar1 = *pbVar1 ^ 1;
    }
  }
  uVar2 = (**(code **)(**(longlong **)(param_1 + 0x10) + 0x10))
                    (*(longlong **)(param_1 + 0x10),CONCAT71((int7)(uVar4 >> 8),1));
  return CONCAT71((int7)((ulonglong)uVar2 >> 8),1);
}


/*
 * FUN_1400094f4 at 1400094f4
 * undefined __fastcall FUN_1400094f4(longlong param_1)
 * Address ranges: 1400094f4-140009cc9
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


void FUN_1400094f4(longlong param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  longlong lVar4;
  int iVar5;
  undefined4 uVar6;
  HWND pHVar7;
  LRESULT LVar8;
  ulonglong uVar9;
  int iVar10;
  ulonglong uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  ulonglong uVar16;
  char cVar18;
  CHAR local_d8 [32];
  CHAR local_b8 [136];
  ulonglong uVar17;
  
  FUN_14000e7b0(param_1,0x3f9,*(int *)(*(longlong *)(param_1 + 0x80) + 0x27));
  uVar17 = 0;
  uVar13 = 0;
  uVar15 = 0;
  if (*(char *)(*(longlong *)(param_1 + 0x80) + 0x261) != '\0') {
    pHVar7 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x3fa);
    uVar9 = 0;
    SendMessageW(pHVar7,0x14b,0,0);
    uVar16 = uVar17;
    do {
      if ((&DAT_1400280d0)[uVar16 + (longlong)*(int *)(*(longlong *)(param_1 + 0x80) + 0x27) * 8] !=
          0) {
        FUN_140024c48(local_d8,"%d MB",
                      (ulonglong)
                      (byte)(&DAT_1400280d0)
                            [uVar16 + (longlong)*(int *)(*(longlong *)(param_1 + 0x80) + 0x27) * 8],
                      uVar9);
        uVar9 = (ulonglong)
                (byte)(&DAT_1400280d0)
                      [uVar16 + (longlong)*(int *)(*(longlong *)(param_1 + 0x80) + 0x27) * 8];
        FUN_14000e690(param_1,0x3fa,(LPARAM)local_d8,uVar9);
      }
      uVar16 = uVar16 + 1;
    } while (uVar16 != 8);
    *(undefined1 *)(*(longlong *)(param_1 + 0x80) + 0x261) = 0;
  }
  uVar12 = 0;
  LVar8 = FUN_14000e580(param_1,0x3fa);
  uVar14 = (uint)LVar8;
  uVar16 = uVar17;
  if (uVar14 != 0) {
    do {
      iVar5 = FUN_14000e5c0(param_1,0x3fa,uVar16);
      uVar12 = (uint)uVar16;
      if (iVar5 << 0x14 == *(int *)(*(longlong *)(param_1 + 0x80) + 0x2b)) goto LAB_140009627;
      uVar12 = (uint)uVar16 + 1;
      uVar16 = (ulonglong)uVar12;
    } while (uVar12 < uVar14);
  }
  if (uVar12 == uVar14) {
    iVar5 = FUN_14000e5c0(param_1,0x3fa,0);
    *(int *)(*(longlong *)(param_1 + 0x80) + 0x2b) = iVar5 << 0x14;
    uVar12 = uVar15;
  }
LAB_140009627:
  FUN_14000e7b0(param_1,0x3fa,uVar12);
  piVar3 = *(int **)(param_1 + 0x80);
  if ((((*(int *)(param_1 + 0x128) != *piVar3) || (*(int *)(param_1 + 300) != piVar3[1])) ||
      (*(int *)(param_1 + 0x130) != piVar3[2])) ||
     ((*(int *)(param_1 + 0x134) != piVar3[6] ||
      (cVar18 = *(char *)(param_1 + 0x138), cVar18 != *(char *)((longlong)piVar3 + 0x22))))) {
    *(int *)(param_1 + 0x128) = *piVar3;
    iVar5 = piVar3[1];
    *(int *)(param_1 + 300) = iVar5;
    iVar1 = piVar3[2];
    *(int *)(param_1 + 0x130) = iVar1;
    iVar2 = piVar3[6];
    *(int *)(param_1 + 0x134) = iVar2;
    cVar18 = *(char *)((longlong)piVar3 + 0x22);
    iVar10 = iVar5 + -1;
    if (iVar5 < 1) {
      iVar10 = 0;
    }
    *(char *)(param_1 + 0x138) = cVar18;
    FUN_1400017ac((longlong *)(param_1 + 0x140),iVar10,iVar1,iVar2,cVar18);
    cVar18 = *(char *)(param_1 + 0x138);
  }
  lVar4 = *(longlong *)(param_1 + 0x80);
  uVar14 = 0;
  uVar12 = uVar14;
  if ((*(uint *)(lVar4 + 0x43) != 0) && (*(int *)(lVar4 + 0x47) != 0)) {
    uVar12 = *(uint *)(lVar4 + 0x43) / *(uint *)(lVar4 + 0x47);
  }
  uVar16 = (ulonglong)uVar12;
  FUN_140001cbc(param_1 + 0x140,*(uint *)(lVar4 + 0x37),*(uint *)(lVar4 + 0x3b),uVar12,cVar18);
  if (*(char *)(*(longlong *)(param_1 + 0x80) + 0x260) != '\0') {
    FUN_140001d7c((longlong *)(param_1 + 0x278));
    *(undefined1 *)(*(longlong *)(param_1 + 0x80) + 0x264) = 1;
  }
  if (*(char *)(*(longlong *)(param_1 + 0x80) + 0x264) != '\0') {
    *(undefined1 *)(*(longlong *)(param_1 + 0x80) + 0x264) = 0;
    FUN_140001e70(param_1 + 0x278,*(int *)(*(longlong *)(param_1 + 0x80) + 0x3f));
  }
  if (*(char *)(*(longlong *)(param_1 + 0x80) + 0x262) != '\0') {
    pHVar7 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x3f7);
    uVar16 = 0;
    SendMessageW(pHVar7,0x14b,0,0);
    if (*(int *)(*(longlong *)(param_1 + 0x80) + 0x27) != 2) {
      uVar16 = 1;
      FUN_14000e690(param_1,0x3f7,0x1400270f4,1);
    }
    if ((*(int *)(*(longlong *)(param_1 + 0x80) + 0x27) - 2U & 0xfffffffd) == 0) {
      uVar16 = 2;
      FUN_14000e690(param_1,0x3f7,0x1400270f8,2);
    }
    if (*(int *)(*(longlong *)(param_1 + 0x80) + 0x27) == 4) {
      uVar16 = 3;
      FUN_14000e690(param_1,0x3f7,0x1400270fc,3);
    }
    *(undefined1 *)(*(longlong *)(param_1 + 0x80) + 0x262) = 0;
  }
  LVar8 = FUN_14000e580(param_1,0x3f7);
  uVar12 = (uint)LVar8;
  uVar9 = uVar17;
  if (uVar12 != 0) {
    do {
      iVar5 = FUN_14000e5c0(param_1,0x3f7,uVar9);
      uVar13 = (uint)uVar9;
      if (iVar5 == *(int *)(*(longlong *)(param_1 + 0x80) + 0x33)) goto LAB_140009865;
      uVar13 = (uint)uVar9 + 1;
      uVar9 = (ulonglong)uVar13;
    } while (uVar13 < uVar12);
  }
  if (uVar13 == uVar12) {
    uVar6 = FUN_14000e5c0(param_1,0x3f7,0);
    *(undefined4 *)(*(longlong *)(param_1 + 0x80) + 0x33) = uVar6;
    uVar13 = 0;
  }
LAB_140009865:
  FUN_14000e7b0(param_1,0x3f7,uVar13);
  if (*(char *)(*(longlong *)(param_1 + 0x80) + 0x263) != '\0') {
    pHVar7 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x3f2);
    uVar16 = 0;
    SendMessageW(pHVar7,0x14b,0,0);
    pHVar7 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x3f2);
    uVar9 = GetWindowLongPtrW(pHVar7,-0x10);
    iVar5 = *(int *)(*(longlong *)(param_1 + 0x80) + 0x27);
    pHVar7 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x3f2);
    SetWindowLongPtrW(pHVar7,-0x10,(ulonglong)(-(uint)(iVar5 != 4) & 3) | uVar9 & 0xfffffffffffffffc
                     );
    uVar9 = uVar17;
    do {
      if (*(int *)(*(longlong *)(param_1 + 0x80) + 0x27) == 4) {
LAB_140009942:
        FUN_140024c48(local_d8,"%d kB",(ulonglong)(uint)(&DAT_1400281b0)[uVar9],uVar16);
        uVar16 = (ulonglong)(uint)(&DAT_1400281b0)[uVar9];
        FUN_14000e690(param_1,0x3f2,(LPARAM)local_d8,uVar16);
      }
      else {
        uVar11 = uVar17;
        do {
          if ((&DAT_1400281b0)[uVar9] ==
              (uint)(byte)(&DAT_1400281e8)
                          [uVar11 + (longlong)*(int *)(*(longlong *)(param_1 + 0x80) + 0x27) * 3] <<
              10) goto LAB_140009942;
          uVar13 = (int)uVar11 + 1;
          uVar11 = (ulonglong)uVar13;
        } while (uVar13 < 3);
        if (uVar13 != 3) goto LAB_140009942;
      }
      uVar9 = uVar9 + 1;
    } while (uVar9 != 0xe);
    *(undefined1 *)(*(longlong *)(param_1 + 0x80) + 0x263) = 0;
  }
  LVar8 = FUN_14000e580(param_1,0x3f2);
  uVar13 = (uint)LVar8;
  uVar9 = uVar17;
  if (uVar13 != 0) {
    do {
      uVar12 = FUN_14000e5c0(param_1,0x3f2,uVar9);
      if (uVar12 == *(uint *)(*(longlong *)(param_1 + 0x80) + 0x2f) >> 10) {
        FUN_14000e7b0(param_1,0x3f2,(int)uVar9);
        goto LAB_140009a2c;
      }
      uVar14 = (int)uVar9 + 1;
      uVar9 = (ulonglong)uVar14;
    } while (uVar14 < uVar13);
  }
  if (uVar14 == uVar13) {
    if (*(int *)(*(longlong *)(param_1 + 0x80) + 0x27) != 4) {
      iVar5 = FUN_14000e5c0(param_1,0x3f2,0);
      *(int *)(*(longlong *)(param_1 + 0x80) + 0x2f) = iVar5 << 10;
      FUN_14000e7b0(param_1,0x3f2,0);
    }
    FUN_140024c48(local_b8,"%d kB",
                  (ulonglong)(*(uint *)(*(longlong *)(param_1 + 0x80) + 0x2f) >> 10),uVar16);
    FUN_14000e4d0(param_1,0x3f2,local_b8);
  }
LAB_140009a2c:
  if (*(char *)(*(longlong *)(param_1 + 0x80) + 0x269) != '\0') {
    LVar8 = FUN_14000e580(param_1,0x401);
    if ((uint)LVar8 != 0) {
      do {
        uVar15 = (uint)uVar17;
        iVar5 = FUN_14000e5c0(param_1,0x401,uVar17);
        if (iVar5 == *(int *)(*(longlong *)(param_1 + 0x80) + 0x4b)) {
          FUN_14000e7b0(param_1,0x401,uVar15);
          break;
        }
        uVar15 = uVar15 + 1;
        uVar17 = (ulonglong)uVar15;
      } while (uVar15 < (uint)LVar8);
    }
    if (uVar15 == uVar13) {
      FUN_14000e7b0(param_1,0x401,uVar15);
    }
    *(undefined1 *)(*(longlong *)(param_1 + 0x80) + 0x269) = 0;
  }
  lVar4 = *(longlong *)(param_1 + 0x80);
  if (*(char *)(lVar4 + 0x26a) != '\0') {
    FUN_14000e550(param_1,0x3f1,
                  CONCAT71((int7)((ulonglong)lVar4 >> 8),*(undefined1 *)(lVar4 + 0x4f)));
    iVar5 = **(int **)(param_1 + 0x80);
    pHVar7 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x3f1);
    EnableWindow(pHVar7,(uint)(iVar5 != 1));
    *(undefined1 *)(*(longlong *)(param_1 + 0x80) + 0x26a) = 0;
  }
  lVar4 = *(longlong *)(param_1 + 0x80);
  if (*(char *)(lVar4 + 0x273) != '\0') {
    FUN_14000e550(param_1,0x3f5,
                  CONCAT71((int7)((ulonglong)lVar4 >> 8),*(undefined1 *)(lVar4 + 0x50)));
    *(undefined1 *)(*(longlong *)(param_1 + 0x80) + 0x273) = 0;
  }
  lVar4 = *(longlong *)(param_1 + 0x80);
  if (*(char *)(lVar4 + 0x274) != '\0') {
    FUN_14000e550(param_1,0x3f8,
                  CONCAT71((int7)((ulonglong)lVar4 >> 8),*(undefined1 *)(lVar4 + 0x52)));
    *(undefined1 *)(*(longlong *)(param_1 + 0x80) + 0x274) = 0;
  }
  lVar4 = *(longlong *)(param_1 + 0x80);
  if (*(char *)(lVar4 + 0x275) != '\0') {
    FUN_14000e550(param_1,0x3fb,
                  CONCAT71((int7)((ulonglong)lVar4 >> 8),*(undefined1 *)(lVar4 + 0x53)));
    *(undefined1 *)(*(longlong *)(param_1 + 0x80) + 0x275) = 0;
  }
  lVar4 = *(longlong *)(param_1 + 0x80);
  if (*(char *)(lVar4 + 0x276) != '\0') {
    FUN_14000e550(param_1,0x3fd,
                  CONCAT71((int7)((ulonglong)lVar4 >> 8),*(undefined1 *)(lVar4 + 0x54)));
    *(undefined1 *)(*(longlong *)(param_1 + 0x80) + 0x276) = 0;
  }
  lVar4 = *(longlong *)(param_1 + 0x80);
  if (*(char *)(lVar4 + 0x277) != '\0') {
    FUN_14000e550(param_1,0x3fe,
                  CONCAT71((int7)((ulonglong)lVar4 >> 8),*(undefined1 *)(lVar4 + 0x55)));
    *(undefined1 *)(*(longlong *)(param_1 + 0x80) + 0x277) = 0;
  }
  lVar4 = *(longlong *)(param_1 + 0x80);
  if (*(char *)(lVar4 + 0x278) != '\0') {
    FUN_14000e550(param_1,0x3ff,
                  CONCAT71((int7)((ulonglong)lVar4 >> 8),*(undefined1 *)(lVar4 + 0x56)));
    *(undefined1 *)(*(longlong *)(param_1 + 0x80) + 0x278) = 0;
  }
  lVar4 = *(longlong *)(param_1 + 0x80);
  if (*(char *)(lVar4 + 0x279) != '\0') {
    FUN_14000e550(param_1,0x3fc,
                  CONCAT71((int7)((ulonglong)lVar4 >> 8),*(undefined1 *)(lVar4 + 0x51)));
    cVar18 = (&DAT_140026e48)[*(int *)(*(longlong *)(param_1 + 0x80) + 0x27)];
    pHVar7 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x3fc);
    EnableWindow(pHVar7,(uint)(cVar18 == '\0'));
    *(undefined1 *)(*(longlong *)(param_1 + 0x80) + 0x279) = 0;
  }
  lVar4 = *(longlong *)(param_1 + 0x80);
  if (*(char *)(lVar4 + 0x27a) != '\0') {
    FUN_14000e550(param_1,0x400,
                  CONCAT71((int7)((ulonglong)lVar4 >> 8),*(undefined1 *)(lVar4 + 0x57)));
    *(undefined1 *)(*(longlong *)(param_1 + 0x80) + 0x27a) = 0;
  }
  return;
}


/*
 * FUN_140009ccc at 140009ccc
 * undefined __fastcall FUN_140009ccc(ulonglong param_1)
 * Address ranges: 140009ccc-140009d70
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


void FUN_140009ccc(ulonglong param_1)

{
  undefined8 uVar1;
  longlong lVar2;
  ulonglong uVar3;
  uint local_a8 [8];
  byte local_88 [128];
  
  local_a8[0] = 0;
  local_a8[1] = 0;
  local_a8[2] = 0;
  local_a8[3] = 0;
  uVar1 = FUN_140001c2c(param_1 + 0x140,local_a8);
  if ((char)uVar1 != '\0') {
    *(uint *)(*(longlong *)(param_1 + 0x80) + 0x37) = local_a8[0];
    *(uint *)(*(longlong *)(param_1 + 0x80) + 0x3b) = local_a8[1];
    *(uint *)(*(longlong *)(param_1 + 0x80) + 0x43) = local_a8[2];
    *(uint *)(*(longlong *)(param_1 + 0x80) + 0x47) = local_a8[3];
  }
  uVar3 = param_1;
  FUN_14000e510(param_1,0x3f2,(LPARAM)local_88,0x80);
  lVar2 = FUN_14000a024(uVar3,local_88);
  if (lVar2 != 0) {
    *(int *)(*(longlong *)(param_1 + 0x80) + 0x2f) = (int)lVar2;
  }
  return;
}


/*
 * FUN_140009d74 at 140009d74
 * undefined8 * __fastcall FUN_140009d74(undefined8 * param_1)
 * Address ranges: 140009d74-140009f31
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


undefined8 * FUN_140009d74(undefined8 *param_1)

{
  *(undefined4 *)(param_1 + 4) = 0x1000100;
  *param_1 = 0;
  *(undefined4 *)(param_1 + 1) = 0;
  *(undefined4 *)((longlong)param_1 + 0x1c) = 0;
  *(undefined2 *)((longlong)param_1 + 0x24) = 0;
  *(undefined1 *)((longlong)param_1 + 0x26) = 1;
  *(undefined4 *)((longlong)param_1 + 0xc) = 100;
  *(undefined4 *)(param_1 + 2) = 100;
  *(undefined8 *)((longlong)param_1 + 0x14) = 100;
  *(undefined4 *)((longlong)param_1 + 0x27) = 2;
  *(undefined8 *)((longlong)param_1 + 0x33) = 2;
  *(undefined8 *)((longlong)param_1 + 0xeb) = 2;
  *(undefined4 *)((longlong)param_1 + 0x1df) = 2;
  *(undefined4 *)((longlong)param_1 + 0x2b) = 0x800000;
  *(undefined4 *)((longlong)param_1 + 0x2f) = 0x400000;
  *(undefined8 *)((longlong)param_1 + 0x3b) = 0;
  *(undefined8 *)((longlong)param_1 + 0x43) = 0;
  *(undefined4 *)((longlong)param_1 + 0x4b) = 0;
  *(undefined4 *)((longlong)param_1 + 0x4f) = 0x1000100;
  *(undefined4 *)((longlong)param_1 + 0x53) = 0x10000;
  *(undefined1 *)((longlong)param_1 + 0x57) = 0;
  *(undefined4 *)(param_1 + 0xb) = 1;
  *(undefined8 *)((longlong)param_1 + 0x5c) = 0x10000000;
  *(undefined8 *)((longlong)param_1 + 100) = 0;
  *(undefined8 *)((longlong)param_1 + 0x6c) = 0;
  *(undefined8 *)((longlong)param_1 + 0x74) = 0;
  *(undefined4 *)((longlong)param_1 + 0x7c) = 0;
  param_1[0x10] = 0x1010100;
  *(undefined2 *)(param_1 + 0x11) = 0;
  *(undefined8 *)((longlong)param_1 + 0x8a) = 0;
  *(undefined8 *)((longlong)param_1 + 0x92) = 0;
  *(undefined4 *)((longlong)param_1 + 0x9a) = 0;
  *(undefined4 *)((longlong)param_1 + 0x9e) = 1;
  *(undefined4 *)((longlong)param_1 + 0xa2) = 1;
  *(undefined8 *)((longlong)param_1 + 0xa6) = 1;
  *(undefined8 *)((longlong)param_1 + 0xae) = 0;
  *(undefined8 *)((longlong)param_1 + 0xb6) = 0;
  *(undefined8 *)((longlong)param_1 + 0xbe) = 0;
  *(undefined4 *)((longlong)param_1 + 0xc6) = 0;
  *(undefined8 *)((longlong)param_1 + 0xca) = 1;
  *(undefined8 *)((longlong)param_1 + 0xd2) = 0;
  *(undefined8 *)((longlong)param_1 + 0xda) = 0;
  *(undefined4 *)((longlong)param_1 + 0xe2) = 0;
  *(undefined1 *)((longlong)param_1 + 0xe6) = 0;
  *(undefined4 *)((longlong)param_1 + 0xe7) = 0;
  *(undefined8 *)((longlong)param_1 + 0xf3) = 0;
  *(undefined4 *)((longlong)param_1 + 0xfb) = 0xffffffff;
  *(undefined4 *)((longlong)param_1 + 0xff) = 0xffffffff;
  *(undefined4 *)((longlong)param_1 + 0x103) = 0xffffffff;
  *(undefined4 *)((longlong)param_1 + 0x107) = 0xffffffff;
  *(undefined4 *)((longlong)param_1 + 0x1cb) = 0;
  *(undefined8 *)((longlong)param_1 + 0x1cf) = 3;
  *(undefined8 *)((longlong)param_1 + 0x1d7) = 0;
  *(undefined4 *)((longlong)param_1 + 0x1e3) = 7;
  *(undefined8 *)((longlong)param_1 + 0x1e7) = 0x100;
  *(undefined4 *)((longlong)param_1 + 0x1ef) = 0xffffffff;
  *(undefined4 *)((longlong)param_1 + 499) = 0x10100;
  *(undefined4 *)((longlong)param_1 + 0x1f7) = 0x10000;
  FUN_140025ac8((undefined1 *)((longlong)param_1 + 0x10b),0,0xc0);
  *(undefined1 *)((longlong)param_1 + 0x20b) = 0;
  *(undefined4 *)((longlong)param_1 + 0x1fb) = 1;
  *(undefined4 *)((longlong)param_1 + 0x1ff) = 1;
  *(undefined8 *)((longlong)param_1 + 0x203) = 1;
  return param_1;
}


/*
 * FUN_140009f34 at 140009f34
 * undefined __fastcall FUN_140009f34(longlong param_1)
 * Address ranges: 140009f34-14000a021
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


void FUN_140009f34(longlong param_1)

{
  *(undefined4 *)(param_1 + 0x260) = 0x1010101;
  *(undefined4 *)(param_1 + 0x264) = 0x1010101;
  *(undefined4 *)(param_1 + 0x268) = 0x1010101;
  *(undefined4 *)(param_1 + 0x26c) = 0x1010101;
  *(undefined4 *)(param_1 + 0x270) = 0x1010101;
  *(undefined4 *)(param_1 + 0x274) = 0x1010101;
  *(undefined4 *)(param_1 + 0x278) = 0x1010101;
  *(undefined4 *)(param_1 + 0x27c) = 0x1010101;
  *(undefined4 *)(param_1 + 0x280) = 0x1010101;
  *(undefined4 *)(param_1 + 0x284) = 0x1010101;
  *(undefined4 *)(param_1 + 0x288) = 0x1010101;
  *(undefined4 *)(param_1 + 0x28c) = 0x1010101;
  *(undefined4 *)(param_1 + 0x290) = 0x1010101;
  *(undefined4 *)(param_1 + 0x294) = 0x1010101;
  *(undefined4 *)(param_1 + 0x298) = 0x1010101;
  *(undefined4 *)(param_1 + 0x29c) = 0x1010101;
  *(undefined4 *)(param_1 + 0x2a0) = 0x1010101;
  *(undefined4 *)(param_1 + 0x2a4) = 0x1010101;
  *(undefined4 *)(param_1 + 0x2a8) = 0x1010101;
  *(undefined4 *)(param_1 + 0x2ac) = 0x1010101;
  *(undefined4 *)(param_1 + 0x2b0) = 0x1010101;
  *(undefined4 *)(param_1 + 0x2b4) = 0x1010101;
  *(undefined4 *)(param_1 + 0x2b8) = 0x1010101;
  *(undefined1 *)(param_1 + 700) = 1;
  return;
}


/*
 * FUN_14000a024 at 14000a024
 * longlong __fastcall FUN_14000a024(ulonglong param_1, byte * param_2)
 * Address ranges: 14000a024-14000a138
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


longlong FUN_14000a024(ulonglong param_1,byte *param_2)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  ulonglong local_res8;
  char local_408 [1024];
  
  local_res8 = param_1;
  FUN_140025ac8(local_408,0,0x400);
  local_res8 = local_res8 & 0xffffffff00000000;
  iVar2 = FUN_140024c6c(param_2,(byte *)"%d %s",&local_res8,local_408);
  if (iVar2 != 1) {
    if (iVar2 != 2) {
      return 0;
    }
    pcVar3 = local_408;
    cVar1 = local_408[0];
    while (cVar1 != '\0') {
      iVar2 = FUN_140024fb4((int)*pcVar3);
      *pcVar3 = (char)iVar2;
      pcVar3 = pcVar3 + 1;
      cVar1 = *pcVar3;
    }
    if (((local_408[0] == 'k') && (local_408[1] == '\0')) ||
       ((local_408[0] == 'k' && ((local_408[1] == 'b' && (local_408[2] == '\0')))))) {
      return (longlong)(int)local_res8 << 10;
    }
    if ((local_408[0] != 'm') ||
       ((local_408[1] != '\0' && ((local_408[1] != 'b' || (local_408[2] != '\0')))))) {
      if (local_408[0] != 'g') {
        return 0;
      }
      if (local_408[1] != '\0') {
        if (local_408[1] != 'b') {
          return 0;
        }
        if (local_408[2] != '\0') {
          return 0;
        }
      }
      return (longlong)(int)local_res8 << 0x1e;
    }
  }
  return (longlong)(int)local_res8 << 0x14;
}


/*
 * FUN_14000a13c at 14000a13c
 * undefined4 __fastcall FUN_14000a13c(ulonglong param_1, byte * param_2)
 * Address ranges: 14000a13c-14000a207
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


undefined4 FUN_14000a13c(ulonglong param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  byte *pbVar4;
  ulonglong local_res8;
  byte local_408 [1024];
  
  local_res8 = param_1;
  FUN_140025ac8(local_408,0,0x400);
  local_res8 = local_res8 & 0xffffffff00000000;
  iVar3 = FUN_140024c6c(param_2,(byte *)"%d %s",&local_res8,local_408);
  if (iVar3 == 2) {
    pbVar4 = local_408;
    bVar2 = local_408[0];
    bVar1 = local_408[0];
    while (bVar1 != 0) {
      local_408[0] = bVar2;
      iVar3 = FUN_140024fb4((int)(char)*pbVar4);
      *pbVar4 = (byte)iVar3;
      pbVar4 = pbVar4 + 1;
      bVar2 = local_408[0];
      bVar1 = *pbVar4;
    }
    iVar3 = FUN_140025688(local_408,&DAT_1400281fc);
    if (((iVar3 != 0) && (iVar3 = FUN_140025688(local_408,&DAT_140028200), iVar3 != 0)) &&
       ((bVar2 != 0x73 || (local_408[1] != '\0')))) {
      return 0;
    }
  }
  return (undefined4)local_res8;
}


/*
 * FUN_14000a208 at 14000a208
 * undefined8 * __fastcall FUN_14000a208(void)
 * Address ranges: 14000a208-14000a274
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


undefined8 * FUN_14000a208(void)

{
  uint uVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  
  puVar4 = (undefined8 *)0x0;
  puVar2 = FUN_1400246e0((HMODULE)0x0,(LPCWSTR)0x79,L"RT_CUSTOM");
  uVar1 = FUN_1400247b0((HMODULE)0x0,(LPCWSTR)0x79,L"RT_CUSTOM");
  if ((puVar2 != (undefined8 *)0x0) && (uVar1 != 0)) {
    puVar3 = (undefined8 *)thunk_FUN_140024bf4((ulonglong)(uVar1 + 1));
    if (puVar3 != (undefined8 *)0x0) {
      FUN_140024fd0(puVar3,puVar2,(ulonglong)uVar1);
      *(undefined1 *)((ulonglong)uVar1 + (longlong)puVar3) = 0;
      puVar4 = puVar3;
    }
  }
  return puVar4;
}


/*
 * FUN_14000a278 at 14000a278
 * undefined __fastcall FUN_14000a278(longlong param_1)
 * Address ranges: 14000a278-14000a470
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


void FUN_14000a278(longlong param_1)

{
  char cVar1;
  undefined *puVar2;
  ulonglong uVar3;
  
  uVar3 = -(ulonglong)(param_1 != 0) & param_1 + 0x88U;
  puVar2 = FUN_1400103a0(3,uVar3);
  *(undefined **)(param_1 + 0x1d70 + (ulonglong)*(uint *)(param_1 + 0x1db0) * 8) = puVar2;
  cVar1 = (**(code **)(**(longlong **)
                         (param_1 + 0x1d70 + (ulonglong)*(uint *)(param_1 + 0x1db0) * 8) + 0x18))();
  if (cVar1 != '\0') {
    (**(code **)(**(longlong **)(param_1 + 0x1d70 + (ulonglong)*(uint *)(param_1 + 0x1db0) * 8) +
                0x20))();
    *(int *)(param_1 + 0x1db0) = *(int *)(param_1 + 0x1db0) + 1;
  }
  puVar2 = FUN_1400103a0(1,uVar3);
  *(undefined **)(param_1 + 0x1d70 + (ulonglong)*(uint *)(param_1 + 0x1db0) * 8) = puVar2;
  cVar1 = (**(code **)(**(longlong **)
                         (param_1 + 0x1d70 + (ulonglong)*(uint *)(param_1 + 0x1db0) * 8) + 0x18))();
  if (cVar1 != '\0') {
    (**(code **)(**(longlong **)(param_1 + 0x1d70 + (ulonglong)*(uint *)(param_1 + 0x1db0) * 8) +
                0x20))();
    *(int *)(param_1 + 0x1db0) = *(int *)(param_1 + 0x1db0) + 1;
  }
  puVar2 = FUN_1400103a0(2,uVar3);
  *(undefined **)(param_1 + 0x1d70 + (ulonglong)*(uint *)(param_1 + 0x1db0) * 8) = puVar2;
  cVar1 = (**(code **)(**(longlong **)
                         (param_1 + 0x1d70 + (ulonglong)*(uint *)(param_1 + 0x1db0) * 8) + 0x18))();
  if (cVar1 != '\0') {
    (**(code **)(**(longlong **)(param_1 + 0x1d70 + (ulonglong)*(uint *)(param_1 + 0x1db0) * 8) +
                0x20))();
    *(int *)(param_1 + 0x1db0) = *(int *)(param_1 + 0x1db0) + 1;
  }
  puVar2 = FUN_1400103a0(4,uVar3);
  *(undefined **)(param_1 + 0x1d70 + (ulonglong)*(uint *)(param_1 + 0x1db0) * 8) = puVar2;
  cVar1 = (**(code **)(**(longlong **)
                         (param_1 + 0x1d70 + (ulonglong)*(uint *)(param_1 + 0x1db0) * 8) + 0x18))();
  if (cVar1 != '\0') {
    (**(code **)(**(longlong **)(param_1 + 0x1d70 + (ulonglong)*(uint *)(param_1 + 0x1db0) * 8) +
                0x20))();
    *(int *)(param_1 + 0x1db0) = *(int *)(param_1 + 0x1db0) + 1;
  }
  puVar2 = FUN_1400103a0(5,uVar3);
  *(undefined **)(param_1 + 0x1d70 + (ulonglong)*(uint *)(param_1 + 0x1db0) * 8) = puVar2;
  cVar1 = (**(code **)(**(longlong **)
                         (param_1 + 0x1d70 + (ulonglong)*(uint *)(param_1 + 0x1db0) * 8) + 0x18))();
  if (cVar1 != '\0') {
    (**(code **)(**(longlong **)(param_1 + 0x1d70 + (ulonglong)*(uint *)(param_1 + 0x1db0) * 8) +
                0x20))();
    *(int *)(param_1 + 0x1db0) = *(int *)(param_1 + 0x1db0) + 1;
  }
  puVar2 = FUN_1400103a0(6,uVar3);
  *(undefined **)(param_1 + 0x1d70 + (ulonglong)*(uint *)(param_1 + 0x1db0) * 8) = puVar2;
  cVar1 = (**(code **)(**(longlong **)
                         (param_1 + 0x1d70 + (ulonglong)*(uint *)(param_1 + 0x1db0) * 8) + 0x18))();
  if (cVar1 != '\0') {
    (**(code **)(**(longlong **)(param_1 + 0x1d70 + (ulonglong)*(uint *)(param_1 + 0x1db0) * 8) +
                0x20))();
    *(int *)(param_1 + 0x1db0) = *(int *)(param_1 + 0x1db0) + 1;
  }
  return;
}


/*
 * FUN_14000a474 at 14000a474
 * undefined __fastcall FUN_14000a474(longlong param_1, undefined8 param_2, wchar_t * param_3, ulonglong param_4)
 * Address ranges: 14000a474-14000a4e6
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


void FUN_14000a474(longlong param_1,undefined8 param_2,wchar_t *param_3,ulonglong param_4)

{
  FUN_140008060(param_1 + 0x528,param_2,param_3);
  FUN_1400094f4(param_1 + 0x660);
  FUN_140004db0(param_1 + 0x8f0,param_2,param_3,param_4);
  if (*(char *)(param_1 + 0x410) != '\0') {
    FUN_1400066dc(param_1 + 0xb80);
    FUN_140008d14(param_1 + 0xe00,param_2,param_3,param_4);
    FUN_140003608(param_1 + 0xf28,param_2,param_3,param_4);
    FUN_140002494(param_1 + 0x1168);
  }
  *(undefined1 *)(param_1 + 0x1d40) = 0;
  return;
}


/*
 * FUN_14000a4e8 at 14000a4e8
 * undefined __fastcall FUN_14000a4e8(longlong param_1)
 * Address ranges: 14000a4e8-14000a692
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


void FUN_14000a4e8(longlong param_1)

{
  char cVar1;
  HWND pHVar2;
  BOOL bEnable;
  BOOL bEnable_00;
  bool bVar3;
  
  cVar1 = (**(code **)(**(longlong **)(param_1 + 0x5b8) + 0x18))();
  pHVar2 = GetDlgItem(*(HWND *)(param_1 + 0x540),0x3eb);
  EnableWindow(pHVar2,(uint)(cVar1 != '\0'));
  pHVar2 = GetDlgItem(*(HWND *)(param_1 + 0x540),0x3ec);
  EnableWindow(pHVar2,(uint)(cVar1 != '\0'));
  cVar1 = (**(code **)(**(longlong **)(param_1 + 0x6e8) + 0x18))();
  bVar3 = cVar1 != '\0';
  pHVar2 = GetDlgItem(*(HWND *)(param_1 + 0x678),0x3f9);
  EnableWindow(pHVar2,(uint)bVar3);
  pHVar2 = GetDlgItem(*(HWND *)(param_1 + 0x678),0x3fa);
  EnableWindow(pHVar2,(uint)bVar3);
  pHVar2 = GetDlgItem(*(HWND *)(param_1 + 0x678),0x3f2);
  EnableWindow(pHVar2,(uint)bVar3);
  pHVar2 = GetDlgItem(*(HWND *)(param_1 + 0x678),0x3f7);
  EnableWindow(pHVar2,(uint)bVar3);
  bEnable_00 = 1;
  if ((cVar1 == '\0') || ((&DAT_140026e48)[*(int *)(*(longlong *)(param_1 + 0x6e0) + 0x27)] != '\0')
     ) {
    bEnable = 0;
  }
  else {
    bEnable = 1;
  }
  pHVar2 = GetDlgItem(*(HWND *)(param_1 + 0x678),0x3fc);
  EnableWindow(pHVar2,bEnable);
  if ((cVar1 == '\0') || (**(int **)(param_1 + 0x6e0) == 1)) {
    bEnable_00 = 0;
  }
  pHVar2 = GetDlgItem(*(HWND *)(param_1 + 0x678),0x3f1);
  EnableWindow(pHVar2,bEnable_00);
  FUN_1400057b0(param_1 + 0x8f0);
  if (*(char *)(param_1 + 0x410) != '\0') {
    FUN_140007320(param_1 + 0xb80);
    (**(code **)(**(longlong **)(param_1 + 0xe80) + 0x18))();
    FUN_140004280(param_1 + 0xf28);
    FUN_1400026b8(param_1 + 0x1168);
  }
  return;
}


/*
 * FUN_14000a694 at 14000a694
 * undefined __fastcall FUN_14000a694(longlong param_1, char param_2, ulonglong param_3)
 * Address ranges: 14000a694-14000a756
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


void FUN_14000a694(longlong param_1,char param_2,ulonglong param_3)

{
  DWORD DVar1;
  HWND hWnd;
  longlong local_28 [4];
  
  if ((*(longlong *)(param_1 + 0x1ac8) != 0) && (param_2 != '\0')) {
    FUN_1400248a0(local_28,*(undefined8 *)(param_1 + 0x1ad8));
    FUN_14001e6ac((undefined8 *)(param_1 + 0x1ae0),local_28,param_3);
    FUN_1400249c0(local_28);
    SetLastError(0);
    SendMessageW(*(HWND *)(param_1 + 0x1ac8),0x406,0,*(LPARAM *)(param_1 + -0x68));
    DVar1 = GetLastError();
    if ((DVar1 != 0) && (*(char *)(param_1 + 0x1d9c) != '\0')) {
      MessageBoxA(*(HWND *)(param_1 + -0x68),"Cannot communicate to the specified application!",
                  (LPCSTR)0x0,0x10);
      *(undefined1 *)(param_1 + 0x1d9c) = 0;
    }
  }
  hWnd = GetDlgItem(*(HWND *)(param_1 + -0x68),0x3ed);
                    /* WARNING: Could not recover jumptable at 0x00014000a750. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  EnableWindow(hWnd,1);
  return;
}


/*
 * FUN_14000a764 at 14000a764
 * LPWSTR __fastcall FUN_14000a764(longlong param_1)
 * Address ranges: 14000a764-14000a7ed
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


LPWSTR FUN_14000a764(longlong param_1)

{
  LPWSTR pszPath;
  uint uVar1;
  HWND hWnd;
  ulonglong uVar2;
  
  pszPath = (LPWSTR)(param_1 + 0x1930);
  hWnd = GetDlgItem(*(HWND *)(param_1 + 0x18),0x402);
  uVar2 = SendMessageA(hWnd,0x147,0,0);
  uVar1 = FUN_14000e5c0(param_1,0x402,uVar2);
  FUN_140024fd0((undefined8 *)pszPath,
                (undefined8 *)(*(longlong *)(param_1 + 0x1b38) + 0x10 + (ulonglong)uVar1 * 0x218),
                0x104);
  PathAppendW(pszPath,L"dgVoodoo.conf");
  return pszPath;
}


/*
 * FUN_14000a7f0 at 14000a7f0
 * undefined __fastcall FUN_14000a7f0(longlong param_1)
 * Address ranges: 14000a7f0-14000abd9
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


void FUN_14000a7f0(longlong param_1)

{
  longlong *plVar1;
  int iVar2;
  char cVar3;
  uint uVar4;
  DWORD DVar5;
  HWND pHVar6;
  ulonglong uVar7;
  LRESULT LVar8;
  undefined8 *puVar9;
  HWND hWnd;
  char *lpText;
  uint local_4f8 [132];
  undefined8 local_2e8 [8];
  undefined4 local_2a8;
  undefined8 local_2a4;
  undefined4 local_29c;
  WCHAR local_238 [264];
  
  if (*(char *)(param_1 + 0x1e28) == '\0') {
    return;
  }
  if (*(HWND *)(param_1 + 0x1b48) != (HWND)0x0) {
    SendMessageW(*(HWND *)(param_1 + 0x1b48),0x402,0,*(LPARAM *)(param_1 + 0x18));
    *(undefined8 *)(param_1 + 0x1b50) = 0;
    *(undefined8 *)(param_1 + 7000) = 0;
    *(undefined8 *)(param_1 + 0x1b48) = 0;
  }
  pHVar6 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x402);
  uVar7 = SendMessageA(pHVar6,0x147,0,0);
  uVar4 = FUN_14000e5c0(param_1,0x402,uVar7);
  iVar2 = *(int *)((ulonglong)uVar4 * 0x218 + *(longlong *)(param_1 + 0x1b38));
  pHVar6 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x3fb);
  EnableWindow(pHVar6,(uint)(iVar2 == 0));
  FUN_140009d74((undefined8 *)local_4f8);
  local_2a4 = 0xffffffffffffffff;
  local_29c = 0xffffffff;
  FUN_140025ac8((undefined1 *)local_2e8,0,0x40);
  FUN_140009f34((longlong)local_4f8);
  local_2a8 = *(undefined4 *)(param_1 + 0x1db0);
  FUN_140024fd0(local_2e8,(undefined8 *)(param_1 + 0x1d70),0x40);
  cVar3 = '\0';
  pHVar6 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x402);
  uVar7 = SendMessageA(pHVar6,0x147,0,0);
  uVar4 = FUN_14000e5c0(param_1,0x402,uVar7);
  pHVar6 = *(HWND *)((ulonglong)uVar4 * 0x218 + 8 + *(longlong *)(param_1 + 0x1b38));
  if (pHVar6 == (HWND)0x0) {
LAB_14000aa4b:
    if (cVar3 != '\0') goto LAB_14000ab62;
  }
  else {
    LVar8 = SendMessageW(pHVar6,0x40a,0,0);
    hWnd = *(HWND *)(param_1 + 0x18);
    if ((int)LVar8 == 0) {
      LVar8 = SendMessageW(pHVar6,0x401,0,(LPARAM)hWnd);
      if (LVar8 != 0) {
        DVar5 = GetCurrentProcessId();
        LVar8 = SendMessageW(pHVar6,0x403,(ulonglong)DVar5,*(LPARAM *)(param_1 + 0x18));
        *(LRESULT *)(param_1 + 0x1b50) = LVar8;
        DVar5 = GetCurrentProcessId();
        LVar8 = SendMessageW(pHVar6,0x404,(ulonglong)DVar5,*(LPARAM *)(param_1 + 0x18));
        *(LRESULT *)(param_1 + 7000) = LVar8;
        if ((*(longlong *)(param_1 + 0x1b50) != 0) && (LVar8 != 0)) {
          *(HWND *)(param_1 + 0x1b48) = pHVar6;
          LVar8 = SendMessageW(pHVar6,0x405,0,*(LPARAM *)(param_1 + 0x18));
          if (LVar8 != 0) {
            cVar3 = FUN_140014a80((int *)local_4f8,*(undefined8 *)(param_1 + 0x1b50),
                                  (undefined4 *)(-(ulonglong)(param_1 != 0) & param_1 + 0x88U));
          }
          goto LAB_14000aa4b;
        }
      }
      hWnd = *(HWND *)(param_1 + 0x18);
      lpText = "Cannot attach to the specified application!";
    }
    else {
      lpText = "Another instance of setup is already attached to this application!";
    }
    MessageBoxA(hWnd,lpText,(LPCSTR)0x0,0x10);
    FUN_14000e7b0(param_1,0x402,0);
  }
  pHVar6 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x402);
  uVar7 = SendMessageA(pHVar6,0x147,0,0);
  uVar4 = FUN_14000e5c0(param_1,0x402,uVar7);
  FUN_140024fd0((undefined8 *)local_238,
                (undefined8 *)((ulonglong)uVar4 * 0x218 + *(longlong *)(param_1 + 0x1b38) + 0x10),
                0x104);
  PathAppendW(local_238,L"dgVoodoo.conf");
  cVar3 = FUN_140014908((int *)local_4f8,local_238,
                        (undefined4 *)(-(ulonglong)(param_1 != 0) & param_1 + 0x88U));
  if (cVar3 == '\0') {
    FUN_140025ac8((undefined1 *)local_238,0,0x20c);
    puVar9 = FUN_140009d74((undefined8 *)local_238);
    FUN_140024fd0((undefined8 *)local_4f8,puVar9,0x20c);
  }
  else {
    FUN_14001e73c(local_4f8);
  }
LAB_14000ab62:
  if (*(int *)(param_1 + 0x1db8) != -1) {
    (**(code **)(**(longlong **)(param_1 + 0x1d70 + (longlong)*(int *)(param_1 + 0x1db8) * 8) + 0x20
                ))();
  }
  FUN_140024fd0((undefined8 *)(param_1 + 0x1b60),(undefined8 *)local_4f8,0x2c0);
  plVar1 = (longlong *)(param_1 + 0x80);
  (**(code **)*plVar1)(plVar1);
  (**(code **)(*plVar1 + 8))(plVar1);
  pHVar6 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x3ed);
  EnableWindow(pHVar6,0);
  *(undefined1 *)(param_1 + 0x1e1c) = 1;
  return;
}


/*
 * FUN_14000abdc at 14000abdc
 * uint __fastcall FUN_14000abdc(longlong param_1, ushort * param_2)
 * Address ranges: 14000abdc-14000acda
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


uint FUN_14000abdc(longlong param_1,ushort *param_2)

{
  uint uVar1;
  uint uVar2;
  LPWSTR pWVar3;
  LPWSTR pWVar4;
  ulonglong uVar5;
  uint uVar6;
  longlong lVar7;
  
  uVar1 = *(uint *)(param_1 + 0x1b40);
  uVar6 = 0;
  if (uVar1 != 0) {
    do {
      uVar2 = FUN_14000e5c0(param_1,0x402,(ulonglong)uVar6);
      if (uVar2 < uVar1) {
        uVar5 = 0;
        lVar7 = (ulonglong)uVar2 * 0x218 + *(longlong *)(param_1 + 0x1b38);
        pWVar3 = CharUpperW((LPWSTR)(ulonglong)*(ushort *)(lVar7 + 0x10));
        pWVar4 = CharUpperW((LPWSTR)(ulonglong)*param_2);
        if (pWVar3 == pWVar4) {
          do {
            if (*(short *)(lVar7 + 0x10 + uVar5 * 2) == 0) break;
            uVar5 = (ulonglong)((int)uVar5 + 1);
            pWVar3 = CharUpperW((LPWSTR)(ulonglong)*(ushort *)(lVar7 + 0x10 + uVar5 * 2));
            pWVar4 = CharUpperW((LPWSTR)(ulonglong)param_2[uVar5]);
          } while (pWVar3 == pWVar4);
        }
        if ((*(short *)(lVar7 + 0x10 + uVar5 * 2) == 0) && (param_2[uVar5] == 0)) {
          return uVar6;
        }
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < uVar1);
  }
  return 0xffffffff;
}


/*
 * FUN_14000acdc at 14000acdc
 * undefined __fastcall FUN_14000acdc(longlong param_1, uint param_2, char param_3)
 * Address ranges: 14000acdc-14000ae17
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


void FUN_14000acdc(longlong param_1,uint param_2,char param_3)

{
  longlong lVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  LRESULT LVar5;
  HWND pHVar6;
  longlong lVar7;
  uint uVar8;
  ulonglong wParam;
  longlong lVar9;
  
  uVar4 = *(uint *)(param_1 + 0x1b40);
  uVar3 = FUN_14000e5c0(param_1,0x402,(ulonglong)param_2);
  if (uVar3 < uVar4) {
    uVar4 = *(uint *)(param_1 + 0x1b40);
    uVar2 = uVar3;
    if (uVar3 < uVar4) {
      while (uVar8 = uVar2 + 1, uVar8 < uVar4) {
        lVar1 = *(longlong *)(param_1 + 0x1b38);
        lVar7 = (ulonglong)uVar2 * 0x218;
        lVar9 = (ulonglong)uVar8 * 0x218;
        *(undefined4 *)(lVar1 + lVar7) = *(undefined4 *)(lVar1 + lVar9);
        *(undefined8 *)(lVar1 + 8 + lVar7) = *(undefined8 *)(lVar1 + 8 + lVar9);
        FUN_140024fd0((undefined8 *)(lVar1 + 0x10 + lVar7),(undefined8 *)(lVar1 + 0x10 + lVar9),
                      0x104);
        uVar2 = uVar8;
        uVar4 = *(uint *)(param_1 + 0x1b40);
      }
      *(uint *)(param_1 + 0x1b40) = uVar4 - 1;
    }
    wParam = 0;
    while( true ) {
      LVar5 = FUN_14000e580(param_1,0x402);
      if ((uint)LVar5 <= (uint)wParam) break;
      uVar4 = FUN_14000e5c0(param_1,0x402,wParam);
      if (uVar3 < uVar4) {
        pHVar6 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x402);
        SendMessageW(pHVar6,0x151,wParam,(ulonglong)(uVar4 - 1));
      }
      wParam = (ulonglong)((uint)wParam + 1);
    }
    pHVar6 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x402);
    SendMessageA(pHVar6,0x144,(ulonglong)param_2,0);
    if (param_3 == '\0') {
      FUN_14000e7b0(param_1,0x402,0);
      FUN_14000a7f0(param_1);
    }
  }
  return;
}


/*
 * FUN_14000ae18 at 14000ae18
 * undefined __fastcall FUN_14000ae18(longlong param_1, ushort * param_2, longlong param_3, char param_4)
 * Address ranges: 14000ae18-14000b0e4
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


void FUN_14000ae18(longlong param_1,ushort *param_2,longlong param_3,char param_4)

{
  longlong lVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  LPWSTR pWVar5;
  LPWSTR pWVar6;
  undefined8 *puVar7;
  HWND hWnd;
  longlong lVar8;
  undefined4 uVar9;
  undefined8 *puVar10;
  ulonglong uVar11;
  undefined8 uVar12;
  bool bVar13;
  undefined8 local_248 [66];
  
  uVar11 = 0;
  pWVar5 = CharUpperW((LPWSTR)(ulonglong)*(ushort *)(param_1 + 0x288));
  pWVar6 = CharUpperW((LPWSTR)(ulonglong)*param_2);
  if (pWVar6 == pWVar5) {
    do {
      if (param_2[uVar11] == 0) break;
      uVar11 = (ulonglong)((int)uVar11 + 1);
      pWVar5 = CharUpperW((LPWSTR)(ulonglong)*(ushort *)(param_1 + 0x288 + uVar11 * 2));
      pWVar6 = CharUpperW((LPWSTR)(ulonglong)param_2[uVar11]);
    } while (pWVar6 == pWVar5);
  }
  uVar9 = 0;
  bVar13 = false;
  bVar2 = bVar13;
  if ((param_2[uVar11] == 0) && (*(short *)(param_1 + 0x288 + uVar11 * 2) == 0)) {
    uVar9 = 1;
    bVar2 = true;
  }
  if (*(int *)(param_1 + 0x1b40) != 0) {
    uVar3 = FUN_14000e5c0(param_1,0x402,0);
    bVar13 = *(int *)((ulonglong)uVar3 * 0x218 + *(longlong *)(param_1 + 0x1b38)) == 1;
  }
  if (param_3 != 0) {
    uVar9 = 2;
  }
  FUN_140024fd0(local_248,(undefined8 *)param_2,0x104);
  iVar4 = *(int *)(param_1 + 0x1b44);
  if (*(int *)(param_1 + 0x1b40) == iVar4) {
    uVar3 = 0x10;
    if (iVar4 != 0) {
      uVar3 = iVar4 * 2;
    }
    puVar7 = (undefined8 *)thunk_FUN_140024bf4(SUB168(ZEXT816(0x218) * ZEXT416(uVar3),0));
    if (puVar7 == (undefined8 *)0x0) {
      return;
    }
    uVar11 = (ulonglong)uVar3;
    puVar10 = puVar7;
    if (uVar3 != 0) {
      do {
        *(undefined4 *)puVar10 = 0;
        puVar10[1] = 0;
        FUN_140025ac8((undefined1 *)(puVar10 + 2),0,0x208);
        puVar10 = puVar10 + 0x43;
        uVar11 = uVar11 - 1;
      } while (uVar11 != 0);
    }
    FUN_140024fd0(puVar7,*(undefined8 **)(param_1 + 0x1b38),
                  (ulonglong)*(uint *)(param_1 + 0x1b44) * 0x218);
    FUN_140024c18(*(LPVOID *)(param_1 + 0x1b38));
    *(undefined8 **)(param_1 + 0x1b38) = puVar7;
    *(uint *)(param_1 + 0x1b44) = uVar3;
  }
  uVar12 = 0x104;
  lVar1 = *(longlong *)(param_1 + 0x1b38);
  lVar8 = (ulonglong)*(uint *)(param_1 + 0x1b40) * 0x218;
  *(uint *)(param_1 + 0x1b40) = *(uint *)(param_1 + 0x1b40) + 1;
  *(undefined4 *)(lVar8 + lVar1) = uVar9;
  *(longlong *)(lVar8 + 8 + lVar1) = param_3;
  puVar7 = local_248;
  FUN_140024fd0((undefined8 *)(lVar1 + 0x10 + lVar8),puVar7,0x104);
  uVar11 = (ulonglong)(*(int *)(param_1 + 0x1b40) - 1);
  if (bVar2) {
    FUN_14000e5f0(param_1,puVar7,uVar12,(LPARAM)local_248,uVar11);
    iVar4 = 0;
  }
  else {
    uVar11 = FUN_14000e720(param_1,0x402,(LPARAM)local_248,uVar11);
    iVar4 = (int)uVar11;
    if ((iVar4 == 0) && (bVar13)) {
      uVar11 = FUN_14000e5c0(param_1,0x402,1);
      hWnd = GetDlgItem(*(HWND *)(param_1 + 0x18),0x402);
      uVar12 = 0x144;
      SendMessageA(hWnd,0x144,1,0);
      uVar11 = uVar11 & 0xffffffff;
      FUN_14000e5f0(param_1,uVar12,uVar11,uVar11 * 0x218 + *(longlong *)(param_1 + 0x1b38) + 0x10,
                    uVar11);
      iVar4 = 1;
    }
  }
  if ((param_4 != '\0') && (iVar4 != -1)) {
    FUN_14000e7b0(param_1,0x402,iVar4);
  }
  return;
}


/*
 * FUN_14000b0e8 at 14000b0e8
 * undefined __fastcall FUN_14000b0e8(longlong param_1)
 * Address ranges: 14000b0e8-14000b23c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


void FUN_14000b0e8(longlong param_1)

{
  DWORD DVar1;
  int iVar2;
  HWND hWnd;
  LRESULT LVar3;
  uint uVar4;
  ulonglong uVar5;
  uint uVar7;
  WCHAR local_838 [1028];
  ulonglong uVar6;
  
  hWnd = FindWindowExW((HWND)0xfffffffffffffffd,(HWND)0x0,L"DGVOODOOCOMM",(LPCWSTR)0x0);
  do {
    if (hWnd == (HWND)0x0) {
      return;
    }
    SetLastError(0);
    SendMessageW(hWnd,0x407,0,0);
    DVar1 = GetLastError();
    uVar5 = 0;
    if (DVar1 == 0) {
      do {
        uVar4 = (int)uVar5 + 1;
        uVar6 = (ulonglong)uVar4;
        local_838[uVar5] = L"[Running] "[uVar5];
        uVar5 = uVar6;
      } while (L"[Running] "[uVar6] != L'\0');
      local_838[uVar6] = L'\0';
      iVar2 = GetWindowTextW(hWnd,local_838 + uVar6,0x400 - uVar4);
      if (hWnd == (HWND)0x0) {
        uVar4 = FUN_14000abdc(param_1,(ushort *)local_838);
        if (uVar4 != 0xffffffff) goto LAB_14000b20a;
      }
      else {
        LVar3 = SendMessageW(hWnd,0x40a,0,0);
        if ((int)LVar3 != 0) {
          uVar5 = 0;
          do {
            uVar7 = (int)uVar5 + 1;
            local_838[iVar2 + uVar4 + (int)uVar5] = L" (already attached)"[uVar5];
            uVar5 = (ulonglong)uVar7;
          } while (L" (already attached)"[uVar7] != L'\0');
          local_838[iVar2 + uVar4 + uVar7] = L'\0';
        }
      }
      FUN_14000ae18(param_1,(ushort *)local_838,(longlong)hWnd,'\0');
    }
LAB_14000b20a:
    hWnd = FindWindowExW((HWND)0xfffffffffffffffd,hWnd,L"DGVOODOOCOMM",(LPCWSTR)0x0);
  } while( true );
}


/*
 * FUN_14000b240 at 14000b240
 * undefined __fastcall FUN_14000b240(longlong param_1, uint param_2, int * param_3)
 * Address ranges: 14000b240-14000b4a1
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


void FUN_14000b240(longlong param_1,uint param_2,int *param_3)

{
  longlong *plVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  uint uVar4;
  LPARAM lParam;
  undefined8 uVar5;
  uint uVar6;
  uint uVar7;
  longlong lVar8;
  longlong lVar9;
  HWND hWnd;
  uint uVar10;
  longlong lVar11;
  ulonglong uVar12;
  uint uVar13;
  ulonglong uVar14;
  undefined4 local_48;
  int local_44;
  uint local_40;
  
  uVar14 = 0;
  do {
    uVar10 = (uint)uVar14;
    if (param_2 <= (uint)(&DAT_140028580)[uVar14 * 4]) break;
    uVar10 = uVar10 + 1;
    uVar14 = (ulonglong)uVar10;
  } while (uVar10 < 3);
  uVar4 = *(uint *)(param_1 + 0x13c);
  plVar1 = (longlong *)(param_1 + 0x130);
  uVar7 = 2;
  if (uVar10 != 3) {
    uVar7 = uVar10;
  }
  uVar13 = 0;
  local_44 = (&DAT_140028580)[(ulonglong)uVar7 * 4];
  local_48 = *(undefined4 *)(&DAT_140028584 + (ulonglong)uVar7 * 0x10);
  uVar10 = 0;
  uVar14 = CONCAT44(local_48,local_44 << 0x10) + (ulonglong)param_2;
  if (uVar4 != 0) {
    uVar7 = uVar4;
    do {
      uVar13 = uVar7 + uVar10 >> 1;
      uVar12 = *(ulonglong *)(*plVar1 + (ulonglong)uVar13 * 0x20);
      uVar6 = uVar13;
      if (uVar12 <= uVar14) {
        if (uVar14 <= uVar12) break;
        uVar10 = uVar13 + 1;
        uVar13 = uVar10;
        uVar6 = uVar7;
      }
      uVar7 = uVar6;
    } while (uVar7 != uVar10);
  }
  local_40 = param_2;
  if ((uVar13 == uVar4) || (*(ulonglong *)((ulonglong)uVar13 * 0x20 + *plVar1) != uVar14)) {
    if ((uVar4 == *(uint *)(param_1 + 0x138)) &&
       (lVar8 = thunk_FUN_140024bf4(SUB168(ZEXT816(0x20) * ZEXT416(*(uint *)(param_1 + 0x138) * 2),0
                                          )), lVar8 != 0)) {
      for (uVar12 = 0; (uint)uVar12 < *(uint *)(param_1 + 0x138);
          uVar12 = (ulonglong)((uint)uVar12 + 1)) {
        lVar9 = *plVar1;
        lVar11 = uVar12 * 0x20;
        puVar2 = (undefined8 *)(lVar9 + lVar11);
        uVar5 = puVar2[1];
        *(undefined8 *)(lVar11 + lVar8) = *puVar2;
        ((undefined8 *)(lVar11 + lVar8))[1] = uVar5;
        puVar2 = (undefined8 *)(lVar9 + 0x10 + lVar11);
        uVar5 = puVar2[1];
        puVar3 = (undefined8 *)(lVar11 + 0x10 + lVar8);
        *puVar3 = *puVar2;
        puVar3[1] = uVar5;
      }
      FUN_140024c18((LPVOID)*plVar1);
      *(int *)(param_1 + 0x138) = *(int *)(param_1 + 0x138) << 1;
      *plVar1 = lVar8;
    }
    uVar10 = *(uint *)(param_1 + 0x13c);
    while (uVar13 < uVar10) {
      lVar8 = *plVar1;
      lVar9 = (ulonglong)(uVar10 - 1) * 0x20;
      puVar2 = (undefined8 *)(lVar8 + lVar9);
      uVar5 = puVar2[1];
      puVar3 = (undefined8 *)(lVar8 + (ulonglong)uVar10 * 0x20);
      *puVar3 = *puVar2;
      puVar3[1] = uVar5;
      puVar2 = (undefined8 *)(lVar8 + 0x10 + lVar9);
      uVar5 = puVar2[1];
      puVar3 = (undefined8 *)(lVar8 + 0x10 + (ulonglong)uVar10 * 0x20);
      *puVar3 = *puVar2;
      puVar3[1] = uVar5;
      uVar10 = uVar10 - 1;
    }
    FUN_1400102a0(plVar1,uVar13,uVar14,(ushort *)&local_48);
    *(int *)(param_1 + 0x13c) = *(int *)(param_1 + 0x13c) + 1;
  }
  lParam = *(LPARAM *)((ulonglong)uVar13 * 0x20 + 0x18 + *plVar1);
  hWnd = GetDlgItem(*(HWND *)(param_1 + 0x18),0x3e9);
  SendMessageA(hWnd,0x172,0,lParam);
  FUN_14000fd00(param_1 + 0xb8,param_2,param_3);
  FUN_14000fd00(param_1 + 0x510,param_2,(int *)0x0);
  FUN_14000fd00(param_1 + 0x640,param_2,(int *)0x0);
  FUN_140007a78(param_1 + 0x5a8);
  FUN_14000fd00(param_1 + 0x770,param_2,(int *)0x0);
  FUN_14000fd00(param_1 + 0xa00,param_2,(int *)0x0);
  FUN_14000fd00(param_1 + 0xc90,param_2,(int *)0x0);
  FUN_14000fd00(param_1 + 0xf08,param_2,(int *)0x0);
  FUN_14000fd00(param_1 + 0x1040,param_2,(int *)0x0);
  FUN_14000fd00(param_1 + 0x1278,param_2,(int *)0x0);
  FUN_14000f390((longlong *)(param_1 + 0x150));
  return;
}


/*
 * FUN_14000b4a4 at 14000b4a4
 * undefined __fastcall FUN_14000b4a4(longlong param_1, undefined8 param_2)
 * Address ranges: 14000b4a4-14000b54d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


void FUN_14000b4a4(longlong param_1,undefined8 param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  char cVar4;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined8 local_3c;
  undefined8 uStack_34;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined8 local_1c;
  undefined8 uStack_14;
  
  cVar4 = (char)param_2;
  local_28 = 0;
  local_24 = 1;
  local_44 = 1;
  local_1c = 0;
  uStack_14 = 0;
  local_48 = 0;
  local_20 = 2;
  local_40 = 2;
  local_3c = 0;
  uStack_34 = 0;
  uVar1 = *(uint *)(param_1 + 600) | 8;
  if (cVar4 == '\0') {
    uVar1 = *(uint *)(param_1 + 600) & 0xfffffff7;
  }
  uVar2 = uVar1 | 0x10;
  if (cVar4 == '\0') {
    uVar2 = uVar1 & 0xffffffef;
  }
  uVar1 = uVar2 | 0x20;
  if (cVar4 == '\0') {
    uVar1 = uVar2 & 0xffffffdf;
  }
  uVar2 = uVar1 | 0x40;
  if (cVar4 == '\0') {
    uVar2 = uVar1 & 0xffffffbf;
  }
  *(uint *)(param_1 + 600) = uVar2;
  puVar3 = &local_48;
  if (cVar4 != '\0') {
    puVar3 = &local_28;
  }
  FUN_14000e9a0(param_1,param_2,(longlong *)(param_1 + 0x150),puVar3[*(uint *)(param_1 + 0x260)]);
  return;
}


/*
 * FUN_14000b550 at 14000b550
 * undefined __fastcall FUN_14000b550(longlong param_1)
 * Address ranges: 14000b550-14000b8d2
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


void FUN_14000b550(longlong param_1)

{
  ushort *puVar1;
  LPCWSTR pszPath;
  uint *puVar2;
  ushort *puVar3;
  int iVar4;
  char cVar5;
  DWORD DVar6;
  uint uVar7;
  uint uVar8;
  HWND pHVar9;
  LPVOID pvVar10;
  LPWSTR pWVar11;
  undefined8 *puVar12;
  ulonglong uVar13;
  uint uVar14;
  undefined4 *puVar15;
  undefined8 local_688 [4];
  WCHAR local_668 [264];
  WCHAR local_458 [264];
  int local_248 [132];
  
  puVar1 = (ushort *)(param_1 + 0x288);
  FUN_140024fd0((undefined8 *)(param_1 + 0x1520),(undefined8 *)puVar1,0x208);
  PathAppendW((LPWSTR)(param_1 + 0x1520),L"dgVoodoo.conf");
  pszPath = (LPCWSTR)(param_1 + 0x1728);
  FUN_140024fd0((undefined8 *)pszPath,(undefined8 *)puVar1,0x208);
  PathAppendW(pszPath,L"dgVoodooSetupPaths.dat");
  pHVar9 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x402);
  SendMessageW(pHVar9,0x14b,0,0);
  FUN_140024940(local_688,pszPath,'\0');
  DVar6 = FUN_140024a40((longlong)local_688);
  uVar8 = 0x800;
  if (DVar6 / 0x208 < 0x801) {
    uVar8 = DVar6 / 0x208;
  }
  pvVar10 = (LPVOID)thunk_FUN_140024bf4((ulonglong)(uVar8 * 0x104) * 2);
  if (pvVar10 != (LPVOID)0x0) {
    FUN_140024c18(*(LPVOID *)(param_1 + 0x1b38));
    *(undefined8 *)(param_1 + 0x1b38) = 0;
    *(undefined8 *)(param_1 + 0x1b40) = 0;
    FUN_140024a80((longlong)local_688,uVar8 * 0x208,pvVar10,(DWORD *)0x0);
    uVar14 = 0;
    if (uVar8 != 0) {
      do {
        puVar3 = (ushort *)((longlong)pvVar10 + (ulonglong)(uVar14 * 0x104) * 2);
        uVar7 = FUN_14000abdc(param_1,puVar3);
        if (uVar7 == 0xffffffff) {
          FUN_14000ae18(param_1,puVar3,0,'\0');
        }
        uVar14 = uVar14 + 1;
      } while (uVar14 < uVar8);
    }
    FUN_140024c18(pvVar10);
  }
  FUN_1400249c0(local_688);
  FUN_14000b0e8(param_1);
  uVar8 = FUN_14000abdc(param_1,puVar1);
  if (uVar8 == 0xffffffff) {
    FUN_14000ae18(param_1,puVar1,0,'\x01');
  }
  else {
    FUN_14000e7b0(param_1,0x402,uVar8);
  }
  FUN_14000a7f0(param_1);
  GetModuleFileNameW((HMODULE)0x0,local_668,0x104);
  GetModuleFileNameW((HMODULE)0x0,local_458,0x104);
  PathRemoveFileSpecW(local_668);
  PathRemoveFileSpecW(local_458);
  PathAppendW(local_458,L"dgVoodoo.conf");
  FUN_140009d74((undefined8 *)local_248);
  uVar8 = 0;
  puVar15 = (undefined4 *)(-(ulonglong)(param_1 != 0) & param_1 + 0x88U);
  cVar5 = FUN_140014908(local_248,local_458,puVar15);
  if (cVar5 != '\0') {
    uVar8 = FUN_14000abdc(param_1,(ushort *)local_668);
    if ((int)uVar8 < 0) {
      FUN_14000ae18(param_1,(ushort *)local_668,0,'\x01');
      uVar8 = FUN_14000abdc(param_1,(ushort *)local_668);
    }
    if ((int)uVar8 < 0) {
      uVar8 = 0;
    }
  }
  FUN_14000e7b0(param_1,0x402,uVar8);
  puVar2 = (uint *)(param_1 + 0x1b60);
  pWVar11 = FUN_14000a764(param_1);
  cVar5 = FUN_140014908((int *)puVar2,pWVar11,puVar15);
  if (cVar5 == '\0') {
    FUN_140025ac8((undefined1 *)local_248,0,0x20c);
    puVar12 = FUN_140009d74((undefined8 *)local_248);
    FUN_140024fd0((undefined8 *)puVar2,puVar12,0x20c);
  }
  else {
    FUN_14001e73c(puVar2);
  }
  FUN_14000e7e0(param_1,0x402);
  pHVar9 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x402);
  uVar13 = SendMessageA(pHVar9,0x147,0,0);
  uVar8 = FUN_14000e5c0(param_1,0x402,uVar13);
  iVar4 = *(int *)((ulonglong)uVar8 * 0x218 + *(longlong *)(param_1 + 0x1b38));
  pHVar9 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x3fb);
  EnableWindow(pHVar9,(uint)(iVar4 == 0));
  pHVar9 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x3ed);
                    /* WARNING: Could not recover jumptable at 0x00014000b8cc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  EnableWindow(pHVar9,0);
  return;
}


/*
 * FUN_14000b8d4 at 14000b8d4
 * undefined1 __fastcall FUN_14000b8d4(longlong param_1, undefined8 param_2, int param_3, undefined8 param_4, undefined8 * param_5)
 * Address ranges: 14000b8d4-14000b927
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


undefined1
FUN_14000b8d4(longlong param_1,undefined8 param_2,int param_3,undefined8 param_4,undefined8 *param_5
             )

{
  undefined1 uVar1;
  LRESULT LVar2;
  
  if ((param_3 == 0x4e) && (*(int *)(param_5 + 2) == -0x227)) {
    LVar2 = SendMessageW((HWND)*param_5,0x130b,0,0);
    FUN_14000ef60(param_1,*(int *)(param_5 + 1),(uint)LVar2);
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


/*
 * FUN_14000b928 at 14000b928
 * undefined8 __fastcall FUN_14000b928(longlong param_1)
 * Address ranges: 14000b928-14000c04d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


undefined8 FUN_14000b928(longlong param_1)

{
  longlong *plVar1;
  LPWSTR pszPath;
  undefined8 *puVar2;
  LPARAM lParam;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined8 *puVar7;
  longlong lVar8;
  longlong lVar9;
  HWND pHVar10;
  HDWP pvVar11;
  HMODULE hInst;
  HANDLE lParam_00;
  short *psVar12;
  HMENU hMenu;
  undefined8 uVar13;
  uint uVar14;
  longlong lVar15;
  uint uVar16;
  ulonglong uVar17;
  uint uVar18;
  ulonglong uVar19;
  tagRECT local_368;
  tagRECT local_358;
  short local_348 [392];
  
  puVar7 = FUN_14000a208();
  local_368.right = *(uint *)(param_1 + 0xd0);
  uVar14 = 0;
  *(undefined8 **)(param_1 + 0x1e20) = puVar7;
  do {
    if ((uint)local_368.right <= (uint)(&DAT_140028580)[(ulonglong)uVar14 * 4]) break;
    uVar14 = uVar14 + 1;
  } while (uVar14 < 3);
  plVar1 = (longlong *)(param_1 + 0x130);
  uVar6 = 2;
  if (uVar14 != 3) {
    uVar6 = uVar14;
  }
  uVar18 = 0;
  local_368.top = (&DAT_140028580)[(ulonglong)uVar6 * 4];
  local_368.left = *(LONG *)(&DAT_140028584 + (ulonglong)uVar6 * 0x10);
  uVar14 = 0;
  uVar6 = *(uint *)(param_1 + 0x13c);
  uVar19 = CONCAT44(local_368.left,local_368.top << 0x10) + (ulonglong)(uint)local_368.right;
  if (uVar6 != 0) {
    uVar16 = uVar6;
    do {
      uVar18 = uVar16 + uVar14 >> 1;
      uVar17 = *(ulonglong *)(*plVar1 + (ulonglong)uVar18 * 0x20);
      uVar3 = uVar18;
      if (uVar17 <= uVar19) {
        if (uVar19 <= uVar17) break;
        uVar14 = uVar18 + 1;
        uVar18 = uVar14;
        uVar3 = uVar16;
      }
      uVar16 = uVar3;
    } while (uVar16 != uVar14);
  }
  if ((uVar18 == uVar6) || (*(ulonglong *)((ulonglong)uVar18 * 0x20 + *plVar1) != uVar19)) {
    if ((uVar6 == *(uint *)(param_1 + 0x138)) &&
       (lVar8 = thunk_FUN_140024bf4(SUB168(ZEXT816(0x20) * ZEXT416(*(uint *)(param_1 + 0x138) * 2),0
                                          )), lVar8 != 0)) {
      for (uVar17 = 0; (uint)uVar17 < *(uint *)(param_1 + 0x138);
          uVar17 = (ulonglong)((uint)uVar17 + 1)) {
        lVar9 = *plVar1;
        lVar15 = uVar17 * 0x20;
        puVar7 = (undefined8 *)(lVar9 + lVar15);
        uVar13 = puVar7[1];
        *(undefined8 *)(lVar8 + lVar15) = *puVar7;
        ((undefined8 *)(lVar8 + lVar15))[1] = uVar13;
        puVar7 = (undefined8 *)(lVar9 + 0x10 + lVar15);
        uVar13 = puVar7[1];
        puVar2 = (undefined8 *)(lVar8 + 0x10 + lVar15);
        *puVar2 = *puVar7;
        puVar2[1] = uVar13;
      }
      FUN_140024c18((LPVOID)*plVar1);
      *(int *)(param_1 + 0x138) = *(int *)(param_1 + 0x138) << 1;
      *plVar1 = lVar8;
    }
    uVar14 = *(uint *)(param_1 + 0x13c);
    while (uVar18 < uVar14) {
      lVar8 = *plVar1;
      lVar9 = (ulonglong)(uVar14 - 1) * 0x20;
      puVar7 = (undefined8 *)(lVar8 + lVar9);
      uVar13 = puVar7[1];
      puVar2 = (undefined8 *)(lVar8 + (ulonglong)uVar14 * 0x20);
      *puVar2 = *puVar7;
      puVar2[1] = uVar13;
      puVar7 = (undefined8 *)(lVar8 + 0x10 + lVar9);
      uVar13 = puVar7[1];
      puVar2 = (undefined8 *)(lVar8 + 0x10 + (ulonglong)uVar14 * 0x20);
      *puVar2 = *puVar7;
      puVar2[1] = uVar13;
      uVar14 = uVar14 - 1;
    }
    FUN_1400102a0(plVar1,uVar18,uVar19,(ushort *)&local_368);
    *(int *)(param_1 + 0x13c) = *(int *)(param_1 + 0x13c) + 1;
  }
  lParam = *(LPARAM *)((ulonglong)uVar18 * 0x20 + 0x18 + *plVar1);
  pHVar10 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x3e9);
  SendMessageA(pHVar10,0x172,0,lParam);
  pHVar10 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x3e9);
  GetClientRect(pHVar10,&local_358);
  GetClientRect(*(HWND *)(param_1 + 0x18),&local_368);
  iVar4 = (((local_368.right - local_368.left) - local_358.right) + local_358.left) / 2;
  pHVar10 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x3e9);
  GetWindowRect(pHVar10,&local_368);
  MapWindowPoints((HWND)0x0,*(HWND *)(param_1 + 0x18),(LPPOINT)&local_368,1);
  if (*(HDWP *)(param_1 + 0x10) == (HDWP)0x0) {
    SetWindowPos(pHVar10,(HWND)0x0,local_368.left + iVar4,local_368.top,0,0,0x205);
  }
  else {
    pvVar11 = DeferWindowPos(*(HDWP *)(param_1 + 0x10),pHVar10,(HWND)0x0,local_368.left + iVar4,
                             local_368.top,0,0,0x15);
    *(HDWP *)(param_1 + 0x10) = pvVar11;
  }
  uVar14 = FUN_14000fa10((undefined8 *)(param_1 + 0xb8));
  hInst = GetModuleHandleW((LPCWSTR)0x0);
  lParam_00 = LoadImageW(hInst,(LPCWSTR)0x70,1,0,0,0x8040);
  SendMessageW(*(HWND *)(param_1 + 0x18),0x80,1,(LPARAM)lParam_00);
  SendMessageW(*(HWND *)(param_1 + 0x18),0x80,0,(LPARAM)lParam_00);
  pszPath = (LPWSTR)(param_1 + 0x1318);
  uVar17 = 0;
  uVar19 = SHGetFolderPathW(0,0x1a,0,0,pszPath);
  if ((int)uVar19 < 0) {
    return uVar19 & 0xffffffffffffff00;
  }
  PathAppendW(pszPath,L"dgVoodoo");
  CreateDirectoryW(pszPath,(LPSECURITY_ATTRIBUTES)0x0);
  psVar12 = FUN_14000d6b4(local_348,pszPath,uVar17);
  FUN_140024fd0((undefined8 *)(param_1 + 0x288),(undefined8 *)psVar12,0x20a);
  WideCharToMultiByte(0,0x200,(LPCWSTR)(param_1 + 0x288),-1,(LPSTR)local_348,0x30a,(LPCSTR)0x0,
                      (LPBOOL)0x0);
  FUN_14000b550(param_1);
  FUN_14000a278(param_1);
  plVar1 = (longlong *)(param_1 + 0x268);
  uVar19 = 0;
  uVar5 = FUN_14000f7f0(plVar1,L"Reset configuration to default",0);
  hMenu = (HMENU)*plVar1;
  *(undefined4 *)(param_1 + 0x278) = uVar5;
  if (hMenu == (HMENU)0x0) {
    hMenu = CreatePopupMenu();
    *plVar1 = (longlong)hMenu;
    if (hMenu == (HMENU)0x0) goto LAB_14000bd3f;
  }
  uVar6 = *(int *)(param_1 + 0x270) + 1;
  uVar19 = (ulonglong)uVar6;
  *(uint *)(param_1 + 0x270) = uVar6;
  AppendMenuW(hMenu,0x800,uVar19,(LPCWSTR)0x0);
LAB_14000bd3f:
  uVar5 = FUN_14000f7f0(plVar1,L"Show all sections of the configuration",
                        (uint)CONCAT71((int7)(uVar19 >> 8),*(undefined1 *)(param_1 + 0x490)));
  *(undefined4 *)(param_1 + 0x27c) = uVar5;
  uVar5 = FUN_14000f7f0(plVar1,L"Set global settings folder",0);
  *(undefined4 *)(param_1 + 0x280) = uVar5;
  uVar5 = FUN_14000f7f0(plVar1,L"Reset Cpl application config to default",0);
  *(undefined4 *)(param_1 + 0x284) = uVar5;
  *(undefined4 *)(param_1 + 0x4f0) = 0;
  *(longlong *)(param_1 + 0x150) = param_1 + 0x498;
  *(undefined4 *)(param_1 + 0x4f4) = 0x41e;
  *(longlong **)(param_1 + 0x500) = (longlong *)(param_1 + 0x150);
  uVar6 = *(uint *)(param_1 + 0x25c);
  *(uint *)(param_1 + 600) = *(uint *)(param_1 + 600) | 1 << ((byte)uVar6 & 0x1f);
  *(wchar_t **)(param_1 + 0x1d8 + (ulonglong)uVar6 * 8) = L"General";
  *(longlong *)(param_1 + 0x158 + (ulonglong)*(uint *)(param_1 + 0x25c) * 8) = param_1 + 0x5a8;
  uVar18 = *(int *)(param_1 + 0x25c) + 1;
  *(uint *)(param_1 + 600) = *(uint *)(param_1 + 600) | 1 << ((byte)uVar18 & 0x1f);
  *(uint *)(param_1 + 0x25c) = uVar18;
  *(wchar_t **)(param_1 + 0x1d8 + (ulonglong)uVar18 * 8) = L"Glide";
  *(longlong *)(param_1 + 0x158 + (ulonglong)*(uint *)(param_1 + 0x25c) * 8) = param_1 + 0x6e0;
  uVar18 = *(int *)(param_1 + 0x25c) + 1;
  *(uint *)(param_1 + 600) = *(uint *)(param_1 + 600) | 1 << ((byte)uVar18 & 0x1f);
  *(uint *)(param_1 + 0x25c) = uVar18;
  *(wchar_t **)(param_1 + 0x1d8 + (ulonglong)uVar18 * 8) = L"DirectX";
  *(longlong *)(param_1 + 0x158 + (ulonglong)*(uint *)(param_1 + 0x25c) * 8) = param_1 + 0x970;
  uVar18 = *(int *)(param_1 + 0x25c) + 1;
  *(uint *)(param_1 + 600) = *(uint *)(param_1 + 600) | 1 << ((byte)uVar18 & 0x1f);
  *(uint *)(param_1 + 0x25c) = uVar18;
  *(wchar_t **)(param_1 + 0x1d8 + (ulonglong)uVar18 * 8) = L"GeneralExt";
  *(longlong *)(param_1 + 0x158 + (ulonglong)*(uint *)(param_1 + 0x25c) * 8) = param_1 + 0xc00;
  uVar18 = *(int *)(param_1 + 0x25c) + 1;
  *(uint *)(param_1 + 600) = *(uint *)(param_1 + 600) | 1 << ((byte)uVar18 & 0x1f);
  *(uint *)(param_1 + 0x25c) = uVar18;
  *(wchar_t **)(param_1 + 0x1d8 + (ulonglong)uVar18 * 8) = L"GlideExt";
  *(longlong *)(param_1 + 0x158 + (ulonglong)*(uint *)(param_1 + 0x25c) * 8) = param_1 + 0xe80;
  uVar18 = *(int *)(param_1 + 0x25c) + 1;
  *(uint *)(param_1 + 0x25c) = uVar18;
  *(uint *)(param_1 + 600) = *(uint *)(param_1 + 600) | 1 << ((byte)uVar18 & 0x1f);
  *(wchar_t **)(param_1 + 0x1d8 + (ulonglong)uVar18 * 8) = L"DirectXExt";
  *(longlong *)(param_1 + 0x158 + (ulonglong)*(uint *)(param_1 + 0x25c) * 8) = param_1 + 0xfa8;
  uVar18 = *(int *)(param_1 + 0x25c) + 1;
  *(uint *)(param_1 + 0x25c) = uVar18;
  *(uint *)(param_1 + 600) = *(uint *)(param_1 + 600) | 1 << ((byte)uVar18 & 0x1f);
  *(wchar_t **)(param_1 + 0x1d8 + (ulonglong)uVar18 * 8) = L"Debug";
  *(longlong *)(param_1 + 0x158 + (ulonglong)*(uint *)(param_1 + 0x25c) * 8) = param_1 + 0x11e8;
  *(int *)(param_1 + 0x25c) = *(int *)(param_1 + 0x25c) + 1;
  FUN_14000b4a4(param_1,(ulonglong)CONCAT31((int3)(uVar6 >> 8),*(undefined1 *)(param_1 + 0x490)));
  SendMessageW(*(HWND *)(param_1 + 0x20),0x418,0,500);
  SendMessageW(*(HWND *)(param_1 + 0x20),0x403,2,20000);
  FUN_14000f1e0(param_1,0x402);
  FUN_14000f1e0(param_1,0x3fd);
  FUN_14000f1e0(param_1,0x3fb);
  FUN_14000f1e0(param_1,0x3fe);
  FUN_14000f1e0(param_1,0x3fa);
  FUN_14000f1e0(param_1,0x3fc);
  if (uVar14 != *(uint *)(param_1 + 0x148)) {
    GetWindowRect(*(HWND *)(param_1 + 0x18),&local_358);
    FUN_14000b240(param_1,uVar14,&local_358.left);
  }
  *(undefined1 *)(param_1 + 0x1e28) = 1;
  uVar13 = FUN_14000a7f0(param_1);
  return CONCAT71((int7)((ulonglong)uVar13 >> 8),1);
}


/*
 * FUN_14000c050 at 14000c050
 * undefined __fastcall FUN_14000c050(longlong param_1)
 * Address ranges: 14000c050-14000c115
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


void FUN_14000c050(longlong param_1)

{
  undefined *puVar1;
  
  if (*(HWND *)(param_1 + 0x1b48) != (HWND)0x0) {
    SendMessageW(*(HWND *)(param_1 + 0x1b48),0x402,0,*(LPARAM *)(param_1 + 0x18));
    *(undefined8 *)(param_1 + 0x1b50) = 0;
    *(undefined8 *)(param_1 + 7000) = 0;
    *(undefined8 *)(param_1 + 0x1b48) = 0;
  }
  puVar1 = FUN_1400103a0(1,0);
  if (puVar1[0x20] != '\0') {
    (**(code **)(**(longlong **)(puVar1 + 0x10) + 0x50))();
  }
  puVar1 = FUN_1400103a0(2,0);
  if (puVar1[0x20] != '\0') {
    (**(code **)(**(longlong **)(puVar1 + 0x10) + 0x50))();
  }
  puVar1 = FUN_1400103a0(3,0);
  if (puVar1[0x20] != '\0') {
    (**(code **)(**(longlong **)(puVar1 + 0x10) + 0x50))();
  }
  puVar1 = FUN_1400103a0(6,0);
  if (puVar1[0x20] != '\0') {
    (**(code **)(**(longlong **)(puVar1 + 0x10) + 0x50))();
  }
  FUN_140024c18(*(LPVOID *)(param_1 + 0x1e20));
  return;
}


/*
 * FUN_14000c118 at 14000c118
 * undefined1 __fastcall FUN_14000c118(longlong param_1, uint param_2, int * param_3)
 * Address ranges: 14000c118-14000c13a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


undefined1 FUN_14000c118(longlong param_1,uint param_2,int *param_3)

{
  FUN_14000b240(param_1,param_2,param_3);
  FUN_14000e7e0(param_1,0x402);
  return 1;
}


/*
 * FUN_14000c13c at 14000c13c
 * undefined __fastcall FUN_14000c13c(longlong param_1, undefined8 param_2, int param_3, int param_4)
 * Address ranges: 14000c13c-14000c3fd
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


void FUN_14000c13c(longlong param_1,undefined8 param_2,int param_3,int param_4)

{
  byte *pbVar1;
  longlong *plVar2;
  ushort *puVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  HRESULT HVar7;
  undefined8 *puVar8;
  ulonglong uVar9;
  ushort *puVar10;
  bool bVar11;
  longlong local_res8 [4];
  longlong *local_368;
  short *local_360;
  longlong *local_358 [2];
  byte local_348 [520];
  undefined1 local_140;
  
  uVar9 = 0xffffffff;
  if (*(HMENU *)(param_1 + 0x268) != (HMENU)0x0) {
    uVar5 = TrackPopupMenuEx(*(HMENU *)(param_1 + 0x268),0x100,param_3,param_4,
                             *(HWND *)(param_1 + 0x18),(LPTPMPARAMS)0x0);
    uVar9 = 0xffffffff;
    if (uVar5 != 0) {
      uVar9 = (ulonglong)uVar5;
    }
  }
  iVar6 = (int)uVar9;
  local_res8[0] = param_1;
  if (iVar6 == *(int *)(param_1 + 0x278)) {
    if (*(longlong *)(param_1 + 0x1b48) == 0) {
      FUN_140009d74((undefined8 *)local_348);
      pbVar1 = (byte *)(param_1 + 0x1b60);
      iVar6 = FUN_140025aa4(local_348,pbVar1,0x20c);
      if (iVar6 != 0) {
        FUN_140025ac8(local_348,0,0x20c);
        puVar8 = FUN_140009d74((undefined8 *)local_348);
        FUN_140024fd0((undefined8 *)pbVar1,puVar8,0x20c);
        FUN_140009f34((longlong)pbVar1);
        plVar2 = (longlong *)(param_1 + 0x80);
        (**(code **)*plVar2)(plVar2);
        (**(code **)(*plVar2 + 8))(plVar2);
        (**(code **)(*plVar2 + 0x10))(plVar2,0);
      }
    }
  }
  else if (iVar6 == *(int *)(param_1 + 0x27c)) {
    *(byte *)(param_1 + 0x490) = *(byte *)(param_1 + 0x490) ^ 1;
    FUN_14000c400(local_res8,uVar9);
  }
  else {
    if (iVar6 == *(int *)(param_1 + 0x280)) {
      bVar11 = false;
      HVar7 = CoCreateInstance((IID *)&DAT_1400263b8,(LPUNKNOWN)0x0,1,(IID *)&DAT_1400285c8,
                               &local_368);
      if (-1 < HVar7) {
        iVar6 = (**(code **)(*local_368 + 0x50))(local_368,local_res8);
        if (-1 < iVar6) {
          (**(code **)(*local_368 + 0x48))(local_368,(uint)local_res8[0] | 0x20);
        }
        iVar6 = (**(code **)(*local_368 + 0x18))(local_368,0);
        bVar11 = false;
        if ((-1 < iVar6) &&
           (iVar6 = (**(code **)(*local_368 + 0xa0))(local_368,local_358), -1 < iVar6)) {
          iVar6 = (**(code **)(*local_358[0] + 0x28))(local_358[0],0x80028000,&local_360);
          bVar11 = -1 < iVar6;
          if (bVar11) {
            FUN_140025a88((short *)(param_1 + 0x288),local_360);
            CoTaskMemFree(local_360);
          }
          (**(code **)(*local_358[0] + 0x10))();
        }
        (**(code **)(*local_368 + 0x10))();
      }
      if (!bVar11) {
        return;
      }
    }
    else {
      if (iVar6 != *(int *)(param_1 + 0x284)) {
        return;
      }
      puVar10 = (ushort *)(param_1 + 0x1318);
      puVar3 = (ushort *)(param_1 + 0x288);
      uVar9 = thunk_FUN_140025a64(puVar3,puVar10);
      cVar4 = *(char *)(param_1 + 0x490);
      local_140 = 0;
      local_348[0] = 0;
      local_348[1] = 0;
      FUN_140024fd0((undefined8 *)puVar3,(undefined8 *)local_348,0x20a);
      FUN_140025a88((short *)puVar3,(short *)puVar10);
      if (cVar4 != *(char *)(param_1 + 0x490)) {
        FUN_14000c400(local_res8,puVar10);
      }
      if ((int)uVar9 == 0) {
        return;
      }
    }
    WideCharToMultiByte(0,0x200,(LPCWSTR)(param_1 + 0x288),-1,(LPSTR)local_348,0x30a,(LPCSTR)0x0,
                        (LPBOOL)0x0);
    FUN_14000b550(param_1);
  }
  return;
}


/*
 * FUN_14000c400 at 14000c400
 * undefined __fastcall FUN_14000c400(longlong * param_1, undefined8 param_2)
 * Address ranges: 14000c400-14000c4b1
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


void FUN_14000c400(longlong *param_1,undefined8 param_2)

{
  longlong lVar1;
  MENUITEMINFOW local_58;
  
  FUN_14000b4a4(*param_1,CONCAT71((int7)((ulonglong)param_2 >> 8),*(undefined1 *)(*param_1 + 0x490))
               );
  (*(code *)**(undefined8 **)(*param_1 + 0x80))();
  (**(code **)(*(longlong *)(*param_1 + 0x80) + 8))();
  lVar1 = *param_1;
  if (*(HMENU *)(lVar1 + 0x268) != (HMENU)0x0) {
    local_58.wID = *(UINT *)(lVar1 + 0x27c);
    local_58.hSubMenu = (HMENU)0x0;
    local_58.dwItemData = 0;
    local_58.cch = 0;
    local_58.fState = -(uint)(*(char *)(lVar1 + 0x490) != '\0') & 8;
    local_58.hbmpItem = (HBITMAP)0x0;
    local_58.cbSize = 0x50;
    local_58.fMask = 0x101;
    local_58.fType = 0;
    local_58.hbmpChecked = (HBITMAP)0x0;
    local_58.hbmpUnchecked = (HBITMAP)0x0;
    local_58.dwTypeData = L"Show all sections of the configuration";
    SetMenuItemInfoW(*(HMENU *)(lVar1 + 0x268),local_58.wID,0,&local_58);
  }
  return;
}


/*
 * FUN_14000c4b4 at 14000c4b4
 * undefined8 __fastcall FUN_14000c4b4(longlong param_1, int param_2)
 * Address ranges: 14000c4b4-14000ca1b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


undefined8 FUN_14000c4b4(longlong param_1,int param_2)

{
  char *pcVar1;
  uint uVar2;
  BOOL BVar3;
  HINSTANCE in_RAX;
  HWND pHVar4;
  ulonglong uVar5;
  longlong lVar6;
  uint7 extraout_var;
  LRESULT LVar7;
  LPWSTR pWVar8;
  undefined4 extraout_var_00;
  undefined4 extraout_var_01;
  uint uVar9;
  char cVar10;
  undefined8 local_368 [4];
  undefined **local_348 [13];
  undefined **local_2e0;
  undefined8 local_2d8 [20];
  WCHAR local_238 [264];
  
  if (param_2 != 0x3ea) {
    if (param_2 != 0x3eb) {
      if (param_2 == 0x3ec) {
        FUN_14000f6b0(local_348,*(undefined8 *)(param_1 + -0x50),0x67,0);
        local_348[0] = &PTR_FUN_1400263e0;
        local_2e0 = &PTR_FUN_1400263c8;
        FUN_14000f850(local_2d8,local_348);
        FUN_14000f790((longlong)local_348);
        lVar6 = FUN_140001298(local_348);
      }
      else if (param_2 == 0x3ed) {
        FUN_140009ccc(param_1 + 0x678);
        FUN_140005aac(param_1 + 0x908);
        if (*(char *)(param_1 + 0x428) != '\0') {
          FUN_1400075d4(param_1 + 0xb98);
          FUN_140008f0c(param_1 + 0xe18);
          FUN_140004780(param_1 + 0xf40);
        }
        if (*(longlong *)(param_1 + 0x1ae0) == 0) {
          pcVar1 = *(char **)(param_1 + 0x1db8);
          pWVar8 = FUN_14000a764(param_1 + -0x68);
          cVar10 = FUN_140014ba8((uint *)(param_1 + 0x1af8),pWVar8,pcVar1);
        }
        else {
          (**(code **)(*(longlong *)(param_1 + 0x18) + 0x10))((longlong *)(param_1 + 0x18),1);
          LVar7 = SendMessageW(*(HWND *)(param_1 + 0x1ae0),0x409,0,*(LPARAM *)(param_1 + -0x50));
          cVar10 = LVar7 != 0;
        }
        FUN_140024940(local_368,(LPCWSTR)(param_1 + 0x16c0),'\x01');
        for (uVar5 = 0; (uint)uVar5 < *(uint *)(param_1 + 0x1ad8);
            uVar5 = (ulonglong)((uint)uVar5 + 1)) {
          if (*(int *)(*(longlong *)(param_1 + 0x1ad0) + uVar5 * 0x218) == 0) {
            FUN_140024b70((longlong)local_368,0x208,
                          (LPCVOID)(*(longlong *)(param_1 + 0x1ad0) + 0x10 + uVar5 * 0x218),
                          (DWORD *)0x0);
          }
        }
        lVar6 = FUN_1400249c0(local_368);
        if (cVar10 != '\0') {
          pHVar4 = GetDlgItem(*(HWND *)(param_1 + -0x50),0x3ed);
          BVar3 = EnableWindow(pHVar4,0);
          lVar6 = CONCAT44(extraout_var_00,BVar3);
        }
      }
      else {
        if (param_2 == 0x3fa) {
          GetModuleFileNameW((HMODULE)0x0,local_238,0x104);
          PathRemoveFileSpecW(local_238);
          lVar6 = param_1 + -0x68;
          uVar9 = FUN_14000abdc(lVar6,(ushort *)local_238);
          if (uVar9 == 0xffffffff) {
            FUN_14000ae18(lVar6,(ushort *)local_238,0,'\x01');
          }
          else {
            FUN_14000e7b0(lVar6,0x402,uVar9);
          }
          FUN_14000a7f0(lVar6);
        }
        else if (param_2 == 0x3fb) {
          pHVar4 = GetDlgItem(*(HWND *)(param_1 + -0x50),0x402);
          LVar7 = SendMessageA(pHVar4,0x147,0,0);
          FUN_14000acdc(param_1 + -0x68,(uint)LVar7,'\0');
          pHVar4 = GetDlgItem(*(HWND *)(param_1 + -0x50),0x3fb);
          EnableWindow(pHVar4,0);
        }
        else {
          if (param_2 == 0x3fc) {
            FUN_14000d59c(param_1,param_1 + -0x68);
            lVar6 = (ulonglong)extraout_var << 8;
            goto LAB_14000ca0b;
          }
          if (param_2 != 0x3fd) {
            if (param_2 == 0x3fe) {
              pHVar4 = GetDlgItem(*(HWND *)(param_1 + -0x50),0x402);
              uVar5 = SendMessageA(pHVar4,0x147,0,0);
              uVar9 = *(uint *)(param_1 + 0x1ad8);
              in_RAX = (HINSTANCE)FUN_14000e5c0(param_1 + -0x68,0x402,uVar5 & 0xffffffff);
              if ((uint)in_RAX < uVar9) {
                in_RAX = ShellExecuteW(*(HWND *)(param_1 + -0x50),L"open",
                                       (LPCWSTR)(*(longlong *)(param_1 + 0x1ad0) + 0x10 +
                                                ((ulonglong)in_RAX & 0xffffffff) * 0x218),
                                       (LPCWSTR)0x0,(LPCWSTR)0x0,1);
              }
            }
            return (ulonglong)in_RAX & 0xffffffffffffff00;
          }
          lVar6 = param_1 + -0x68;
          if (*(HWND *)(param_1 + 0x1ae0) != (HWND)0x0) {
            SendMessageW(*(HWND *)(param_1 + 0x1ae0),0x402,0,*(LPARAM *)(param_1 + -0x50));
            *(undefined8 *)(param_1 + 0x1ae8) = 0;
            *(undefined8 *)(param_1 + 0x1af0) = 0;
            *(undefined8 *)(param_1 + 0x1ae0) = 0;
          }
          uVar5 = FUN_14000e580(lVar6,0x402);
          uVar9 = (uint)uVar5;
          uVar5 = uVar5 & 0xffffffff;
          while (uVar9 != 0) {
            uVar9 = (int)uVar5 - 1;
            uVar5 = (ulonglong)uVar9;
            uVar2 = FUN_14000e5c0(lVar6,0x402,uVar5);
            if (*(int *)((ulonglong)uVar2 * 0x218 + *(longlong *)(param_1 + 0x1ad0)) == 2) {
              FUN_14000acdc(lVar6,uVar9,'\x01');
            }
          }
          pHVar4 = GetDlgItem(*(HWND *)(param_1 + -0x50),0x3fb);
          EnableWindow(pHVar4,0);
          FUN_14000b0e8(lVar6);
          FUN_14000e7b0(lVar6,0x402,0);
          FUN_14000a7f0(lVar6);
        }
        lVar6 = FUN_14000e7e0(param_1 + -0x68,0x402);
      }
      goto LAB_14000ca0b;
    }
    FUN_140009ccc(param_1 + 0x678);
    FUN_140005aac(param_1 + 0x908);
    if (*(char *)(param_1 + 0x428) != '\0') {
      FUN_1400075d4(param_1 + 0xb98);
      FUN_140008f0c(param_1 + 0xe18);
      FUN_140004780(param_1 + 0xf40);
    }
    if (*(longlong *)(param_1 + 0x1ae0) == 0) {
      pcVar1 = *(char **)(param_1 + 0x1db8);
      pWVar8 = FUN_14000a764(param_1 + -0x68);
      FUN_140014ba8((uint *)(param_1 + 0x1af8),pWVar8,pcVar1);
    }
    else {
      (**(code **)(*(longlong *)(param_1 + 0x18) + 0x10))((longlong *)(param_1 + 0x18),1);
      if (*(HWND *)(param_1 + 0x1ae0) != (HWND)0x0) {
        SendMessageW(*(HWND *)(param_1 + 0x1ae0),0x402,1,*(LPARAM *)(param_1 + -0x50));
        *(undefined8 *)(param_1 + 0x1ae8) = 0;
        *(undefined8 *)(param_1 + 0x1af0) = 0;
        *(undefined8 *)(param_1 + 0x1ae0) = 0;
      }
    }
    FUN_140024940(local_368,(LPCWSTR)(param_1 + 0x16c0),'\x01');
    for (uVar5 = 0; (uint)uVar5 < *(uint *)(param_1 + 0x1ad8); uVar5 = (ulonglong)((uint)uVar5 + 1))
    {
      if (*(int *)(*(longlong *)(param_1 + 0x1ad0) + uVar5 * 0x218) == 0) {
        FUN_140024b70((longlong)local_368,0x208,
                      (LPCVOID)(*(longlong *)(param_1 + 0x1ad0) + 0x10 + uVar5 * 0x218),(DWORD *)0x0
                     );
      }
    }
    FUN_1400249c0(local_368);
    FUN_14000da50((ushort *)(param_1 + 0x12b0),(LPCWSTR)(param_1 + 0x220));
  }
  (**(code **)(*(longlong *)(param_1 + -0x68) + 0x70))();
  BVar3 = EndDialog(*(HWND *)(param_1 + -0x50),1);
  lVar6 = CONCAT44(extraout_var_01,BVar3);
LAB_14000ca0b:
  return CONCAT71((int7)((ulonglong)lVar6 >> 8),1);
}


/*
 * FUN_14000ca1c at 14000ca1c
 * bool __fastcall FUN_14000ca1c(longlong param_1, int param_2)
 * Address ranges: 14000ca1c-14000ca3b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


bool FUN_14000ca1c(longlong param_1,int param_2)

{
  if (param_2 == 0x402) {
    FUN_14000a7f0(param_1 + -0x70);
  }
  return param_2 == 0x402;
}


/*
 * FUN_14000ca3c at 14000ca3c
 * undefined8 __fastcall FUN_14000ca3c(longlong param_1, int param_2, undefined8 param_3, undefined8 param_4, undefined1 * param_5)
 * Address ranges: 14000ca3c-14000cad6
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


undefined8
FUN_14000ca3c(longlong param_1,int param_2,undefined8 param_3,undefined8 param_4,undefined1 *param_5
             )

{
  char cVar1;
  LRESULT LVar2;
  int local_218 [8];
  undefined1 local_1f8;
  
  if (param_2 == 0x408) {
    *param_5 = 1;
    if (*(HWND *)(param_1 + 0x1b48) != (HWND)0x0) {
      LVar2 = SendMessageW(*(HWND *)(param_1 + 0x1b48),0x405,0,*(LPARAM *)(param_1 + 0x18));
      if ((int)LVar2 != 0) {
        FUN_140009d74((undefined8 *)local_218);
        cVar1 = FUN_140014a80(local_218,*(undefined8 *)(param_1 + 0x1b50),
                              (undefined4 *)(-(ulonglong)(param_1 != 0) & param_1 + 0x88U));
        if (cVar1 != '\0') {
          *(undefined1 *)(param_1 + 0x1b80) = local_1f8;
          *(undefined1 *)(param_1 + 0x1dc5) = 1;
          (*(code *)**(undefined8 **)(param_1 + 0x80))();
        }
      }
    }
  }
  return 0;
}


/*
 * FUN_14000cae0 at 14000cae0
 * undefined8 * __fastcall FUN_14000cae0(undefined8 * param_1)
 * Address ranges: 14000cae0-14000d175
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


undefined8 * FUN_14000cae0(undefined8 *param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  HMODULE pHVar5;
  char *local_48;
  undefined1 local_40;
  
  pHVar5 = GetModuleHandleW((LPCWSTR)0x0);
  FUN_14000f6b0(param_1,0,0x75,pHVar5);
  *(undefined4 *)((longlong)param_1 + 0x8c) = 1;
  param_1[0x13] = "[dgVoodoo CPL] ";
  puVar1 = param_1 + 0x10;
  *(undefined4 *)(param_1 + 0x12) = 1;
  *param_1 = &PTR_FUN_1400285f0;
  puVar2 = param_1 + 0x11;
  *(undefined4 *)puVar2 = 1;
  param_1[0xd] = &PTR_FUN_1400285b0;
  param_1[0xe] = &PTR_FUN_1400286b8;
  *(undefined4 *)(param_1 + 0x14) = 0;
  param_1[0xf] = &PTR_LAB_1400285d8;
  *puVar1 = &PTR_FUN_140028698;
  param_1[0x15] = 0;
  FUN_14000f850(param_1 + 0x17,param_1);
  param_1[0x2a] = 0;
  param_1[0x4b] = 0;
  *(undefined4 *)(param_1 + 0x4c) = 0;
  *(undefined1 *)((longlong)param_1 + 0x264) = 0;
  FUN_140025ac8((undefined1 *)(param_1 + 0x2b),0,0x80);
  FUN_140025ac8((undefined1 *)(param_1 + 0x3b),0,0x80);
  param_1[0x4d] = 0;
  *(undefined4 *)(param_1 + 0x4e) = 0;
  puVar3 = param_1 + 0x93;
  param_1[0x4f] = 0;
  param_1[0x50] = 0;
  *(undefined1 *)(param_1 + 0x92) = 0;
  *(undefined2 *)(param_1 + 0x51) = 0;
  pHVar5 = GetModuleHandleW((LPCWSTR)0x0);
  FUN_14000f280(puVar3,param_1,0x7c,pHVar5);
  *puVar3 = &PTR_FUN_1400266b0;
  param_1[0xa1] = &PTR_FUN_140026698;
  FUN_14000f850(param_1 + 0xa2,puVar3);
  puVar3 = param_1 + 0xb5;
  pHVar5 = GetModuleHandleW((LPCWSTR)0x0);
  FUN_14000f280(puVar3,param_1,0x68,pHVar5);
  *puVar3 = &PTR_FUN_140027e48;
  param_1[0xc3] = &PTR_LAB_140027e30;
  param_1[0xc4] = &PTR_FUN_140027ee8;
  param_1[0xc5] = &PTR_FUN_140027d90;
  puVar4 = param_1 + 0x36c;
  param_1[199] = puVar1;
  param_1[0xc6] = puVar4;
  FUN_14000f850(param_1 + 200,puVar3);
  param_1[0xdb] = puVar2;
  puVar3 = param_1 + 0xdc;
  pHVar5 = GetModuleHandleW((LPCWSTR)0x0);
  FUN_14000f280(puVar3,param_1,0x76,pHVar5);
  param_1[0xec] = puVar4;
  *puVar3 = &PTR_FUN_140028110;
  param_1[0xed] = puVar1;
  param_1[0xea] = &PTR_FUN_1400280f8;
  param_1[0xeb] = &PTR_LAB_1400280b8;
  FUN_14000f850(param_1 + 0xee,puVar3);
  *(undefined1 *)(param_1 + 0x103) = 0;
  *(undefined4 *)(param_1 + 0x101) = 0xffffffff;
  *(undefined4 *)((longlong)param_1 + 0x80c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x102) = 0xffffffff;
  *(undefined4 *)((longlong)param_1 + 0x814) = 2;
  local_48 = "Unforced";
  local_40 = 1;
  FUN_1400012dc(param_1 + 0x104,puVar3,0x3f4,puVar4,&local_48);
  param_1[300] = puVar3;
  param_1[299] = puVar4;
  puVar3 = param_1 + 0x12e;
  *(undefined4 *)(param_1 + 0x12d) = 0x3f6;
  pHVar5 = GetModuleHandleW((LPCWSTR)0x0);
  FUN_14000f280(puVar3,param_1,0x77,pHVar5);
  param_1[0x13e] = puVar4;
  *puVar3 = &PTR_FUN_140027730;
  param_1[0x13f] = puVar1;
  param_1[0x13c] = &PTR_FUN_140027718;
  param_1[0x13d] = &PTR_LAB_1400276a0;
  FUN_14000f850(param_1 + 0x140,puVar3);
  *(undefined4 *)((longlong)param_1 + 0xaa4) = 2;
  *(undefined4 *)(param_1 + 0x153) = 0xffffffff;
  *(undefined4 *)((longlong)param_1 + 0xa9c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x154) = 0xffffffff;
  *(undefined1 *)(param_1 + 0x155) = 0;
  local_48 = "Unforced";
  local_40 = 1;
  FUN_1400012dc(param_1 + 0x156,puVar3,0x407,puVar4,&local_48);
  param_1[0x17d] = puVar4;
  param_1[0x17e] = puVar3;
  puVar3 = param_1 + 0x180;
  *(undefined4 *)(param_1 + 0x17f) = 0x408;
  pHVar5 = GetModuleHandleW((LPCWSTR)0x0);
  FUN_14000f280(puVar3,param_1,0x78,pHVar5);
  param_1[400] = puVar4;
  *puVar3 = &PTR_FUN_140027b68;
  param_1[0x191] = puVar1;
  param_1[0x18e] = &PTR_LAB_140027b50;
  param_1[399] = &PTR_FUN_140027c08;
  FUN_14000f850(param_1 + 0x192,puVar3);
  *(undefined4 *)((longlong)param_1 + 0xd3c) = 2;
  param_1[0x1a5] = puVar2;
  local_48 = "Current desktop resolution";
  *(undefined4 *)(param_1 + 0x1a6) = 0xffffffff;
  *(undefined4 *)((longlong)param_1 + 0xd34) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x1a7) = 0xffffffff;
  *(undefined1 *)(param_1 + 0x1a8) = 0;
  local_40 = 0;
  FUN_1400012dc(param_1 + 0x1a9,puVar3,0x40b,puVar4,&local_48);
  puVar3 = param_1 + 0x1d0;
  pHVar5 = GetModuleHandleW((LPCWSTR)0x0);
  FUN_14000f280(puVar3,param_1,0x79,pHVar5);
  param_1[0x1df] = puVar4;
  *puVar3 = &PTR_FUN_140027f30;
  param_1[0x1e0] = puVar1;
  param_1[0x1de] = &PTR_FUN_140027fd0;
  FUN_14000f850(param_1 + 0x1e1,puVar3);
  param_1[500] = puVar2;
  puVar3 = param_1 + 0x1f5;
  pHVar5 = GetModuleHandleW((LPCWSTR)0x0);
  FUN_14000f280(puVar3,param_1,0x7b,pHVar5);
  param_1[0x206] = puVar4;
  *puVar3 = &PTR_FUN_1400273c0;
  param_1[0x207] = puVar1;
  param_1[0x203] = &PTR_LAB_140027390;
  param_1[0x204] = &PTR_FUN_1400273a8;
  param_1[0x205] = &PTR_FUN_140027348;
  FUN_14000f850(param_1 + 0x208,puVar3);
  param_1[0x21b] = puVar2;
  *(undefined4 *)(param_1 + 0x23c) = 0;
  FUN_140025ac8((undefined1 *)(param_1 + 0x21c),0,0x100);
  puVar3 = param_1 + 0x23d;
  pHVar5 = GetModuleHandleW((LPCWSTR)0x0);
  FUN_14000f280(puVar3,param_1,0x7a,pHVar5);
  param_1[0x24d] = puVar4;
  *puVar3 = &PTR_FUN_140026ea8;
  param_1[0x24e] = puVar1;
  param_1[0x24b] = &PTR_LAB_140026f48;
  param_1[0x24c] = &PTR_FUN_140026e90;
  FUN_14000f850(param_1 + 0x24f,puVar3);
  param_1[0x262] = puVar2;
  param_1[0x367] = 0;
  param_1[0x368] = 0;
  param_1[0x369] = 0;
  param_1[0x36a] = 0;
  param_1[0x36b] = 0;
  FUN_140009d74(puVar4);
  *(undefined4 *)(param_1 + 0x3b6) = 0;
  *(undefined4 *)((longlong)param_1 + 0x1db4) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x3b7) = 0xffffffff;
  *(undefined4 *)((longlong)param_1 + 0x1dbc) = 0xffffffff;
  FUN_140025ac8((undefined1 *)(param_1 + 0x3ae),0,0x40);
  FUN_140009f34((longlong)puVar4);
  param_1[0x3c4] = 0;
  *(undefined1 *)(param_1 + 0x3c5) = 0;
  pHVar5 = GetModuleHandleW((LPCWSTR)0x0);
  param_1[0x16] = pHVar5;
  FUN_140025ac8((undefined1 *)(param_1 + 0x263),0,0x208);
  FUN_140025ac8((undefined1 *)(param_1 + 0x2a4),0,0x208);
  FUN_140025ac8((undefined1 *)(param_1 + 0x2e5),0,0x208);
  FUN_140025ac8((undefined1 *)(param_1 + 0x326),0,0x208);
  return param_1;
}


/*
 * FUN_14000d178 at 14000d178
 * undefined __fastcall FUN_14000d178(undefined8 * param_1)
 * Address ranges: 14000d178-14000d32a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


void FUN_14000d178(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_1400285f0;
  param_1[0xd] = &PTR_FUN_1400285b0;
  param_1[0xe] = &PTR_FUN_1400286b8;
  param_1[0xf] = &PTR_LAB_1400285d8;
  param_1[0x10] = &PTR_FUN_140028698;
  FUN_140024c18((LPVOID)param_1[0x367]);
  FUN_14000f930(param_1 + 0x24f);
  param_1[0x23d] = &PTR_FUN_140028878;
  DestroyWindow((HWND)param_1[0x240]);
  FUN_14000f930(param_1 + 0x208);
  param_1[0x1f5] = &PTR_FUN_140028878;
  DestroyWindow((HWND)param_1[0x1f8]);
  FUN_14000f930(param_1 + 0x1e1);
  param_1[0x1d0] = &PTR_FUN_140028878;
  DestroyWindow((HWND)param_1[0x1d3]);
  FUN_140024c18((LPVOID)param_1[0x1ac]);
  FUN_14000f930(param_1 + 0x192);
  param_1[0x180] = &PTR_FUN_140028878;
  DestroyWindow((HWND)param_1[0x183]);
  FUN_140024c18((LPVOID)param_1[0x159]);
  FUN_14000f930(param_1 + 0x140);
  param_1[0x12e] = &PTR_FUN_140028878;
  DestroyWindow((HWND)param_1[0x131]);
  FUN_140024c18((LPVOID)param_1[0x107]);
  FUN_14000f930(param_1 + 0xee);
  param_1[0xdc] = &PTR_FUN_140028878;
  DestroyWindow((HWND)param_1[0xdf]);
  FUN_14000f930(param_1 + 200);
  param_1[0xb5] = &PTR_FUN_140028878;
  DestroyWindow((HWND)param_1[0xb8]);
  FUN_14000f930(param_1 + 0xa2);
  param_1[0x93] = &PTR_FUN_140028878;
  DestroyWindow((HWND)param_1[0x96]);
  if ((HMENU)param_1[0x4d] != (HMENU)0x0) {
    DestroyMenu((HMENU)param_1[0x4d]);
  }
  FUN_14000f930(param_1 + 0x17);
  *param_1 = &PTR_FUN_140028878;
                    /* WARNING: Could not recover jumptable at 0x00014000d324. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DestroyWindow((HWND)param_1[3]);
  return;
}


/*
 * FUN_14000d32c at 14000d32c
 * undefined8 __fastcall FUN_14000d32c(WCHAR * param_1)
 * Address ranges: 14000d32c-14000d4f6
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


undefined8 FUN_14000d32c(WCHAR *param_1)

{
  byte bVar1;
  WCHAR WVar2;
  WCHAR WVar3;
  int iVar4;
  ulonglong in_RAX;
  undefined4 extraout_var;
  char *pcVar5;
  ulonglong uVar6;
  WCHAR *pWVar7;
  byte *pbVar8;
  undefined1 uVar9;
  WCHAR local_e58 [264];
  byte local_c48 [1040];
  WCHAR local_838 [1032];
  
  uVar9 = 0;
  if (*param_1 != L'\0') {
    uVar9 = 1;
    do {
      while( true ) {
        WVar2 = *param_1;
        in_RAX = (ulonglong)(ushort)WVar2;
        if (WVar2 != L' ') break;
        param_1 = param_1 + 1;
      }
      if (WVar2 == L'\0') break;
      uVar6 = 0;
      if (WVar2 == L'\"') {
        while (pWVar7 = param_1 + 1, *pWVar7 != L'\"') {
          if ((0x3ff < (uint)uVar6) || (*pWVar7 == L'\0')) goto LAB_14000d3b3;
          local_838[uVar6] = *pWVar7;
          in_RAX = uVar6;
          uVar6 = (ulonglong)((uint)uVar6 + 1);
          param_1 = pWVar7;
        }
        param_1 = param_1 + 2;
        in_RAX = (ulonglong)(ushort)*param_1;
        if ((*param_1 & 0xffdfU) != 0) break;
      }
      else {
        while ((WVar2 != L' ' && (WVar3 = *param_1, WVar3 != L'\0'))) {
          if ((0x3ff < (uint)uVar6) || (WVar3 == L'\"')) goto LAB_14000d3b3;
          param_1 = param_1 + 1;
          WVar2 = *param_1;
          local_838[uVar6] = WVar3;
          in_RAX = uVar6;
          uVar6 = (ulonglong)((uint)uVar6 + 1);
        }
      }
      local_838[uVar6] = L'\0';
      if ((int)uVar6 != 0) {
        WideCharToMultiByte(0,0x200,local_838,-1,(LPSTR)local_c48,0x3ff,(LPCSTR)0x0,(LPBOOL)0x0);
        pbVar8 = local_c48;
        bVar1 = local_c48[0];
        while (bVar1 != 0) {
          iVar4 = FUN_140024fb4((int)(char)*pbVar8);
          *pbVar8 = (byte)iVar4;
          pbVar8 = pbVar8 + 1;
          bVar1 = *pbVar8;
        }
        iVar4 = FUN_140025688(local_c48,(byte *)"-writedefaultconfig");
        in_RAX = CONCAT44(extraout_var,iVar4);
        if (iVar4 == 0) {
          pcVar5 = (char *)FUN_14000a208();
          in_RAX = 0;
          if (pcVar5 != (char *)0x0) {
            GetModuleFileNameW((HMODULE)0x0,local_e58,0x104);
            PathRemoveFileSpecW(local_e58);
            PathAppendW(local_e58,L"dgVoodoo.conf");
            FUN_140009d74((undefined8 *)local_838);
            FUN_140014ba8((uint *)local_838,local_e58,pcVar5);
            in_RAX = FUN_140024c18(pcVar5);
          }
          goto LAB_14000d3b6;
        }
      }
    } while (*param_1 != L'\0');
LAB_14000d3b3:
    uVar9 = 0;
  }
LAB_14000d3b6:
  return CONCAT71((int7)(in_RAX >> 8),uVar9);
}


/*
 * FUN_14000d4f8 at 14000d4f8
 * undefined8 __fastcall FUN_14000d4f8(undefined8 param_1, undefined8 param_2, WCHAR * param_3)
 * Address ranges: 14000d4f8-14000d59b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_14000d4f8(undefined8 param_1,undefined8 param_2,WCHAR *param_3)

{
  undefined8 uVar1;
  undefined8 local_1e38 [966];
  undefined8 uStack_8;
  
  uStack_8 = 0x14000d502;
  uVar1 = FUN_14000d32c(param_3);
  if ((char)uVar1 == '\0') {
    FUN_14000dbf0();
    FUN_14000cae0(local_1e38);
    FUN_14000f790((longlong)local_1e38);
    if (DAT_14002c2d0 != (HMODULE)0x0) {
      DAT_14002c2d8 = 0;
      DAT_14002c2e8 = 0;
      FreeLibrary(DAT_14002c2d0);
      DAT_14002c2d0 = (HMODULE)0x0;
    }
    if (DAT_14002c2e0 != (HMODULE)0x0) {
      _DAT_14002c2f0 = 0;
      FreeLibrary(DAT_14002c2e0);
      DAT_14002c2e0 = (HMODULE)0x0;
    }
    FUN_14000d178(local_1e38);
  }
  return 1;
}


/*
 * FUN_14000d59c at 14000d59c
 * undefined1 __fastcall FUN_14000d59c(undefined8 param_1, longlong param_2)
 * Address ranges: 14000d59c-14000d6b2
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


undefined1 FUN_14000d59c(undefined8 param_1,longlong param_2)

{
  ushort *puVar1;
  HRESULT HVar2;
  int iVar3;
  uint uVar4;
  undefined1 uVar5;
  undefined8 local_res8 [2];
  longlong *local_res18;
  ushort *local_res20;
  longlong *local_28 [2];
  
  uVar5 = 0;
  local_res8[0] = param_1;
  HVar2 = CoCreateInstance((IID *)&DAT_1400263b8,(LPUNKNOWN)0x0,1,(IID *)&DAT_1400285c8,&local_res18
                          );
  if (-1 < HVar2) {
    iVar3 = (**(code **)(*local_res18 + 0x50))(local_res18,local_res8);
    if (-1 < iVar3) {
      (**(code **)(*local_res18 + 0x48))(local_res18,(uint)local_res8[0] | 0x20);
    }
    iVar3 = (**(code **)(*local_res18 + 0x18))(local_res18,0);
    if (-1 < iVar3) {
      iVar3 = (**(code **)(*local_res18 + 0xa0))(local_res18,local_28);
      if (-1 < iVar3) {
        iVar3 = (**(code **)(*local_28[0] + 0x28))(local_28[0],0x80028000);
        puVar1 = local_res20;
        if (-1 < iVar3) {
          uVar4 = FUN_14000abdc(param_2,local_res20);
          if (uVar4 == 0xffffffff) {
            FUN_14000ae18(param_2,puVar1,0,'\x01');
          }
          else {
            FUN_14000e7b0(param_2,0x402,uVar4);
          }
          FUN_14000a7f0(param_2);
          FUN_14000e7e0(param_2,0x402);
          CoTaskMemFree(local_res20);
          uVar5 = 1;
        }
        (**(code **)(*local_28[0] + 0x10))();
      }
    }
    (**(code **)(*local_res18 + 0x10))();
  }
  return uVar5;
}


/*
 * FUN_14000d6b4 at 14000d6b4
 * short * __fastcall FUN_14000d6b4(short * param_1, short * param_2, ulonglong param_3)
 * Address ranges: 14000d6b4-14000da4d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


short * FUN_14000d6b4(short *param_1,short *param_2,ulonglong param_3)

{
  longlong lVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  ulonglong uVar5;
  byte *pbVar6;
  ulonglong uVar7;
  uint uVar8;
  ulonglong local_res18 [2];
  undefined **local_638;
  undefined4 local_630;
  undefined4 local_62c;
  undefined4 local_628;
  char *local_620;
  undefined4 local_618;
  undefined8 local_610;
  undefined8 local_608;
  undefined8 uStack_600;
  undefined8 local_5f8;
  undefined8 uStack_5f0;
  undefined1 local_5e8;
  undefined4 local_5e4;
  undefined8 local_5e0;
  undefined8 local_5d8;
  undefined4 local_5d0;
  longlong local_5c8;
  undefined8 local_5c0;
  undefined8 local_5b8;
  undefined4 local_5b0;
  longlong local_5a8;
  undefined8 local_5a0;
  undefined4 local_598;
  undefined ***local_588;
  short *local_580;
  undefined4 local_578;
  WCHAR local_568 [264];
  CHAR local_358 [792];
  ulonglong uVar9;
  
  uVar9 = 0;
  *(undefined1 *)(param_1 + 0x104) = 0;
  *param_1 = 0;
  local_res18[0] = param_3;
  FUN_140025a88(param_1,param_2);
  local_618 = 0;
  local_630 = 1;
  local_620 = "[dgVoodoo IniParser] ";
  local_62c = 1;
  local_638 = &PTR_FUN_1400291d8;
  local_628 = 1;
  local_610 = 0;
  local_608 = 0;
  uStack_600 = 0;
  local_5f8 = 0;
  uStack_5f0 = 0;
  local_5e8 = 1;
  local_5e4 = 0;
  local_5e0 = 0;
  local_5d8 = 0;
  local_5d0 = 0;
  local_5c8 = 0;
  local_5c0 = 0;
  local_5b8 = 0;
  local_5b0 = 0;
  local_5a8 = 0;
  local_5a0 = 0;
  local_598 = 0;
  FUN_140025a88(local_568,param_2);
  PathAppendW(local_568,L"dgVoodooSettings.ini");
  WideCharToMultiByte(0,0x200,local_568,-1,local_358,0x30a,(LPCSTR)0x0,(LPBOOL)0x0);
  if ((code *)local_638[3] == FUN_140016050) {
    cVar2 = FUN_140016050((longlong)&local_638,local_568,1);
  }
  else {
    cVar2 = (*(code *)local_638[3])();
  }
  if ((cVar2 != '\0') && (uVar7 = uVar9, (uint)local_5a0 != 0)) {
    do {
      lVar1 = local_5a8;
      iVar4 = (int)uVar7;
      if ((*(int *)(local_5a8 + uVar7 * 0x18) == -1) ||
         (pbVar6 = (byte *)((ulonglong)*(uint *)(local_5a8 + uVar7 * 0x18) + local_5c8),
         pbVar6 == (byte *)0x0)) {
        local_588 = &local_638;
        local_578 = 0x104;
        uVar5 = uVar9;
        local_580 = param_1;
        if (iVar4 == -1) {
          while( true ) {
            uVar7 = uVar5;
            if ((code *)local_638[5] == FUN_1400160cc) {
              uVar8 = (uint)local_5a0;
            }
            else {
              uVar8 = (*(code *)local_638[5])(&local_638);
            }
            if (uVar8 <= (uint)uVar7) goto LAB_14000d923;
            if ((code *)local_638[6] == FUN_1400160d4) {
              uVar5 = uVar9;
              if (*(int *)(local_5a8 + uVar7 * 0x18) != -1) {
                uVar5 = (ulonglong)*(uint *)(local_5a8 + uVar7 * 0x18) + local_5c8;
              }
            }
            else {
              uVar5 = (*(code *)local_638[6])(&local_638,uVar7);
            }
            if (uVar5 == 0) break;
            uVar5 = (ulonglong)((uint)uVar7 + 1);
          }
        }
        FUN_1400143b0(&local_588,uVar7);
      }
      else {
        iVar3 = FUN_140025688(pbVar6,&DAT_1400286e0);
        if (iVar3 == 0) {
          if (*(int *)(lVar1 + 0x10 + uVar7 * 0x18) != 0) {
            do {
              lVar1 = local_5a8;
              iVar4 = FUN_140025688((byte *)((ulonglong)
                                             *(uint *)(*(longlong *)(local_5a8 + 8 + uVar7 * 0x18) +
                                                      uVar9 * 0x28) + local_5c8),
                                    (byte *)"showextendedtabs");
              if (iVar4 == 0) {
                if ((code *)local_638[9] == FUN_14001612c) {
                  iVar4 = *(int *)(*(longlong *)(lVar1 + 8 + uVar7 * 0x18) + 0x10 + uVar9 * 0x28);
                }
                else {
                  iVar4 = (*(code *)local_638[9])(&local_638,uVar7,uVar9);
                }
                if (iVar4 == 1) {
                  if ((code *)local_638[10] == FUN_14001614c) {
                    pbVar6 = (byte *)((ulonglong)
                                      **(uint **)(*(longlong *)(local_5a8 + 8 + uVar7 * 0x18) + 8 +
                                                 uVar9 * 0x28) + local_5c8);
                  }
                  else {
                    pbVar6 = (byte *)(*(code *)local_638[10])(&local_638,uVar7,uVar9);
                  }
                  iVar4 = FUN_140025688(pbVar6,&DAT_1400286d0);
                  if (iVar4 == 0) {
                    *(undefined1 *)(param_1 + 0x104) = 1;
                  }
                  else {
                    iVar4 = FUN_140025688(pbVar6,(byte *)"false");
                    if (iVar4 == 0) {
                      *(undefined1 *)(param_1 + 0x104) = 0;
                    }
                    else {
                      local_res18[0] = local_res18[0] & 0xffffffff00000000;
                      if ((code *)local_638[0xb] == FUN_140016178) {
                        cVar2 = FUN_140016178((longlong)&local_638,uVar7,uVar9,0,
                                              (undefined4 *)local_res18);
                      }
                      else {
                        cVar2 = (*(code *)local_638[0xb])();
                      }
                      if ((cVar2 != '\0') && ((uint)local_res18[0] < 2)) {
                        *(bool *)(param_1 + 0x104) = (uint)local_res18[0] != 0;
                      }
                    }
                  }
                }
              }
              uVar8 = (int)uVar9 + 1;
              uVar9 = (ulonglong)uVar8;
            } while (uVar8 < *(uint *)(local_5a8 + 0x10 + uVar7 * 0x18));
          }
          break;
        }
      }
LAB_14000d923:
      uVar8 = iVar4 + 1;
      uVar7 = (ulonglong)uVar8;
    } while (uVar8 < (uint)local_5a0);
  }
  FUN_140014d34(&local_638);
  return param_1;
}


/*
 * FUN_14000da50 at 14000da50
 * undefined __fastcall FUN_14000da50(ushort * param_1, LPCWSTR param_2)
 * Address ranges: 14000da50-14000dbe9
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

void FUN_14000da50(ushort *param_1,LPCWSTR param_2)

{
  ulonglong uVar1;
  longlong lVar2;
  CHAR *pCVar3;
  char *pcVar4;
  undefined8 uVar5;
  undefined8 local_2638 [4];
  WCHAR local_2618 [264];
  CHAR local_2408 [1024];
  CHAR local_2008 [8184];
  undefined8 uStack_10;
  
  uStack_10 = 0x14000da6d;
  FUN_140025a88(local_2618,(short *)param_1);
  PathAppendW(local_2618,L"dgVoodooSettings.ini");
  FUN_140024940(local_2638,local_2618,'\x01');
  uVar5 = 0xffffffff;
  WideCharToMultiByte(0,0x200,param_2,-1,local_2008,0x1ffe,(LPCSTR)0x0,(LPBOOL)0x0);
  uVar1 = thunk_FUN_140025a64((ushort *)param_2,param_1);
  pCVar3 = local_2008;
  if ((int)uVar1 == 0) {
    pCVar3 = "";
  }
  FUN_140024c48(local_2408,"DataFolderRedirection = \"%s\"\n",pCVar3,uVar5);
  lVar2 = FUN_1400256c0(local_2408);
  FUN_140024b70((longlong)local_2638,(DWORD)lVar2,local_2408,(DWORD *)0x0);
  FUN_140024b70((longlong)local_2638,1,&DAT_140028720,(DWORD *)0x0);
  uVar5 = 0;
  FUN_140024b70((longlong)local_2638,6,"[Cpl]\n",(DWORD *)0x0);
  pcVar4 = "false";
  if ((char)param_2[0x104] != '\0') {
    pcVar4 = "true";
  }
  FUN_140024c48(local_2408,"ShowExtendedTabs = %s\n",pcVar4,uVar5);
  lVar2 = FUN_1400256c0(local_2408);
  FUN_140024b70((longlong)local_2638,(DWORD)lVar2,local_2408,(DWORD *)0x0);
  FUN_140024b70((longlong)local_2638,1,&DAT_140028720,(DWORD *)0x0);
  FUN_1400249c0(local_2638);
  return;
}


/*
 * FUN_14000dbf0 at 14000dbf0
 * undefined __fastcall FUN_14000dbf0(void)
 * Address ranges: 14000dbf0-14000dcf7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_14000dbf0(void)

{
  BOOL BVar1;
  undefined4 local_res8;
  undefined4 local_resc;
  tagWNDCLASSEXW local_58;
  
  DAT_14002c2e0 = LoadLibraryW(L"comctl32.dll");
  if (DAT_14002c2e0 != (HMODULE)0x0) {
    _DAT_14002c2f0 = GetProcAddress(DAT_14002c2e0,"InitCommonControlsEx");
    if (_DAT_14002c2f0 != (FARPROC)0x0) {
      local_res8 = 8;
      local_resc = 0x426f;
      (*_DAT_14002c2f0)(&local_res8);
    }
  }
  DAT_14002c2d0 = LoadLibraryW(L"user32.dll");
  if (DAT_14002c2d0 != (HMODULE)0x0) {
    DAT_14002c2d8 = GetProcAddress(DAT_14002c2d0,"EnableNonClientDpiScaling");
    DAT_14002c2e8 = GetProcAddress(DAT_14002c2d0,"SetDialogDpiChangeBehavior");
  }
  local_58.cbSize = 0x50;
  local_58._52_8_ = 0;
  local_58.lpszMenuName._4_4_ = 0;
  local_58.lpszClassName._0_4_ = 0;
  local_58.lpszClassName._4_4_ = 0;
  local_58.hIconSm = (HICON)0x0;
  local_58.style = 0;
  local_58.lpfnWndProc._0_4_ = 0;
  local_58.lpfnWndProc._4_4_ = 0;
  local_58.cbClsExtra = 0;
  local_58._20_8_ = 0;
  local_58._28_8_ = 0;
  local_58._36_8_ = 0;
  local_58._44_8_ = 0;
  BVar1 = GetClassInfoExW((HINSTANCE)0x0,L"#32770",&local_58);
  if (BVar1 != 0) {
    DAT_14002c2f8 = CONCAT44(local_58.lpfnWndProc._4_4_,local_58.lpfnWndProc._0_4_);
    local_58.lpfnWndProc._0_4_ = 0x4000dd00;
    local_58.lpfnWndProc._4_4_ = 1;
    RegisterClassExW(&local_58);
  }
  return;
}


/*
 * FUN_14000dd00 at 14000dd00
 * undefined __fastcall FUN_14000dd00(HWND param_1, UINT param_2, WPARAM param_3, LPARAM param_4)
 * Address ranges: 14000dd00-14000dd69
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


void FUN_14000dd00(HWND param_1,UINT param_2,WPARAM param_3,LPARAM param_4)

{
  if (param_2 == 0x81) {
    if (DAT_14002c2d8 != (code *)0x0) {
      (*DAT_14002c2d8)();
    }
    if (DAT_14002c2e8 != (code *)0x0) {
      (*DAT_14002c2e8)(param_1,7,1);
    }
  }
  CallWindowProcW(DAT_14002c2f8,param_1,param_2,param_3,param_4);
  return;
}


/*
 * FUN_14000dd70 at 14000dd70
 * ulonglong __fastcall FUN_14000dd70(HWND param_1, uint param_2, ulonglong param_3, HWND param_4)
 * Address ranges: 14000dd70-14000e3bd
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_14000dd70(HWND param_1,uint param_2,ulonglong param_3,HWND param_4)

{
  longlong lVar1;
  char cVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  HWND pHVar6;
  HDWP pvVar7;
  HWND hWnd;
  LRESULT LVar8;
  ulonglong uVar9;
  int iVar10;
  char local_res10 [8];
  SCROLLINFO local_48;
  
  local_res10[0] = '\0';
  if (param_2 == 0x110) {
    SetWindowLongPtrW(param_1,-0x15,(LONG_PTR)param_4);
    *(HWND *)(param_4 + 6) = param_1;
    pHVar6 = CreateWindowExW(0,L"tooltips_class32",(LPCWSTR)0x0,0x80000003,-0x80000000,-0x80000000,
                             -0x80000000,-0x80000000,param_1,(HMENU)0x0,(HINSTANCE)0x0,(LPVOID)0x0);
    *(HWND *)(param_4 + 8) = pHVar6;
    GetClientRect(*(HWND *)(param_4 + 6),(LPRECT)(param_4 + 10));
    local_res10[0] = (**(code **)(*(longlong *)param_4 + 0x68))(param_4);
    pHVar6 = param_4;
  }
  else {
    pHVar6 = (HWND)GetWindowLongPtrW(param_1,-0x15);
  }
  if (pHVar6 == (HWND)0x0) goto LAB_14000e39f;
  sVar3 = (short)(param_3 >> 0x10);
  if (param_2 < 0x113) {
    if (param_2 == 0x112) {
      if (((sVar3 == 0) && (((uint)param_3 & 0xffff) == 0xf060)) &&
         (cVar2 = (**(code **)(*(longlong *)pHVar6 + 0x98))(pHVar6), cVar2 != '\0')) {
        (**(code **)(*(longlong *)pHVar6 + 0x70))(pHVar6);
        EndDialog(*(HWND *)(pHVar6 + 6),1);
      }
    }
    else if (param_2 == 2) {
      DestroyWindow(*(HWND *)(pHVar6 + 8));
    }
    else if (param_2 == 0x47) {
LAB_14000e19d:
      if ((param_4[8].unused & 1) == 0) {
        GetClientRect(*(HWND *)(pHVar6 + 6),(LPRECT)&local_48);
        pvVar7 = BeginDeferWindowPos(8);
        iVar4 = pHVar6[0xd].unused;
        iVar5 = pHVar6[0xc].unused;
        *(HDWP *)(pHVar6 + 4) = pvVar7;
        local_res10[0] =
             (**(code **)(*(longlong *)pHVar6 + 0x80))
                       (pHVar6,&local_48,local_48.nMin - iVar5,local_48.nMax - iVar4);
        EndDeferWindowPos(*(HDWP *)(pHVar6 + 4));
        *(longlong *)(pHVar6 + 4) = 0;
        GetClientRect(*(HWND *)(pHVar6 + 6),(LPRECT)(pHVar6 + 10));
      }
    }
    else if (param_2 == 0x4e) {
      if (param_4[4].unused == -0x212) {
        *(undefined **)(param_4 + 6) = &DAT_14002c300;
        *(undefined8 *)(param_4 + 0x30) = 0;
        lVar1 = *(longlong *)pHVar6;
        iVar4 = GetDlgCtrlID(*(HWND *)(param_4 + 2));
        cVar2 = (**(code **)(lVar1 + 0x58))(pHVar6,iVar4,&DAT_14002c300,0x800);
        if (cVar2 == '\0') {
          _DAT_14002c300 = 0;
        }
        local_res10[0] = '\x01';
      }
      else if ((*(HWND *)param_4 != (HWND)0x0) &&
              (iVar4 = GetClassNameA(*(HWND *)param_4,(LPSTR)&local_48,0x20), iVar4 != 0)) {
        uVar9 = 0;
        do {
          iVar4 = FUN_140025688((byte *)&local_48,(&PTR_s_Button_140026e50)[uVar9]);
          iVar5 = (int)uVar9;
          if (iVar4 == 0) {
            if (iVar5 == 3) {
              local_res10[0] =
                   (**(code **)(*(longlong *)pHVar6 + 0x28))
                             (pHVar6,param_4[2].unused,0x4e,param_3,param_4);
            }
            else if (iVar5 == 4) {
              local_res10[0] =
                   (**(code **)(*(longlong *)pHVar6 + 0x30))
                             (pHVar6,param_4[2].unused,0x4e,param_3,param_4);
            }
            break;
          }
          uVar9 = (ulonglong)(iVar5 + 1);
        } while ((&PTR_s_Button_140026e50)[uVar9] != (undefined *)0x0);
      }
    }
    else if (param_2 == 0x7b) {
      (**(code **)(*(longlong *)pHVar6 + 0x60))
                (pHVar6,param_3,(int)(short)param_4,(int)(short)((ulonglong)param_4 >> 0x10));
    }
    else if (param_2 == 0x111) {
      if (param_4 == (HWND)0x0) {
        (**(code **)(*(longlong *)pHVar6 + 0x78))(pHVar6,param_3 & 0xffffffff);
      }
      else {
        iVar4 = GetClassNameA(param_4,(LPSTR)&local_48,0x20);
        if (iVar4 != 0) {
          uVar9 = 0;
          do {
            iVar4 = FUN_140025688((byte *)&local_48,(&PTR_s_Button_140026e50)[uVar9]);
            iVar5 = (int)uVar9;
            if (iVar4 == 0) {
              if (iVar5 == 0) {
                local_res10[0] =
                     (**(code **)(*(longlong *)pHVar6 + 8))
                               (pHVar6,param_3 & 0xffff,0x111,param_3,param_4);
              }
              else if (iVar5 == 1) {
                local_res10[0] =
                     (**(code **)(*(longlong *)pHVar6 + 0x10))
                               (pHVar6,param_3 & 0xffff,0x111,param_3,param_4);
              }
              else if (iVar5 == 5) {
                local_res10[0] =
                     (**(code **)(*(longlong *)pHVar6 + 0x18))
                               (pHVar6,param_3 & 0xffff,0x111,param_3,param_4);
              }
              break;
            }
            uVar9 = (ulonglong)(iVar5 + 1);
          } while ((&PTR_s_Button_140026e50)[uVar9] != (undefined *)0x0);
        }
      }
    }
  }
  else if ((param_2 == 0x114) || (param_2 == 0x115)) {
    iVar4 = GetDlgCtrlID(param_4);
    if ((param_4 != (HWND)0x0) && (iVar5 = GetClassNameA(param_4,(LPSTR)&local_48,0x20), iVar5 != 0)
       ) {
      uVar9 = 0;
      do {
        iVar5 = FUN_140025688((byte *)&local_48,(&PTR_s_Button_140026e50)[uVar9]);
        iVar10 = (int)uVar9;
        if (iVar5 == 0) {
          if (iVar10 == 2) {
            local_res10[0] =
                 (**(code **)(*(longlong *)pHVar6 + 0x20))(pHVar6,iVar4,param_2,param_3,param_4);
          }
          else if (iVar10 == 6) {
            local_48.nPos = (uint)(param_3 >> 0x10) & 0xffff;
            local_48.cbSize = 0x1c;
            local_48.fMask = 4;
            SetScrollInfo(param_4,0,&local_48,1);
            local_res10[0] =
                 (**(code **)(*(longlong *)pHVar6 + 0x38))(pHVar6,iVar4,param_2,param_3,param_4);
          }
          break;
        }
        uVar9 = (ulonglong)(iVar10 + 1);
      } while ((&PTR_s_Button_140026e50)[uVar9] != (undefined *)0x0);
    }
  }
  else if (param_2 == 0x20a) {
    local_res10[0] = (**(code **)(*(longlong *)pHVar6 + 0x88))(pHVar6,(int)sVar3);
    if ((local_res10[0] == '\0') && (hWnd = GetParent(param_1), hWnd != (HWND)0x0)) {
      LVar8 = SendMessageW(hWnd,0x20a,param_3,(LPARAM)param_4);
      local_res10[0] = LVar8 != 0;
    }
  }
  else {
    if (param_2 == 0x214) {
      if (pHVar6[0xe].unused == 0) {
        lVar1 = *(longlong *)(pHVar6 + 0x18);
        iVar4 = (int)lVar1;
        if (param_4[2].unused - param_4->unused < iVar4) {
          if ((param_3 < 8) && ((0x92UL >> (param_3 & 0x3f) & 1) != 0)) {
            param_4->unused = param_4[2].unused - iVar4;
          }
          else {
            param_4[2].unused = iVar4 + param_4->unused;
          }
        }
        iVar4 = (int)((ulonglong)lVar1 >> 0x20);
        if (param_4[3].unused - param_4[1].unused < iVar4) {
          if (param_3 - 3 < 3) {
            param_4[1].unused = param_4[3].unused - iVar4;
          }
          else {
            param_4[3].unused = param_4[1].unused + iVar4;
          }
        }
        local_res10[0] = '\x01';
      }
      goto LAB_14000e19d;
    }
    if (param_2 == 0x2e0) {
      local_res10[0] =
           (**(code **)(*(longlong *)pHVar6 + 0x90))(pHVar6,param_3 >> 0x10 & 0xffff,param_4);
    }
  }
  if (local_res10[0] == '\0') {
    local_48.cbSize = 0;
    local_48.fMask = 0;
    local_res10[0] =
         (**(code **)(*(longlong *)pHVar6 + 0x40))(pHVar6,param_2,param_3,param_4,&local_48);
    SetWindowLongPtrW(*(HWND *)(pHVar6 + 6),0,local_48._0_8_);
    if ((local_res10[0] == '\0') &&
       (uVar9 = (**(code **)(*(longlong *)pHVar6 + 0x48))
                          (pHVar6,param_2,param_3,param_4,local_res10), local_res10[0] != '\0')) {
      return uVar9;
    }
  }
LAB_14000e39f:
  return (ulonglong)(local_res10[0] != '\0');
}


/*
 * FUN_14000e3c0 at 14000e3c0
 * longlong __fastcall FUN_14000e3c0(longlong * param_1, longlong param_2, int param_3, undefined8 param_4, ulonglong param_5)
 * Address ranges: 14000e3c0-14000e45f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


longlong FUN_14000e3c0(longlong *param_1,longlong param_2,int param_3,undefined8 param_4,
                      ulonglong param_5)

{
  uint uVar1;
  HWND hWnd;
  longlong lVar2;
  
  if ((short)(param_5 >> 0x10) != 0) {
    return (param_5 >> 0x18) << 8;
  }
  hWnd = GetDlgItem(*(HWND *)(param_2 + 0x18),param_3);
  uVar1 = GetWindowLongW(hWnd,-0x10);
  uVar1 = uVar1 & 0xf;
  if ((uVar1 != 2) && (uVar1 != 3)) {
    if ((uVar1 != 4) && (uVar1 != 9)) {
                    /* WARNING: Could not recover jumptable at 0x00014000e431. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      lVar2 = (**(code **)*param_1)(param_1,param_3);
      return lVar2;
    }
                    /* WARNING: Could not recover jumptable at 0x00014000e446. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    lVar2 = (**(code **)(*param_1 + 0x10))(param_1,param_3);
    return lVar2;
  }
                    /* WARNING: Could not recover jumptable at 0x00014000e45c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  lVar2 = (**(code **)(*param_1 + 8))(param_1,param_3);
  return lVar2;
}


/*
 * FUN_14000e460 at 14000e460
 * longlong __fastcall FUN_14000e460(longlong * param_1, longlong param_2, undefined8 param_3, undefined8 param_4, ulonglong param_5)
 * Address ranges: 14000e460-14000e4aa
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


longlong FUN_14000e460(longlong *param_1,longlong param_2,undefined8 param_3,undefined8 param_4,
                      ulonglong param_5)

{
  longlong lVar1;
  uint uVar2;
  
  uVar2 = (uint)(param_5 >> 0x10) & 0xffff;
  if (uVar2 == 1) {
                    /* WARNING: Could not recover jumptable at 0x00014000e4a8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    lVar1 = (**(code **)*param_1)(param_1,param_5 & 0xffff);
    return lVar1;
  }
  if (uVar2 != 4) {
    if ((uVar2 == 5) && (*(char *)(param_2 + 0x3c) != '\0')) {
                    /* WARNING: Could not recover jumptable at 0x00014000e48f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      lVar1 = (**(code **)(*param_1 + 0x10))(param_1,param_5 & 0xffff);
      return lVar1;
    }
    return (param_5 >> 0x18) << 8;
  }
                    /* WARNING: Could not recover jumptable at 0x00014000e49d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  lVar1 = (**(code **)(*param_1 + 8))(param_1,param_5 & 0xffff);
  return lVar1;
}


/*
 * FUN_14000e4d0 at 14000e4d0
 * undefined __fastcall FUN_14000e4d0(longlong param_1, int param_2, LPCSTR param_3)
 * Address ranges: 14000e4d0-14000e508
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


void FUN_14000e4d0(longlong param_1,int param_2,LPCSTR param_3)

{
  HWND hWnd;
  
  *(undefined1 *)(param_1 + 0x3c) = 0;
  hWnd = GetDlgItem(*(HWND *)(param_1 + 0x18),param_2);
  SetWindowTextA(hWnd,param_3);
  *(undefined1 *)(param_1 + 0x3c) = 1;
  return;
}


/*
 * FUN_14000e510 at 14000e510
 * undefined __fastcall FUN_14000e510(longlong param_1, int param_2, LPARAM param_3, ulonglong param_4)
 * Address ranges: 14000e510-14000e548
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


void FUN_14000e510(longlong param_1,int param_2,LPARAM param_3,ulonglong param_4)

{
  HWND hWnd;
  
  hWnd = GetDlgItem(*(HWND *)(param_1 + 0x18),param_2);
                    /* WARNING: Could not recover jumptable at 0x00014000e542. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  SendMessageA(hWnd,0xd,param_4 & 0xffffffff,param_3);
  return;
}


/*
 * FUN_14000e550 at 14000e550
 * undefined __fastcall FUN_14000e550(longlong param_1, int param_2, ulonglong param_3)
 * Address ranges: 14000e550-14000e57d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


void FUN_14000e550(longlong param_1,int param_2,ulonglong param_3)

{
  HWND hWnd;
  
  hWnd = GetDlgItem(*(HWND *)(param_1 + 0x18),param_2);
                    /* WARNING: Could not recover jumptable at 0x00014000e577. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  SendMessageW(hWnd,0xf1,param_3 & 0xff,0);
  return;
}


/*
 * FUN_14000e580 at 14000e580
 * LRESULT __fastcall FUN_14000e580(longlong param_1, int param_2)
 * Address ranges: 14000e580-14000e5b3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


LRESULT FUN_14000e580(longlong param_1,int param_2)

{
  HWND hWnd;
  LRESULT LVar1;
  LRESULT LVar2;
  
  hWnd = GetDlgItem(*(HWND *)(param_1 + 0x18),param_2);
  LVar1 = SendMessageW(hWnd,0x146,0,0);
  LVar2 = 0;
  if (LVar1 != -1) {
    LVar2 = LVar1;
  }
  return LVar2;
}


/*
 * FUN_14000e5c0 at 14000e5c0
 * undefined __fastcall FUN_14000e5c0(longlong param_1, int param_2, ulonglong param_3)
 * Address ranges: 14000e5c0-14000e5ec
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


void FUN_14000e5c0(longlong param_1,int param_2,ulonglong param_3)

{
  HWND hWnd;
  
  hWnd = GetDlgItem(*(HWND *)(param_1 + 0x18),param_2);
                    /* WARNING: Could not recover jumptable at 0x00014000e5e6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  SendMessageW(hWnd,0x150,param_3 & 0xffffffff,0);
  return;
}


/*
 * FUN_14000e5f0 at 14000e5f0
 * ulonglong __fastcall FUN_14000e5f0(longlong param_1, undefined8 param_2, undefined8 param_3, LPARAM param_4, LPARAM param_5)
 * Address ranges: 14000e5f0-14000e68f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


ulonglong FUN_14000e5f0(longlong param_1,undefined8 param_2,undefined8 param_3,LPARAM param_4,
                       LPARAM param_5)

{
  HWND pHVar1;
  ulonglong uVar2;
  LRESULT LVar3;
  ulonglong uVar4;
  
  pHVar1 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x402);
  uVar2 = SendMessageW(pHVar1,0x14a,0,param_4);
  if (1 < (int)uVar2 + 2U) {
    pHVar1 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x402);
    LVar3 = SendMessageW(pHVar1,0x151,(longlong)(int)uVar2,param_5);
    uVar4 = 0xffffffff;
    if (LVar3 != -1) {
      uVar4 = uVar2 & 0xffffffff;
    }
    return uVar4;
  }
  return 0xffffffff;
}


/*
 * FUN_14000e690 at 14000e690
 * ulonglong __fastcall FUN_14000e690(longlong param_1, int param_2, LPARAM param_3, LPARAM param_4)
 * Address ranges: 14000e690-14000e71c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


ulonglong FUN_14000e690(longlong param_1,int param_2,LPARAM param_3,LPARAM param_4)

{
  HWND pHVar1;
  ulonglong uVar2;
  LRESULT LVar3;
  ulonglong uVar4;
  
  pHVar1 = GetDlgItem(*(HWND *)(param_1 + 0x18),param_2);
  uVar2 = SendMessageA(pHVar1,0x143,0,param_3);
  if (1 < (int)uVar2 + 2U) {
    pHVar1 = GetDlgItem(*(HWND *)(param_1 + 0x18),param_2);
    LVar3 = SendMessageW(pHVar1,0x151,(longlong)(int)uVar2,param_4);
    uVar4 = 0xffffffff;
    if (LVar3 != -1) {
      uVar4 = uVar2 & 0xffffffff;
    }
    return uVar4;
  }
  return 0xffffffff;
}


/*
 * FUN_14000e720 at 14000e720
 * ulonglong __fastcall FUN_14000e720(longlong param_1, int param_2, LPARAM param_3, LPARAM param_4)
 * Address ranges: 14000e720-14000e7ac
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


ulonglong FUN_14000e720(longlong param_1,int param_2,LPARAM param_3,LPARAM param_4)

{
  HWND pHVar1;
  ulonglong uVar2;
  LRESULT LVar3;
  ulonglong uVar4;
  
  pHVar1 = GetDlgItem(*(HWND *)(param_1 + 0x18),param_2);
  uVar2 = SendMessageW(pHVar1,0x143,0,param_3);
  if (1 < (int)uVar2 + 2U) {
    pHVar1 = GetDlgItem(*(HWND *)(param_1 + 0x18),param_2);
    LVar3 = SendMessageW(pHVar1,0x151,(longlong)(int)uVar2,param_4);
    uVar4 = 0xffffffff;
    if (LVar3 != -1) {
      uVar4 = uVar2 & 0xffffffff;
    }
    return uVar4;
  }
  return 0xffffffff;
}


/*
 * FUN_14000e7b0 at 14000e7b0
 * undefined __fastcall FUN_14000e7b0(longlong param_1, int param_2, int param_3)
 * Address ranges: 14000e7b0-14000e7dc
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


void FUN_14000e7b0(longlong param_1,int param_2,int param_3)

{
  HWND hWnd;
  
  hWnd = GetDlgItem(*(HWND *)(param_1 + 0x18),param_2);
                    /* WARNING: Could not recover jumptable at 0x00014000e7d6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  SendMessageW(hWnd,0x14e,(longlong)param_3,0);
  return;
}


/*
 * FUN_14000e7e0 at 14000e7e0
 * undefined __fastcall FUN_14000e7e0(longlong param_1, int param_2)
 * Address ranges: 14000e7e0-14000e998
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


void FUN_14000e7e0(longlong param_1,int param_2)

{
  int iVar1;
  HDC hdc;
  HWND pHVar2;
  HGDIOBJ pvVar3;
  LRESULT LVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  tagRECT local_238;
  WCHAR local_228 [264];
  
  uVar6 = 0;
  hdc = CreateCompatibleDC((HDC)0x0);
  if (hdc != (HDC)0x0) {
    pHVar2 = GetDlgItem(*(HWND *)(param_1 + 0x18),param_2);
    pvVar3 = (HGDIOBJ)SendMessageA(pHVar2,0x31,0,0);
    pvVar3 = SelectObject(hdc,pvVar3);
    uVar7 = 0;
    pHVar2 = GetDlgItem(*(HWND *)(param_1 + 0x18),param_2);
    LVar4 = SendMessageW(pHVar2,0x146,0,0);
    iVar1 = 0;
    if (LVar4 != -1) {
      iVar1 = (int)LVar4;
    }
    if (iVar1 != 0) {
      do {
        pHVar2 = GetDlgItem(*(HWND *)(param_1 + 0x18),param_2);
        LVar4 = SendMessageW(pHVar2,0x148,(ulonglong)uVar7,(LPARAM)local_228);
        uVar5 = uVar6;
        if (1 < (int)LVar4 + 2U) {
          local_238.left = 0;
          local_238.top = 0;
          local_238.right = 0;
          local_238.bottom = 0;
          DrawTextW(hdc,local_228,-1,&local_238,0x420);
          uVar5 = local_238.right - local_238.left;
          if ((uint)(local_238.right - local_238.left) <= uVar6) {
            uVar5 = uVar6;
          }
        }
        uVar6 = uVar5;
        uVar7 = uVar7 + 1;
        pHVar2 = GetDlgItem(*(HWND *)(param_1 + 0x18),param_2);
        LVar4 = SendMessageW(pHVar2,0x146,0,0);
        uVar5 = 0;
        if (LVar4 != -1) {
          uVar5 = (uint)LVar4;
        }
      } while (uVar7 < uVar5);
    }
    SelectObject(hdc,pvVar3);
    DeleteDC(hdc);
  }
  iVar1 = GetSystemMetrics(2);
  pHVar2 = GetDlgItem(*(HWND *)(param_1 + 0x18),param_2);
  SendMessageW(pHVar2,0x160,(ulonglong)(uVar6 + iVar1 + 10),0);
  return;
}


/*
 * FUN_14000e9a0 at 14000e9a0
 * undefined __fastcall FUN_14000e9a0(longlong param_1, undefined8 param_2, longlong * param_3, uint param_4)
 * Address ranges: 14000e9a0-14000ef5b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


void FUN_14000e9a0(longlong param_1,undefined8 param_2,longlong *param_3,uint param_4)

{
  longlong lVar1;
  int iVar2;
  UINT UVar3;
  int iVar4;
  HWND pHVar5;
  longlong *plVar6;
  LRESULT LVar7;
  HWND pHVar8;
  HWND pHVar9;
  uint uVar10;
  uint uVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  uint uVar14;
  int local_res10;
  tagRECT local_98;
  tagRECT local_88;
  tagRECT local_78;
  undefined4 local_68;
  undefined8 local_64;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined8 uStack_4c;
  undefined4 local_44;
  ulonglong uVar15;
  
  pHVar5 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x401);
  plVar6 = (longlong *)GetWindowLongPtrW(pHVar5,-0x15);
  if ((plVar6 != (longlong *)0x0) && (*plVar6 == 0)) {
    lVar1 = plVar6[(ulonglong)*(uint *)(plVar6 + 0x22) + 1];
    uVar12 = 0;
    if (*(uint *)((longlong)param_3 + 0x10c) != 0) {
      do {
        if (lVar1 == param_3[uVar12 + 1]) goto LAB_14000ea8f;
        uVar10 = (int)uVar12 + 1;
        uVar12 = (ulonglong)uVar10;
      } while (uVar10 < *(uint *)((longlong)param_3 + 0x10c));
    }
    if (*(longlong *)(lVar1 + 0x18) == 0) {
      if (*(LPCDLGTEMPLATEW *)(lVar1 + 0x40) == (LPCDLGTEMPLATEW)0x0) {
        if (*(uint *)(lVar1 + 0x48) != 0) {
          CreateDialogParamW(*(HINSTANCE *)(lVar1 + 0x50),
                             (LPCWSTR)(ulonglong)(*(uint *)(lVar1 + 0x48) & 0xffff),
                             *(HWND *)(*(longlong *)(lVar1 + 0x60) + 0x18),FUN_14000dd70,lVar1);
        }
      }
      else {
        CreateDialogIndirectParamW
                  ((HINSTANCE)0x0,*(LPCDLGTEMPLATEW *)(lVar1 + 0x40),
                   *(HWND *)(*(longlong *)(lVar1 + 0x60) + 0x18),FUN_14000dd70,lVar1);
      }
    }
    ShowWindow(*(HWND *)(lVar1 + 0x18),0);
  }
LAB_14000ea8f:
  SendMessageW(pHVar5,0x1309,0,0);
  SetWindowLongPtrW(pHVar5,-0x15,(LONG_PTR)param_3);
  local_68 = 1;
  local_44 = 0;
  uVar12 = 0;
  local_64 = 0;
  uStack_5c = 0;
  uStack_58 = 0;
  uStack_54 = 0;
  uStack_50 = 0;
  uStack_4c = 0;
  if (*(int *)((longlong)param_3 + 0x10c) != 0) {
    do {
      uVar10 = (uint)uVar12;
      if ((*(uint *)(param_3 + 0x21) >> (uVar10 & 0x1f) & 1) != 0) {
        uStack_58 = (undefined4)param_3[uVar12 + 0x11];
        uStack_54 = (undefined4)((ulonglong)param_3[uVar12 + 0x11] >> 0x20);
        SendMessageW(pHVar5,0x133e,(longlong)(int)uVar10,(LPARAM)&local_68);
      }
      uVar12 = (ulonglong)(uVar10 + 1);
    } while (uVar10 + 1 < *(uint *)((longlong)param_3 + 0x10c));
  }
  uVar12 = 0;
  uVar10 = 0;
  local_res10 = 0;
  LVar7 = SendMessageW(pHVar5,0x130c,(ulonglong)param_4,0);
  if (-1 < (int)LVar7) {
    uVar13 = uVar12;
    uVar15 = uVar12;
    if (*(uint *)((longlong)param_3 + 0x10c) != 0) {
      do {
        uVar10 = (uint)uVar13;
        uVar14 = (uint)uVar15;
        if (param_4 < uVar14) break;
        uVar11 = uVar14 + 1;
        if ((*(uint *)(param_3 + 0x21) >> (uVar10 & 0x1f) & 1) == 0) {
          uVar11 = uVar14;
        }
        uVar10 = uVar10 + 1;
        uVar13 = (ulonglong)uVar10;
        uVar15 = (ulonglong)uVar11;
      } while (uVar10 < *(uint *)((longlong)param_3 + 0x10c));
    }
    local_res10 = uVar10 - 1;
  }
  GetWindowRect(pHVar5,&local_98);
  SendMessageW(pHVar5,0x1328,0,(LPARAM)&local_98);
  plVar6 = (longlong *)*param_3;
  if (plVar6 == (longlong *)0x0) {
    if (*(int *)((longlong)param_3 + 0x10c) != 0) {
      do {
        lVar1 = param_3[uVar12 + 1];
        if (*(longlong *)(lVar1 + 0x18) == 0) {
          if (*(LPCDLGTEMPLATEW *)(lVar1 + 0x40) == (LPCDLGTEMPLATEW)0x0) {
            if (*(uint *)(lVar1 + 0x48) != 0) {
              CreateDialogParamW(*(HINSTANCE *)(lVar1 + 0x50),
                                 (LPCWSTR)(ulonglong)(*(uint *)(lVar1 + 0x48) & 0xffff),
                                 *(HWND *)(*(longlong *)(lVar1 + 0x60) + 0x18),FUN_14000dd70,lVar1);
            }
          }
          else {
            CreateDialogIndirectParamW
                      ((HINSTANCE)0x0,*(LPCDLGTEMPLATEW *)(lVar1 + 0x40),
                       *(HWND *)(*(longlong *)(lVar1 + 0x60) + 0x18),FUN_14000dd70,lVar1);
          }
        }
        pHVar5 = *(HWND *)(lVar1 + 0x18);
        GetWindowRect(pHVar5,&local_88);
        iVar2 = ((local_98.left - local_88.left) - local_88.right) + local_98.right;
        iVar4 = ((local_98.top - local_88.top) - local_88.bottom) + local_98.bottom;
        MapWindowPoints((HWND)0x0,*(HWND *)(param_1 + 0x18),(LPPOINT)&local_88,2);
        OffsetRect(&local_88,iVar2 / 2,iVar4 / 2);
        UVar3 = 0x81;
        if ((int)uVar12 == local_res10) {
          UVar3 = 0x41;
        }
        SetWindowPos(pHVar5,(HWND)0x0,local_88.left,local_88.top,0,0,UVar3);
        (**(code **)(*(longlong *)param_3[uVar12 + 1] + 0x98))();
        uVar10 = (int)uVar12 + 1;
        uVar12 = (ulonglong)uVar10;
      } while (uVar10 < *(uint *)((longlong)param_3 + 0x10c));
    }
  }
  else {
    local_88.left = local_98.left;
    local_88.top = local_98.top;
    local_88.right = local_98.right;
    local_88.bottom = local_98.bottom;
    OffsetRect(&local_88,-local_98.left,-local_98.top);
    if (plVar6[3] == 0) {
      if ((LPCDLGTEMPLATEW)plVar6[8] == (LPCDLGTEMPLATEW)0x0) {
        if (*(uint *)(plVar6 + 9) != 0) {
          CreateDialogParamW((HINSTANCE)plVar6[10],
                             (LPCWSTR)(ulonglong)(*(uint *)(plVar6 + 9) & 0xffff),
                             *(HWND *)(plVar6[0xc] + 0x18),FUN_14000dd70,(LPARAM)plVar6);
        }
      }
      else {
        CreateDialogIndirectParamW
                  ((HINSTANCE)0x0,(LPCDLGTEMPLATEW)plVar6[8],*(HWND *)(plVar6[0xc] + 0x18),
                   FUN_14000dd70,(LPARAM)plVar6);
      }
    }
    pHVar5 = (HWND)plVar6[3];
    if (*(int *)((longlong)param_3 + 0x10c) != 0) {
      do {
        lVar1 = param_3[uVar12 + 1];
        if (*(longlong *)(lVar1 + 0x18) == 0) {
          if (*(LPCDLGTEMPLATEW *)(lVar1 + 0x40) == (LPCDLGTEMPLATEW)0x0) {
            if (*(uint *)(lVar1 + 0x48) != 0) {
              CreateDialogParamW(*(HINSTANCE *)(lVar1 + 0x50),
                                 (LPCWSTR)(ulonglong)(*(uint *)(lVar1 + 0x48) & 0xffff),
                                 *(HWND *)(*(longlong *)(lVar1 + 0x60) + 0x18),FUN_14000dd70,lVar1);
            }
          }
          else {
            CreateDialogIndirectParamW
                      ((HINSTANCE)0x0,*(LPCDLGTEMPLATEW *)(lVar1 + 0x40),
                       *(HWND *)(*(longlong *)(lVar1 + 0x60) + 0x18),FUN_14000dd70,lVar1);
          }
        }
        pHVar9 = *(HWND *)(lVar1 + 0x18);
        GetClientRect(pHVar9,&local_78);
        if (local_78.right < local_88.right) {
          iVar2 = (local_88.right - local_78.right) / 2;
        }
        else {
          iVar2 = 0;
        }
        OffsetRect(&local_78,iVar2,0);
        pHVar8 = GetParent(pHVar9);
        if (pHVar8 != pHVar5) {
          SetParent(pHVar9,pHVar5);
        }
        UVar3 = 0x81;
        if ((int)uVar12 == local_res10) {
          UVar3 = 0x41;
        }
        SetWindowPos(pHVar9,(HWND)0x0,local_78.left,local_78.top,0,0,UVar3);
        (**(code **)(*(longlong *)param_3[uVar12 + 1] + 0x98))();
        uVar10 = (int)uVar12 + 1;
        uVar12 = (ulonglong)uVar10;
      } while (uVar10 < *(uint *)((longlong)param_3 + 0x10c));
    }
    local_88.left = local_98.left;
    local_88.top = local_98.top;
    local_88.right = local_98.right;
    local_88.bottom = local_98.bottom;
    if (*(int *)((longlong)plVar6 + 0x5c) != 0) {
      pHVar9 = GetDlgItem((HWND)plVar6[3],*(int *)((longlong)plVar6 + 0x5c));
      SetWindowPos(pHVar9,(HWND)0x0,(local_98.right - local_98.left) + -0xc,0,0xc,
                   local_98.bottom - local_98.top,0x204);
    }
    MapWindowPoints((HWND)0x0,*(HWND *)(param_1 + 0x18),(LPPOINT)&local_88,2);
    SetWindowPos(pHVar5,(HWND)0x0,local_88.left,local_88.top,0,0,0x41);
    (**(code **)(*plVar6 + 0x98))(plVar6);
  }
  *(int *)(param_3 + 0x22) = local_res10;
  if (*param_3 != 0) {
    FUN_14000f390(param_3);
  }
  return;
}


/*
 * FUN_14000ef60 at 14000ef60
 * undefined __fastcall FUN_14000ef60(longlong param_1, int param_2, uint param_3)
 * Address ranges: 14000ef60-14000f0c4
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


void FUN_14000ef60(longlong param_1,int param_2,uint param_3)

{
  longlong lVar1;
  uint uVar2;
  HWND hWnd;
  longlong *plVar3;
  uint uVar4;
  uint uVar5;
  
  hWnd = GetDlgItem(*(HWND *)(param_1 + 0x18),param_2);
  plVar3 = (longlong *)GetWindowLongPtrW(hWnd,-0x15);
  uVar5 = 0;
  if (*(uint *)((longlong)plVar3 + 0x10c) != 0) {
    uVar4 = 0;
    do {
      if (param_3 < uVar4) break;
      uVar2 = uVar4 + 1;
      if ((*(uint *)(plVar3 + 0x21) >> (uVar5 & 0x1f) & 1) == 0) {
        uVar2 = uVar4;
      }
      uVar4 = uVar2;
      uVar5 = uVar5 + 1;
    } while (uVar5 < *(uint *)((longlong)plVar3 + 0x10c));
  }
  uVar5 = uVar5 - 1;
  if (*(uint *)(plVar3 + 0x22) != uVar5) {
    lVar1 = plVar3[(ulonglong)*(uint *)(plVar3 + 0x22) + 1];
    if (*(longlong *)(lVar1 + 0x18) == 0) {
      if (*(LPCDLGTEMPLATEW *)(lVar1 + 0x40) == (LPCDLGTEMPLATEW)0x0) {
        if (*(uint *)(lVar1 + 0x48) != 0) {
          CreateDialogParamW(*(HINSTANCE *)(lVar1 + 0x50),
                             (LPCWSTR)(ulonglong)(*(uint *)(lVar1 + 0x48) & 0xffff),
                             *(HWND *)(*(longlong *)(lVar1 + 0x60) + 0x18),FUN_14000dd70,lVar1);
        }
      }
      else {
        CreateDialogIndirectParamW
                  ((HINSTANCE)0x0,*(LPCDLGTEMPLATEW *)(lVar1 + 0x40),
                   *(HWND *)(*(longlong *)(lVar1 + 0x60) + 0x18),FUN_14000dd70,lVar1);
      }
    }
    ShowWindow(*(HWND *)(lVar1 + 0x18),0);
    lVar1 = plVar3[(ulonglong)uVar5 + 1];
    if (*(longlong *)(lVar1 + 0x18) == 0) {
      if (*(LPCDLGTEMPLATEW *)(lVar1 + 0x40) == (LPCDLGTEMPLATEW)0x0) {
        if (*(uint *)(lVar1 + 0x48) != 0) {
          CreateDialogParamW(*(HINSTANCE *)(lVar1 + 0x50),
                             (LPCWSTR)(ulonglong)(*(uint *)(lVar1 + 0x48) & 0xffff),
                             *(HWND *)(*(longlong *)(lVar1 + 0x60) + 0x18),FUN_14000dd70,lVar1);
        }
      }
      else {
        CreateDialogIndirectParamW
                  ((HINSTANCE)0x0,*(LPCDLGTEMPLATEW *)(lVar1 + 0x40),
                   *(HWND *)(*(longlong *)(lVar1 + 0x60) + 0x18),FUN_14000dd70,lVar1);
      }
    }
    ShowWindow(*(HWND *)(lVar1 + 0x18),1);
    *(uint *)(plVar3 + 0x22) = uVar5;
    if (*plVar3 != 0) {
      FUN_14000f390(plVar3);
    }
  }
  return;
}


/*
 * FUN_14000f0d0 at 14000f0d0
 * undefined __fastcall FUN_14000f0d0(longlong param_1, int param_2, int param_3, uint param_4)
 * Address ranges: 14000f0d0-14000f11f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


void FUN_14000f0d0(longlong param_1,int param_2,int param_3,uint param_4)

{
  HWND hwnd;
  SCROLLINFO local_28;
  
  hwnd = GetDlgItem(*(HWND *)(param_1 + 0x18),param_2);
  local_28.cbSize = 0x1c;
  local_28.fMask = 4;
  local_28.nPos = param_3;
  SetScrollInfo(hwnd,2,&local_28,param_4 & 0xff);
  return;
}


/*
 * FUN_14000f120 at 14000f120
 * undefined __fastcall FUN_14000f120(longlong param_1, int param_2, int param_3)
 * Address ranges: 14000f120-14000f1da
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


void FUN_14000f120(longlong param_1,int param_2,int param_3)

{
  HWND hWnd;
  int cx;
  HDWP pvVar1;
  tagRECT local_38;
  
  hWnd = *(HWND *)(param_1 + 0x18);
  pvVar1 = *(HDWP *)(param_1 + 0x10);
  GetWindowRect(hWnd,&local_38);
  cx = (local_38.right - local_38.left) + param_2;
  if (pvVar1 != (HDWP)0x0) {
    pvVar1 = DeferWindowPos(pvVar1,hWnd,(HWND)0x0,0,0,cx,(local_38.bottom - local_38.top) + param_3,
                            0x16);
    *(HDWP *)(param_1 + 0x10) = pvVar1;
    return;
  }
  SetWindowPos(hWnd,(HWND)0x0,0,0,cx,(local_38.bottom - local_38.top) + param_3,0x16);
  *(undefined8 *)(param_1 + 0x10) = 0;
  return;
}


/*
 * FUN_14000f1e0 at 14000f1e0
 * undefined __fastcall FUN_14000f1e0(longlong param_1, int param_2)
 * Address ranges: 14000f1e0-14000f276
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


void FUN_14000f1e0(longlong param_1,int param_2)

{
  undefined4 local_58;
  undefined4 local_54;
  HWND local_50;
  HWND local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  longlong local_20;
  undefined8 local_18;
  
  local_50 = *(HWND *)(param_1 + 0x18);
  local_48 = (HWND)0x0;
  local_40 = 0;
  local_38 = 0;
  local_30 = 0;
  local_20 = 0;
  local_18 = 0;
  local_58 = 0x48;
  local_54 = 0x111;
  local_28 = 0xffffffffffffffff;
  local_48 = GetDlgItem(local_50,param_2);
  local_20 = (longlong)param_2;
  SendMessageW(*(HWND *)(param_1 + 0x20),0x432,0,(LPARAM)&local_58);
  return;
}


/*
 * FUN_14000f280 at 14000f280
 * undefined8 * __fastcall FUN_14000f280(undefined8 * param_1, undefined8 param_2, undefined4 param_3, undefined8 param_4)
 * Address ranges: 14000f280-14000f30f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


undefined8 *
FUN_14000f280(undefined8 *param_1,undefined8 param_2,undefined4 param_3,undefined8 param_4)

{
  param_1[1] = 0;
  *param_1 = &PTR_FUN_140028878;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  *(undefined4 *)(param_1 + 7) = 1;
  *(undefined1 *)((longlong)param_1 + 0x3c) = 1;
  SetRectEmpty((LPRECT)(param_1 + 5));
  param_1[8] = 0;
  *param_1 = &PTR_FUN_1400289b0;
  *(undefined4 *)(param_1 + 9) = param_3;
  param_1[10] = param_4;
  param_1[0xb] = 0;
  param_1[0xc] = param_2;
  param_1[0xd] = 0;
  return param_1;
}


/*
 * FUN_14000f310 at 14000f310
 * undefined8 __fastcall FUN_14000f310(longlong param_1)
 * Address ranges: 14000f310-14000f38a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


undefined8 FUN_14000f310(longlong param_1)

{
  if (*(longlong *)(param_1 + 0x18) == 0) {
    if (*(LPCDLGTEMPLATEW *)(param_1 + 0x40) != (LPCDLGTEMPLATEW)0x0) {
      CreateDialogIndirectParamW
                ((HINSTANCE)0x0,*(LPCDLGTEMPLATEW *)(param_1 + 0x40),
                 *(HWND *)(*(longlong *)(param_1 + 0x60) + 0x18),FUN_14000dd70,param_1);
      return *(undefined8 *)(param_1 + 0x18);
    }
    if (*(uint *)(param_1 + 0x48) != 0) {
      CreateDialogParamW(*(HINSTANCE *)(param_1 + 0x50),
                         (LPCWSTR)(ulonglong)(*(uint *)(param_1 + 0x48) & 0xffff),
                         *(HWND *)(*(longlong *)(param_1 + 0x60) + 0x18),FUN_14000dd70,param_1);
      return *(undefined8 *)(param_1 + 0x18);
    }
  }
  return *(undefined8 *)(param_1 + 0x18);
}


/*
 * FUN_14000f390 at 14000f390
 * undefined __fastcall FUN_14000f390(longlong * param_1)
 * Address ranges: 14000f390-14000f535
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


void FUN_14000f390(longlong *param_1)

{
  longlong lVar1;
  HWND pHVar2;
  int nCmdShow;
  tagRECT local_48;
  tagRECT local_38;
  SCROLLINFO local_28;
  
  lVar1 = param_1[(ulonglong)*(uint *)(param_1 + 0x22) + 1];
  if (*(longlong *)(lVar1 + 0x18) == 0) {
    if (*(LPCDLGTEMPLATEW *)(lVar1 + 0x40) == (LPCDLGTEMPLATEW)0x0) {
      if (*(uint *)(lVar1 + 0x48) != 0) {
        CreateDialogParamW(*(HINSTANCE *)(lVar1 + 0x50),
                           (LPCWSTR)(ulonglong)(*(uint *)(lVar1 + 0x48) & 0xffff),
                           *(HWND *)(*(longlong *)(lVar1 + 0x60) + 0x18),FUN_14000dd70,lVar1);
      }
    }
    else {
      CreateDialogIndirectParamW
                ((HINSTANCE)0x0,*(LPCDLGTEMPLATEW *)(lVar1 + 0x40),
                 *(HWND *)(*(longlong *)(lVar1 + 0x60) + 0x18),FUN_14000dd70,lVar1);
    }
  }
  GetClientRect(*(HWND *)(lVar1 + 0x18),&local_48);
  lVar1 = *param_1;
  if (*(longlong *)(lVar1 + 0x18) == 0) {
    if (*(LPCDLGTEMPLATEW *)(lVar1 + 0x40) == (LPCDLGTEMPLATEW)0x0) {
      if (*(uint *)(lVar1 + 0x48) != 0) {
        CreateDialogParamW(*(HINSTANCE *)(lVar1 + 0x50),
                           (LPCWSTR)(ulonglong)(*(uint *)(lVar1 + 0x48) & 0xffff),
                           *(HWND *)(*(longlong *)(lVar1 + 0x60) + 0x18),FUN_14000dd70,lVar1);
      }
    }
    else {
      CreateDialogIndirectParamW
                ((HINSTANCE)0x0,*(LPCDLGTEMPLATEW *)(lVar1 + 0x40),
                 *(HWND *)(*(longlong *)(lVar1 + 0x60) + 0x18),FUN_14000dd70,lVar1);
    }
  }
  GetClientRect(*(HWND *)(lVar1 + 0x18),&local_38);
  *(bool *)((longlong)param_1 + 0x114) =
       local_38.bottom - local_38.top < local_48.bottom - local_48.top;
  nCmdShow = 0;
  if (local_38.bottom - local_38.top < local_48.bottom - local_48.top) {
    nCmdShow = 8;
  }
  pHVar2 = GetDlgItem(*(HWND *)(*param_1 + 0x18),*(int *)(*param_1 + 0x5c));
  ShowWindow(pHVar2,nCmdShow);
  if (*(char *)((longlong)param_1 + 0x114) != '\0') {
    local_28.nMax = local_48.bottom - local_48.top;
    local_28.nPage = local_38.bottom - local_38.top;
    local_28.cbSize = 0x1c;
    local_28.fMask = 7;
    local_28.nMin = 0;
    local_28.nPos = 0;
    pHVar2 = GetDlgItem(*(HWND *)(*param_1 + 0x18),*(int *)(*param_1 + 0x5c));
    SetScrollInfo(pHVar2,2,&local_28,1);
    FUN_14000f540(param_1,0);
  }
  return;
}


/*
 * FUN_14000f540 at 14000f540
 * undefined __fastcall FUN_14000f540(longlong * param_1, int param_2)
 * Address ranges: 14000f540-14000f6aa
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


void FUN_14000f540(longlong *param_1,int param_2)

{
  longlong lVar1;
  HWND hWnd;
  tagRECT local_18;
  
  if ((*param_1 != 0) && (*(char *)((longlong)param_1 + 0x114) != '\0')) {
    lVar1 = param_1[(ulonglong)*(uint *)(param_1 + 0x22) + 1];
    if (*(longlong *)(lVar1 + 0x18) == 0) {
      if (*(LPCDLGTEMPLATEW *)(lVar1 + 0x40) == (LPCDLGTEMPLATEW)0x0) {
        if (*(uint *)(lVar1 + 0x48) != 0) {
          CreateDialogParamW(*(HINSTANCE *)(lVar1 + 0x50),
                             (LPCWSTR)(ulonglong)(*(uint *)(lVar1 + 0x48) & 0xffff),
                             *(HWND *)(*(longlong *)(lVar1 + 0x60) + 0x18),FUN_14000dd70,lVar1);
        }
      }
      else {
        CreateDialogIndirectParamW
                  ((HINSTANCE)0x0,*(LPCDLGTEMPLATEW *)(lVar1 + 0x40),
                   *(HWND *)(*(longlong *)(lVar1 + 0x60) + 0x18),FUN_14000dd70,lVar1);
      }
    }
    hWnd = *(HWND *)(lVar1 + 0x18);
    GetWindowRect(hWnd,&local_18);
    lVar1 = *param_1;
    if (*(longlong *)(lVar1 + 0x18) == 0) {
      if (*(LPCDLGTEMPLATEW *)(lVar1 + 0x40) == (LPCDLGTEMPLATEW)0x0) {
        if (*(uint *)(lVar1 + 0x48) != 0) {
          CreateDialogParamW(*(HINSTANCE *)(lVar1 + 0x50),
                             (LPCWSTR)(ulonglong)(*(uint *)(lVar1 + 0x48) & 0xffff),
                             *(HWND *)(*(longlong *)(lVar1 + 0x60) + 0x18),FUN_14000dd70,lVar1);
        }
      }
      else {
        CreateDialogIndirectParamW
                  ((HINSTANCE)0x0,*(LPCDLGTEMPLATEW *)(lVar1 + 0x40),
                   *(HWND *)(*(longlong *)(lVar1 + 0x60) + 0x18),FUN_14000dd70,lVar1);
      }
    }
    MapWindowPoints((HWND)0x0,*(HWND *)(lVar1 + 0x18),(LPPOINT)&local_18,2);
    OffsetRect(&local_18,0,-(local_18.top + param_2));
    SetWindowPos(hWnd,(HWND)0x0,0,local_18.top,0,0,1);
  }
  return;
}


/*
 * FUN_14000f6b0 at 14000f6b0
 * undefined8 * __fastcall FUN_14000f6b0(undefined8 * param_1, undefined8 param_2, undefined4 param_3, undefined8 param_4)
 * Address ranges: 14000f6b0-14000f737
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


undefined8 *
FUN_14000f6b0(undefined8 *param_1,undefined8 param_2,undefined4 param_3,undefined8 param_4)

{
  param_1[1] = 0;
  *param_1 = &PTR_FUN_140028878;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  *(undefined4 *)(param_1 + 7) = 0;
  *(undefined1 *)((longlong)param_1 + 0x3c) = 1;
  SetRectEmpty((LPRECT)(param_1 + 5));
  param_1[8] = 0;
  *param_1 = &PTR_FUN_140028910;
  *(undefined4 *)(param_1 + 9) = param_3;
  param_1[10] = param_4;
  param_1[0xb] = param_2;
  param_1[0xc] = 0;
  return param_1;
}


/*
 * FUN_14000f740 at 14000f740
 * undefined8 __fastcall FUN_14000f740(longlong * param_1, int param_2, short param_3, undefined8 param_4, undefined1 * param_5)
 * Address ranges: 14000f740-14000f787
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


undefined8
FUN_14000f740(longlong *param_1,int param_2,short param_3,undefined8 param_4,undefined1 *param_5)

{
  if ((param_2 == 0x111) && (param_3 == 2)) {
    (**(code **)(*param_1 + 0x70))();
    EndDialog((HWND)param_1[3],1);
    *param_5 = 1;
    return 1;
  }
  return 0;
}


/*
 * FUN_14000f790 at 14000f790
 * undefined __fastcall FUN_14000f790(longlong param_1)
 * Address ranges: 14000f790-14000f7e2
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


void FUN_14000f790(longlong param_1)

{
  if (*(LPCDLGTEMPLATEW *)(param_1 + 0x40) != (LPCDLGTEMPLATEW)0x0) {
    DialogBoxIndirectParamW
              ((HINSTANCE)0x0,*(LPCDLGTEMPLATEW *)(param_1 + 0x40),*(HWND *)(param_1 + 0x58),
               FUN_14000dd70,param_1);
    return;
  }
  if (*(uint *)(param_1 + 0x48) != 0) {
    DialogBoxParamW(*(HINSTANCE *)(param_1 + 0x50),
                    (LPCWSTR)(ulonglong)(*(uint *)(param_1 + 0x48) & 0xffff),
                    *(HWND *)(param_1 + 0x58),FUN_14000dd70,param_1);
  }
  return;
}


/*
 * FUN_14000f7f0 at 14000f7f0
 * undefined4 __fastcall FUN_14000f7f0(longlong * param_1, LPCWSTR param_2, uint param_3)
 * Address ranges: 14000f7f0-14000f84b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


undefined4 FUN_14000f7f0(longlong *param_1,LPCWSTR param_2,uint param_3)

{
  uint uVar1;
  BOOL BVar2;
  HMENU hMenu;
  undefined4 uVar3;
  
  hMenu = (HMENU)*param_1;
  uVar3 = 0xffffffff;
  if (hMenu == (HMENU)0x0) {
    hMenu = CreatePopupMenu();
    *param_1 = (longlong)hMenu;
    if (hMenu == (HMENU)0x0) {
      return 0xffffffff;
    }
  }
  uVar1 = (int)param_1[1] + 1;
  *(uint *)(param_1 + 1) = uVar1;
  BVar2 = AppendMenuW(hMenu,(param_3 & 0xff) << 3,(ulonglong)uVar1,param_2);
  if (BVar2 != 0) {
    uVar3 = (undefined4)param_1[1];
  }
  return uVar3;
}


/*
 * FUN_14000f850 at 14000f850
 * undefined8 * __fastcall FUN_14000f850(undefined8 * param_1, undefined8 param_2)
 * Address ranges: 14000f850-14000f926
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


undefined8 * FUN_14000f850(undefined8 *param_1,undefined8 param_2)

{
  int iVar1;
  undefined8 uVar2;
  HDC hdc;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = param_2;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  *(undefined4 *)(param_1 + 9) = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  uVar2 = thunk_FUN_140024bf4(0x1000);
  param_1[0xc] = uVar2;
  param_1[0xd] = 0x80;
  *(undefined4 *)(param_1 + 0xe) = 0x60;
  uVar2 = thunk_FUN_140024bf4(0x1000);
  param_1[0xf] = uVar2;
  param_1[0x10] = 0x80;
  *(undefined4 *)(param_1 + 0x11) = 0x60;
  hdc = GetDC((HWND)0x0);
  iVar1 = GetDeviceCaps(hdc,0x58);
  *(int *)(param_1 + 3) = iVar1;
  *(int *)((longlong)param_1 + 0x1c) = iVar1;
  *(int *)(param_1 + 0x12) = iVar1;
  ReleaseDC((HWND)0x0,hdc);
  SetRectEmpty((LPRECT)(param_1 + 4));
  return param_1;
}


/*
 * FUN_14000f930 at 14000f930
 * undefined __fastcall FUN_14000f930(undefined8 * param_1)
 * Address ranges: 14000f930-14000fa03
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


void FUN_14000f930(undefined8 *param_1)

{
  ulonglong uVar1;
  uint uVar2;
  ulonglong uVar3;
  
  DeleteObject((HGDIOBJ)param_1[6]);
  uVar1 = 0;
  param_1[6] = 0;
  uVar3 = uVar1;
  if (*(int *)((longlong)param_1 + 0x6c) != 0) {
    do {
      DeleteObject(*(HGDIOBJ *)(param_1[0xc] + 0x18 + uVar3 * 0x20));
      uVar2 = (int)uVar3 + 1;
      uVar3 = (ulonglong)uVar2;
    } while (uVar2 < *(uint *)((longlong)param_1 + 0x6c));
  }
  *(undefined4 *)((longlong)param_1 + 0x6c) = 0;
  FUN_140024c18((LPVOID)param_1[10]);
  param_1[10] = 0;
  param_1[0xb] = 0;
  if (*(int *)((longlong)param_1 + 0x84) != 0) {
    do {
      DeleteObject(*(HGDIOBJ *)(param_1[0xf] + 0x18 + uVar1 * 0x20));
      uVar2 = (int)uVar1 + 1;
      uVar1 = (ulonglong)uVar2;
    } while (uVar2 < *(uint *)((longlong)param_1 + 0x84));
  }
  *(undefined4 *)((longlong)param_1 + 0x84) = 0;
  if ((HMODULE)*param_1 != (HMODULE)0x0) {
    FreeLibrary((HMODULE)*param_1);
    *param_1 = 0;
    param_1[1] = 0;
  }
  FUN_140024c18((LPVOID)param_1[0xf]);
  FUN_140024c18((LPVOID)param_1[0xc]);
  FUN_140024c18((LPVOID)param_1[10]);
  return;
}


/*
 * FUN_14000fa10 at 14000fa10
 * undefined4 __fastcall FUN_14000fa10(undefined8 * param_1)
 * Address ranges: 14000fa10-14000fcfc
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


undefined4 FUN_14000fa10(undefined8 *param_1)

{
  undefined4 *puVar1;
  LONG *pLVar2;
  uint uVar3;
  longlong lVar4;
  int iVar5;
  HMODULE hModule;
  FARPROC pFVar6;
  HMONITOR pHVar7;
  HWND pHVar8;
  HANDLE h;
  HFONT pHVar9;
  LRESULT LVar10;
  undefined8 *puVar11;
  undefined4 uVar12;
  ulonglong uVar13;
  undefined4 local_res8 [2];
  undefined4 local_res10 [2];
  tagRECT local_d8;
  tagRECT local_c8;
  undefined8 local_b8;
  tagRECT tStack_b0;
  undefined8 uStack_a0;
  LOGFONTW local_98;
  
  uVar12 = *(undefined4 *)((longlong)param_1 + 0x1c);
  *(undefined4 *)(param_1 + 0xe) = *(undefined4 *)(param_1 + 3);
  if (*(HWND *)(param_1[2] + 0x18) == (HWND)0x0) {
    return uVar12;
  }
  GetClientRect(*(HWND *)(param_1[2] + 0x18),&local_c8);
  GetWindowRect(*(HWND *)(param_1[2] + 0x18),&local_d8);
  pHVar9 = (HFONT)0x0;
  *(LONG *)((longlong)param_1 + 0x44) =
       (local_d8.right - (local_c8.right - local_c8.left)) - local_d8.left;
  *(LONG *)((longlong)param_1 + 0x3c) = local_c8.right - local_c8.left;
  *(LONG *)(param_1 + 9) = (local_d8.bottom - (local_c8.bottom - local_c8.top)) - local_d8.top;
  *(LONG *)(param_1 + 8) = local_c8.bottom - local_c8.top;
  param_1[1] = 0;
  hModule = LoadLibraryA("Shcore.dll");
  *param_1 = hModule;
  if (hModule != (HMODULE)0x0) {
    pFVar6 = GetProcAddress(hModule,"GetDpiForMonitor");
    param_1[1] = pFVar6;
  }
  if (param_1[1] != 0) {
    pHVar7 = MonitorFromRect(&local_d8,2);
    local_res8[0] = 0;
    local_res10[0] = 0;
    iVar5 = (*(code *)param_1[1])(pHVar7,0,local_res8,local_res10);
    if (-1 < iVar5) {
      *(undefined4 *)((longlong)param_1 + 0x1c) = local_res8[0];
      *(undefined4 *)(param_1 + 0x12) = local_res8[0];
      uVar12 = local_res8[0];
    }
  }
  pHVar8 = GetParent(*(HWND *)(param_1[2] + 0x18));
  GetWindowRect(*(HWND *)(param_1[2] + 0x18),(LPRECT)(param_1 + 4));
  MapWindowPoints((HWND)0x0,pHVar8,(LPPOINT)(param_1 + 4),2);
  if (*(HWND *)(param_1[2] + 0x20) != (HWND)0x0) {
    h = (HANDLE)SendMessageW(*(HWND *)(param_1[2] + 0x20),0x31,0,0);
    iVar5 = GetObjectW(h,0x5c,&local_98);
    if (iVar5 != 0) {
      pHVar9 = CreateFontIndirectW(&local_98);
    }
    param_1[6] = pHVar9;
    LVar10 = SendMessageW(*(HWND *)(param_1[2] + 0x20),0x419,0,0);
    *(int *)(param_1 + 7) = (int)LVar10;
  }
  pHVar8 = GetWindow(*(HWND *)(param_1[2] + 0x18),5);
  do {
    if (pHVar8 == (HWND)0x0) {
      return uVar12;
    }
    local_b8 = pHVar8;
    GetWindowRect(pHVar8,&tStack_b0);
    MapWindowPoints((HWND)0x0,*(HWND *)(param_1[2] + 0x18),(LPPOINT)&tStack_b0,2);
    uStack_a0 = SendMessageW(pHVar8,0x31,0,0);
    iVar5 = *(int *)((longlong)param_1 + 0x5c);
    if (*(int *)(param_1 + 0xb) == iVar5) {
      uVar13 = 0x10;
      if (iVar5 != 0) {
        uVar13 = (ulonglong)(uint)(iVar5 * 2);
      }
      puVar11 = (undefined8 *)thunk_FUN_140024bf4(uVar13 * 0x20);
      if (puVar11 == (undefined8 *)0x0) {
        FUN_140024c18((undefined8 *)param_1[10]);
        param_1[10] = 0;
        param_1[0xb] = 0;
        return uVar12;
      }
      FUN_140024fd0(puVar11,(undefined8 *)param_1[10],
                    (ulonglong)*(uint *)((longlong)param_1 + 0x5c) << 5);
      FUN_140024c18((LPVOID)param_1[10]);
      param_1[10] = puVar11;
      *(int *)((longlong)param_1 + 0x5c) = (int)uVar13;
    }
    uVar3 = *(uint *)(param_1 + 0xb);
    lVar4 = param_1[10];
    puVar1 = (undefined4 *)((ulonglong)uVar3 * 0x20 + lVar4);
    *puVar1 = (undefined4)local_b8;
    puVar1[1] = local_b8._4_4_;
    puVar1[2] = tStack_b0.left;
    puVar1[3] = tStack_b0.top;
    pLVar2 = (LONG *)((ulonglong)uVar3 * 0x20 + 0x10 + lVar4);
    *pLVar2 = tStack_b0.right;
    pLVar2[1] = tStack_b0.bottom;
    pLVar2[2] = (LONG)uStack_a0;
    pLVar2[3] = uStack_a0._4_4_;
    *(int *)(param_1 + 0xb) = *(int *)(param_1 + 0xb) + 1;
    pHVar8 = GetWindow(pHVar8,2);
  } while( true );
}


/*
 * FUN_14000fd00 at 14000fd00
 * undefined __fastcall FUN_14000fd00(longlong param_1, int param_2, int * param_3)
 * Address ranges: 14000fd00-14001002c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


void FUN_14000fd00(longlong param_1,int param_2,int *param_3)

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  WPARAM WVar5;
  int iVar6;
  uint uVar7;
  longlong lVar8;
  HDWP local_res8;
  longlong local_38;
  undefined4 local_30;
  int local_2c;
  
  if (param_2 != *(int *)(param_1 + 0x90)) {
    if (param_3 == (int *)0x0) {
      iVar4 = MulDiv(*(int *)(param_1 + 0x20),param_2,*(int *)(param_1 + 0x1c));
      iVar3 = MulDiv(*(int *)(param_1 + 0x24),param_2,*(int *)(param_1 + 0x1c));
      iVar6 = MulDiv(*(int *)(param_1 + 0x28) - *(int *)(param_1 + 0x20),param_2,
                     *(int *)(param_1 + 0x1c));
      iVar2 = MulDiv(*(int *)(param_1 + 0x2c) - *(int *)(param_1 + 0x24),param_2,
                     *(int *)(param_1 + 0x1c));
    }
    else {
      iVar6 = *(int *)(param_1 + 0x44);
      iVar2 = MulDiv(*(int *)(param_1 + 0x3c),param_2,*(int *)(param_1 + 0x1c));
      iVar6 = iVar6 + iVar2;
      iVar3 = *(int *)(param_1 + 0x48);
      iVar2 = MulDiv(*(int *)(param_1 + 0x40),param_2,*(int *)(param_1 + 0x1c));
      iVar2 = iVar2 + iVar3;
      iVar3 = ((param_3[3] + param_3[1]) - iVar2) / 2;
      iVar4 = ((param_3[2] - iVar6) + *param_3) / 2;
    }
    SetWindowPos(*(HWND *)(*(longlong *)(param_1 + 0x10) + 0x18),(HWND)0x0,iVar4,iVar3,iVar6,iVar2,
                 0x214);
    if ((*(longlong *)(*(longlong *)(param_1 + 0x10) + 0x20) != 0) &&
       (*(longlong *)(param_1 + 0x30) != 0)) {
      local_30 = *(undefined4 *)(param_1 + 0x1c);
      local_38 = *(longlong *)(param_1 + 0x30);
      local_2c = param_2;
      WVar5 = FUN_140010030((longlong *)(param_1 + 0x60),&local_38);
      SendMessageW(*(HWND *)(*(longlong *)(param_1 + 0x10) + 0x20),0x30,WVar5,0);
      if (*(int *)(param_1 + 0x38) != -1) {
        iVar6 = MulDiv(*(int *)(param_1 + 0x38),param_2,*(int *)(param_1 + 0x1c));
        SendMessageW(*(HWND *)(*(longlong *)(param_1 + 0x10) + 0x20),0x418,0,(longlong)iVar6);
      }
    }
    local_res8 = BeginDeferWindowPos(*(int *)(param_1 + 0x58) + 1);
    uVar7 = 0;
    if (*(int *)(param_1 + 0x58) != 0) {
      do {
        lVar8 = (ulonglong)uVar7 * 0x20;
        lVar1 = *(longlong *)(*(longlong *)(param_1 + 0x50) + 0x18 + lVar8);
        if (lVar1 != 0) {
          local_30 = *(undefined4 *)(param_1 + 0x1c);
          local_38 = lVar1;
          local_2c = param_2;
          WVar5 = FUN_140010030((longlong *)(param_1 + 0x60),&local_38);
          SendMessageW(*(HWND *)(*(longlong *)(param_1 + 0x50) + lVar8),0x30,WVar5,0);
        }
        lVar1 = *(longlong *)(param_1 + 0x50);
        iVar2 = MulDiv(*(int *)(lVar1 + 0x14 + lVar8) - *(int *)(lVar1 + 0xc + lVar8),param_2,
                       *(int *)(param_1 + 0x1c));
        iVar3 = MulDiv(*(int *)(lVar1 + 0x10 + lVar8) - *(int *)(lVar1 + 8 + lVar8),param_2,
                       *(int *)(param_1 + 0x1c));
        iVar4 = MulDiv(*(int *)(lVar1 + 0xc + lVar8),param_2,*(int *)(param_1 + 0x1c));
        iVar6 = *(int *)(lVar1 + 8 + lVar8);
        if (local_res8 == (HDWP)0x0) {
          iVar6 = MulDiv(iVar6,param_2,*(int *)(param_1 + 0x1c));
          SetWindowPos(*(HWND *)(lVar1 + lVar8),(HWND)0x0,iVar6,iVar4,iVar3,iVar2,0x214);
        }
        else {
          iVar6 = MulDiv(iVar6,param_2,*(int *)(param_1 + 0x1c));
          local_res8 = DeferWindowPos(local_res8,*(HWND *)(lVar1 + lVar8),(HWND)0x0,iVar6,iVar4,
                                      iVar3,iVar2,0x214);
        }
        uVar7 = uVar7 + 1;
      } while (uVar7 < *(uint *)(param_1 + 0x58));
    }
    InvalidateRect(*(HWND *)(*(longlong *)(param_1 + 0x10) + 0x18),(RECT *)0x0,1);
    if (local_res8 != (HDWP)0x0) {
      EndDeferWindowPos(local_res8);
    }
    *(int *)(param_1 + 0x90) = param_2;
  }
  return;
}


/*
 * FUN_140010030 at 140010030
 * undefined8 __fastcall FUN_140010030(longlong * param_1, undefined8 * param_2)
 * Address ranges: 140010030-140010293
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


undefined8 FUN_140010030(longlong *param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  undefined4 *puVar2;
  undefined8 *puVar3;
  int nDenominator;
  uint nNumerator;
  uint uVar4;
  HFONT h;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined8 uVar9;
  uint uVar10;
  int iVar11;
  HFONT pHVar12;
  longlong lVar13;
  ulonglong uVar14;
  longlong lVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  ulonglong uVar19;
  longlong lVar20;
  LOGFONTW local_88;
  
  nDenominator = *(int *)(param_2 + 1);
  h = (HFONT)*param_2;
  nNumerator = *(uint *)((longlong)param_2 + 0xc);
  uVar17 = 0;
  uVar18 = 0;
  uVar4 = *(uint *)((longlong)param_1 + 0xc);
  uVar19 = (longlong)&h->unused + (ulonglong)nNumerator + (ulonglong)(uint)(nDenominator << 0x10);
  if (uVar4 != 0) {
    uVar16 = uVar4;
    do {
      uVar18 = uVar16 + uVar17 >> 1;
      uVar14 = *(ulonglong *)(*param_1 + (ulonglong)uVar18 * 0x20);
      uVar10 = uVar18;
      if (uVar14 <= uVar19) {
        if (uVar19 <= uVar14) break;
        uVar17 = uVar18 + 1;
        uVar18 = uVar17;
        uVar10 = uVar16;
      }
      uVar16 = uVar10;
    } while (uVar16 != uVar17);
  }
  if (uVar18 != uVar4) {
    lVar13 = *param_1;
    lVar20 = (ulonglong)uVar18 * 0x20;
    if (*(ulonglong *)(lVar20 + lVar13) == uVar19) {
      if (((h == *(HFONT *)(lVar20 + 8 + lVar13)) &&
          (nNumerator == *(uint *)(lVar20 + 0x14 + lVar13))) &&
         (nDenominator == *(int *)(lVar20 + 0x10 + lVar13))) {
        return *(undefined8 *)(lVar20 + 0x18 + lVar13);
      }
      DeleteObject(*(HGDIOBJ *)(lVar20 + 0x18 + lVar13));
      *(ulonglong *)(lVar20 + *param_1) = uVar19;
      uVar5 = *(undefined4 *)((longlong)param_2 + 4);
      uVar6 = *(undefined4 *)(param_2 + 1);
      uVar7 = *(undefined4 *)((longlong)param_2 + 0xc);
      puVar2 = (undefined4 *)(lVar20 + 8 + *param_1);
      *puVar2 = *(undefined4 *)param_2;
      puVar2[1] = uVar5;
      puVar2[2] = uVar6;
      puVar2[3] = uVar7;
      iVar11 = GetObjectW(h,0x5c,&local_88);
      if (iVar11 == 0) {
        GetLastError();
      }
      else {
        local_88.lfHeight = MulDiv(local_88.lfHeight,nNumerator,nDenominator);
        pHVar12 = CreateFontIndirectW(&local_88);
        if (pHVar12 != (HFONT)0x0) goto LAB_140010152;
      }
      pHVar12 = h;
LAB_140010152:
      *(HFONT *)(lVar20 + 0x18 + *param_1) = pHVar12;
      return *(undefined8 *)(lVar20 + 0x18 + *param_1);
    }
  }
  if ((uVar4 == *(uint *)(param_1 + 1)) &&
     (lVar13 = thunk_FUN_140024bf4(SUB168(ZEXT816(0x20) * ZEXT416(*(uint *)(param_1 + 1) * 2),0)),
     lVar13 != 0)) {
    uVar17 = 0;
    if ((int)param_1[1] != 0) {
      do {
        lVar20 = *param_1;
        uVar14 = (ulonglong)uVar17;
        uVar17 = uVar17 + 1;
        lVar15 = uVar14 * 0x20;
        puVar1 = (undefined8 *)(lVar20 + lVar15);
        uVar9 = puVar1[1];
        *(undefined8 *)(lVar13 + lVar15) = *puVar1;
        ((undefined8 *)(lVar13 + lVar15))[1] = uVar9;
        puVar1 = (undefined8 *)(lVar20 + 0x10 + lVar15);
        uVar9 = puVar1[1];
        puVar3 = (undefined8 *)(lVar13 + 0x10 + lVar15);
        *puVar3 = *puVar1;
        puVar3[1] = uVar9;
      } while (uVar17 < *(uint *)(param_1 + 1));
    }
    FUN_140024c18((LPVOID)*param_1);
    *(int *)(param_1 + 1) = (int)param_1[1] << 1;
    *param_1 = lVar13;
  }
  uVar17 = *(uint *)((longlong)param_1 + 0xc);
  while (uVar18 < uVar17) {
    lVar13 = *param_1;
    lVar20 = (ulonglong)(uVar17 - 1) * 0x20;
    puVar1 = (undefined8 *)(lVar13 + lVar20);
    uVar9 = puVar1[1];
    puVar3 = (undefined8 *)(lVar13 + (ulonglong)uVar17 * 0x20);
    *puVar3 = *puVar1;
    puVar3[1] = uVar9;
    puVar1 = (undefined8 *)(lVar13 + 0x10 + lVar20);
    uVar9 = puVar1[1];
    puVar3 = (undefined8 *)(lVar13 + 0x10 + (ulonglong)uVar17 * 0x20);
    *puVar3 = *puVar1;
    puVar3[1] = uVar9;
    uVar17 = uVar17 - 1;
  }
  uVar5 = *(undefined4 *)param_2;
  uVar6 = *(undefined4 *)((longlong)param_2 + 4);
  uVar7 = *(undefined4 *)(param_2 + 1);
  uVar8 = *(undefined4 *)((longlong)param_2 + 0xc);
  lVar13 = (ulonglong)uVar18 * 0x20;
  *(ulonglong *)(lVar13 + *param_1) = uVar19;
  puVar2 = (undefined4 *)(lVar13 + 8 + *param_1);
  *puVar2 = uVar5;
  puVar2[1] = uVar6;
  puVar2[2] = uVar7;
  puVar2[3] = uVar8;
  iVar11 = GetObjectW(h,0x5c,&local_88);
  if (iVar11 == 0) {
    GetLastError();
  }
  else {
    local_88.lfHeight = MulDiv(local_88.lfHeight,nNumerator,nDenominator);
    pHVar12 = CreateFontIndirectW(&local_88);
    if (pHVar12 != (HFONT)0x0) goto LAB_14001025c;
  }
  pHVar12 = h;
LAB_14001025c:
  *(HFONT *)(lVar13 + 0x18 + *param_1) = pHVar12;
  *(int *)((longlong)param_1 + 0xc) = *(int *)((longlong)param_1 + 0xc) + 1;
  return *(undefined8 *)(lVar13 + 0x18 + *param_1);
}


/*
 * FUN_1400102a0 at 1400102a0
 * undefined __fastcall FUN_1400102a0(longlong * param_1, uint param_2, undefined8 param_3, ushort * param_4)
 * Address ranges: 1400102a0-140010399
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


void FUN_1400102a0(longlong *param_1,uint param_2,undefined8 param_3,ushort *param_4)

{
  undefined8 uVar1;
  ushort uVar2;
  undefined4 uVar3;
  int nNumerator;
  longlong lVar4;
  int cx;
  int iVar5;
  HMODULE pHVar6;
  HANDLE h;
  HANDLE pvVar7;
  longlong lVar8;
  undefined1 local_38 [4];
  int local_34;
  int local_30;
  
  uVar1 = *(undefined8 *)param_4;
  uVar2 = *param_4;
  lVar8 = (ulonglong)param_2 * 0x20;
  *(undefined8 *)(lVar8 + *param_1) = param_3;
  lVar4 = *param_1;
  uVar3 = *(undefined4 *)(param_4 + 4);
  *(undefined8 *)(lVar8 + 8 + lVar4) = uVar1;
  *(undefined4 *)(lVar8 + 0x10 + lVar4) = uVar3;
  pHVar6 = GetModuleHandleW((LPCWSTR)0x0);
  h = LoadImageW(pHVar6,(LPCWSTR)(ulonglong)uVar2,0,0,0,0x8000);
  pvVar7 = (HANDLE)0x0;
  if (h != (HANDLE)0x0) {
    GetObjectW(h,0x20,local_38);
    iVar5 = *(int *)(param_4 + 2);
    nNumerator = *(int *)(param_4 + 4);
    cx = MulDiv(local_34,nNumerator,iVar5);
    iVar5 = MulDiv(local_30,nNumerator,iVar5);
    pHVar6 = GetModuleHandleW((LPCWSTR)0x0);
    pvVar7 = LoadImageW(pHVar6,(LPCWSTR)(ulonglong)uVar2,0,cx,iVar5,0);
  }
  *(HANDLE *)(lVar8 + 0x18 + *param_1) = pvVar7;
  return;
}


/*
 * FUN_1400103a0 at 1400103a0
 * undefined * __fastcall FUN_1400103a0(undefined4 param_1, undefined8 param_2)
 * Address ranges: 1400103a0-1400107e3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_1400103a0(undefined4 param_1,undefined8 param_2)

{
  undefined1 uVar1;
  char cVar2;
  undefined *puVar3;
  
  puVar3 = (undefined *)0x0;
  if ((DAT_14002d3f0 & 1) == 0) {
    DAT_14002d3f0 = DAT_14002d3f0 | 1;
    DAT_14002d388 = (longlong *)FUN_140011570(0x100,'\0');
    _DAT_14002d390 = "D3D11 FL10.0";
    _DAT_14002d378 = &PTR_FUN_140028ae0;
    _DAT_14002d398 = 0;
    DAT_14002d380 = 0;
  }
  if ((DAT_14002d3f0 & 2) == 0) {
    DAT_14002d3f0 = DAT_14002d3f0 | 2;
    DAT_14002d338 = (longlong *)FUN_140011570(0x101,'\0');
    _DAT_14002d340 = "D3D11 FL10.1";
    _DAT_14002d328 = &PTR_FUN_140028ae0;
    _DAT_14002d348 = 0;
    DAT_14002d330 = 0;
  }
  if ((DAT_14002d3f0 & 4) == 0) {
    DAT_14002d3f0 = DAT_14002d3f0 | 4;
    DAT_14002d3d8 = (longlong *)FUN_140011570(0x110,'\0');
    _DAT_14002d3e0 = "D3D11 FL11.0";
    _DAT_14002d3c8 = &PTR_FUN_140028ae0;
    _DAT_14002d3e8 = 0;
    DAT_14002d3d0 = 0;
  }
  if ((DAT_14002d3f0 & 8) == 0) {
    DAT_14002d3f0 = DAT_14002d3f0 | 8;
    DAT_14002d360 = (longlong *)FUN_140011570(0x101,'\x01');
    _DAT_14002d368 = "D3D11 WARP FL10.1";
    _DAT_14002d350 = &PTR_FUN_140028ae0;
    _DAT_14002d370 = 0;
    DAT_14002d358 = 0;
  }
  if ((DAT_14002d3f0 & 0x10) == 0) {
    DAT_14002d3f0 = DAT_14002d3f0 | 0x10;
    _DAT_14002d3b0 = FUN_140013130(0x110);
    _DAT_14002d3b8 = "D3D12 FL11.0";
    _DAT_14002d3a0 = &PTR_FUN_140028ae0;
    _DAT_14002d3c0 = 0;
    DAT_14002d3a8 = 0;
  }
  if ((DAT_14002d3f0 & 0x20) == 0) {
    DAT_14002d3f0 = DAT_14002d3f0 | 0x20;
    _DAT_14002d310 = FUN_140013130(0x120);
    _DAT_14002d318 = "D3D12 FL12.0";
    _DAT_14002d300 = &PTR_FUN_140028ae0;
    _DAT_14002d320 = 0;
    DAT_14002d308 = 0;
  }
  switch(param_1) {
  case 0:
    puVar3 = &DAT_14002d3c8;
    if (DAT_14002d3eb == '\0') {
      if (DAT_14002d3e8 == '\0') {
        uVar1 = (**(code **)(*DAT_14002d3d8 + 8))();
        _DAT_14002d3e8 = CONCAT31(CONCAT21(uRam000000014002d3ea,uVar1),1);
      }
      if ((DAT_14002d3e9 != '\0') && (cVar2 = (**(code **)(*DAT_14002d3d8 + 0x10))(), cVar2 != '\0')
         ) {
        (**(code **)(*DAT_14002d3d8 + 0x18))();
        _DAT_14002d3e8 = CONCAT13(1,_DAT_14002d3e8);
      }
      if (DAT_14002d3eb == '\0') {
        puVar3 = &DAT_14002d328;
        if (DAT_14002d34b == '\0') {
          if (DAT_14002d348 == '\0') {
            uVar1 = (**(code **)(*DAT_14002d338 + 8))();
            _DAT_14002d348 = CONCAT31(CONCAT21(uRam000000014002d34a,uVar1),1);
          }
          if ((DAT_14002d349 != '\0') &&
             (cVar2 = (**(code **)(*DAT_14002d338 + 0x10))(), cVar2 != '\0')) {
            (**(code **)(*DAT_14002d338 + 0x18))();
            _DAT_14002d348 = CONCAT13(1,_DAT_14002d348);
          }
          if (DAT_14002d34b == '\0') {
            puVar3 = &DAT_14002d378;
            if (DAT_14002d39b == '\0') {
              if (DAT_14002d398 == '\0') {
                uVar1 = (**(code **)(*DAT_14002d388 + 8))();
                _DAT_14002d398 = CONCAT31(CONCAT21(uRam000000014002d39a,uVar1),1);
              }
              if ((DAT_14002d399 != '\0') &&
                 (cVar2 = (**(code **)(*DAT_14002d388 + 0x10))(), cVar2 != '\0')) {
                (**(code **)(*DAT_14002d388 + 0x18))();
                _DAT_14002d398 = CONCAT13(1,_DAT_14002d398);
              }
              if (DAT_14002d39b == '\0') {
                puVar3 = &DAT_14002d350;
                if (DAT_14002d373 == '\0') {
                  if (DAT_14002d370 == '\0') {
                    uVar1 = (**(code **)(*DAT_14002d360 + 8))();
                    _DAT_14002d370 = CONCAT31(CONCAT21(uRam000000014002d372,uVar1),1);
                  }
                  if ((DAT_14002d371 != '\0') &&
                     (cVar2 = (**(code **)(*DAT_14002d360 + 0x10))(), cVar2 != '\0')) {
                    (**(code **)(*DAT_14002d360 + 0x18))();
                    _DAT_14002d370 = CONCAT13(1,_DAT_14002d370);
                  }
                  if (DAT_14002d373 == '\0') {
                    return (undefined *)0x0;
                  }
                }
              }
            }
          }
        }
      }
    }
    break;
  case 1:
    DAT_14002d380 = param_2;
    return &DAT_14002d378;
  case 2:
    DAT_14002d330 = param_2;
    return &DAT_14002d328;
  case 3:
    DAT_14002d358 = param_2;
    return &DAT_14002d350;
  case 4:
    DAT_14002d3d0 = param_2;
    return &DAT_14002d3c8;
  case 5:
    DAT_14002d3a8 = param_2;
    return &DAT_14002d3a0;
  case 6:
    puVar3 = &DAT_14002d300;
    break;
  default:
    goto switchD_140010581_default;
  }
  *(undefined8 *)(puVar3 + 8) = param_2;
switchD_140010581_default:
  return puVar3;
}


/*
 * FUN_140010800 at 140010800
 * undefined __fastcall FUN_140010800(longlong param_1)
 * Address ranges: 140010800-14001082f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


void FUN_140010800(longlong param_1)

{
  undefined1 uVar1;
  
  if (*(char *)(param_1 + 0x20) == '\0') {
    uVar1 = (**(code **)(**(longlong **)(param_1 + 0x10) + 8))();
    *(undefined1 *)(param_1 + 0x21) = uVar1;
    *(undefined1 *)(param_1 + 0x20) = 1;
  }
                    /* WARNING: Could not recover jumptable at 0x00014001082c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(longlong **)(param_1 + 0x10) + 0x20))();
  return;
}


/*
 * FUN_140010830 at 140010830
 * undefined __fastcall FUN_140010830(longlong param_1)
 * Address ranges: 140010830-14001085f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


void FUN_140010830(longlong param_1)

{
  undefined1 uVar1;
  
  if (*(char *)(param_1 + 0x20) == '\0') {
    uVar1 = (**(code **)(**(longlong **)(param_1 + 0x10) + 8))();
    *(undefined1 *)(param_1 + 0x21) = uVar1;
    *(undefined1 *)(param_1 + 0x20) = 1;
  }
                    /* WARNING: Could not recover jumptable at 0x00014001085c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(longlong **)(param_1 + 0x10) + 0x30))();
  return;
}


/*
 * FUN_140010860 at 140010860
 * undefined __fastcall FUN_140010860(longlong param_1)
 * Address ranges: 140010860-14001088f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


void FUN_140010860(longlong param_1)

{
  undefined1 uVar1;
  
  if (*(char *)(param_1 + 0x20) == '\0') {
    uVar1 = (**(code **)(**(longlong **)(param_1 + 0x10) + 8))();
    *(undefined1 *)(param_1 + 0x21) = uVar1;
    *(undefined1 *)(param_1 + 0x20) = 1;
  }
                    /* WARNING: Could not recover jumptable at 0x00014001088c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(longlong **)(param_1 + 0x10) + 0x38))();
  return;
}


/*
 * FUN_140010890 at 140010890
 * ulonglong __fastcall FUN_140010890(longlong param_1)
 * Address ranges: 140010890-140010902
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


ulonglong FUN_140010890(longlong param_1)

{
  undefined1 uVar1;
  ulonglong uVar2;
  
  if ((DAT_14002c2c8 != 0) && (DAT_14002c2c8 != param_1)) {
    return (ulonglong)*(byte *)(param_1 + 0x22);
  }
  if (*(char *)(param_1 + 0x20) == '\0') {
    uVar1 = (**(code **)(**(longlong **)(param_1 + 0x10) + 8))();
    *(undefined1 *)(param_1 + 0x21) = uVar1;
    *(undefined1 *)(param_1 + 0x20) = 1;
  }
  if ((*(char *)(param_1 + 0x22) == '\0') && (*(char *)(param_1 + 0x21) != '\0')) {
    uVar2 = (**(code **)(**(longlong **)(param_1 + 0x10) + 0x10))();
    *(char *)(param_1 + 0x22) = (char)uVar2;
    if ((char)uVar2 != '\0') {
      DAT_14002c2c8 = param_1;
      *(undefined1 *)(param_1 + 0x23) = 1;
      return uVar2;
    }
  }
  else {
    uVar2 = (ulonglong)*(byte *)(param_1 + 0x22);
  }
  return uVar2;
}


/*
 * FUN_140010910 at 140010910
 * undefined __fastcall FUN_140010910(longlong param_1)
 * Address ranges: 140010910-14001093d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


void FUN_140010910(longlong param_1)

{
  if (*(char *)(param_1 + 0x22) != '\0') {
    (**(code **)(**(longlong **)(param_1 + 0x10) + 0x18))();
    *(undefined1 *)(param_1 + 0x22) = 0;
    DAT_14002c2c8 = 0;
  }
  return;
}


/*
 * FUN_140010940 at 140010940
 * undefined8 __fastcall FUN_140010940(longlong param_1)
 * Address ranges: 140010940-14001097d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


undefined8 FUN_140010940(longlong param_1)

{
  undefined1 uVar1;
  undefined8 uVar2;
  
  if (*(char *)(param_1 + 0x20) == '\0') {
    uVar1 = (**(code **)(**(longlong **)(param_1 + 0x10) + 8))();
    *(undefined1 *)(param_1 + 0x21) = uVar1;
    *(undefined1 *)(param_1 + 0x20) = 1;
  }
  if (*(char *)(param_1 + 0x22) != '\0') {
                    /* WARNING: Could not recover jumptable at 0x000140010972. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (**(code **)(**(longlong **)(param_1 + 0x10) + 0x58))();
    return uVar2;
  }
  return 0;
}


/*
 * FUN_140010980 at 140010980
 * undefined8 __fastcall FUN_140010980(longlong param_1, uint param_2, undefined2 * param_3)
 * Address ranges: 140010980-140010a10
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


undefined8 FUN_140010980(longlong param_1,uint param_2,undefined2 *param_3)

{
  undefined4 uVar1;
  ulonglong in_RAX;
  undefined8 uVar2;
  
  if (*(char *)(param_1 + 0x20) == '\0') {
    in_RAX = (**(code **)(**(longlong **)(param_1 + 0x10) + 8))();
    *(char *)(param_1 + 0x21) = (char)in_RAX;
    *(undefined1 *)(param_1 + 0x20) = 1;
  }
  if (*(char *)(param_1 + 0x22) != '\0') {
    (**(code **)(**(longlong **)(param_1 + 0x10) + 0x58))();
    in_RAX = (**(code **)(**(longlong **)(param_1 + 0x10) + 0x58))();
    if (param_2 < (uint)in_RAX) {
      *param_3 = 0;
      uVar1 = (**(code **)(**(longlong **)(param_1 + 0x10) + 0x60))
                        (*(longlong **)(param_1 + 0x10),param_2);
      uVar2 = (**(code **)(**(longlong **)(param_1 + 0x10) + 0x28))
                        (*(longlong **)(param_1 + 0x10),uVar1,param_3);
      return CONCAT71((int7)((ulonglong)uVar2 >> 8),1);
    }
  }
  return in_RAX & 0xffffffffffffff00;
}


/*
 * FUN_140010a20 at 140010a20
 * ulonglong __fastcall FUN_140010a20(longlong param_1, undefined4 param_2)
 * Address ranges: 140010a20-140010a6f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


ulonglong FUN_140010a20(longlong param_1,undefined4 param_2)

{
  ulonglong in_RAX;
  ulonglong uVar1;
  
  if (*(char *)(param_1 + 0x20) == '\0') {
    in_RAX = (**(code **)(**(longlong **)(param_1 + 0x10) + 8))();
    *(char *)(param_1 + 0x21) = (char)in_RAX;
    *(undefined1 *)(param_1 + 0x20) = 1;
  }
  if (*(char *)(param_1 + 0x22) != '\0') {
                    /* WARNING: Could not recover jumptable at 0x000140010a5f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(**(longlong **)(param_1 + 0x10) + 0x68))
                      (*(longlong **)(param_1 + 0x10),param_2);
    return uVar1;
  }
  return in_RAX & 0xffffffffffffff00;
}


/*
 * FUN_140010a70 at 140010a70
 * undefined8 __fastcall FUN_140010a70(longlong param_1, undefined4 param_2)
 * Address ranges: 140010a70-140010b72
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


undefined8 FUN_140010a70(longlong param_1,undefined4 param_2)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  
  if (*(char *)(param_1 + 0x20) == '\0') {
    uVar1 = (**(code **)(**(longlong **)(param_1 + 0x10) + 8))();
    *(undefined1 *)(param_1 + 0x21) = uVar1;
    *(undefined1 *)(param_1 + 0x20) = 1;
  }
  uVar3 = 0;
  if (*(char *)(param_1 + 0x22) != '\0') {
    (**(code **)(**(longlong **)(param_1 + 0x10) + 0x58))();
    uVar2 = (**(code **)(**(longlong **)(param_1 + 0x10) + 0x60))
                      (*(longlong **)(param_1 + 0x10),param_2);
    uVar2 = (**(code **)(**(longlong **)(param_1 + 0x10) + 0x40))
                      (*(longlong **)(param_1 + 0x10),uVar2);
    switch(uVar2) {
    case 1:
      return 1;
    case 2:
      return 2;
    case 3:
      return 3;
    case 4:
      return 4;
    case 5:
      return 5;
    case 6:
      uVar3 = 6;
    }
  }
  return uVar3;
}


/*
 * FUN_140010b90 at 140010b90
 * undefined8 __fastcall FUN_140010b90(longlong param_1, undefined4 param_2)
 * Address ranges: 140010b90-140010bdf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


undefined8 FUN_140010b90(longlong param_1,undefined4 param_2)

{
  undefined1 uVar1;
  undefined8 uVar2;
  
  if (*(char *)(param_1 + 0x20) == '\0') {
    uVar1 = (**(code **)(**(longlong **)(param_1 + 0x10) + 8))();
    *(undefined1 *)(param_1 + 0x21) = uVar1;
    *(undefined1 *)(param_1 + 0x20) = 1;
  }
  if (*(char *)(param_1 + 0x22) != '\0') {
                    /* WARNING: Could not recover jumptable at 0x000140010bcf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (**(code **)(**(longlong **)(param_1 + 0x10) + 0x70))
                      (*(longlong **)(param_1 + 0x10),param_2);
    return uVar2;
  }
  return 0;
}


/*
 * FUN_140010be0 at 140010be0
 * undefined8 __fastcall FUN_140010be0(longlong param_1, uint param_2, uint param_3, undefined8 * param_4)
 * Address ranges: 140010be0-140010d1d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


undefined8 FUN_140010be0(longlong param_1,uint param_2,uint param_3,undefined8 *param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  ulonglong in_RAX;
  undefined8 *puVar5;
  undefined8 *puVar6;
  longlong lVar7;
  undefined8 local_178;
  undefined8 uStack_170;
  undefined8 local_168;
  undefined8 uStack_160;
  undefined8 local_158;
  undefined8 uStack_150;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined8 local_138 [32];
  undefined8 local_38;
  
  if (*(char *)(param_1 + 0x20) == '\0') {
    in_RAX = (**(code **)(**(longlong **)(param_1 + 0x10) + 8))();
    *(char *)(param_1 + 0x21) = (char)in_RAX;
    *(undefined1 *)(param_1 + 0x20) = 1;
  }
  if (*(char *)(param_1 + 0x22) != '\0') {
    (**(code **)(**(longlong **)(param_1 + 0x10) + 0x58))();
    in_RAX = (**(code **)(**(longlong **)(param_1 + 0x10) + 0x58))();
    if (param_2 < (uint)in_RAX) {
      (**(code **)(**(longlong **)(param_1 + 0x10) + 0x70))(*(longlong **)(param_1 + 0x10),param_2);
      in_RAX = (**(code **)(**(longlong **)(param_1 + 0x10) + 0x70))
                         (*(longlong **)(param_1 + 0x10),param_2);
      if (param_3 < (uint)in_RAX) {
        (**(code **)(**(longlong **)(param_1 + 0x10) + 0x78))
                  (*(longlong **)(param_1 + 0x10),&local_178,param_2,param_3);
        *param_4 = local_178;
        param_4[1] = uStack_170;
        lVar7 = 2;
        param_4[2] = local_168;
        param_4[3] = uStack_160;
        param_4[4] = local_158;
        param_4[5] = uStack_150;
        param_4[6] = local_148;
        param_4[7] = uStack_140;
        puVar5 = local_138;
        puVar6 = param_4 + 8;
        do {
          uVar1 = puVar5[1];
          uVar2 = puVar5[2];
          uVar3 = puVar5[3];
          *puVar6 = *puVar5;
          puVar6[1] = uVar1;
          uVar1 = puVar5[4];
          uVar4 = puVar5[5];
          puVar6[2] = uVar2;
          puVar6[3] = uVar3;
          uVar2 = puVar5[6];
          uVar3 = puVar5[7];
          puVar6[4] = uVar1;
          puVar6[5] = uVar4;
          uVar1 = puVar5[8];
          uVar4 = puVar5[9];
          puVar6[6] = uVar2;
          puVar6[7] = uVar3;
          uVar2 = puVar5[10];
          uVar3 = puVar5[0xb];
          puVar6[8] = uVar1;
          puVar6[9] = uVar4;
          uVar1 = puVar5[0xc];
          uVar4 = puVar5[0xd];
          puVar6[10] = uVar2;
          puVar6[0xb] = uVar3;
          uVar2 = puVar5[0xe];
          uVar3 = puVar5[0xf];
          puVar6[0xc] = uVar1;
          puVar6[0xd] = uVar4;
          puVar6[0xe] = uVar2;
          puVar6[0xf] = uVar3;
          lVar7 = lVar7 + -1;
          puVar5 = puVar5 + 0x10;
          puVar6 = puVar6 + 0x10;
        } while (lVar7 != 0);
        param_4[0x28] = local_38;
        return CONCAT71((int7)((ulonglong)local_38 >> 8),1);
      }
    }
  }
  return in_RAX & 0xffffffffffffff00;
}


/*
 * FUN_140010d20 at 140010d20
 * undefined8 __fastcall FUN_140010d20(longlong param_1, undefined4 param_2)
 * Address ranges: 140010d20-140010d7e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


undefined8 FUN_140010d20(longlong param_1,undefined4 param_2)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  
  if (*(char *)(param_1 + 0x20) == '\0') {
    uVar1 = (**(code **)(**(longlong **)(param_1 + 0x10) + 8))();
    *(undefined1 *)(param_1 + 0x21) = uVar1;
    *(undefined1 *)(param_1 + 0x20) = 1;
  }
  if (*(char *)(param_1 + 0x22) != '\0') {
    uVar2 = (**(code **)(**(longlong **)(param_1 + 0x10) + 0x60))
                      (*(longlong **)(param_1 + 0x10),param_2);
                    /* WARNING: Could not recover jumptable at 0x000140010d6b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar3 = (**(code **)(**(longlong **)(param_1 + 0x10) + 0x80))
                      (*(longlong **)(param_1 + 0x10),uVar2);
    return uVar3;
  }
  return 0;
}


/*
 * FUN_140010d80 at 140010d80
 * undefined8 __fastcall FUN_140010d80(longlong param_1, undefined4 param_2, undefined4 param_3)
 * Address ranges: 140010d80-140010df3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


undefined8 FUN_140010d80(longlong param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  
  if (*(char *)(param_1 + 0x20) == '\0') {
    uVar1 = (**(code **)(**(longlong **)(param_1 + 0x10) + 8))();
    *(undefined1 *)(param_1 + 0x21) = uVar1;
    *(undefined1 *)(param_1 + 0x20) = 1;
  }
  if (*(char *)(param_1 + 0x22) != '\0') {
    uVar2 = (**(code **)(**(longlong **)(param_1 + 0x10) + 0x60))
                      (*(longlong **)(param_1 + 0x10),param_2);
                    /* WARNING: Could not recover jumptable at 0x000140010ddb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar3 = (**(code **)(**(longlong **)(param_1 + 0x10) + 0x88))
                      (*(longlong **)(param_1 + 0x10),uVar2,param_3);
    return uVar3;
  }
  return 0;
}


/*
 * FUN_140010e00 at 140010e00
 * undefined8 __fastcall FUN_140010e00(longlong param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * Address ranges: 140010e00-140010e65
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


undefined8 FUN_140010e00(longlong param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  
  if (*(char *)(param_1 + 0x20) == '\0') {
    uVar1 = (**(code **)(**(longlong **)(param_1 + 0x10) + 8))();
    *(undefined1 *)(param_1 + 0x21) = uVar1;
    *(undefined1 *)(param_1 + 0x20) = 1;
  }
  if (*(char *)(param_1 + 0x22) != '\0') {
    uVar2 = (**(code **)(**(longlong **)(param_1 + 0x10) + 0x60))
                      (*(longlong **)(param_1 + 0x10),param_2);
                    /* WARNING: Could not recover jumptable at 0x000140010e54. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar3 = (**(code **)(**(longlong **)(param_1 + 0x10) + 0x90))
                      (*(longlong **)(param_1 + 0x10),uVar2,param_3,param_4);
    return uVar3;
  }
  return 0;
}


/*
 * FUN_140010e70 at 140010e70
 * ulonglong __fastcall FUN_140010e70(longlong param_1, uint param_2, uint param_3, undefined4 param_4, undefined4 param_5, undefined4 * param_6)
 * Address ranges: 140010e70-140010f50
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


ulonglong FUN_140010e70(longlong param_1,uint param_2,uint param_3,undefined4 param_4,
                       undefined4 param_5,undefined4 *param_6)

{
  undefined4 uVar1;
  ulonglong in_RAX;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  
  if (*(char *)(param_1 + 0x20) == '\0') {
    in_RAX = (**(code **)(**(longlong **)(param_1 + 0x10) + 8))();
    *(char *)(param_1 + 0x21) = (char)in_RAX;
    *(undefined1 *)(param_1 + 0x20) = 1;
  }
  if (*(char *)(param_1 + 0x22) != '\0') {
    (**(code **)(**(longlong **)(param_1 + 0x10) + 0x58))();
    in_RAX = (**(code **)(**(longlong **)(param_1 + 0x10) + 0x58))();
    if (param_2 < (uint)in_RAX) {
      (**(code **)(**(longlong **)(param_1 + 0x10) + 0x70))(*(longlong **)(param_1 + 0x10),param_2);
      in_RAX = (**(code **)(**(longlong **)(param_1 + 0x10) + 0x70))
                         (*(longlong **)(param_1 + 0x10),param_2);
      if (param_3 < (uint)in_RAX) {
        uVar1 = (**(code **)(**(longlong **)(param_1 + 0x10) + 0x60))
                          (*(longlong **)(param_1 + 0x10),param_2);
        (**(code **)(**(longlong **)(param_1 + 0x10) + 0x98))
                  (*(longlong **)(param_1 + 0x10),&local_48,uVar1,param_3,param_4,param_5);
        *param_6 = local_48;
        param_6[1] = local_44;
        param_6[2] = local_40;
        param_6[3] = local_3c;
        param_6[4] = local_38;
        return CONCAT71((uint7)(uint3)((uint)local_38 >> 8),1);
      }
    }
  }
  return in_RAX & 0xffffffffffffff00;
}


/*
 * FUN_140010f70 at 140010f70
 * ulonglong __fastcall FUN_140010f70(longlong param_1)
 * Address ranges: 140010f70-140010fdc
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


ulonglong FUN_140010f70(longlong param_1)

{
  undefined4 uVar1;
  undefined8 *puVar2;
  undefined4 extraout_var;
  ulonglong uVar3;
  
  puVar2 = (undefined8 *)FUN_140024bf4(0x5b0);
  uVar3 = 0;
  if (puVar2 != (undefined8 *)0x0) {
    puVar2 = FUN_140013450(puVar2);
    *(undefined8 **)(param_1 + 0x480) = puVar2;
    uVar3 = 0;
    if (puVar2 == (undefined8 *)0x0) goto LAB_140010fd5;
    uVar1 = FUN_140013870((longlong)puVar2);
    uVar3 = CONCAT44(extraout_var,uVar1);
    puVar2 = *(undefined8 **)(param_1 + 0x480);
    if ((char)uVar1 != '\0') {
      *(undefined8 **)(param_1 + 0x10) = puVar2;
      return CONCAT71((int7)(uVar3 >> 8),1);
    }
    if (puVar2 != (undefined8 *)0x0) {
      uVar3 = (**(code **)*puVar2)(puVar2,1);
    }
  }
  *(undefined8 *)(param_1 + 0x480) = 0;
LAB_140010fd5:
  return uVar3 & 0xffffffffffffff00;
}


/*
 * FUN_140010fe0 at 140010fe0
 * undefined __fastcall FUN_140010fe0(longlong * param_1)
 * Address ranges: 140010fe0-14001101d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


void FUN_140010fe0(longlong *param_1)

{
  if (param_1[0x90] != 0) {
    (**(code **)(*param_1 + 0x18))();
    FUN_1400139a0(param_1[0x90]);
    param_1[0x90] = 0;
    param_1[2] = 0;
  }
  return;
}


/*
 * FUN_140011020 at 140011020
 * undefined8 __fastcall FUN_140011020(longlong param_1)
 * Address ranges: 140011020-1400110f9
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


undefined8 FUN_140011020(longlong param_1)

{
  bool bVar1;
  uint uVar2;
  undefined8 uVar4;
  uint uVar5;
  uint uVar6;
  ulonglong uVar3;
  
  FUN_140011a90(param_1);
  uVar4 = 0;
  uVar3 = 0;
  if (*(int *)(param_1 + 0x328) != 0) {
    do {
      bVar1 = FUN_140013220(*(longlong *)(param_1 + 0x480),
                            (ulonglong)*(uint *)(*(longlong *)(param_1 + 800) + uVar3 * 4),
                            *(int *)(param_1 + 0x488),*(undefined8 *)(param_1 + 0x490),
                            *(undefined4 *)(param_1 + 0x48c),*(char *)(param_1 + 0x498));
      if (bVar1) {
        uVar4 = 1;
      }
      else {
        uVar6 = *(uint *)(param_1 + 0x328);
        uVar5 = (uint)uVar3;
        if (uVar5 < uVar6) {
          uVar2 = uVar5 + 1;
          if (uVar2 < uVar6) {
            do {
              uVar3 = (ulonglong)uVar2;
              uVar6 = uVar2 - 1;
              uVar2 = uVar2 + 1;
              *(undefined4 *)(*(longlong *)(param_1 + 800) + (ulonglong)uVar6 * 4) =
                   *(undefined4 *)(*(longlong *)(param_1 + 800) + uVar3 * 4);
              uVar6 = *(uint *)(param_1 + 0x328);
            } while (uVar2 < uVar6);
          }
          *(uint *)(param_1 + 0x328) = uVar6 - 1;
        }
        uVar3 = (ulonglong)(uVar5 - 1);
      }
      uVar6 = (int)uVar3 + 1;
      uVar3 = (ulonglong)uVar6;
    } while (uVar6 < *(uint *)(param_1 + 0x328));
  }
  return uVar4;
}


/*
 * FUN_140011100 at 140011100
 * undefined __fastcall FUN_140011100(longlong param_1)
 * Address ranges: 140011100-14001120f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


void FUN_140011100(longlong param_1)

{
  int *piVar1;
  longlong lVar2;
  longlong *plVar3;
  ulonglong uVar4;
  uint uVar5;
  ulonglong uVar7;
  ulonglong uVar6;
  
  uVar7 = 0;
  uVar6 = uVar7;
  if (*(int *)(param_1 + 0x328) != 0) {
    do {
      lVar2 = *(longlong *)(param_1 + 0x480);
      uVar4 = (ulonglong)*(uint *)(*(longlong *)(param_1 + 800) + uVar6 * 4);
      piVar1 = (int *)(lVar2 + 0x18 + uVar4 * 0x28);
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        plVar3 = *(longlong **)(lVar2 + 0x340 + uVar4 * 0x28);
        if (plVar3 != (longlong *)0x0) {
          (**(code **)(*plVar3 + 0x10))();
          *(undefined8 *)(lVar2 + 0x340 + uVar4 * 0x28) = 0;
        }
        plVar3 = *(longlong **)(lVar2 + 0x338 + uVar4 * 0x28);
        if (plVar3 != (longlong *)0x0) {
          (**(code **)(*plVar3 + 0x10))();
          *(undefined8 *)(lVar2 + 0x338 + uVar4 * 0x28) = 0;
        }
        plVar3 = *(longlong **)(lVar2 + 0x330 + uVar4 * 0x28);
        if (plVar3 != (longlong *)0x0) {
          (**(code **)(*plVar3 + 0x10))();
          *(undefined8 *)(lVar2 + 0x330 + uVar4 * 0x28) = 0;
        }
      }
      uVar5 = (int)uVar6 + 1;
      uVar6 = (ulonglong)uVar5;
    } while (uVar5 < *(uint *)(param_1 + 0x328));
  }
  lVar2 = *(longlong *)(param_1 + 0x480);
  do {
    plVar3 = *(longlong **)(lVar2 + 8 + uVar7 * 0x28);
    if (plVar3 != (longlong *)0x0) {
      (**(code **)(*plVar3 + 0x10))();
      *(undefined8 *)(lVar2 + 8 + uVar7 * 0x28) = 0;
      *(undefined8 *)(lVar2 + 0x14 + uVar7 * 0x28) = 0;
      *(undefined4 *)(lVar2 + 0x10 + uVar7 * 0x28) = 0;
      *(undefined1 *)(lVar2 + 0x1c + uVar7 * 0x28) = 0;
    }
    uVar7 = uVar7 + 1;
  } while (uVar7 != 0x10);
  if (*(longlong **)(lVar2 + 0x310) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(lVar2 + 0x310) + 0x10))();
    *(undefined8 *)(lVar2 + 0x310) = 0;
  }
  FUN_140024c18(*(LPVOID *)(lVar2 + 0x318));
  *(undefined8 *)(lVar2 + 0x318) = 0;
  *(undefined8 *)(lVar2 + 800) = 0;
  return;
}


/*
 * FUN_140011260 at 140011260
 * undefined8 * __fastcall FUN_140011260(undefined8 * param_1, uint param_2)
 * Address ranges: 140011260-1400112cf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


undefined8 * FUN_140011260(undefined8 *param_1,uint param_2)

{
  *param_1 = &PTR_FUN_140028c00;
  if (param_1[0x90] != 0) {
    FUN_140011100((longlong)param_1);
    FUN_1400139a0(param_1[0x90]);
    param_1[0x90] = 0;
    param_1[2] = 0;
  }
  FUN_1400126f0(param_1);
  if ((param_2 & 1) != 0) {
    FUN_140024c18(param_1);
  }
  return param_1;
}


/*
 * FUN_1400113a0 at 1400113a0
 * ulonglong __fastcall FUN_1400113a0(longlong param_1, uint param_2)
 * Address ranges: 1400113a0-140011560
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


ulonglong FUN_1400113a0(longlong param_1,uint param_2)

{
  longlong lVar1;
  int *piVar2;
  longlong *plVar3;
  bool bVar4;
  int iVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  uint uVar8;
  int local_res10 [2];
  ulonglong uVar9;
  
  uVar6 = 0;
  uVar7 = (ulonglong)param_2;
  if (*(uint *)(param_1 + 0x328) != 0) {
    uVar9 = uVar6;
    while (*(uint *)(*(longlong *)(param_1 + 800) + uVar9 * 4) != param_2) {
      uVar8 = (int)uVar9 + 1;
      uVar9 = (ulonglong)uVar8;
      if (*(uint *)(param_1 + 0x328) <= uVar8) {
        return 0;
      }
    }
    if ((int)uVar9 != -1) {
      if (*(int *)(param_1 + 0x434 + uVar9 * 4) == -1) {
        *(undefined4 *)(param_1 + 0x434 + uVar9 * 4) = 0;
        bVar4 = FUN_140013220(*(longlong *)(param_1 + 0x480),(ulonglong)param_2,
                              *(int *)(param_1 + 0x488),*(undefined8 *)(param_1 + 0x490),
                              *(undefined4 *)(param_1 + 0x48c),*(char *)(param_1 + 0x498));
        if (bVar4) {
          uVar8 = 2;
          lVar1 = *(longlong *)(param_1 + 0x480) + uVar7 * 0x28;
          do {
            plVar3 = *(longlong **)(lVar1 + 0x330);
            iVar5 = (**(code **)(*plVar3 + 0xf0))(plVar3,0x1c,uVar8,local_res10);
            if ((((iVar5 == 0) && (local_res10[0] != 0)) &&
                (plVar3 = *(longlong **)(lVar1 + 0x330),
                iVar5 = (**(code **)(*plVar3 + 0xf0))(plVar3,0x39,uVar8,local_res10), iVar5 == 0))
               && (local_res10[0] != 0)) {
              *(char *)(param_1 + uVar9 + 0x334 +
                       (ulonglong)*(uint *)(param_1 + 0x434 + uVar9 * 4) * 0x10) = (char)uVar8;
              piVar2 = (int *)(param_1 + 0x434 + uVar9 * 4);
              *piVar2 = *piVar2 + 1;
            }
            uVar8 = uVar8 + 1;
          } while (uVar8 < 0x21);
          lVar1 = *(longlong *)(param_1 + 0x480);
          piVar2 = (int *)(lVar1 + 0x18 + uVar7 * 0x28);
          *piVar2 = *piVar2 + -1;
          if (*piVar2 == 0) {
            plVar3 = *(longlong **)(lVar1 + 0x340 + uVar7 * 0x28);
            if (plVar3 != (longlong *)0x0) {
              (**(code **)(*plVar3 + 0x10))();
              *(undefined8 *)(lVar1 + 0x340 + uVar7 * 0x28) = 0;
            }
            plVar3 = *(longlong **)(lVar1 + 0x338 + uVar7 * 0x28);
            if (plVar3 != (longlong *)0x0) {
              (**(code **)(*plVar3 + 0x10))();
              *(undefined8 *)(lVar1 + 0x338 + uVar7 * 0x28) = 0;
            }
            plVar3 = *(longlong **)(lVar1 + 0x330 + uVar7 * 0x28);
            if (plVar3 != (longlong *)0x0) {
              (**(code **)(*plVar3 + 0x10))();
              *(undefined8 *)(lVar1 + 0x330 + uVar7 * 0x28) = 0;
            }
          }
        }
      }
      uVar6 = (ulonglong)*(uint *)(param_1 + 0x434 + uVar9 * 4);
    }
  }
  return uVar6;
}


/*
 * FUN_140011570 at 140011570
 * undefined * __fastcall FUN_140011570(int param_1, char param_2)
 * Address ranges: 140011570-140011995
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_140011570(int param_1,char param_2)

{
  undefined4 local_17;
  undefined2 local_13;
  undefined1 local_11;
  
  if ((DAT_14002d3f4 & 1) == 0) {
    DAT_14002d3f4 = DAT_14002d3f4 | 1;
    FUN_1400121e0((undefined8 *)&DAT_14002d8a0);
    _DAT_14002dd39 = local_17;
    _DAT_14002dd3d = local_13;
    DAT_14002dd3f = local_11;
    _DAT_14002d8a0 = &PTR_FUN_140028c00;
    DAT_14002dd20 = 0;
    _DAT_14002dd28 = 0;
    _DAT_14002dd2c = 1;
    _DAT_14002dd30 = &DAT_140028ca0;
    DAT_14002dd38 = 0;
    _DAT_14002dcd4 = 0xffffffffffffffff;
    _DAT_14002dcdc = 0xffffffffffffffff;
    _DAT_14002dce4 = 0xffffffffffffffff;
    _DAT_14002dcec = 0xffffffffffffffff;
    _DAT_14002dcf4 = 0xffffffffffffffff;
    _DAT_14002dcfc = 0xffffffffffffffff;
    _DAT_14002dd04 = 0xffffffffffffffff;
    _DAT_14002dd0c = 0xffffffffffffffff;
    DAT_14002dd18 = 0;
    FUN_140025610(FUN_140025d80);
  }
  if ((DAT_14002d3f4 & 2) == 0) {
    DAT_14002d3f4 = DAT_14002d3f4 | 2;
    FUN_1400121e0((undefined8 *)&DAT_14002d400);
    _DAT_14002d899 = local_17;
    _DAT_14002d89d = local_13;
    DAT_14002d89f = local_11;
    _DAT_14002d400 = &PTR_FUN_140028c00;
    DAT_14002d880 = 0;
    _DAT_14002d888 = 0;
    _DAT_14002d88c = 1;
    _DAT_14002d890 = &DAT_140028bf4;
    DAT_14002d898 = 0;
    _DAT_14002d834 = 0xffffffffffffffff;
    _DAT_14002d83c = 0xffffffffffffffff;
    _DAT_14002d844 = 0xffffffffffffffff;
    _DAT_14002d84c = 0xffffffffffffffff;
    _DAT_14002d854 = 0xffffffffffffffff;
    _DAT_14002d85c = 0xffffffffffffffff;
    _DAT_14002d864 = 0xffffffffffffffff;
    _DAT_14002d86c = 0xffffffffffffffff;
    DAT_14002d878 = 0;
    FUN_140025610(FUN_140025d20);
  }
  if ((DAT_14002d3f4 & 4) == 0) {
    DAT_14002d3f4 = DAT_14002d3f4 | 4;
    FUN_1400121e0((undefined8 *)&DAT_14002e1e0);
    _DAT_14002e679 = local_17;
    _DAT_14002e67d = local_13;
    DAT_14002e67f = local_11;
    _DAT_14002e1e0 = &PTR_FUN_140028c00;
    DAT_14002e660 = 0;
    _DAT_14002e668 = 0;
    _DAT_14002e66c = 1;
    _DAT_14002e670 = &DAT_140028bf8;
    DAT_14002e678 = 0;
    _DAT_14002e614 = 0xffffffffffffffff;
    _DAT_14002e61c = 0xffffffffffffffff;
    _DAT_14002e624 = 0xffffffffffffffff;
    _DAT_14002e62c = 0xffffffffffffffff;
    _DAT_14002e634 = 0xffffffffffffffff;
    _DAT_14002e63c = 0xffffffffffffffff;
    _DAT_14002e644 = 0xffffffffffffffff;
    _DAT_14002e64c = 0xffffffffffffffff;
    DAT_14002e658 = 0;
    FUN_140025610(FUN_140025cc0);
  }
  if ((DAT_14002d3f4 & 8) == 0) {
    DAT_14002d3f4 = DAT_14002d3f4 | 8;
    FUN_1400121e0((undefined8 *)&DAT_14002dd40);
    _DAT_14002e1d9 = local_17;
    _DAT_14002e1dd = local_13;
    DAT_14002e1df = local_11;
    _DAT_14002dd40 = &PTR_FUN_140028c00;
    DAT_14002e1c0 = 0;
    _DAT_14002e1c8 = 5;
    _DAT_14002e1cc = 1;
    _DAT_14002e1d0 = &DAT_140028bf4;
    DAT_14002e1d8 = 0;
    _DAT_14002e174 = 0xffffffffffffffff;
    _DAT_14002e17c = 0xffffffffffffffff;
    _DAT_14002e184 = 0xffffffffffffffff;
    _DAT_14002e18c = 0xffffffffffffffff;
    _DAT_14002e194 = 0xffffffffffffffff;
    _DAT_14002e19c = 0xffffffffffffffff;
    _DAT_14002e1a4 = 0xffffffffffffffff;
    _DAT_14002e1ac = 0xffffffffffffffff;
    DAT_14002e1b8 = 1;
    FUN_140025610(FUN_140025c60);
  }
  if (param_2 == '\0') {
    if (param_1 == 0x100) {
      return &DAT_14002e1e0;
    }
    if (param_1 == 0x101) {
      return &DAT_14002d400;
    }
    if (param_1 == 0x110) {
      return &DAT_14002d8a0;
    }
  }
  return &DAT_14002dd40;
}


/*
 * FUN_1400119a0 at 1400119a0
 * undefined8 * __fastcall FUN_1400119a0(undefined8 * param_1, ulonglong param_2)
 * Address ranges: 1400119a0-1400119ca
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


undefined8 * FUN_1400119a0(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_140028ce8;
  if ((param_2 & 1) != 0) {
    FUN_140024c18(param_1);
  }
  return param_1;
}


/*
 * FUN_1400119d0 at 1400119d0
 * undefined __fastcall FUN_1400119d0(longlong param_1)
 * Address ranges: 1400119d0-140011a8e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


void FUN_1400119d0(longlong param_1)

{
  uint uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  
  uVar2 = 0;
  do {
    if (*(int *)(param_1 + 0x28 + uVar2 * 0x10) != 0) {
      uVar3 = 0;
      do {
        FUN_140024c18(*(LPVOID *)(*(longlong *)(param_1 + (uVar2 + 2) * 0x10) + uVar3 * 8));
        uVar1 = (int)uVar3 + 1;
        uVar3 = (ulonglong)uVar1;
      } while (uVar1 < *(uint *)(param_1 + 0x28 + uVar2 * 0x10));
    }
    FUN_140024c18(*(LPVOID *)(param_1 + 0x20 + uVar2 * 0x10));
    *(undefined8 *)(param_1 + 0x20 + uVar2 * 0x10) = 0;
    *(undefined8 *)(param_1 + 0x28 + uVar2 * 0x10) = 0;
    FUN_140024c18(*(LPVOID *)(param_1 + 0x120 + uVar2 * 0x10));
    *(undefined8 *)(param_1 + 0x120 + uVar2 * 0x10) = 0;
    *(undefined8 *)(param_1 + 0x128 + uVar2 * 0x10) = 0;
    FUN_140024c18(*(LPVOID *)(param_1 + 0x220 + uVar2 * 0x10));
    uVar3 = uVar2 + 1;
    *(undefined8 *)(param_1 + 0x220 + uVar2 * 0x10) = 0;
    *(undefined8 *)(param_1 + 0x228 + uVar2 * 0x10) = 0;
    uVar2 = uVar3;
  } while (uVar3 != 0x10);
  return;
}


/*
 * FUN_140011a90 at 140011a90
 * undefined8 __fastcall FUN_140011a90(longlong param_1)
 * Address ranges: 140011a90-140011ef0
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


undefined8 FUN_140011a90(longlong param_1)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  longlong lVar5;
  uint uVar6;
  ulonglong uVar7;
  undefined8 *puVar8;
  ulonglong uVar9;
  longlong lVar10;
  ulonglong uVar11;
  int iVar12;
  uint local_res10;
  longlong *local_res20;
  short local_338 [40];
  int local_2e8;
  undefined8 local_2e0;
  short local_2d8 [32];
  short local_298 [128];
  undefined8 local_198;
  undefined8 local_190;
  short local_188 [148];
  undefined8 local_60;
  
  uVar7 = FUN_140013a20(*(longlong *)(param_1 + 0x10));
  if ((char)uVar7 == '\0') {
    return uVar7 & 0xffffffffffffff00;
  }
  uVar6 = 0x10;
  if (*(char *)(param_1 + 0x478) != '\0') {
    uVar6 = 1;
  }
  uVar2 = *(uint *)(*(longlong *)(param_1 + 0x10) + 800);
  if (uVar6 < uVar2) {
    uVar2 = uVar6;
  }
  FUN_1400119d0(param_1);
  uVar7 = FUN_140024c18(*(LPVOID *)(param_1 + 800));
  uVar11 = 0;
  *(undefined8 *)(param_1 + 800) = 0;
  *(undefined8 *)(param_1 + 0x328) = 0;
  local_res10 = 0;
  if (uVar2 != 0) {
    do {
      if ((*(uint *)(param_1 + 0x18) == 0) ||
         (uVar6 = (uint)uVar11 + 1, uVar7 = (ulonglong)uVar6, *(uint *)(param_1 + 0x18) == uVar6)) {
        lVar5 = *(longlong *)(param_1 + 0x10);
        if ((uint)uVar11 < *(uint *)(lVar5 + 800)) {
          uVar7 = (ulonglong)*(uint *)(*(longlong *)(lVar5 + 0x318) + uVar11 * 4);
        }
        else {
          uVar7 = 0;
        }
        uVar6 = *(uint *)(param_1 + 0x328);
        lVar5 = lVar5 + uVar7 * 0x28;
        uVar3 = *(uint *)(param_1 + 0x32c);
        if (uVar6 == uVar3) {
          uVar9 = 0x10;
          if (uVar3 != 0) {
            uVar9 = (ulonglong)(uVar3 * 2);
          }
          puVar8 = (undefined8 *)thunk_FUN_140024bf4(uVar9 * 4);
          if (puVar8 != (undefined8 *)0x0) {
            FUN_140024fd0(puVar8,*(undefined8 **)(param_1 + 800),
                          (ulonglong)*(uint *)(param_1 + 0x32c) << 2);
            FUN_140024c18(*(LPVOID *)(param_1 + 800));
            *(undefined8 **)(param_1 + 800) = puVar8;
            *(int *)(param_1 + 0x32c) = (int)uVar9;
            goto LAB_140011c0b;
          }
        }
        else {
LAB_140011c0b:
          *(int *)(*(longlong *)(param_1 + 800) + (ulonglong)*(uint *)(param_1 + 0x328) * 4) =
               (int)uVar7;
          *(int *)(param_1 + 0x328) = *(int *)(param_1 + 0x328) + 1;
        }
        (**(code **)(**(longlong **)(lVar5 + 8) + 0x50))(*(longlong **)(lVar5 + 8),local_188);
        local_res20 = (longlong *)0x0;
        iVar12 = 0;
        uVar7 = (**(code **)(**(longlong **)(lVar5 + 8) + 0x38))
                          (*(longlong **)(lVar5 + 8),0,&local_res20);
        if ((int)uVar7 != -0x7785fffe) {
          do {
            uVar7 = (ulonglong)uVar6;
            (**(code **)(*local_res20 + 0x38))(local_res20,local_338);
            if (local_2e8 != 0) {
              FUN_140025a88(local_2d8,local_188);
              FUN_140025a88(local_298,local_338);
              local_198 = local_2e0;
              local_190 = local_60;
              lVar10 = (uVar7 + 0x22) * 0x10;
              iVar4 = *(int *)(lVar10 + 0xc + param_1);
              if (*(int *)(lVar10 + 8 + param_1) == iVar4) {
                uVar11 = 0x10;
                if (iVar4 != 0) {
                  uVar11 = (ulonglong)(uint)(iVar4 * 2);
                }
                puVar8 = (undefined8 *)thunk_FUN_140024bf4(uVar11 * 0x150);
                if (puVar8 != (undefined8 *)0x0) {
                  FUN_140024fd0(puVar8,*(undefined8 **)(lVar10 + param_1),
                                (ulonglong)*(uint *)(lVar10 + 0xc + param_1) * 0x150);
                  FUN_140024c18(*(LPVOID *)(lVar10 + param_1));
                  *(undefined8 **)(lVar10 + param_1) = puVar8;
                  *(int *)(lVar10 + 0xc + param_1) = (int)uVar11;
                  goto LAB_140011d37;
                }
              }
              else {
LAB_140011d37:
                FUN_140024fd0((undefined8 *)
                              ((ulonglong)*(uint *)(lVar10 + 8 + param_1) * 0x150 +
                              *(longlong *)(lVar10 + param_1)),(undefined8 *)local_2d8,0x150);
                piVar1 = (int *)(lVar10 + 8 + param_1);
                *piVar1 = *piVar1 + 1;
              }
              lVar10 = (uVar7 + 2) * 0x10;
              iVar4 = *(int *)(lVar10 + 0xc + param_1);
              if (*(int *)(lVar10 + 8 + param_1) == iVar4) {
                uVar11 = 0x10;
                if (iVar4 != 0) {
                  uVar11 = (ulonglong)(uint)(iVar4 * 2);
                }
                puVar8 = (undefined8 *)thunk_FUN_140024bf4(uVar11 * 8);
                if (puVar8 != (undefined8 *)0x0) {
                  FUN_140024fd0(puVar8,*(undefined8 **)(lVar10 + param_1),
                                (ulonglong)*(uint *)(lVar10 + 0xc + param_1) << 3);
                  FUN_140024c18(*(LPVOID *)(lVar10 + param_1));
                  *(undefined8 **)(lVar10 + param_1) = puVar8;
                  *(int *)(lVar10 + 0xc + param_1) = (int)uVar11;
                  goto LAB_140011dbd;
                }
              }
              else {
LAB_140011dbd:
                *(undefined8 *)
                 (*(longlong *)(lVar10 + param_1) + (ulonglong)*(uint *)(lVar10 + 8 + param_1) * 8)
                     = 0;
                piVar1 = (int *)(lVar10 + 8 + param_1);
                *piVar1 = *piVar1 + 1;
              }
              lVar10 = (uVar7 + 0x12) * 0x10;
              iVar4 = *(int *)(lVar10 + 0xc + param_1);
              if (*(int *)(lVar10 + 8 + param_1) == iVar4) {
                uVar7 = 0x10;
                if (iVar4 != 0) {
                  uVar7 = (ulonglong)(uint)(iVar4 * 2);
                }
                puVar8 = (undefined8 *)thunk_FUN_140024bf4(uVar7 * 8);
                if (puVar8 == (undefined8 *)0x0) goto LAB_140011e49;
                FUN_140024fd0(puVar8,*(undefined8 **)(lVar10 + param_1),
                              (ulonglong)*(uint *)(lVar10 + 0xc + param_1) << 3);
                FUN_140024c18(*(LPVOID *)(lVar10 + param_1));
                *(undefined8 **)(lVar10 + param_1) = puVar8;
                *(int *)(lVar10 + 0xc + param_1) = (int)uVar7;
              }
              *(undefined8 *)
               (*(longlong *)(lVar10 + param_1) + (ulonglong)*(uint *)(lVar10 + 8 + param_1) * 8) =
                   0;
              piVar1 = (int *)(lVar10 + 8 + param_1);
              *piVar1 = *piVar1 + 1;
            }
LAB_140011e49:
            (**(code **)(*local_res20 + 0x10))();
            iVar12 = iVar12 + 1;
            uVar7 = (**(code **)(**(longlong **)(lVar5 + 8) + 0x38))
                              (*(longlong **)(lVar5 + 8),iVar12,&local_res20);
          } while ((int)uVar7 != -0x7785fffe);
          uVar11 = (ulonglong)local_res10;
        }
      }
      local_res10 = (int)uVar11 + 1;
      uVar11 = (ulonglong)local_res10;
    } while (local_res10 < uVar2);
  }
  return CONCAT71((int7)(uVar7 >> 8),1);
}


/*
 * FUN_140011f00 at 140011f00
 * ulonglong __fastcall FUN_140011f00(longlong param_1, uint param_2, uint param_3, undefined4 param_4)
 * Address ranges: 140011f00-140012154
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


ulonglong FUN_140011f00(longlong param_1,uint param_2,uint param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  longlong lVar3;
  undefined8 *puVar4;
  longlong *plVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  uint uVar11;
  int iVar12;
  ulonglong uVar13;
  LPVOID pvVar14;
  longlong lVar15;
  uint uVar16;
  longlong *plVar17;
  uint uVar18;
  longlong lVar19;
  longlong lVar20;
  longlong *local_res8;
  uint local_res10 [2];
  
  uVar13 = 0;
  if (*(uint *)(param_1 + 0x328) != 0) {
    do {
      if (*(uint *)(*(longlong *)(param_1 + 800) + uVar13 * 4) == param_2) {
        if ((int)uVar13 != -1) {
          lVar3 = (ulonglong)param_3 * 8;
          lVar20 = uVar13 + 2;
          FUN_140024c18(*(LPVOID *)(*(longlong *)(param_1 + lVar20 * 0x10) + lVar3));
          plVar17 = (longlong *)((uVar13 + 0x12) * 0x10 + param_1);
          *(undefined8 *)(lVar3 + *(longlong *)(param_1 + lVar20 * 0x10)) = 0;
          *(undefined4 *)(lVar3 + *plVar17) = 0;
          local_res10[0] = 0;
          local_res8 = (longlong *)0x0;
          plVar5 = *(longlong **)(*(longlong *)(param_1 + 0x10) + 8 + (ulonglong)param_2 * 0x28);
          iVar12 = (**(code **)(*plVar5 + 0x38))(plVar5,(ulonglong)param_3,&local_res8);
          if (-1 < iVar12) {
            (**(code **)(*local_res8 + 0x40))(local_res8,0x1c,param_4,local_res10,0);
            pvVar14 = (LPVOID)thunk_FUN_140024bf4((ulonglong)local_res10[0] * 0x1c);
            if (pvVar14 != (LPVOID)0x0) {
              *(LPVOID *)(lVar3 + *(longlong *)(param_1 + lVar20 * 0x10)) = pvVar14;
              iVar12 = (**(code **)(*local_res8 + 0x40))(local_res8,0x1c,2,local_res10,pvVar14);
              if (iVar12 < 0) {
                FUN_140024c18(pvVar14);
                *(undefined8 *)(lVar3 + *(longlong *)(param_1 + lVar20 * 0x10)) = 0;
              }
              else {
                uVar11 = 1;
                *(uint *)(lVar3 + *plVar17) = local_res10[0];
                *(undefined4 *)(*plVar17 + 4 + lVar3) = param_4;
                lVar20 = *plVar17;
                if (1 < *(uint *)(lVar20 + lVar3)) {
                  do {
                    if (uVar11 != 0) {
                      lVar19 = (ulonglong)uVar11 * 0x1c;
                      uVar16 = uVar11;
LAB_140012080:
                      uVar16 = uVar16 - 1;
                      lVar15 = (ulonglong)uVar16 * 0x1c;
                      if ((((*(int *)((longlong)pvVar14 + lVar15) !=
                             *(int *)((longlong)pvVar14 + lVar19)) ||
                           (*(int *)((longlong)pvVar14 + lVar15 + 4) !=
                            *(int *)(lVar19 + 4 + (longlong)pvVar14))) ||
                          (*(int *)((longlong)pvVar14 + lVar15 + 8) !=
                           *(int *)(lVar19 + 8 + (longlong)pvVar14))) ||
                         (*(int *)((longlong)pvVar14 + lVar15 + 0xc) !=
                          *(int *)(lVar19 + 0xc + (longlong)pvVar14))) goto LAB_1400120af;
                      *(int *)(lVar20 + lVar3) = *(int *)(lVar20 + lVar3) + -1;
                      lVar20 = *plVar17;
                      uVar16 = uVar11;
                      if (uVar11 < *(uint *)(lVar3 + lVar20)) {
                        do {
                          uVar18 = uVar16 + 1;
                          puVar1 = (undefined4 *)((ulonglong)uVar18 * 0x1c + (longlong)pvVar14);
                          uVar6 = puVar1[1];
                          uVar7 = puVar1[2];
                          uVar8 = puVar1[3];
                          puVar4 = (undefined8 *)
                                   ((ulonglong)uVar18 * 0x1c + 0xc + (longlong)pvVar14);
                          uVar9 = *puVar4;
                          uVar10 = puVar4[1];
                          puVar2 = (undefined4 *)((ulonglong)uVar16 * 0x1c + (longlong)pvVar14);
                          *puVar2 = *puVar1;
                          puVar2[1] = uVar6;
                          puVar2[2] = uVar7;
                          puVar2[3] = uVar8;
                          puVar4 = (undefined8 *)
                                   ((ulonglong)uVar16 * 0x1c + 0xc + (longlong)pvVar14);
                          *puVar4 = uVar9;
                          puVar4[1] = uVar10;
                          lVar20 = *plVar17;
                          uVar16 = uVar18;
                        } while (uVar18 < *(uint *)(lVar3 + lVar20));
                      }
                      uVar11 = uVar11 - 1;
                    }
LAB_140012102:
                    uVar11 = uVar11 + 1;
                  } while (uVar11 < *(uint *)(lVar3 + lVar20));
                }
              }
            }
            (**(code **)(*local_res8 + 0x10))();
          }
          return CONCAT71((int7)((ulonglong)*plVar17 >> 8),*(int *)(lVar3 + *plVar17) != 0);
        }
        break;
      }
      uVar11 = (int)uVar13 + 1;
      uVar13 = (ulonglong)uVar11;
    } while (uVar11 < *(uint *)(param_1 + 0x328));
  }
  return uVar13 & 0xffffffffffffff00;
LAB_1400120af:
  if (uVar16 == 0) goto LAB_140012102;
  goto LAB_140012080;
}


/*
 * FUN_140012160 at 140012160
 * undefined __fastcall FUN_140012160(longlong param_1, ulonglong param_2, short * param_3)
 * Address ranges: 140012160-1400121dc
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


void FUN_140012160(longlong param_1,ulonglong param_2,short *param_3)

{
  longlong *plVar1;
  wchar_t *pwVar2;
  short local_148 [160];
  
  if (*(char *)(param_1 + 0x478) == '\0') {
    plVar1 = *(longlong **)(*(longlong *)(param_1 + 0x10) + 8 + (param_2 & 0xffffffff) * 0x28);
    (**(code **)(*plVar1 + 0x50))(plVar1,local_148);
    FUN_140025a88(param_3,local_148);
    return;
  }
  param_3[0] = L'M';
  param_3[1] = L'i';
  param_3[2] = L'c';
  param_3[3] = L'r';
  pwVar2 = param_3 + 4;
  pwVar2[0] = L'o';
  pwVar2[1] = L's';
  pwVar2[2] = L'o';
  pwVar2[3] = L'f';
  pwVar2 = param_3 + 8;
  pwVar2[0] = L't';
  pwVar2[1] = L' ';
  pwVar2[2] = L'B';
  pwVar2[3] = L'a';
  pwVar2 = param_3 + 0xc;
  pwVar2[0] = L's';
  pwVar2[1] = L'i';
  pwVar2[2] = L'c';
  pwVar2[3] = L' ';
  pwVar2 = param_3 + 0x10;
  pwVar2[0] = L'R';
  pwVar2[1] = L'e';
  pwVar2[2] = L'n';
  pwVar2[3] = L'd';
  pwVar2 = param_3 + 0x14;
  pwVar2[0] = L'e';
  pwVar2[1] = L'r';
  pwVar2[2] = L' ';
  pwVar2[3] = L'D';
  pwVar2 = param_3 + 0x16;
  pwVar2[0] = L' ';
  pwVar2[1] = L'D';
  pwVar2[2] = L'r';
  pwVar2[3] = L'i';
  pwVar2 = param_3 + 0x1a;
  pwVar2[0] = L'v';
  pwVar2[1] = L'e';
  pwVar2[2] = L'r';
  pwVar2[3] = L'\0';
  return;
}


/*
 * FUN_1400121e0 at 1400121e0
 * undefined8 * __fastcall FUN_1400121e0(undefined8 * param_1)
 * Address ranges: 1400121e0-1400126ab
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


undefined8 * FUN_1400121e0(undefined8 *param_1)

{
  param_1[1] = 0;
  *param_1 = &PTR_FUN_140028d88;
  param_1[2] = 0;
  *(undefined4 *)(param_1 + 3) = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  param_1[0x32] = 0;
  param_1[0x33] = 0;
  param_1[0x34] = 0;
  param_1[0x35] = 0;
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  param_1[0x38] = 0;
  param_1[0x39] = 0;
  param_1[0x3a] = 0;
  param_1[0x3b] = 0;
  param_1[0x3c] = 0;
  param_1[0x3d] = 0;
  param_1[0x3e] = 0;
  param_1[0x3f] = 0;
  param_1[0x40] = 0;
  param_1[0x41] = 0;
  param_1[0x42] = 0;
  param_1[0x43] = 0;
  param_1[0x44] = 0;
  param_1[0x45] = 0;
  param_1[0x46] = 0;
  param_1[0x47] = 0;
  param_1[0x48] = 0;
  param_1[0x49] = 0;
  param_1[0x4a] = 0;
  param_1[0x4b] = 0;
  param_1[0x4c] = 0;
  param_1[0x4d] = 0;
  param_1[0x4e] = 0;
  param_1[0x4f] = 0;
  param_1[0x50] = 0;
  param_1[0x51] = 0;
  param_1[0x52] = 0;
  param_1[0x53] = 0;
  param_1[0x54] = 0;
  param_1[0x55] = 0;
  param_1[0x56] = 0;
  param_1[0x57] = 0;
  param_1[0x58] = 0;
  param_1[0x59] = 0;
  param_1[0x5a] = 0;
  param_1[0x5b] = 0;
  param_1[0x5c] = 0;
  param_1[0x5d] = 0;
  param_1[0x5e] = 0;
  param_1[0x5f] = 0;
  param_1[0x60] = 0;
  param_1[0x61] = 0;
  param_1[0x62] = 0;
  param_1[99] = 0;
  param_1[100] = 0;
  param_1[0x65] = 0;
  *(undefined4 *)(param_1 + 0x66) = 0;
  *(undefined4 *)((longlong)param_1 + 0x474) = 0;
  *(undefined1 *)(param_1 + 0x8f) = 0;
  *(undefined8 *)((longlong)param_1 + 0x434) = 0xffffffffffffffff;
  *(undefined8 *)((longlong)param_1 + 0x43c) = 0xffffffffffffffff;
  *(undefined8 *)((longlong)param_1 + 0x444) = 0xffffffffffffffff;
  *(undefined8 *)((longlong)param_1 + 0x44c) = 0xffffffffffffffff;
  *(undefined8 *)((longlong)param_1 + 0x454) = 0xffffffffffffffff;
  *(undefined8 *)((longlong)param_1 + 0x45c) = 0xffffffffffffffff;
  *(undefined8 *)((longlong)param_1 + 0x464) = 0xffffffffffffffff;
  *(undefined8 *)((longlong)param_1 + 0x46c) = 0xffffffffffffffff;
  FUN_140025ac8((undefined1 *)((longlong)param_1 + 0x334),0,0x100);
  return param_1;
}


/*
 * FUN_1400126b0 at 1400126b0
 * undefined8 * __fastcall FUN_1400126b0(undefined8 * param_1, uint param_2)
 * Address ranges: 1400126b0-1400126e3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


undefined8 * FUN_1400126b0(undefined8 *param_1,uint param_2)

{
  FUN_1400126f0(param_1);
  if ((param_2 & 1) != 0) {
    FUN_140024c18(param_1);
  }
  return param_1;
}


/*
 * FUN_1400126f0 at 1400126f0
 * undefined __fastcall FUN_1400126f0(undefined8 * param_1)
 * Address ranges: 1400126f0-140012786
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


void FUN_1400126f0(undefined8 *param_1)

{
  undefined8 *puVar1;
  longlong lVar2;
  longlong lVar3;
  undefined8 *puVar4;
  
  puVar4 = param_1 + 100;
  *param_1 = &PTR_FUN_140028d88;
  FUN_140024c18((LPVOID)*puVar4);
  lVar2 = 0x10;
  lVar3 = 0x10;
  do {
    puVar1 = puVar4 + -2;
    puVar4 = puVar4 + -2;
    FUN_140024c18((LPVOID)*puVar1);
    lVar3 = lVar3 + -1;
  } while (lVar3 != 0);
  lVar3 = 0x10;
  puVar4 = param_1 + 0x44;
  do {
    puVar1 = puVar4 + -2;
    puVar4 = puVar4 + -2;
    FUN_140024c18((LPVOID)*puVar1);
    lVar3 = lVar3 + -1;
  } while (lVar3 != 0);
  puVar4 = param_1 + 0x24;
  do {
    puVar1 = puVar4 + -2;
    puVar4 = puVar4 + -2;
    FUN_140024c18((LPVOID)*puVar1);
    lVar2 = lVar2 + -1;
  } while (lVar2 != 0);
  *param_1 = &PTR_FUN_140028ce8;
  return;
}


/*
 * FUN_1400127f0 at 1400127f0
 * undefined8 * __fastcall FUN_1400127f0(longlong param_1, undefined8 * param_2, uint param_3, uint param_4)
 * Address ranges: 1400127f0-14001282a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


undefined8 * FUN_1400127f0(longlong param_1,undefined8 *param_2,uint param_3,uint param_4)

{
  FUN_140024fd0(param_2,(undefined8 *)
                        (*(longlong *)(param_1 + ((ulonglong)param_3 + 0x22) * 0x10) +
                        (ulonglong)param_4 * 0x150),0x150);
  return param_2;
}


/*
 * FUN_140012830 at 140012830
 * undefined1 __fastcall FUN_140012830(longlong param_1, int param_2, uint param_3)
 * Address ranges: 140012830-14001289e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


undefined1 FUN_140012830(longlong param_1,int param_2,uint param_3)

{
  uint uVar1;
  ulonglong uVar2;
  
  uVar2 = 0;
  if (*(uint *)(param_1 + 0x328) != 0) {
    do {
      if (*(int *)(*(longlong *)(param_1 + 800) + uVar2 * 4) == param_2) {
        if ((int)uVar2 == -1) {
          return 0;
        }
        uVar1 = *(uint *)(param_1 + 0x434 + uVar2 * 4);
        if ((uVar1 != 0xffffffff) && (param_3 < uVar1)) {
          return *(undefined1 *)((ulonglong)param_3 * 0x10 + uVar2 + 0x334 + param_1);
        }
        return 0;
      }
      uVar1 = (int)uVar2 + 1;
      uVar2 = (ulonglong)uVar1;
    } while (uVar1 < *(uint *)(param_1 + 0x328));
  }
  return 0;
}


/*
 * FUN_1400128a0 at 1400128a0
 * undefined4 __fastcall FUN_1400128a0(longlong param_1, uint param_2, uint param_3, int param_4)
 * Address ranges: 1400128a0-140012945
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


undefined4 FUN_1400128a0(longlong param_1,uint param_2,uint param_3,int param_4)

{
  longlong lVar1;
  uint uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  int iVar5;
  
  uVar3 = 0;
  iVar5 = (param_4 != 1) + 2;
  if (*(uint *)(param_1 + 0x328) != 0) {
    do {
      if (*(uint *)(*(longlong *)(param_1 + 800) + uVar3 * 4) == param_2) {
        if ((int)uVar3 == -1) {
          return 0;
        }
        if (*(uint *)(param_1 + 0x128 + uVar3 * 0x10) <= param_3) {
          return 0;
        }
        uVar4 = (ulonglong)param_3;
        lVar1 = *(longlong *)(param_1 + (uVar3 + 0x12) * 0x10);
        if ((*(int *)(lVar1 + uVar4 * 8) == 0) || (*(int *)(lVar1 + 4 + uVar4 * 8) != iVar5)) {
          FUN_140011f00(param_1,param_2,param_3,iVar5);
        }
        return *(undefined4 *)(*(longlong *)(param_1 + (uVar3 + 0x12) * 0x10) + uVar4 * 8);
      }
      uVar2 = (int)uVar3 + 1;
      uVar3 = (ulonglong)uVar2;
    } while (uVar2 < *(uint *)(param_1 + 0x328));
  }
  return 0;
}


/*
 * FUN_140012950 at 140012950
 * undefined8 * __fastcall FUN_140012950(longlong param_1, undefined8 * param_2, uint param_3, uint param_4, int param_5, uint param_6)
 * Address ranges: 140012950-140012a7c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


undefined8 *
FUN_140012950(longlong param_1,undefined8 *param_2,uint param_3,uint param_4,int param_5,
             uint param_6)

{
  uint uVar1;
  longlong lVar2;
  uint uVar3;
  uint uVar4;
  longlong lVar6;
  ulonglong uVar7;
  ulonglong uVar5;
  
  uVar5 = 0;
  uVar7 = (ulonglong)param_4;
  uVar4 = 0;
  *param_2 = 0;
  uVar1 = *(uint *)(param_1 + 0x328);
  param_2[1] = 0;
  param_2[2] = 0;
  if (uVar1 == 0) {
    return param_2;
  }
  while (*(uint *)(*(longlong *)(param_1 + 800) + uVar5 * 4) != param_3) {
    uVar3 = (int)uVar5 + 1;
    uVar5 = (ulonglong)uVar3;
    if (uVar1 <= uVar3) {
      return param_2;
    }
  }
  if ((int)uVar5 == -1) {
    return param_2;
  }
  if (*(uint *)(param_1 + 0x128 + uVar5 * 0x10) <= param_4) {
    return param_2;
  }
  if (*(int *)(*(longlong *)(param_1 + (uVar5 + 0x12) * 0x10) + uVar7 * 8) == 0) {
    FUN_140011f00(param_1,param_3,param_4,(param_5 != 1) + 2);
  }
  if (param_6 < *(uint *)(*(longlong *)(param_1 + (uVar5 + 0x12) * 0x10) + uVar7 * 8)) {
    lVar6 = (ulonglong)param_6 * 0x1c;
    *(undefined4 *)((longlong)param_2 + 0x14) = 0x20;
    lVar2 = *(longlong *)(*(longlong *)(param_1 + (uVar5 + 2) * 0x10) + uVar7 * 8);
    uVar1 = *(uint *)(lVar2 + 0xc + lVar6);
    *(undefined4 *)param_2 = *(undefined4 *)(lVar6 + lVar2);
    *(undefined4 *)((longlong)param_2 + 4) = *(undefined4 *)(lVar2 + 4 + lVar6);
    uVar3 = *(uint *)(lVar2 + 8 + lVar6);
    *(uint *)(param_2 + 1) = uVar3;
    *(uint *)((longlong)param_2 + 0xc) = uVar1;
    if (uVar1 != 0) {
      uVar4 = uVar3 / uVar1;
    }
    *(uint *)(param_2 + 2) = uVar4;
  }
  return param_2;
}


/*
 * FUN_140012a80 at 140012a80
 * undefined8 __fastcall FUN_140012a80(longlong * param_1, undefined4 * param_2)
 * Address ranges: 140012a80-140012afe
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


undefined8 FUN_140012a80(longlong *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 *puVar3;
  ulonglong uVar4;
  
  iVar1 = *(int *)((longlong)param_1 + 0xc);
  if ((int)param_1[1] == iVar1) {
    uVar4 = 0x10;
    if (iVar1 != 0) {
      uVar4 = (ulonglong)(uint)(iVar1 * 2);
    }
    puVar3 = (undefined8 *)thunk_FUN_140024bf4(uVar4 * 4);
    if (puVar3 == (undefined8 *)0x0) {
      return 0;
    }
    FUN_140024fd0(puVar3,(undefined8 *)*param_1,(ulonglong)*(uint *)((longlong)param_1 + 0xc) << 2);
    FUN_140024c18((LPVOID)*param_1);
    *param_1 = (longlong)puVar3;
    *(int *)((longlong)param_1 + 0xc) = (int)uVar4;
  }
  uVar2 = *param_2;
  *(undefined4 *)(*param_1 + (ulonglong)*(uint *)(param_1 + 1) * 4) = uVar2;
  *(int *)(param_1 + 1) = (int)param_1[1] + 1;
  return CONCAT71((uint7)(uint3)((uint)uVar2 >> 8),1);
}


/*
 * FUN_140012b00 at 140012b00
 * ulonglong __fastcall FUN_140012b00(longlong param_1)
 * Address ranges: 140012b00-140012bcf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


ulonglong FUN_140012b00(longlong param_1)

{
  undefined4 uVar1;
  undefined8 *puVar2;
  undefined4 extraout_var;
  FARPROC pFVar3;
  ulonglong uVar4;
  
  puVar2 = (undefined8 *)FUN_140024bf4(0x5b8);
  uVar4 = 0;
  if (puVar2 != (undefined8 *)0x0) {
    FUN_140013750(puVar2,&PTR_s_DGD3D12ROOT_14002c140);
    FUN_140014100(puVar2 + 0x66);
    *puVar2 = &PTR_FUN_140029030;
    *(undefined8 **)(param_1 + 0x480) = puVar2;
    uVar1 = FUN_140013870((longlong)puVar2);
    uVar4 = CONCAT44(extraout_var,uVar1);
    if ((char)uVar1 != '\0') {
      pFVar3 = GetProcAddress((HMODULE)puVar2[0x59],"D3D12SerializeRootSignature");
      puVar2[0xa6] = pFVar3;
      if (pFVar3 != (FARPROC)0x0) {
        *(undefined1 *)((longlong)puVar2 + 0x302) = 0;
        *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(param_1 + 0x480);
        return CONCAT71((int7)((ulonglong)*(undefined8 *)(param_1 + 0x480) >> 8),1);
      }
      uVar4 = FUN_1400139a0((longlong)puVar2);
    }
    puVar2 = *(undefined8 **)(param_1 + 0x480);
    if (puVar2 != (undefined8 *)0x0) {
      uVar4 = (**(code **)*puVar2)(puVar2,1);
    }
  }
  *(undefined8 *)(param_1 + 0x480) = 0;
  return uVar4 & 0xffffffffffffff00;
}


/*
 * FUN_140012bd0 at 140012bd0
 * undefined __fastcall FUN_140012bd0(longlong * param_1)
 * Address ranges: 140012bd0-140012c18
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


void FUN_140012bd0(longlong *param_1)

{
  longlong lVar1;
  
  if (param_1[0x90] != 0) {
    (**(code **)(*param_1 + 0x18))();
    lVar1 = param_1[0x90];
    *(undefined8 *)(lVar1 + 0x530) = 0;
    FUN_1400139a0(lVar1);
    param_1[0x90] = 0;
    param_1[2] = 0;
  }
  return;
}


/*
 * FUN_140012c20 at 140012c20
 * char __fastcall FUN_140012c20(longlong * param_1)
 * Address ranges: 140012c20-140012d1a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


char FUN_140012c20(longlong *param_1)

{
  char cVar1;
  ulonglong uVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;
  ulonglong uVar6;
  uint uVar7;
  
  FUN_140011a90((longlong)param_1);
  cVar3 = '\0';
  uVar6 = 0;
  if ((int)param_1[0x65] != 0) {
    do {
      uVar2 = FUN_140013d20(param_1[0x90],*(uint *)(param_1[100] + uVar6 * 4),(int)param_1[0x91]);
      if ((char)uVar2 == '\0') {
        uVar5 = *(uint *)(param_1 + 0x65);
        uVar4 = (uint)uVar6;
        if (uVar4 < uVar5) {
          uVar7 = uVar4 + 1;
          if (uVar7 < uVar5) {
            do {
              uVar6 = (ulonglong)uVar7;
              uVar5 = uVar7 - 1;
              uVar7 = uVar7 + 1;
              *(undefined4 *)(param_1[100] + (ulonglong)uVar5 * 4) =
                   *(undefined4 *)(param_1[100] + uVar6 * 4);
              uVar5 = *(uint *)(param_1 + 0x65);
            } while (uVar7 < uVar5);
          }
          *(uint *)(param_1 + 0x65) = uVar5 - 1;
        }
        uVar6 = (ulonglong)(uVar4 - 1);
        cVar1 = cVar3;
      }
      else {
        cVar1 = '\x01';
        if (*(char *)(param_1[0x90] + 0x34d + (ulonglong)*(uint *)(param_1[100] + uVar6 * 4) * 0x20)
            != '\0') {
          cVar1 = cVar3;
        }
      }
      cVar3 = cVar1;
      uVar5 = (int)uVar6 + 1;
      uVar6 = (ulonglong)uVar5;
    } while (uVar5 < *(uint *)(param_1 + 0x65));
    if (cVar3 != '\0') {
      return cVar3;
    }
  }
  (**(code **)(*param_1 + 0x18))(param_1);
  return '\0';
}


/*
 * FUN_140012d20 at 140012d20
 * undefined __fastcall FUN_140012d20(longlong param_1)
 * Address ranges: 140012d20-140012e1e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


void FUN_140012d20(longlong param_1)

{
  int *piVar1;
  longlong lVar2;
  longlong *plVar3;
  ulonglong uVar4;
  longlong lVar5;
  ulonglong uVar6;
  uint uVar7;
  ulonglong uVar8;
  
  uVar6 = 0;
  uVar8 = uVar6;
  if (*(int *)(param_1 + 0x328) != 0) {
    do {
      lVar2 = *(longlong *)(param_1 + 0x480);
      uVar4 = (ulonglong)*(uint *)(*(longlong *)(param_1 + 800) + uVar8 * 4);
      piVar1 = (int *)(lVar2 + 0x18 + uVar4 * 0x28);
      *piVar1 = *piVar1 + -1;
      if ((*piVar1 == 0) && (lVar5 = uVar4 * 0x20, *(longlong *)(lVar5 + 0x330 + lVar2) != 0)) {
        (**(code **)(**(longlong **)(lVar5 + 0x338 + lVar2) + 0x10))();
        *(undefined8 *)(lVar5 + 0x338 + lVar2) = 0;
        (**(code **)(**(longlong **)(lVar5 + 0x330 + lVar2) + 0x10))();
        *(undefined8 *)(lVar5 + 0x330 + lVar2) = 0;
      }
      uVar7 = (int)uVar8 + 1;
      uVar8 = (ulonglong)uVar7;
    } while (uVar7 < *(uint *)(param_1 + 0x328));
  }
  lVar2 = *(longlong *)(param_1 + 0x480);
  do {
    plVar3 = *(longlong **)(lVar2 + 8 + uVar6 * 0x28);
    if (plVar3 != (longlong *)0x0) {
      (**(code **)(*plVar3 + 0x10))();
      *(undefined8 *)(lVar2 + 8 + uVar6 * 0x28) = 0;
      *(undefined8 *)(lVar2 + 0x14 + uVar6 * 0x28) = 0;
      *(undefined4 *)(lVar2 + 0x10 + uVar6 * 0x28) = 0;
      *(undefined1 *)(lVar2 + 0x1c + uVar6 * 0x28) = 0;
    }
    uVar6 = uVar6 + 1;
  } while (uVar6 != 0x10);
  if (*(longlong **)(lVar2 + 0x310) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(lVar2 + 0x310) + 0x10))();
    *(undefined8 *)(lVar2 + 0x310) = 0;
  }
  FUN_140024c18(*(LPVOID *)(lVar2 + 0x318));
  *(undefined8 *)(lVar2 + 0x318) = 0;
  *(undefined8 *)(lVar2 + 800) = 0;
  return;
}


/*
 * FUN_140012e40 at 140012e40
 * undefined8 * __fastcall FUN_140012e40(undefined8 * param_1, uint param_2)
 * Address ranges: 140012e40-140012eba
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


undefined8 * FUN_140012e40(undefined8 *param_1,uint param_2)

{
  longlong lVar1;
  
  *param_1 = &PTR_FUN_140028e78;
  if (param_1[0x90] != 0) {
    FUN_140012d20((longlong)param_1);
    lVar1 = param_1[0x90];
    *(undefined8 *)(lVar1 + 0x530) = 0;
    FUN_1400139a0(lVar1);
    param_1[0x90] = 0;
    param_1[2] = 0;
  }
  FUN_1400126f0(param_1);
  if ((param_2 & 1) != 0) {
    FUN_140024c18(param_1);
  }
  return param_1;
}


/*
 * FUN_140012f80 at 140012f80
 * ulonglong __fastcall FUN_140012f80(longlong param_1, uint param_2)
 * Address ranges: 140012f80-14001312f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


ulonglong FUN_140012f80(longlong param_1,uint param_2)

{
  int *piVar1;
  longlong lVar2;
  longlong *plVar3;
  int iVar4;
  ulonglong uVar5;
  longlong lVar6;
  uint uVar7;
  undefined4 local_28;
  uint local_24;
  undefined8 local_20;
  ulonglong uVar8;
  
  uVar5 = 0;
  if (*(uint *)(param_1 + 0x328) != 0) {
    uVar8 = uVar5;
    while (*(uint *)(*(longlong *)(param_1 + 800) + uVar8 * 4) != param_2) {
      uVar7 = (int)uVar8 + 1;
      uVar8 = (ulonglong)uVar7;
      if (*(uint *)(param_1 + 0x328) <= uVar7) {
        return 0;
      }
    }
    if ((int)uVar8 != -1) {
      if (*(int *)(param_1 + 0x434 + uVar8 * 4) == -1) {
        *(undefined4 *)(param_1 + 0x434 + uVar8 * 4) = 0;
        uVar5 = FUN_140013d20(*(longlong *)(param_1 + 0x480),param_2,*(int *)(param_1 + 0x488));
        if ((char)uVar5 != '\0') {
          lVar2 = *(longlong *)(param_1 + 0x480);
          uVar7 = 2;
          lVar6 = (ulonglong)param_2 * 0x20;
          do {
            plVar3 = *(longlong **)(lVar2 + 0x330 + lVar6);
            local_28 = 0x1c;
            local_20 = 0;
            local_24 = uVar7;
            iVar4 = (**(code **)(*plVar3 + 0x68))(plVar3,4,&local_28,0x10);
            if (iVar4 == 0) {
              local_28 = 0x39;
              if (((local_20._4_4_ != 0) &&
                  (plVar3 = *(longlong **)(lVar2 + 0x330 + lVar6),
                  iVar4 = (**(code **)(*plVar3 + 0x68))(plVar3,4,&local_28,0x10), iVar4 == 0)) &&
                 (local_20._4_4_ != 0)) {
                *(char *)(param_1 + uVar8 + 0x334 +
                         (ulonglong)*(uint *)(param_1 + 0x434 + uVar8 * 4) * 0x10) = (char)uVar7;
                piVar1 = (int *)(param_1 + 0x434 + uVar8 * 4);
                *piVar1 = *piVar1 + 1;
              }
            }
            uVar7 = uVar7 + 1;
          } while (uVar7 < 0x11);
          lVar2 = *(longlong *)(param_1 + 0x480);
          piVar1 = (int *)(lVar2 + 0x18 + (ulonglong)param_2 * 0x28);
          *piVar1 = *piVar1 + -1;
          if ((*piVar1 == 0) && (*(longlong *)(lVar2 + 0x330 + lVar6) != 0)) {
            (**(code **)(**(longlong **)(lVar2 + 0x338 + lVar6) + 0x10))();
            *(undefined8 *)(lVar2 + 0x338 + lVar6) = 0;
            (**(code **)(**(longlong **)(lVar2 + 0x330 + lVar6) + 0x10))();
            *(undefined8 *)(lVar2 + 0x330 + lVar6) = 0;
          }
        }
      }
      uVar5 = (ulonglong)*(uint *)(param_1 + 0x434 + uVar8 * 4);
    }
  }
  return uVar5;
}


/*
 * FUN_140013130 at 140013130
 * undefined * __fastcall FUN_140013130(int param_1)
 * Address ranges: 140013130-140013211
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_140013130(int param_1)

{
  undefined *puVar1;
  
  if ((DAT_14002efa0 & 1) == 0) {
    DAT_14002efa0 = DAT_14002efa0 | 1;
    FUN_1400121e0((undefined8 *)&DAT_14002eb10);
    _DAT_14002eb10 = &PTR_FUN_140028e78;
    DAT_14002ef90 = 0;
    _DAT_14002ef98 = 0xb000;
    DAT_14002ef88 = 0;
    FUN_140025610(FUN_140025e50);
  }
  if ((DAT_14002efa0 & 2) == 0) {
    DAT_14002efa0 = DAT_14002efa0 | 2;
    FUN_1400121e0((undefined8 *)&DAT_14002e680);
    _DAT_14002e680 = &PTR_FUN_140028e78;
    DAT_14002eb00 = 0;
    _DAT_14002eb08 = 0xc000;
    DAT_14002eaf8 = 0;
    FUN_140025610(FUN_140025de0);
  }
  puVar1 = (undefined *)0x0;
  if (param_1 == 0x110) {
    puVar1 = &DAT_14002eb10;
  }
  else if (param_1 == 0x120) {
    return &DAT_14002e680;
  }
  return puVar1;
}


/*
 * FUN_140013220 at 140013220
 * bool __fastcall FUN_140013220(longlong param_1, ulonglong param_2, int param_3, undefined8 param_4, undefined4 param_5, char param_6)
 * Address ranges: 140013220-1400133ed
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


bool FUN_140013220(longlong param_1,ulonglong param_2,int param_3,undefined8 param_4,
                  undefined4 param_5,char param_6)

{
  undefined8 *puVar1;
  int *piVar2;
  longlong lVar3;
  code *pcVar4;
  int iVar5;
  ulonglong uVar6;
  longlong *plVar7;
  undefined1 local_158 [256];
  undefined4 local_58;
  undefined4 local_54;
  
  uVar6 = param_2 & 0xffffffff;
  if ((*(char *)(param_1 + 0x1c + uVar6 * 0x28) != '\0') &&
     (iVar5 = *(int *)(param_1 + 0x18 + uVar6 * 0x28),
     *(int *)(param_1 + 0x18 + uVar6 * 0x28) = iVar5 + 1, iVar5 == 0)) {
    puVar1 = (undefined8 *)(param_1 + 0x330 + uVar6 * 0x28);
    if (param_3 == 5) {
      plVar7 = (longlong *)0x0;
    }
    else {
      plVar7 = *(longlong **)(param_1 + 8 + uVar6 * 0x28);
    }
    *(undefined4 *)(param_1 + 0x350 + uVar6 * 0x28) = 0;
    pcVar4 = *(code **)(param_1 + 0x2d0);
    lVar3 = param_1 + 0x338 + uVar6 * 0x28;
    iVar5 = (*pcVar4)(plVar7,param_3,0,0,param_4,param_5,7,puVar1,param_1 + 0x34c + uVar6 * 0x28,
                      lVar3);
    if (iVar5 < 0) {
      if ((param_6 == '\0') ||
         (iVar5 = (*pcVar4)(0,5,0,0,param_4,param_5,7,puVar1,param_1 + 0x34c + uVar6 * 0x28,lVar3),
         iVar5 < 0)) {
        piVar2 = (int *)(param_1 + 0x18 + uVar6 * 0x28);
        *piVar2 = *piVar2 + -1;
      }
      else {
        (*(code *)**(undefined8 **)*puVar1)
                  ((undefined8 *)*puVar1,&DAT_140028f18,param_1 + 0x340 + uVar6 * 0x28);
        *(undefined4 *)(param_1 + 0x348 + uVar6 * 0x28) = 5;
      }
    }
    else {
      (*(code *)**(undefined8 **)*puVar1)
                ((undefined8 *)*puVar1,&DAT_140028f18,param_1 + 0x340 + uVar6 * 0x28);
      *(int *)(param_1 + 0x348 + uVar6 * 0x28) = param_3;
      if (plVar7 != (longlong *)0x0) {
        (**(code **)(*plVar7 + 0x40))(plVar7,local_158);
        *(undefined4 *)(param_1 + 0x350 + uVar6 * 0x28) = local_58;
        *(undefined4 *)(param_1 + 0x354 + uVar6 * 0x28) = local_54;
      }
    }
  }
  return *(int *)(param_1 + 0x18 + uVar6 * 0x28) != 0;
}


/*
 * FUN_1400133f0 at 1400133f0
 * undefined8 * __fastcall FUN_1400133f0(void)
 * Address ranges: 1400133f0-140013448
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


undefined8 * FUN_1400133f0(void)

{
  undefined4 uVar1;
  longlong lVar2;
  undefined8 *puVar3;
  
  lVar2 = FUN_140024bf4(0x5f8);
  puVar3 = (undefined8 *)(lVar2 + 0x47U & 0xffffffffffffffc0);
  puVar3[-1] = lVar2;
  puVar3 = FUN_140013450(puVar3);
  if (puVar3 != (undefined8 *)0x0) {
    uVar1 = FUN_140013870((longlong)puVar3);
    if ((char)uVar1 != '\0') {
      return puVar3;
    }
    (**(code **)*puVar3)(puVar3,0);
    FUN_14002563c((LPVOID)puVar3[-1]);
  }
  return (undefined8 *)0x0;
}


/*
 * FUN_140013450 at 140013450
 * undefined8 * __fastcall FUN_140013450(undefined8 * param_1)
 * Address ranges: 140013450-140013677
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


undefined8 * FUN_140013450(undefined8 *param_1)

{
  FUN_140013750(param_1,&PTR_s_DGD3D11ROOT_14002c120);
  *param_1 = &PTR_FUN_140028f60;
  param_1[0x66] = 0;
  param_1[0x67] = 0;
  *(undefined4 *)((longlong)param_1 + 0x34c) = 0x9100;
  param_1[0x6b] = 0;
  param_1[0x6c] = 0;
  *(undefined4 *)((longlong)param_1 + 0x374) = 0x9100;
  param_1[0x70] = 0;
  param_1[0x71] = 0;
  *(undefined4 *)((longlong)param_1 + 0x39c) = 0x9100;
  param_1[0x75] = 0;
  param_1[0x76] = 0;
  *(undefined4 *)((longlong)param_1 + 0x3c4) = 0x9100;
  param_1[0x7a] = 0;
  param_1[0x7b] = 0;
  *(undefined4 *)((longlong)param_1 + 0x3ec) = 0x9100;
  param_1[0x7f] = 0;
  param_1[0x80] = 0;
  *(undefined4 *)((longlong)param_1 + 0x414) = 0x9100;
  param_1[0x84] = 0;
  param_1[0x85] = 0;
  *(undefined4 *)((longlong)param_1 + 0x43c) = 0x9100;
  param_1[0x89] = 0;
  param_1[0x8a] = 0;
  *(undefined4 *)((longlong)param_1 + 0x464) = 0x9100;
  param_1[0x8e] = 0;
  param_1[0x8f] = 0;
  *(undefined4 *)((longlong)param_1 + 0x48c) = 0x9100;
  param_1[0x93] = 0;
  param_1[0x94] = 0;
  *(undefined4 *)((longlong)param_1 + 0x4b4) = 0x9100;
  param_1[0x98] = 0;
  param_1[0x99] = 0;
  *(undefined4 *)((longlong)param_1 + 0x4dc) = 0x9100;
  param_1[0x9d] = 0;
  param_1[0x9e] = 0;
  *(undefined4 *)((longlong)param_1 + 0x504) = 0x9100;
  param_1[0xa2] = 0;
  param_1[0xa3] = 0;
  *(undefined4 *)((longlong)param_1 + 0x52c) = 0x9100;
  param_1[0xa7] = 0;
  param_1[0xa8] = 0;
  *(undefined4 *)((longlong)param_1 + 0x554) = 0x9100;
  param_1[0xac] = 0;
  param_1[0xad] = 0;
  *(undefined4 *)((longlong)param_1 + 0x57c) = 0x9100;
  param_1[0xb1] = 0;
  param_1[0xb2] = 0;
  *(undefined4 *)((longlong)param_1 + 0x5a4) = 0x9100;
  return param_1;
}


/*
 * FUN_140013680 at 140013680
 * undefined8 * __fastcall FUN_140013680(undefined8 * param_1, uint param_2)
 * Address ranges: 140013680-1400136db
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


undefined8 * FUN_140013680(undefined8 *param_1,uint param_2)

{
  *param_1 = &PTR_FUN_140028f60;
  FUN_1400139a0((longlong)param_1);
  *param_1 = &PTR_FUN_140028fa8;
  FUN_1400139a0((longlong)param_1);
  FUN_140024c18((LPVOID)param_1[99]);
  if ((param_2 & 1) != 0) {
    FUN_140024c18(param_1);
  }
  return param_1;
}


/*
 * FUN_1400136e0 at 1400136e0
 * undefined __fastcall FUN_1400136e0(undefined8 * param_1)
 * Address ranges: 1400136e0-1400136fd
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


void FUN_1400136e0(undefined8 *param_1)

{
  (**(code **)*param_1)(param_1,0);
  FUN_14002563c((LPVOID)param_1[-1]);
  return;
}


/*
 * FUN_140013700 at 140013700
 * undefined8 * __fastcall FUN_140013700(undefined8 * param_1, uint param_2)
 * Address ranges: 140013700-140013749
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


undefined8 * FUN_140013700(undefined8 *param_1,uint param_2)

{
  *param_1 = &PTR_FUN_140028fa8;
  FUN_1400139a0((longlong)param_1);
  FUN_140024c18((LPVOID)param_1[99]);
  if ((param_2 & 1) != 0) {
    FUN_140024c18(param_1);
  }
  return param_1;
}


/*
 * FUN_140013750 at 140013750
 * undefined8 * __fastcall FUN_140013750(undefined8 * param_1, undefined8 param_2)
 * Address ranges: 140013750-140013868
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


undefined8 * FUN_140013750(undefined8 *param_1,undefined8 param_2)

{
  longlong lVar1;
  undefined8 *puVar2;
  
  *param_1 = &PTR_FUN_140028fa8;
  puVar2 = param_1 + 1;
  lVar1 = 0x10;
  do {
    puVar2[3] = 0;
    puVar2[4] = 0;
    *puVar2 = 0;
    *(undefined8 *)((longlong)puVar2 + 0xc) = 0;
    *(undefined4 *)(puVar2 + 1) = 0;
    *(undefined1 *)((longlong)puVar2 + 0x14) = 0;
    QueryPerformanceCounter((LARGE_INTEGER *)(puVar2 + 3));
    puVar2[4] = puVar2[3];
    puVar2 = puVar2 + 5;
    lVar1 = lVar1 + -1;
  } while (lVar1 != 0);
  param_1[0x51] = 0;
  param_1[0x52] = 0;
  param_1[0x53] = 0;
  param_1[0x54] = 0;
  param_1[0x55] = 0;
  param_1[0x56] = 0;
  param_1[0x57] = 0;
  param_1[0x58] = 0;
  param_1[0x59] = 0;
  param_1[0x5a] = 0;
  param_1[0x5b] = 0;
  param_1[0x5c] = 0;
  param_1[0x5d] = 0;
  param_1[0x5e] = 0;
  param_1[0x5f] = 0;
  *(undefined2 *)(param_1 + 0x60) = 0;
  *(undefined1 *)((longlong)param_1 + 0x302) = 0;
  *(undefined1 *)((longlong)param_1 + 0x304) = 0;
  param_1[0x61] = param_2;
  param_1[0x62] = 0;
  param_1[99] = 0;
  param_1[100] = 0;
  param_1[0x65] = 0;
  return param_1;
}


/*
 * FUN_140013870 at 140013870
 * undefined4 __fastcall FUN_140013870(longlong param_1)
 * Address ranges: 140013870-140013994
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


uint FUN_140013870(longlong param_1)

{
  uint uVar1;
  HMODULE pHVar2;
  FARPROC pFVar3;
  
  if ((*(longlong *)(param_1 + 0x290) == 0) && (*(longlong *)(param_1 + 0x2c8) == 0)) {
    pHVar2 = LoadLibraryA("DXGI.DLL");
    *(HMODULE *)(param_1 + 0x290) = pHVar2;
    uVar1 = (uint)pHVar2;
    if (pHVar2 == (HMODULE)0x0) goto LAB_14001398d;
    pFVar3 = GetProcAddress(pHVar2,"CreateDXGIFactory1");
    *(FARPROC *)(param_1 + 0x2a8) = pFVar3;
    if (pFVar3 != (FARPROC)0x0) {
      pHVar2 = LoadLibraryA(*(LPCSTR *)(*(longlong *)(param_1 + 0x308) + 0x10));
      *(HMODULE *)(param_1 + 0x2c8) = pHVar2;
      if (pHVar2 != (HMODULE)0x0) {
        pFVar3 = GetProcAddress(pHVar2,*(LPCSTR *)(*(longlong *)(param_1 + 0x308) + 0x18));
        *(FARPROC *)(param_1 + 0x2d0) = pFVar3;
        if (pFVar3 != (FARPROC)0x0) goto LAB_14001392c;
        FreeLibrary(*(HMODULE *)(param_1 + 0x2c8));
        *(undefined8 *)(param_1 + 0x2c8) = 0;
      }
    }
    pHVar2 = *(HMODULE *)(param_1 + 0x290);
  }
  else {
LAB_14001392c:
    uVar1 = (**(code **)(param_1 + 0x2a8))(&DAT_140028f98,param_1 + 0x2d8);
    if (-1 < (int)uVar1) {
      *(undefined1 *)(param_1 + 0x300) = 1;
      return CONCAT31((int3)(uVar1 >> 8),1);
    }
    if (*(HMODULE *)(param_1 + 0x2c8) != (HMODULE)0x0) {
      uVar1 = FreeLibrary(*(HMODULE *)(param_1 + 0x2c8));
      *(undefined8 *)(param_1 + 0x2c8) = 0;
    }
    pHVar2 = *(HMODULE *)(param_1 + 0x290);
    if (pHVar2 == (HMODULE)0x0) goto LAB_14001398d;
  }
  uVar1 = FreeLibrary(pHVar2);
  *(undefined8 *)(param_1 + 0x290) = 0;
LAB_14001398d:
  return uVar1 & 0xffffff00;
}


/*
 * FUN_1400139a0 at 1400139a0
 * undefined __fastcall FUN_1400139a0(longlong param_1)
 * Address ranges: 1400139a0-140013a10
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


void FUN_1400139a0(longlong param_1)

{
  if (*(char *)(param_1 + 0x300) != '\0') {
    (**(code **)(**(longlong **)(param_1 + 0x2d8) + 0x10))();
    *(undefined8 *)(param_1 + 0x2d8) = 0;
    if (*(HMODULE *)(param_1 + 0x2c8) != (HMODULE)0x0) {
      FreeLibrary(*(HMODULE *)(param_1 + 0x2c8));
      *(undefined8 *)(param_1 + 0x2c8) = 0;
    }
    if (*(HMODULE *)(param_1 + 0x290) != (HMODULE)0x0) {
      FreeLibrary(*(HMODULE *)(param_1 + 0x290));
      *(undefined8 *)(param_1 + 0x290) = 0;
    }
    *(undefined1 *)(param_1 + 0x300) = 0;
  }
  return;
}


/*
 * FUN_140013a20 at 140013a20
 * undefined8 __fastcall FUN_140013a20(longlong param_1)
 * Address ranges: 140013a20-140013d15
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


undefined8 FUN_140013a20(longlong param_1)

{
  int iVar1;
  int iVar2;
  ulonglong uVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  longlong lVar6;
  ulonglong uVar7;
  uint uVar8;
  ulonglong uVar10;
  longlong *local_res8;
  longlong *local_res10;
  undefined1 local_168 [296];
  int local_40;
  int iStack_3c;
  ulonglong uVar9;
  
  uVar10 = 0;
  local_res10 = (longlong *)0x0;
  if ((*(longlong **)(param_1 + 0x310) == (longlong *)0x0) ||
     (uVar3 = (**(code **)(**(longlong **)(param_1 + 0x310) + 0x68))(), (int)uVar3 == 0)) {
    iVar2 = (**(code **)(param_1 + 0x2a8))(&DAT_140028f98,&local_res10);
    if (-1 < iVar2) {
      if (*(longlong **)(param_1 + 0x310) != (longlong *)0x0) {
        (**(code **)(**(longlong **)(param_1 + 0x310) + 0x10))();
      }
      *(longlong **)(param_1 + 0x310) = local_res10;
    }
    local_res10 = *(longlong **)(param_1 + 0x310);
    if (local_res10 == (longlong *)0x0) {
      return 0;
    }
    FUN_140024c18(*(LPVOID *)(param_1 + 0x318));
    *(undefined8 *)(param_1 + 0x318) = 0;
    *(undefined8 *)(param_1 + 800) = 0;
    local_res8 = (longlong *)0x0;
    iVar2 = (**(code **)(*local_res10 + 0x60))(local_res10,0,&local_res8);
    uVar3 = uVar10;
    while (uVar7 = uVar10, -1 < iVar2) {
      iVar2 = (**(code **)(*local_res8 + 0x50))(local_res8,local_168);
      if (-1 < iVar2) {
        uVar7 = 0xffffffff;
        uVar4 = CONCAT44(iStack_3c,local_40);
        uVar9 = uVar10;
        do {
          if (((*(int *)(param_1 + 0x10 + uVar9 * 0x28) == local_40) &&
              (*(int *)(param_1 + 0x14 + uVar9 * 0x28) == iStack_3c)) &&
             ((local_40 != 0 || (iStack_3c != 0)))) {
            (**(code **)(*local_res8 + 0x10))();
            uVar4 = CONCAT44(iStack_3c,local_40);
            local_res8 = (longlong *)0x0;
            uVar7 = uVar9;
            break;
          }
          if ((*(longlong *)(param_1 + 8 + uVar9 * 0x28) == 0) && ((int)uVar7 == -1)) {
            uVar7 = uVar9;
          }
          uVar8 = (int)uVar9 + 1;
          uVar9 = (ulonglong)uVar8;
        } while (uVar8 < 0x10);
        iVar2 = (int)uVar7;
        if (local_res8 == (longlong *)0x0) {
          if (iVar2 != -1) goto LAB_140013be4;
        }
        else if (iVar2 == -1) {
          (**(code **)(*local_res8 + 0x10))(local_res8);
        }
        else {
          lVar6 = (longlong)iVar2;
          *(longlong **)(param_1 + 8 + lVar6 * 0x28) = local_res8;
          *(undefined8 *)(param_1 + 0x10 + lVar6 * 0x28) = uVar4;
          *(undefined1 *)(param_1 + 0x1c + lVar6 * 0x28) = 1;
LAB_140013be4:
          iVar1 = *(int *)(param_1 + 0x324);
          if (*(int *)(param_1 + 800) == iVar1) {
            uVar7 = 0x10;
            if (iVar1 != 0) {
              uVar7 = (ulonglong)(uint)(iVar1 * 2);
            }
            puVar5 = (undefined8 *)thunk_FUN_140024bf4(uVar7 * 4);
            if (puVar5 == (undefined8 *)0x0) goto LAB_140013c60;
            FUN_140024fd0(puVar5,*(undefined8 **)(param_1 + 0x318),
                          (ulonglong)*(uint *)(param_1 + 0x324) << 2);
            FUN_140024c18(*(LPVOID *)(param_1 + 0x318));
            *(undefined8 **)(param_1 + 0x318) = puVar5;
            *(int *)(param_1 + 0x324) = (int)uVar7;
          }
          *(int *)(*(longlong *)(param_1 + 0x318) + (ulonglong)*(uint *)(param_1 + 800) * 4) = iVar2
          ;
          *(int *)(param_1 + 800) = *(int *)(param_1 + 800) + 1;
        }
      }
LAB_140013c60:
      uVar3 = (ulonglong)((int)uVar3 + 1);
      iVar2 = (**(code **)(*local_res10 + 0x60))(local_res10,uVar3,&local_res8);
    }
    do {
      uVar3 = uVar7;
      if (*(char *)(param_1 + 0x1c + uVar7 * 0x28) != '\0') {
        if (*(uint *)(param_1 + 800) != 0) {
          uVar3 = uVar10;
          do {
            if (*(int *)(*(longlong *)(param_1 + 0x318) + uVar3 * 4) == (int)uVar7) {
              if ((int)uVar3 != -1) goto LAB_140013ce7;
              break;
            }
            uVar8 = (int)uVar3 + 1;
            uVar3 = (ulonglong)uVar8;
          } while (uVar8 < *(uint *)(param_1 + 800));
        }
        uVar3 = (**(code **)(**(longlong **)(param_1 + 8 + uVar7 * 0x28) + 0x10))();
        *(undefined1 *)(param_1 + 0x1c + uVar7 * 0x28) = 0;
      }
LAB_140013ce7:
      uVar8 = (int)uVar7 + 1;
      uVar7 = (ulonglong)uVar8;
    } while (uVar8 < 0x10);
  }
  return CONCAT71((int7)(uVar3 >> 8),1);
}


/*
 * FUN_140013d20 at 140013d20
 * ulonglong __fastcall FUN_140013d20(longlong param_1, uint param_2, int param_3)
 * Address ranges: 140013d20-140013fd9
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


ulonglong FUN_140013d20(longlong param_1,uint param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  undefined8 *puVar3;
  undefined1 uVar4;
  int iVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  longlong lVar8;
  undefined8 *puVar9;
  bool bVar10;
  undefined8 local_res8;
  longlong *local_res20;
  longlong *local_1e8;
  int local_1e0;
  int local_1dc;
  undefined8 local_1d8;
  undefined8 local_1d0;
  undefined8 local_1c8;
  undefined8 uStack_1c0;
  undefined8 local_1b8;
  undefined8 uStack_1b0;
  undefined4 local_1a8;
  undefined8 local_1a0;
  undefined8 uStack_198;
  undefined8 local_190;
  undefined8 uStack_188;
  undefined8 local_180;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined8 uStack_16c;
  undefined1 local_158 [296];
  int local_30;
  int local_2c;
  
  uVar7 = (ulonglong)param_2;
  iVar2 = *(int *)(param_1 + 0x18 + uVar7 * 0x28);
  iVar5 = iVar2 + 1;
  *(int *)(param_1 + 0x18 + uVar7 * 0x28) = iVar5;
  if (iVar2 == 0) {
    lVar8 = uVar7 * 0x20;
    puVar9 = (undefined8 *)(param_1 + 0x330 + lVar8);
    uVar6 = (**(code **)(param_1 + 0x2d0))
                      (*(undefined8 *)(param_1 + 8 + uVar7 * 0x28),param_3,&DAT_140028fb8,puVar9);
    if ((int)uVar6 < 0) {
      piVar1 = (int *)(param_1 + 0x18 + uVar7 * 0x28);
      *piVar1 = *piVar1 + -1;
      uVar6 = uVar6 & 0xffffffffffffff00;
    }
    else {
      puVar3 = *(undefined8 **)(param_1 + 8 + uVar7 * 0x28);
      (**(code **)*puVar3)(puVar3,&DAT_1400263a8,param_1 + 0x338 + lVar8);
      *(undefined1 *)(lVar8 + 0x34d + param_1) = 0;
      local_1e8 = (longlong *)0x0;
      (**(code **)**(undefined8 **)(param_1 + 0x2d8))
                (*(undefined8 **)(param_1 + 0x2d8),&DAT_140026398,&local_1e8);
      local_res20 = (longlong *)0x0;
      iVar5 = (**(code **)(*local_1e8 + 0xd8))(local_1e8,&DAT_140028fc8,&local_res20);
      if (-1 < iVar5) {
        (**(code **)(*local_res20 + 0x40))(local_res20,local_158);
        (**(code **)(*(longlong *)*puVar9 + 0x158))((longlong *)*puVar9,&local_1e0);
        if ((local_1e0 == local_30) && (local_1dc == local_2c)) {
          uVar4 = 1;
        }
        else {
          uVar4 = 0;
        }
        *(undefined1 *)(lVar8 + 0x34d + param_1) = uVar4;
        (**(code **)(*local_res20 + 0x10))();
      }
      (**(code **)(*local_1e8 + 0x10))();
      (**(code **)(*(longlong *)*puVar9 + 0x38))();
      local_1c8 = 0;
      uStack_1c0 = 0;
      (**(code **)(*(longlong *)*puVar9 + 0x68))((longlong *)*puVar9,1,&local_1c8,0x10);
      local_180 = 0;
      uStack_178 = 0;
      local_1a0 = 0;
      uStack_198 = 0;
      local_190 = 0;
      uStack_188 = 0;
      uStack_174 = 0;
      uStack_170 = 0;
      uStack_16c = 0;
      (**(code **)(*(longlong *)*puVar9 + 0x68))((longlong *)*puVar9,0,&local_1a0,0x3c);
      local_1d0 = 0;
      (**(code **)(*(longlong *)*puVar9 + 0x68))((longlong *)*puVar9,0x12,&local_1d0,8);
      local_1b8 = 0;
      uStack_1b0 = 0;
      local_1a8 = 0;
      (**(code **)(*(longlong *)*puVar9 + 0x68))((longlong *)*puVar9,0x15,&local_1b8,0x14);
      local_res8 = 0;
      iVar5 = (**(code **)(*(longlong *)*puVar9 + 0x68))((longlong *)*puVar9,0x2c,&local_res8,8);
      if (iVar5 < 0) {
        local_res8 = 0;
      }
      local_1d8 = 0;
      iVar5 = (**(code **)(*(longlong *)*puVar9 + 0x68))((longlong *)*puVar9,0x2d,&local_1d8,8);
      if (iVar5 < 0) {
        local_1d8._4_4_ = 0;
      }
      if (((int)uStack_1c0 == 0) || (uStack_1c0._4_4_ == 0)) {
        uVar4 = 0;
      }
      else {
        uVar4 = 1;
      }
      *(undefined1 *)(lVar8 + 0x348 + param_1) = uVar4;
      *(bool *)(lVar8 + 0x349 + param_1) = local_190._4_4_ != 0;
      *(bool *)(lVar8 + 0x34a + param_1) = 0 < local_1d0._4_4_;
      if (param_3 < 0xc000) {
        bVar10 = false;
      }
      else {
        bVar10 = (int)local_res8 != 0;
      }
      *(bool *)(lVar8 + 0x34b + param_1) = bVar10;
      *(undefined4 *)(lVar8 + 0x344 + param_1) = (undefined4)uStack_1b0;
      *(bool *)(lVar8 + 0x34c + param_1) = local_1d8._4_4_ != 0;
      uVar6 = CONCAT71((uint7)(uint3)((ulonglong)uStack_1b0 >> 8),1);
    }
    return uVar6;
  }
  return CONCAT71((uint7)(uint3)((uint)iVar5 >> 8),1);
}


/*
 * FUN_140013fe0 at 140013fe0
 * undefined8 * __fastcall FUN_140013fe0(undefined8 * param_1, uint param_2)
 * Address ranges: 140013fe0-140014046
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


undefined8 * FUN_140013fe0(undefined8 *param_1,uint param_2)

{
  param_1[0xa6] = 0;
  *param_1 = &PTR_FUN_140029030;
  FUN_1400139a0((longlong)param_1);
  *param_1 = &PTR_FUN_140028fa8;
  FUN_1400139a0((longlong)param_1);
  FUN_140024c18((LPVOID)param_1[99]);
  if ((param_2 & 1) != 0) {
    FUN_140024c18(param_1);
  }
  return param_1;
}


/*
 * FUN_140014050 at 140014050
 * undefined8 * __fastcall FUN_140014050(void)
 * Address ranges: 140014050-1400140f4
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


undefined8 * FUN_140014050(void)

{
  undefined4 uVar1;
  longlong lVar2;
  FARPROC pFVar3;
  undefined8 *puVar4;
  
  lVar2 = FUN_140024bf4(0x600);
  puVar4 = (undefined8 *)(lVar2 + 0x47U & 0xffffffffffffffc0);
  puVar4[-1] = lVar2;
  FUN_140013750(puVar4,&PTR_s_DGD3D12ROOT_14002c140);
  FUN_140014100(puVar4 + 0x66);
  *puVar4 = &PTR_FUN_140029030;
  if (puVar4 != (undefined8 *)0x0) {
    uVar1 = FUN_140013870((longlong)puVar4);
    if ((char)uVar1 != '\0') {
      pFVar3 = GetProcAddress((HMODULE)puVar4[0x59],"D3D12SerializeRootSignature");
      puVar4[0xa6] = pFVar3;
      if (pFVar3 != (FARPROC)0x0) {
        *(undefined1 *)((longlong)puVar4 + 0x302) = 0;
        return puVar4;
      }
      FUN_1400139a0((longlong)puVar4);
    }
    (**(code **)*puVar4)(puVar4,0);
    FUN_14002563c((LPVOID)puVar4[-1]);
  }
  return (undefined8 *)0x0;
}


/*
 * FUN_140014100 at 140014100
 * undefined8 * __fastcall FUN_140014100(undefined8 * param_1)
 * Address ranges: 140014100-14001433d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


undefined8 * FUN_140014100(undefined8 *param_1)

{
  *param_1 = 0;
  *(undefined4 *)(param_1 + 2) = 0xc000;
  *(undefined4 *)(param_1 + 3) = 0;
  *(undefined1 *)((longlong)param_1 + 0x1d) = 0;
  param_1[4] = 0;
  *(undefined4 *)(param_1 + 6) = 0xc000;
  *(undefined4 *)(param_1 + 7) = 0;
  *(undefined1 *)((longlong)param_1 + 0x3d) = 0;
  param_1[8] = 0;
  *(undefined4 *)(param_1 + 10) = 0xc000;
  *(undefined4 *)(param_1 + 0xb) = 0;
  *(undefined1 *)((longlong)param_1 + 0x5d) = 0;
  param_1[0xc] = 0;
  *(undefined4 *)(param_1 + 0xe) = 0xc000;
  *(undefined4 *)(param_1 + 0xf) = 0;
  *(undefined1 *)((longlong)param_1 + 0x7d) = 0;
  param_1[0x10] = 0;
  *(undefined4 *)(param_1 + 0x12) = 0xc000;
  *(undefined4 *)(param_1 + 0x13) = 0;
  *(undefined1 *)((longlong)param_1 + 0x9d) = 0;
  param_1[0x14] = 0;
  *(undefined4 *)(param_1 + 0x16) = 0xc000;
  *(undefined4 *)(param_1 + 0x17) = 0;
  *(undefined1 *)((longlong)param_1 + 0xbd) = 0;
  param_1[0x18] = 0;
  *(undefined4 *)(param_1 + 0x1a) = 0xc000;
  *(undefined4 *)(param_1 + 0x1b) = 0;
  *(undefined1 *)((longlong)param_1 + 0xdd) = 0;
  param_1[0x1c] = 0;
  *(undefined4 *)(param_1 + 0x1e) = 0xc000;
  *(undefined4 *)(param_1 + 0x1f) = 0;
  *(undefined1 *)((longlong)param_1 + 0xfd) = 0;
  param_1[0x20] = 0;
  *(undefined4 *)(param_1 + 0x22) = 0xc000;
  *(undefined4 *)(param_1 + 0x23) = 0;
  *(undefined1 *)((longlong)param_1 + 0x11d) = 0;
  param_1[0x24] = 0;
  *(undefined4 *)(param_1 + 0x26) = 0xc000;
  *(undefined4 *)(param_1 + 0x27) = 0;
  *(undefined1 *)((longlong)param_1 + 0x13d) = 0;
  param_1[0x28] = 0;
  *(undefined4 *)(param_1 + 0x2a) = 0xc000;
  *(undefined4 *)(param_1 + 0x2b) = 0;
  *(undefined1 *)((longlong)param_1 + 0x15d) = 0;
  param_1[0x2c] = 0;
  *(undefined4 *)(param_1 + 0x2e) = 0xc000;
  *(undefined4 *)(param_1 + 0x2f) = 0;
  *(undefined1 *)((longlong)param_1 + 0x17d) = 0;
  param_1[0x30] = 0;
  *(undefined4 *)(param_1 + 0x32) = 0xc000;
  *(undefined4 *)(param_1 + 0x33) = 0;
  *(undefined1 *)((longlong)param_1 + 0x19d) = 0;
  param_1[0x34] = 0;
  *(undefined4 *)(param_1 + 0x36) = 0xc000;
  *(undefined4 *)(param_1 + 0x37) = 0;
  *(undefined1 *)((longlong)param_1 + 0x1bd) = 0;
  param_1[0x38] = 0;
  *(undefined4 *)(param_1 + 0x3a) = 0xc000;
  *(undefined4 *)(param_1 + 0x3b) = 0;
  *(undefined1 *)((longlong)param_1 + 0x1dd) = 0;
  param_1[0x3c] = 0;
  *(undefined4 *)(param_1 + 0x3e) = 0xc000;
  *(undefined4 *)(param_1 + 0x3f) = 0;
  *(undefined1 *)((longlong)param_1 + 0x1fd) = 0;
  param_1[0x40] = 0;
  return param_1;
}


/*
 * FUN_140014340 at 140014340
 * bool __fastcall FUN_140014340(byte * param_1, byte * param_2, byte * param_3, undefined8 param_4)
 * Address ranges: 140014340-1400143ad
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


bool FUN_140014340(byte *param_1,byte *param_2,byte *param_3,undefined8 param_4)

{
  int iVar1;
  undefined1 *puVar2;
  undefined1 local_b8 [16];
  byte local_a8 [128];
  
  puVar2 = local_b8;
  iVar1 = FUN_140024c6c(param_1,(byte *)" %s %c",local_a8,puVar2);
  if ((iVar1 == 1) && (iVar1 = FUN_140025688(local_a8,param_2), iVar1 == 0)) {
    return true;
  }
  iVar1 = FUN_140024c6c(param_1,param_3,param_4,puVar2);
  return iVar1 == 1;
}


/*
 * FUN_1400143b0 at 1400143b0
 * undefined8 __fastcall FUN_1400143b0(undefined8 * param_1, ulonglong param_2)
 * Address ranges: 1400143b0-140014461
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


ulonglong FUN_1400143b0(undefined8 *param_1,ulonglong param_2)

{
  int iVar1;
  byte *pbVar2;
  ulonglong uVar3;
  LPCSTR lpMultiByteStr;
  undefined4 extraout_var;
  longlong *plVar4;
  uint uVar5;
  
  plVar4 = (longlong *)*param_1;
  uVar5 = 0;
  uVar3 = param_2;
  while( true ) {
    uVar3 = (**(code **)(*plVar4 + 0x38))(plVar4,uVar3);
    if ((uint)uVar3 <= uVar5) {
      return uVar3 & 0xffffffffffffff00;
    }
    pbVar2 = (byte *)(**(code **)(*(longlong *)*param_1 + 0x40))
                               ((longlong *)*param_1,param_2 & 0xffffffff,uVar5);
    iVar1 = FUN_140025688(pbVar2,(byte *)"datafolderredirection");
    if ((iVar1 == 0) &&
       (iVar1 = (**(code **)(*(longlong *)*param_1 + 0x48))
                          ((longlong *)*param_1,param_2 & 0xffffffff,uVar5), iVar1 == 1)) break;
    plVar4 = (longlong *)*param_1;
    uVar5 = uVar5 + 1;
    uVar3 = param_2 & 0xffffffff;
  }
  lpMultiByteStr =
       (LPCSTR)(**(code **)(*(longlong *)*param_1 + 0x50))
                         ((longlong *)*param_1,param_2 & 0xffffffff,uVar5,0);
  if ((lpMultiByteStr != (LPCSTR)0x0) && (*lpMultiByteStr != '\0')) {
    iVar1 = MultiByteToWideChar(0,0,lpMultiByteStr,-1,(LPWSTR)param_1[1],*(int *)(param_1 + 2));
    lpMultiByteStr = (LPCSTR)CONCAT44(extraout_var,iVar1);
  }
  return CONCAT71((int7)((ulonglong)lpMultiByteStr >> 8),1);
}


/*
 * FUN_140014464 at 140014464
 * undefined8 __fastcall FUN_140014464(byte * param_1, int * param_2, int * param_3)
 * Address ranges: 140014464-140014637
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


undefined8 FUN_140014464(byte *param_1,int *param_2,int *param_3)

{
  bool bVar1;
  int iVar2;
  undefined4 extraout_var;
  undefined1 uVar4;
  char local_res20 [8];
  int local_a8 [36];
  ulonglong uVar3;
  
  local_a8[0] = 0;
  bVar1 = FUN_140014340(param_1,(byte *)"unforced",&DAT_140026f60,local_a8);
  if (bVar1) {
    *param_3 = 0;
    *param_2 = 0;
  }
  else {
    bVar1 = FUN_140014340(param_1,&DAT_1400272e4,(byte *)" max_%ux ",local_a8);
    if (bVar1) {
      iVar2 = -1;
    }
    else {
      bVar1 = FUN_140014340(param_1,(byte *)"max_isf",(byte *)" max_isf_%ux ",local_a8);
      if (bVar1) {
        iVar2 = -2;
      }
      else {
        bVar1 = FUN_140014340(param_1,(byte *)"max_fhd",(byte *)" max_fhd_%ux ",local_a8);
        if (bVar1) {
          iVar2 = -3;
        }
        else {
          bVar1 = FUN_140014340(param_1,(byte *)"max_fhd_isf",(byte *)" max_fhd_isf_%ux ",local_a8);
          if (bVar1) {
            iVar2 = -4;
          }
          else {
            bVar1 = FUN_140014340(param_1,(byte *)"max_qhd",(byte *)" max_qhd_%ux ",local_a8);
            if (bVar1) {
              iVar2 = -5;
            }
            else {
              bVar1 = FUN_140014340(param_1,(byte *)"max_qhd_isf",(byte *)" max_qhd_isf_%ux ",
                                    local_a8);
              if (bVar1) {
                iVar2 = -6;
              }
              else {
                bVar1 = FUN_140014340(param_1,(byte *)"desktop",(byte *)" desktop_%ux ",local_a8);
                if (!bVar1) {
                  uVar4 = 0;
                  iVar2 = FUN_140024c6c(param_1,(byte *)" %u%c%s ",local_a8,local_res20);
                  uVar3 = CONCAT44(extraout_var,iVar2);
                  if ((iVar2 != 2) || (local_res20[0] != 'x')) goto LAB_14001461e;
                  *param_2 = -7;
                  *param_3 = local_a8[0];
                  uVar3 = (ulonglong)(local_a8[0] - 2U);
                  if (0xfd < local_a8[0] - 2U) goto LAB_14001461e;
                  goto LAB_14001460d;
                }
                iVar2 = -8;
              }
            }
          }
        }
      }
    }
    *param_3 = iVar2;
    *param_2 = iVar2;
  }
LAB_14001460d:
  uVar4 = 1;
  uVar3 = (ulonglong)(local_a8[0] - 2U);
  if (local_a8[0] - 2U < 0xfe) {
    *param_3 = local_a8[0];
  }
LAB_14001461e:
  return CONCAT71((int7)(uVar3 >> 8),uVar4);
}


/*
 * FUN_140014638 at 140014638
 * undefined8 __fastcall FUN_140014638(byte * param_1, uint * param_2, undefined4 * param_3)
 * Address ranges: 140014638-140014853
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


undefined8 FUN_140014638(byte *param_1,uint *param_2,undefined4 *param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  longlong lVar5;
  ulonglong uVar6;
  undefined4 extraout_var;
  uint uVar7;
  ulonglong uVar8;
  int iVar9;
  undefined1 uVar10;
  undefined1 *puVar11;
  undefined1 local_res20 [8];
  uint local_a8 [2];
  ulonglong local_a0;
  char local_98 [128];
  
  local_a8[0] = 0;
  local_a0 = 0;
  uVar10 = 1;
  iVar2 = FUN_140024c6c(param_1,(byte *)" %d %c",local_a8,local_res20);
  if (iVar2 == 1) {
    uVar6 = (ulonglong)local_a8[0];
    *param_2 = local_a8[0];
    *param_3 = 1;
  }
  else {
    puVar11 = local_res20;
    iVar2 = FUN_140024c6c(param_1,(byte *)" .%llu %c",&local_a0,puVar11);
    if (iVar2 == 1) {
      FUN_140024c6c(param_1,&DAT_140029174,local_98,puVar11);
      uVar6 = local_a0;
      if (local_a0 == 0) {
        *param_2 = 0;
        uVar6 = 1;
      }
      else {
        lVar5 = FUN_1400256c0(local_98);
        uVar3 = (uint)lVar5;
        if (uVar3 < 7) {
          uVar6 = (ulonglong)local_a8[0];
        }
        else {
          uVar8 = 1;
          for (iVar2 = uVar3 - 6; iVar2 != 0; iVar2 = iVar2 + -1) {
            uVar8 = uVar8 * 10;
          }
          uVar6 = uVar6 / uVar8;
          uVar3 = 6;
        }
        iVar2 = 0;
        uVar7 = (uint)uVar6;
        while (9 < uVar7) {
          uVar8 = (uVar6 & 0xffffffff) / 10;
          uVar1 = (uint)uVar8;
          uVar7 = (uint)uVar6;
          if (uVar7 != uVar1 * 10) break;
          iVar2 = iVar2 + 1;
          uVar7 = uVar1;
          uVar6 = uVar8;
        }
        *param_2 = uVar7;
        uVar6 = 1;
        for (iVar2 = uVar3 - iVar2; iVar2 != 0; iVar2 = iVar2 + -1) {
          uVar6 = (ulonglong)(uint)((int)uVar6 * 10);
        }
      }
    }
    else {
      iVar2 = FUN_140024c6c(param_1,(byte *)" %d.%llu %c",local_a8,&local_a0);
      uVar6 = CONCAT44(extraout_var,iVar2);
      if (iVar2 != 2) {
        uVar10 = 0;
        goto LAB_14001483a;
      }
      FUN_140024c6c(param_1,(byte *)"%d.%s ",local_a8,local_98);
      lVar5 = FUN_1400256c0(local_98);
      uVar3 = (uint)lVar5;
      if (6 < uVar3) {
        uVar6 = 1;
        for (iVar2 = uVar3 - 6; iVar2 != 0; iVar2 = iVar2 + -1) {
          uVar6 = uVar6 * 10;
        }
        local_a0 = local_a0 / uVar6;
        uVar3 = 6;
      }
      iVar2 = 0;
      uVar7 = (uint)local_a0;
      while (9 < uVar7) {
        uVar6 = (local_a0 & 0xffffffff) / 10;
        uVar1 = (uint)uVar6;
        uVar7 = (uint)local_a0;
        if (uVar7 != uVar1 * 10) break;
        iVar2 = iVar2 + 1;
        uVar7 = uVar1;
        local_a0 = uVar6;
      }
      iVar4 = 1;
      iVar2 = uVar3 - iVar2;
      for (iVar9 = iVar2; iVar9 != 0; iVar9 = iVar9 + -1) {
        iVar4 = iVar4 * 10;
      }
      *param_2 = iVar4 * local_a8[0] + uVar7;
      uVar6 = 1;
      for (; iVar2 != 0; iVar2 = iVar2 + -1) {
        uVar6 = (ulonglong)(uint)((int)uVar6 * 10);
      }
    }
    *param_3 = (int)uVar6;
  }
LAB_14001483a:
  return CONCAT71((int7)(uVar6 >> 8),uVar10);
}


/*
 * FUN_140014854 at 140014854
 * undefined __fastcall FUN_140014854(uint param_1, uint param_2, LPSTR param_3)
 * Address ranges: 140014854-1400148d4
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


void FUN_140014854(uint param_1,uint param_2,LPSTR param_3)

{
  ulonglong uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  uint uVar4;
  ulonglong uVar5;
  int iVar6;
  char local_18 [16];
  
  uVar4 = 1;
  if (param_2 != 0) {
    uVar4 = param_2;
  }
  uVar1 = (ulonglong)param_1 / (ulonglong)uVar4;
  uVar3 = (ulonglong)param_1 % (ulonglong)uVar4;
  iVar6 = 0;
  uVar5 = 0;
  if ((int)uVar3 != 0) {
    do {
      if (5 < (uint)uVar5) break;
      uVar3 = (ulonglong)(uint)((int)uVar3 * 10);
      uVar2 = uVar3 / uVar4;
      uVar3 = uVar3 % (ulonglong)uVar4;
      iVar6 = (int)uVar2 + iVar6 * 10;
      local_18[uVar5] = (char)uVar2 + '0';
      uVar5 = (ulonglong)((uint)uVar5 + 1);
      local_18[uVar5] = '\0';
    } while ((int)uVar3 != 0);
    if (iVar6 != 0) {
      FUN_140024c48(param_3,"%d.%s",uVar1,local_18);
      return;
    }
  }
  FUN_140024c48(param_3,"%d",uVar1,uVar5);
  return;
}


/*
 * FUN_140014908 at 140014908
 * char __fastcall FUN_140014908(int * param_1, LPCWSTR param_2, undefined4 * param_3)
 * Address ranges: 140014908-140014a7c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

char FUN_140014908(int *param_1,LPCWSTR param_2,undefined4 *param_3)

{
  char cVar1;
  char cVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  longlong local_2518 [4];
  longlong local_24f8;
  undefined4 local_24f0;
  undefined4 local_24ec;
  undefined4 local_24e8;
  char *local_24e0;
  undefined4 local_24d8;
  undefined8 local_24d0;
  undefined8 local_2448 [66];
  undefined8 local_2238 [66];
  CHAR local_2028 [8192];
  undefined8 uStack_28;
  
  uStack_28 = 0x14001491f;
  WideCharToMultiByte(0,0x200,param_2,-1,local_2028,0x1ffe,(LPCSTR)0x0,(LPBOOL)0x0);
  FUN_140009d74(local_2238);
  FUN_140024940(local_2518,param_2,'\0');
  uVar3 = FUN_140024a70((longlong)local_2518);
  cVar1 = '\0';
  if ((char)uVar3 != '\0') {
    cVar1 = FUN_14001c5c4(param_1,local_2518,(ulonglong)param_3);
    if (cVar1 == '\0') {
      FUN_140014c90(&local_24f8);
      if (param_3 != (undefined4 *)0x0) {
        local_24f0 = *param_3;
        local_24ec = param_3[1];
        local_24e8 = param_3[2];
        local_24e0 = "[dgVoodoo IniParser] ";
        local_24d8 = param_3[6];
        local_24d0 = 0;
      }
      cVar2 = FUN_140014d74((longlong)&local_24f8,local_2518,1);
      if (cVar2 != '\0') {
        cVar1 = FUN_140019f3c((undefined4 *)local_2238,&local_24f8,(ulonglong)param_3);
        if (cVar1 == '\0') {
          FUN_140025ac8((undefined1 *)local_2448,0,0x20c);
          puVar4 = FUN_140009d74(local_2448);
        }
        else {
          FUN_140024fd0(local_2448,local_2238,0x20c);
          puVar4 = local_2448;
        }
        FUN_140024fd0((undefined8 *)param_1,puVar4,0x20c);
      }
      FUN_140014d34(&local_24f8);
    }
  }
  FUN_1400249c0(local_2518);
  return cVar1;
}


/*
 * FUN_140014a80 at 140014a80
 * char __fastcall FUN_140014a80(int * param_1, undefined8 param_2, undefined4 * param_3)
 * Address ranges: 140014a80-140014ba6
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


char FUN_140014a80(int *param_1,undefined8 param_2,undefined4 *param_3)

{
  char cVar1;
  char cVar2;
  undefined8 *puVar3;
  longlong local_518 [4];
  longlong local_4f8;
  undefined4 local_4f0;
  undefined4 local_4ec;
  undefined4 local_4e8;
  char *local_4e0;
  undefined4 local_4d8;
  undefined8 local_4d0;
  undefined8 local_448 [66];
  undefined8 local_238 [66];
  
  FUN_140009d74(local_238);
  FUN_1400248a0(local_518,param_2);
  cVar1 = FUN_14001c5c4(param_1,local_518,(ulonglong)param_3);
  if (cVar1 == '\0') {
    FUN_140014c90(&local_4f8);
    if (param_3 != (undefined4 *)0x0) {
      local_4e8 = param_3[2];
      local_4f0 = *param_3;
      local_4e0 = "[dgVoodoo IniParser] ";
      local_4d8 = param_3[6];
      local_4ec = param_3[1];
      local_4d0 = 0;
    }
    cVar2 = FUN_140014d74((longlong)&local_4f8,local_518,1);
    if (cVar2 != '\0') {
      cVar1 = FUN_140019f3c((undefined4 *)local_238,&local_4f8,(ulonglong)param_3);
      if (cVar1 == '\0') {
        FUN_140025ac8((undefined1 *)local_448,0,0x20c);
        puVar3 = FUN_140009d74(local_448);
      }
      else {
        FUN_140024fd0(local_448,local_238,0x20c);
        puVar3 = local_448;
      }
      FUN_140024fd0((undefined8 *)param_1,puVar3,0x20c);
    }
    FUN_140014d34(&local_4f8);
  }
  FUN_1400249c0(local_518);
  return cVar1;
}


/*
 * FUN_140014ba8 at 140014ba8
 * undefined1 __fastcall FUN_140014ba8(uint * param_1, LPCWSTR param_2, char * param_3)
 * Address ranges: 140014ba8-140014c61
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined1 FUN_140014ba8(uint *param_1,LPCWSTR param_2,char *param_3)

{
  undefined1 uVar1;
  ulonglong uVar2;
  undefined8 *puVar3;
  longlong local_2028 [4];
  CHAR local_2008 [8184];
  undefined8 uStack_10;
  
  uStack_10 = 0x140014bbd;
  WideCharToMultiByte(0,0x200,param_2,-1,local_2008,0x1ffe,(LPCSTR)0x0,(LPBOOL)0x0);
  FUN_140024940(local_2028,param_2,'\x01');
  puVar3 = (undefined8 *)0x0;
  uVar2 = 0;
  FUN_140024b10((longlong)local_2028,0,0,(DWORD *)0x0);
  if (param_3 == (char *)0x0) {
    uVar1 = FUN_14001e6ac((undefined8 *)param_1,local_2028,uVar2);
  }
  else {
    uVar1 = FUN_14001c38c(param_1,local_2028,param_3,puVar3);
  }
  FUN_1400249c0(local_2028);
  return uVar1;
}


/*
 * FUN_140014c64 at 140014c64
 * undefined8 * __fastcall FUN_140014c64(undefined8 * param_1, ulonglong param_2)
 * Address ranges: 140014c64-140014c8e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


undefined8 * FUN_140014c64(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_140029278;
  if ((param_2 & 1) != 0) {
    FUN_140024c18(param_1);
  }
  return param_1;
}


/*
 * FUN_140014c90 at 140014c90
 * undefined8 * __fastcall FUN_140014c90(undefined8 * param_1)
 * Address ranges: 140014c90-140014cfc
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


undefined8 * FUN_140014c90(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 10) = 1;
  param_1[1] = 0;
  *param_1 = &PTR_FUN_1400291d8;
  *(undefined4 *)(param_1 + 2) = 0;
  param_1[3] = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  *(undefined4 *)((longlong)param_1 + 0x54) = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  *(undefined4 *)(param_1 + 0xd) = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  *(undefined4 *)(param_1 + 0x11) = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  return param_1;
}


/*
 * FUN_140014d00 at 140014d00
 * undefined8 * __fastcall FUN_140014d00(undefined8 * param_1, uint param_2)
 * Address ranges: 140014d00-140014d33
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


undefined8 * FUN_140014d00(undefined8 *param_1,uint param_2)

{
  FUN_140014d34(param_1);
  if ((param_2 & 1) != 0) {
    FUN_140024c18(param_1);
  }
  return param_1;
}


/*
 * FUN_140014d34 at 140014d34
 * undefined __fastcall FUN_140014d34(undefined8 * param_1)
 * Address ranges: 140014d34-140014d73
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


void FUN_140014d34(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_1400291d8;
  FUN_140024c18((LPVOID)param_1[0xe]);
  param_1[0xe] = 0;
  FUN_14001637c(param_1 + 0x12);
  *param_1 = &PTR_FUN_140029278;
  return;
}


/*
 * FUN_140014d74 at 140014d74
 * char __fastcall FUN_140014d74(longlong param_1, undefined8 * param_2, undefined4 param_3)
 * Address ranges: 140014d74-1400150ac
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


char FUN_140014d74(longlong param_1,undefined8 *param_2,undefined4 param_3)

{
  longlong *plVar1;
  char cVar2;
  bool bVar3;
  bool bVar4;
  longlong lVar5;
  byte bVar6;
  byte bVar7;
  int iVar8;
  undefined8 uVar9;
  longlong lVar10;
  ulonglong uVar11;
  char *pcVar12;
  char cVar13;
  longlong lVar14;
  undefined4 local_58 [2];
  longlong local_50;
  undefined8 local_48;
  
  plVar1 = (longlong *)(param_1 + 0x90);
  *(undefined4 *)(param_1 + 0xa0) = param_3;
  lVar10 = *plVar1;
  if (lVar10 != 0) {
    lVar14 = *(longlong *)(lVar10 + -8);
    lVar5 = lVar10 + lVar14 * 0x18;
    for (; lVar14 != 0; lVar14 = lVar14 + -1) {
      FUN_1400163e4((longlong *)(lVar5 + -0x10));
      lVar5 = lVar5 + -0x18;
    }
    FUN_140024c18((longlong *)(lVar10 + -8));
  }
  *plVar1 = 0;
  *(undefined8 *)(param_1 + 0x98) = 0;
  local_50 = 0;
  cVar13 = '\0';
  local_48 = 0;
  local_58[0] = 0xffffffff;
  uVar9 = FUN_140016260(plVar1,local_58);
  if ((char)uVar9 != '\0') {
    *(undefined4 *)(param_1 + 0x80) = 0;
    *(undefined8 **)(param_1 + 0x38) = param_2;
    iVar8 = (**(code **)*param_2)(param_2,0,0,0);
    if (iVar8 == 0) {
      lVar10 = thunk_FUN_140024bf4(0x1000);
      *(longlong *)(param_1 + 0x30) = lVar10;
      if (lVar10 != 0) {
        lVar10 = thunk_FUN_140024bf4(0x2000);
        *(longlong *)(param_1 + 0x58) = lVar10;
        cVar13 = '\0';
        if (lVar10 != 0) {
          lVar10 = thunk_FUN_140024bf4(0x80);
          *(longlong *)(param_1 + 0x70) = lVar10;
          cVar13 = '\0';
          if (lVar10 != 0) {
            *(undefined8 *)(param_1 + 0x78) = 0x80;
            *(undefined4 *)(param_1 + 0x54) = 1;
            *(undefined1 *)(param_1 + 0x50) = 0;
            uVar11 = FUN_1400150b0(param_1);
            if ((char)uVar11 != '\0') {
              uVar11 = 1;
              do {
                cVar13 = (char)uVar11;
                if (*(char *)(param_1 + 0x50) != '\0') break;
                pcVar12 = *(char **)(param_1 + 0x40);
                if (pcVar12 != (char *)0x0) {
                  cVar13 = '\0';
                  do {
                    cVar2 = *pcVar12;
                    if ((cVar2 != '\r') && (cVar2 != '\n')) {
                      uVar11 = 1;
                      goto LAB_140014f15;
                    }
                    if ((cVar13 == '\r') && (cVar2 == '\n')) {
                      *(int *)(param_1 + 0x54) = *(int *)(param_1 + 0x54) + -1;
                      cVar2 = *pcVar12;
                    }
                    *(char **)(param_1 + 0x40) = pcVar12 + 1;
                    if ((pcVar12 + 1 == *(char **)(param_1 + 0x48)) &&
                       (uVar11 = FUN_1400150b0(param_1), (char)uVar11 == '\0')) {
                      *(undefined8 *)(param_1 + 0x40) = 0;
                    }
                    *(int *)(param_1 + 0x54) = *(int *)(param_1 + 0x54) + 1;
                    pcVar12 = *(char **)(param_1 + 0x40);
                    cVar13 = cVar2;
                  } while (pcVar12 != (char *)0x0);
                }
                uVar11 = (ulonglong)*(byte *)(param_1 + 0x50);
                cVar13 = '\0';
                if (*(byte *)(param_1 + 0x50) == 0) break;
LAB_140014f15:
                bVar3 = false;
                do {
                  if (bVar3 || *(char *)(param_1 + 0x50) != '\0') break;
                  bVar6 = FUN_14001515c(param_1);
                  uVar11 = (ulonglong)bVar6;
                  if (bVar6 == 0) break;
                  if (*(int *)(param_1 + 0x68) == 0) {
                    if (*(int *)(param_1 + 0x60) != 0) {
                      FUN_140024fd0(*(undefined8 **)(param_1 + 0x58) + 0x200,
                                    *(undefined8 **)(param_1 + 0x58),
                                    (ulonglong)*(uint *)(param_1 + 0x60));
                      *(undefined4 *)(param_1 + 100) = *(undefined4 *)(param_1 + 0x60);
                      uVar11 = FUN_140015764(param_1);
                      uVar11 = uVar11 & 0xff;
                    }
                  }
                  else if (*(int *)(param_1 + 0x68) == 2) {
                    bVar7 = FUN_140015b24(param_1);
                    uVar11 = (ulonglong)(bVar6 & bVar7);
                    do {
                      if ((**(char **)(param_1 + 0x40) == '\r') ||
                         (bVar4 = false, **(char **)(param_1 + 0x40) == '\n')) {
                        bVar4 = true;
                      }
                      do {
                        if (((char)uVar11 == '\0') || (bVar4 || *(char *)(param_1 + 0x50) != '\0'))
                        goto LAB_140015001;
                        bVar6 = FUN_14001515c(param_1);
                        uVar11 = (ulonglong)bVar6;
                        if (bVar6 == 0) goto LAB_140015001;
                        iVar8 = *(int *)(param_1 + 0x68);
                        if (iVar8 == 2) {
                          bVar7 = FUN_140015b24(param_1);
                          uVar11 = (ulonglong)(bVar6 & bVar7);
LAB_140014fab:
                          if ((char)uVar11 == '\0') goto LAB_140015001;
                        }
                        else if (iVar8 != 3) {
                          if (iVar8 != 0) {
                            uVar11 = 0;
                            goto LAB_140015001;
                          }
                          if (*(int *)(param_1 + 0x60) != 0) {
                            uVar11 = FUN_140015764(param_1);
                            uVar11 = uVar11 & 0xff;
                            goto LAB_140014fab;
                          }
                        }
                      } while (*(char *)(param_1 + 0x50) != '\0');
                    } while( true );
                  }
LAB_140015001:
                  if ((*(char *)(param_1 + 0x50) == '\0') &&
                     ((**(char **)(param_1 + 0x40) == '\r' ||
                      (bVar3 = false, **(char **)(param_1 + 0x40) == '\n')))) {
                    bVar3 = true;
                  }
                } while ((char)uVar11 != '\0');
                cVar13 = '\0';
              } while ((char)uVar11 != '\0');
            }
          }
          FUN_140024c18(*(LPVOID *)(param_1 + 0x58));
          *(undefined8 *)(param_1 + 0x58) = 0;
        }
        FUN_140024c18(*(LPVOID *)(param_1 + 0x30));
        *(undefined8 *)(param_1 + 0x30) = 0;
      }
    }
  }
  if (local_50 != 0) {
    plVar1 = (longlong *)(local_50 + -8);
    lVar10 = *plVar1;
    lVar14 = local_50 + lVar10 * 0x28;
    for (; lVar10 != 0; lVar10 = lVar10 + -1) {
      FUN_140024c18(*(LPVOID *)(lVar14 + -0x10));
      FUN_140024c18(*(LPVOID *)(lVar14 + -0x20));
      lVar14 = lVar14 + -0x28;
    }
    FUN_140024c18(plVar1);
  }
  return cVar13;
}


/*
 * FUN_1400150b0 at 1400150b0
 * ulonglong __fastcall FUN_1400150b0(longlong param_1)
 * Address ranges: 1400150b0-14001510b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


ulonglong FUN_1400150b0(longlong param_1)

{
  ulonglong uVar1;
  uint local_res8 [8];
  
  local_res8[0] = 0;
  uVar1 = (**(code **)(**(longlong **)(param_1 + 0x38) + 8))
                    (*(longlong **)(param_1 + 0x38),0x1000,*(undefined8 *)(param_1 + 0x30),
                     local_res8);
  if ((int)uVar1 == 0) {
    *(bool *)(param_1 + 0x50) = local_res8[0] == 0;
    *(ulonglong *)(param_1 + 0x48) = (ulonglong)local_res8[0] + *(longlong *)(param_1 + 0x30);
    uVar1 = -(ulonglong)(local_res8[0] != 0) & *(ulonglong *)(param_1 + 0x30);
    *(ulonglong *)(param_1 + 0x40) = uVar1;
    uVar1 = CONCAT71((int7)(uVar1 >> 8),1);
  }
  else {
    uVar1 = uVar1 & 0xffffffffffffff00;
  }
  return uVar1;
}


/*
 * FUN_14001510c at 14001510c
 * undefined8 __fastcall FUN_14001510c(longlong param_1)
 * Address ranges: 14001510c-14001515b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


undefined8 FUN_14001510c(longlong param_1)

{
  undefined1 uVar1;
  ulonglong uVar2;
  char *pcVar3;
  
  pcVar3 = *(char **)(param_1 + 0x40);
  do {
    if (pcVar3 == (char *)0x0) {
      uVar1 = *(undefined1 *)(param_1 + 0x50);
LAB_140015152:
      return CONCAT71((int7)((ulonglong)pcVar3 >> 8),uVar1);
    }
    if ((*pcVar3 != ' ') && (*pcVar3 != '\t')) {
      uVar1 = 1;
      goto LAB_140015152;
    }
    *(char **)(param_1 + 0x40) = pcVar3 + 1;
    if (pcVar3 + 1 == *(char **)(param_1 + 0x48)) {
      uVar2 = FUN_1400150b0(param_1);
      if ((char)uVar2 == '\0') {
        *(undefined8 *)(param_1 + 0x40) = 0;
      }
    }
    pcVar3 = *(char **)(param_1 + 0x40);
  } while( true );
}


/*
 * FUN_14001515c at 14001515c
 * char __fastcall FUN_14001515c(longlong param_1)
 * Address ranges: 14001515c-140015761
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


char FUN_14001515c(longlong param_1)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  undefined8 uVar5;
  char *pcVar6;
  ulonglong uVar7;
  longlong lVar8;
  ulonglong uVar9;
  byte *pbVar10;
  byte bVar11;
  byte bVar12;
  uint uVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  char cVar16;
  
  uVar15 = 0;
  uVar13 = 0;
  *(undefined4 *)(param_1 + 0x60) = 0;
  bVar11 = 0;
  *(undefined4 *)(param_1 + 0x68) = 0;
  uVar5 = FUN_14001510c(param_1);
  if ((char)uVar5 == '\0') {
    return '\0';
  }
  cVar16 = *(char *)(param_1 + 0x50);
  if (cVar16 != '\0') goto LAB_1400156f2;
  cVar16 = **(char **)(param_1 + 0x40);
  if ((cVar16 != '\r') && (cVar16 != '\n')) {
    pcVar6 = *(char **)(param_1 + 0x40) + 1;
    *(char **)(param_1 + 0x40) = pcVar6;
    if ((pcVar6 == *(char **)(param_1 + 0x48)) &&
       (uVar7 = FUN_1400150b0(param_1), (char)uVar7 == '\0')) {
      *(undefined8 *)(param_1 + 0x40) = 0;
    }
    pbVar10 = *(byte **)(param_1 + 0x40);
    if (cVar16 == '\"') {
      *(undefined4 *)(param_1 + 0x68) = 1;
      bVar11 = 0;
      if (pbVar10 != (byte *)0x0) {
        bVar1 = false;
        uVar7 = uVar15;
        do {
          uVar13 = (uint)uVar7;
          if (((0xfff < uVar13) || (bVar11 == 0x22)) || (bVar1)) break;
          bVar11 = *pbVar10;
          *(byte *)((ulonglong)*(uint *)(param_1 + 0x60) + *(longlong *)(param_1 + 0x58)) = bVar11;
          *(int *)(param_1 + 0x60) = *(int *)(param_1 + 0x60) + 1;
          if ((bVar11 == 0xd) || (bVar11 == 10)) {
            bVar1 = true;
          }
          else {
            bVar1 = false;
            if (((*(longlong *)(param_1 + 0x40) != 0) &&
                (lVar8 = *(longlong *)(param_1 + 0x40) + 1, *(longlong *)(param_1 + 0x40) = lVar8,
                lVar8 == *(longlong *)(param_1 + 0x48))) &&
               (uVar7 = FUN_1400150b0(param_1), (char)uVar7 == '\0')) {
              *(undefined8 *)(param_1 + 0x40) = 0;
            }
          }
          pbVar10 = *(byte **)(param_1 + 0x40);
          uVar13 = uVar13 + 1;
          uVar7 = (ulonglong)uVar13;
        } while (pbVar10 != (byte *)0x0);
      }
      *(int *)(param_1 + 0x60) = *(int *)(param_1 + 0x60) + -1;
      if (uVar13 == 0) {
        return '\0';
      }
      if (0xfff < uVar13) {
        return '\0';
      }
      if (bVar11 != 0x22) {
        return '\0';
      }
      cVar16 = *(char *)(param_1 + 0x50);
      if (cVar16 != '\0') goto LAB_1400156f2;
      if (pbVar10 == (byte *)0x0) {
        return '\0';
      }
      if (0x3b < *pbVar10) {
        return '\0';
      }
      if ((0x800000100002600U >> ((longlong)(char)*pbVar10 & 0x3fU) & 1) == 0) {
        return '\0';
      }
    }
    else if (cVar16 == ',') {
      *(undefined4 *)(param_1 + 0x68) = 4;
    }
    else if (cVar16 == ':') {
      cVar16 = *(char *)(param_1 + 0x50);
      *(undefined4 *)(param_1 + 0x68) = 6;
      if (cVar16 != '\0') goto LAB_1400156f2;
      uVar7 = 0;
      bVar12 = 0;
      uVar14 = uVar15;
      bVar11 = bVar12;
      bVar3 = bVar12;
      while (pbVar10 != (byte *)0x0) {
        bVar11 = (byte)uVar7;
        if ((0xffe < (uint)uVar14) || (bVar3 != 0)) break;
        bVar11 = *pbVar10;
        uVar7 = (ulonglong)(char)bVar11;
        *(byte *)((ulonglong)*(uint *)(param_1 + 0x60) + *(longlong *)(param_1 + 0x58)) = bVar11;
        if ((0x31 < (byte)((int)(char)bVar11 - 0x2cU)) ||
           (bVar3 = 1,
           (0x280000002c001U >> ((ulonglong)((int)(char)bVar11 - 0x2cU) & 0x3f) & 1) == 0)) {
          bVar3 = bVar12;
        }
        if ((0x20 < bVar11) || (bVar2 = 1, (0x100002600U >> (uVar7 & 0x3f) & 1) == 0)) {
          bVar2 = 0;
        }
        bVar3 = bVar3 | bVar2;
        if (bVar3 == 0) {
          if (((*(longlong *)(param_1 + 0x40) != 0) &&
              (lVar8 = *(longlong *)(param_1 + 0x40) + 1, *(longlong *)(param_1 + 0x40) = lVar8,
              lVar8 == *(longlong *)(param_1 + 0x48))) &&
             (uVar9 = FUN_1400150b0(param_1), (char)uVar9 == '\0')) {
            *(undefined8 *)(param_1 + 0x40) = 0;
          }
          *(int *)(param_1 + 0x60) = *(int *)(param_1 + 0x60) + 1;
        }
        uVar14 = (ulonglong)((uint)uVar14 + 1);
        pbVar10 = *(byte **)(param_1 + 0x40);
      }
      bVar11 = -(bVar3 != 0) & bVar11;
      if (bVar11 == 0) {
LAB_1400155fc:
        cVar16 = *(char *)(param_1 + 0x50);
        if (cVar16 == '\0') {
          return '\0';
        }
        goto LAB_1400156f2;
      }
      bVar11 = bVar11 - 0x3a;
      if ((bVar11 < 0x24) && ((0xa00000009U >> ((ulonglong)bVar11 & 0x3f) & 1) != 0)) {
        return '\0';
      }
    }
    else if (cVar16 == ';') {
      *(undefined4 *)(param_1 + 0x68) = 3;
      if (pbVar10 != (byte *)0x0) {
        bVar1 = false;
        do {
          if (bVar1) goto LAB_1400156ef;
          if ((*pbVar10 == 0xd) || (*pbVar10 == 10)) {
            bVar1 = true;
          }
          else {
            bVar1 = false;
            *(byte **)(param_1 + 0x40) = pbVar10 + 1;
            if ((pbVar10 + 1 == *(byte **)(param_1 + 0x48)) &&
               (uVar7 = FUN_1400150b0(param_1), (char)uVar7 == '\0')) {
              *(undefined8 *)(param_1 + 0x40) = 0;
            }
          }
          pbVar10 = *(byte **)(param_1 + 0x40);
        } while (pbVar10 != (byte *)0x0);
        if (bVar1) goto LAB_1400156ef;
      }
      bVar11 = *(byte *)(param_1 + 0x50);
LAB_1400152d7:
      if (bVar11 == 0) {
        return '\0';
      }
    }
    else if (cVar16 == '=') {
      *(undefined4 *)(param_1 + 0x68) = 5;
    }
    else {
      if (cVar16 != '[') {
        *(undefined4 *)(param_1 + 0x68) = 0;
        *(char *)((ulonglong)*(uint *)(param_1 + 0x60) + *(longlong *)(param_1 + 0x58)) = cVar16;
        *(int *)(param_1 + 0x60) = *(int *)(param_1 + 0x60) + 1;
        cVar16 = *(char *)(param_1 + 0x50);
        if (cVar16 != '\0') goto LAB_1400156f2;
        uVar7 = 0;
        pbVar10 = *(byte **)(param_1 + 0x40);
        bVar3 = bVar11;
        bVar12 = bVar11;
        uVar14 = uVar15;
        while (pbVar10 != (byte *)0x0) {
          bVar3 = (byte)uVar7;
          if ((0xffe < (uint)uVar14) || (bVar12 != 0)) break;
          bVar3 = *pbVar10;
          uVar7 = (ulonglong)(char)bVar3;
          *(byte *)((ulonglong)*(uint *)(param_1 + 0x60) + *(longlong *)(param_1 + 0x58)) = bVar3;
          if ((0x31 < (byte)((int)(char)bVar3 - 0x2cU)) ||
             (bVar12 = 1,
             (0x280000002c001U >> ((ulonglong)((int)(char)bVar3 - 0x2cU) & 0x3f) & 1) == 0)) {
            bVar12 = bVar11;
          }
          if ((0x20 < bVar3) || (bVar2 = 1, (0x100002600U >> (uVar7 & 0x3f) & 1) == 0)) {
            bVar2 = 0;
          }
          bVar12 = bVar12 | bVar2;
          if (bVar12 == 0) {
            if (((*(longlong *)(param_1 + 0x40) != 0) &&
                (lVar8 = *(longlong *)(param_1 + 0x40) + 1, *(longlong *)(param_1 + 0x40) = lVar8,
                lVar8 == *(longlong *)(param_1 + 0x48))) &&
               (uVar9 = FUN_1400150b0(param_1), (char)uVar9 == '\0')) {
              *(undefined8 *)(param_1 + 0x40) = 0;
            }
            *(int *)(param_1 + 0x60) = *(int *)(param_1 + 0x60) + 1;
          }
          uVar14 = (ulonglong)((uint)uVar14 + 1);
          pbVar10 = *(byte **)(param_1 + 0x40);
        }
        bVar3 = -(bVar12 != 0) & bVar3;
        if (bVar3 == 0) goto LAB_1400155fc;
        bVar11 = bVar3 + 0xa5 & 0xfd;
        goto LAB_1400152d7;
      }
      *(undefined4 *)(param_1 + 0x68) = 2;
      while (pbVar10 != (byte *)0x0) {
        if ((*pbVar10 != 0x20) && (*pbVar10 != 9)) goto LAB_14001533c;
        *(byte **)(param_1 + 0x40) = pbVar10 + 1;
        if ((pbVar10 + 1 == *(byte **)(param_1 + 0x48)) &&
           (uVar7 = FUN_1400150b0(param_1), (char)uVar7 == '\0')) {
          *(undefined8 *)(param_1 + 0x40) = 0;
        }
        pbVar10 = *(byte **)(param_1 + 0x40);
      }
      if (*(char *)(param_1 + 0x50) == '\0') {
        return '\0';
      }
LAB_14001533c:
      uVar7 = 0;
      if (*(char *)(param_1 + 0x50) != '\0') {
        return '\0';
      }
      if (pbVar10 == (byte *)0x0) {
        return '\0';
      }
      bVar1 = false;
      uVar14 = uVar15;
      do {
        bVar11 = (byte)uVar7;
        if ((0xffe < (uint)uVar14) || (bVar1)) break;
        bVar11 = *pbVar10;
        uVar7 = (ulonglong)(char)bVar11;
        *(byte *)((ulonglong)*(uint *)(param_1 + 0x60) + *(longlong *)(param_1 + 0x58)) = bVar11;
        if ((0x31 < (byte)((int)(char)bVar11 - 0x2cU)) ||
           (bVar3 = 1,
           (0x280000002c001U >> ((ulonglong)((int)(char)bVar11 - 0x2cU) & 0x3f) & 1) == 0)) {
          bVar3 = 0;
        }
        if ((0x20 < bVar11) || (bVar12 = 1, (0x100002600U >> (uVar7 & 0x3f) & 1) == 0)) {
          bVar12 = 0;
        }
        bVar1 = (bool)(bVar3 | bVar12);
        if (!bVar1) {
          if (((*(longlong *)(param_1 + 0x40) != 0) &&
              (lVar8 = *(longlong *)(param_1 + 0x40) + 1, *(longlong *)(param_1 + 0x40) = lVar8,
              lVar8 == *(longlong *)(param_1 + 0x48))) &&
             (uVar9 = FUN_1400150b0(param_1), (char)uVar9 == '\0')) {
            *(undefined8 *)(param_1 + 0x40) = 0;
          }
          *(int *)(param_1 + 0x60) = *(int *)(param_1 + 0x60) + 1;
        }
        pbVar10 = *(byte **)(param_1 + 0x40);
        uVar14 = (ulonglong)((uint)uVar14 + 1);
      } while (pbVar10 != (byte *)0x0);
      bVar11 = -bVar1 & bVar11;
      if ((bVar11 == 0x20) || (bVar11 == 9)) {
        while (pbVar10 != (byte *)0x0) {
          if ((*pbVar10 != 0x20) && (*pbVar10 != 9)) goto LAB_140015446;
          *(byte **)(param_1 + 0x40) = pbVar10 + 1;
          if ((pbVar10 + 1 == *(byte **)(param_1 + 0x48)) &&
             (uVar7 = FUN_1400150b0(param_1), (char)uVar7 == '\0')) {
            *(undefined8 *)(param_1 + 0x40) = 0;
          }
          pbVar10 = *(byte **)(param_1 + 0x40);
        }
        if (*(char *)(param_1 + 0x50) == '\0') {
          return '\0';
        }
LAB_140015446:
        if (*(char *)(param_1 + 0x50) != '\0') {
          return '\0';
        }
        cVar16 = *pbVar10 == 0x5d;
        if (!(bool)cVar16) {
          return (bool)cVar16;
        }
      }
      else {
        if (bVar11 != 0x5d) {
          return '\0';
        }
        cVar16 = true;
      }
      if (((pbVar10 != (byte *)0x0) &&
          (*(byte **)(param_1 + 0x40) = pbVar10 + 1, pbVar10 + 1 == *(byte **)(param_1 + 0x48))) &&
         (uVar7 = FUN_1400150b0(param_1), (char)uVar7 == '\0')) {
        *(undefined8 *)(param_1 + 0x40) = 0;
      }
      if (*(char *)(param_1 + 0x50) != '\0') goto LAB_1400156f2;
      bVar11 = **(byte **)(param_1 + 0x40);
      if (((0x20 < bVar11) || ((0x100002600U >> ((longlong)(char)bVar11 & 0x3fU) & 1) == 0)) &&
         (bVar11 != 0x5b)) {
        return '\0';
      }
    }
  }
LAB_1400156ef:
  cVar16 = '\x01';
LAB_1400156f2:
  if (*(int *)(param_1 + 0xa0) == 1) {
    if (*(int *)(param_1 + 0x60) != 0) {
      do {
        iVar4 = FUN_140024fb4((int)*(char *)(uVar15 + *(longlong *)(param_1 + 0x58)));
        uVar13 = (int)uVar15 + 1;
        *(char *)(uVar15 + *(longlong *)(param_1 + 0x58)) = (char)iVar4;
        uVar15 = (ulonglong)uVar13;
      } while (uVar13 < *(uint *)(param_1 + 0x60));
    }
  }
  else if ((*(int *)(param_1 + 0xa0) == 2) && (*(int *)(param_1 + 0x60) != 0)) {
    do {
      iVar4 = FUN_140025660((int)*(char *)(uVar15 + *(longlong *)(param_1 + 0x58)));
      uVar13 = (int)uVar15 + 1;
      *(char *)(uVar15 + *(longlong *)(param_1 + 0x58)) = (char)iVar4;
      uVar15 = (ulonglong)uVar13;
    } while (uVar13 < *(uint *)(param_1 + 0x60));
  }
  return cVar16;
}


/*
 * FUN_140015764 at 140015764
 * undefined8 __fastcall FUN_140015764(longlong param_1)
 * Address ranges: 140015764-140015b20
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


undefined8 FUN_140015764(longlong param_1)

{
  int *piVar1;
  longlong lVar2;
  longlong lVar3;
  char cVar4;
  byte bVar5;
  byte bVar6;
  int iVar7;
  int iVar8;
  undefined7 extraout_var;
  undefined7 extraout_var_00;
  undefined7 extraout_var_01;
  undefined7 extraout_var_02;
  undefined7 extraout_var_03;
  undefined7 extraout_var_04;
  longlong lVar10;
  undefined8 *puVar11;
  undefined7 extraout_var_05;
  undefined7 extraout_var_06;
  ulonglong uVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  ulonglong uVar16;
  bool bVar17;
  bool bVar18;
  undefined1 local_res10;
  char *pcVar9;
  
  cVar4 = FUN_140015c50(param_1);
  pcVar9 = (char *)CONCAT71(extraout_var,cVar4);
  bVar6 = 0;
  if (cVar4 != '\0') {
    bVar5 = FUN_14001515c(param_1);
    iVar7 = *(int *)(param_1 + 0x68);
    pcVar9 = (char *)0x0;
    bVar6 = 0;
    if (iVar7 == 5) {
      bVar6 = bVar5;
    }
    if (bVar6 != 0) {
      pcVar9 = (char *)0x0;
      local_res10 = 0;
      do {
        bVar5 = (byte)pcVar9 | *(byte *)(param_1 + 0x50);
        pcVar9 = (char *)CONCAT71((int7)((ulonglong)pcVar9 >> 8),bVar5);
        if (bVar5 != 0) break;
        if (iVar7 == 0) {
          bVar5 = FUN_14001515c(param_1);
          pcVar9 = (char *)CONCAT71(extraout_var_04,bVar5);
          uVar15 = *(uint *)(param_1 + 0x68);
          if ((uVar15 < 7) && (pcVar9 = (char *)0x0, (0x5bU >> (uVar15 & 0x1f) & 1) != 0)) {
            bVar6 = bVar5;
            if (bVar5 != 0) {
              if (uVar15 == 0) {
                bVar6 = FUN_140015e98(param_1,0x1000,*(uint *)(param_1 + 100));
                bVar6 = bVar6 & bVar5;
LAB_1400158d4:
                FUN_140024fd0(*(undefined8 **)(param_1 + 0x58) + 0x200,
                              *(undefined8 **)(param_1 + 0x58),(ulonglong)*(uint *)(param_1 + 0x60))
                ;
                pcVar9 = (char *)(ulonglong)*(uint *)(param_1 + 0x60);
                *(uint *)(param_1 + 100) = *(uint *)(param_1 + 0x60);
              }
              else {
                if (uVar15 == 1) {
                  bVar6 = FUN_140015e98(param_1,0x1000,*(uint *)(param_1 + 100));
                  uVar15 = *(uint *)(param_1 + 0x60);
                  bVar5 = bVar5 & bVar6;
                  uVar14 = 0;
                }
                else {
                  if (uVar15 == 6) {
                    uVar15 = *(uint *)(param_1 + 100);
                    iVar7 = FUN_140015f64(param_1,(undefined8 *)
                                                  (*(longlong *)(param_1 + 0x58) + 0x1000),uVar15);
                    bVar17 = iVar7 != -1;
                    if (bVar17) {
                      uVar16 = 0;
                      uVar12 = (ulonglong)*(uint *)(param_1 + 0x84);
                      lVar2 = *(longlong *)
                               (*(longlong *)(param_1 + 0x90) + 8 +
                               (ulonglong)*(uint *)(param_1 + 0x80) * 0x18);
                      iVar8 = *(int *)(lVar2 + 0x20 + uVar12 * 0x28);
                      iVar13 = 0;
                      bVar18 = iVar8 == 0;
                      if (iVar8 != 0) {
                        lVar10 = *(longlong *)(lVar2 + 0x18 + uVar12 * 0x28);
                        lVar3 = *(longlong *)(param_1 + 0x70);
                        do {
                          iVar8 = FUN_140025688((byte *)((ulonglong)*(uint *)(lVar10 + uVar16 * 8) +
                                                        *(longlong *)(param_1 + 0x70)),
                                                (byte *)(iVar7 + lVar3));
                          if (iVar8 == 0) {
                            *(int *)(param_1 + 0x7c) = *(int *)(param_1 + 0x7c) + (-1 - uVar15);
                            break;
                          }
                          lVar10 = *(longlong *)(lVar2 + 0x18 + uVar12 * 0x28);
                          uVar14 = (int)uVar16 + 1;
                          uVar16 = (ulonglong)uVar14;
                        } while (uVar14 < *(uint *)(lVar2 + 0x20 + uVar12 * 0x28));
                        iVar13 = (int)uVar16;
                        bVar18 = iVar13 == *(int *)(lVar2 + 0x20 + uVar12 * 0x28);
                      }
                      if (bVar18) {
                        iVar8 = *(int *)(lVar2 + 0x24 + uVar12 * 0x28);
                        if (*(int *)(lVar2 + 0x20 + uVar12 * 0x28) == iVar8) {
                          uVar16 = 0x10;
                          if (iVar8 != 0) {
                            uVar16 = (ulonglong)(uint)(iVar8 * 2);
                          }
                          puVar11 = (undefined8 *)thunk_FUN_140024bf4(uVar16 * 8);
                          if (puVar11 == (undefined8 *)0x0) {
                            bVar17 = false;
                            goto LAB_140015a29;
                          }
                          FUN_140024fd0(puVar11,*(undefined8 **)(lVar2 + 0x18 + uVar12 * 0x28),
                                        (ulonglong)*(uint *)(lVar2 + 0x24 + uVar12 * 0x28) << 3);
                          FUN_140024c18(*(LPVOID *)(lVar2 + 0x18 + uVar12 * 0x28));
                          *(undefined8 **)(lVar2 + 0x18 + uVar12 * 0x28) = puVar11;
                          *(int *)(lVar2 + 0x24 + uVar12 * 0x28) = (int)uVar16;
                        }
                        uVar16 = (ulonglong)*(uint *)(lVar2 + 0x20 + uVar12 * 0x28);
                        bVar17 = true;
                        lVar10 = *(longlong *)(lVar2 + 0x18 + uVar12 * 0x28);
                        *(int *)(lVar10 + uVar16 * 8) = iVar7;
                        *(undefined4 *)(lVar10 + 4 + uVar16 * 8) = 0xffffffff;
                        piVar1 = (int *)(lVar2 + 0x20 + uVar12 * 0x28);
                        *piVar1 = *piVar1 + 1;
                      }
LAB_140015a29:
                      *(int *)(param_1 + 0x88) = iVar13;
                    }
                    iVar7 = FUN_140015f64(param_1,*(undefined8 **)(param_1 + 0x58),
                                          *(uint *)(param_1 + 0x60));
                    if (iVar7 != -1) {
                      *(int *)(*(longlong *)
                                (*(longlong *)
                                  (*(longlong *)(param_1 + 0x90) + 8 +
                                  (ulonglong)*(uint *)(param_1 + 0x80) * 0x18) + 0x18 +
                                (ulonglong)*(uint *)(param_1 + 0x84) * 0x28) + 4 +
                              (ulonglong)*(uint *)(param_1 + 0x88) * 8) = iVar7;
                    }
                    pcVar9 = (char *)0x0;
                    bVar6 = 0;
                    if (iVar7 != -1) {
                      bVar6 = bVar17 & bVar5;
                    }
                    goto LAB_140015abc;
                  }
                  if ((uVar15 != 3) && (uVar15 != 4)) goto LAB_140015abc;
                  uVar15 = *(uint *)(param_1 + 100);
                  uVar14 = 0x1000;
                }
                bVar6 = FUN_140015e98(param_1,uVar14,uVar15);
                pcVar9 = (char *)CONCAT71(extraout_var_05,bVar6);
                bVar6 = bVar5 & bVar6;
              }
            }
          }
          else {
LAB_140015ab9:
            bVar6 = 0;
          }
        }
        else {
          if (iVar7 == 1) {
LAB_1400157e7:
            bVar6 = FUN_14001515c(param_1);
            pcVar9 = (char *)CONCAT71(extraout_var_00,bVar6);
            iVar7 = *(int *)(param_1 + 0x68);
            if (iVar7 == 0) {
LAB_14001582f:
              FUN_140024fd0(*(undefined8 **)(param_1 + 0x58) + 0x200,
                            *(undefined8 **)(param_1 + 0x58),(ulonglong)*(uint *)(param_1 + 0x60));
              *(undefined4 *)(param_1 + 100) = *(undefined4 *)(param_1 + 0x60);
              pcVar9 = (char *)(ulonglong)
                               CONCAT31((int3)((uint)*(undefined4 *)(param_1 + 0x60) >> 8),bVar6);
            }
            else if (((iVar7 - 1U & 0xfffffffc) == 0) && (iVar7 != 2)) {
LAB_140015808:
              if (iVar7 == 1) goto LAB_140015873;
            }
            else {
LAB_14001582b:
              pcVar9 = (char *)((ulonglong)pcVar9 & 0xffffffffffffff00);
            }
          }
          else {
            if (iVar7 != 4) {
              if (iVar7 != 5) {
                if (iVar7 != 6) goto LAB_140015abc;
                goto LAB_1400157e7;
              }
              bVar6 = FUN_14001515c(param_1);
              pcVar9 = (char *)CONCAT71(extraout_var_01,bVar6);
              iVar7 = *(int *)(param_1 + 0x68);
              if (iVar7 != 0) {
                if ((iVar7 - 1U & 0xfffffffd) != 0) goto LAB_14001582b;
                goto LAB_140015808;
              }
              goto LAB_14001582f;
            }
            bVar6 = FUN_14001515c(param_1);
            pcVar9 = (char *)CONCAT71(extraout_var_02,bVar6);
            uVar15 = *(uint *)(param_1 + 0x68);
            if (1 < uVar15) goto LAB_140015ab9;
            if (uVar15 == 0) goto LAB_1400158d4;
            if (uVar15 != 1) goto LAB_140015abc;
LAB_140015873:
            bVar5 = FUN_140015e98(param_1,0,*(uint *)(param_1 + 0x60));
            pcVar9 = (char *)CONCAT71(extraout_var_03,bVar5 & bVar6);
          }
          bVar6 = (byte)pcVar9;
        }
LAB_140015abc:
        iVar7 = *(int *)(param_1 + 0x68);
        if ((*(char *)(param_1 + 0x50) == '\0') &&
           ((pcVar9 = *(char **)(param_1 + 0x40), *pcVar9 == '\r' ||
            (local_res10 = 0, *pcVar9 == '\n')))) {
          local_res10 = 1;
        }
        pcVar9 = (char *)CONCAT71((int7)((ulonglong)pcVar9 >> 8),local_res10);
      } while (bVar6 != 0);
      if ((iVar7 == 0) && (*(uint *)(param_1 + 100) != 0)) {
        bVar5 = FUN_140015e98(param_1,0x1000,*(uint *)(param_1 + 100));
        pcVar9 = (char *)CONCAT71(extraout_var_06,bVar5);
        bVar6 = bVar6 & bVar5;
      }
    }
  }
  return CONCAT71((int7)((ulonglong)pcVar9 >> 8),bVar6);
}


/*
 * FUN_140015b24 at 140015b24
 * undefined1 __fastcall FUN_140015b24(longlong param_1)
 * Address ranges: 140015b24-140015c4c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


undefined1 FUN_140015b24(longlong param_1)

{
  longlong *plVar1;
  uint uVar2;
  longlong lVar3;
  int iVar4;
  undefined8 uVar5;
  uint uVar6;
  ulonglong uVar7;
  longlong lVar8;
  undefined1 uVar9;
  int local_58 [2];
  longlong local_50;
  undefined8 local_48;
  
  uVar6 = 0;
  uVar9 = 1;
  if (*(uint *)(param_1 + 0x60) != 0) {
    local_58[0] = FUN_140015f64(param_1,*(undefined8 **)(param_1 + 0x58),*(uint *)(param_1 + 0x60));
    uVar9 = local_58[0] != -1;
    if ((bool)uVar9) {
      uVar2 = *(uint *)(param_1 + 0x98);
      uVar7 = 1;
      uVar6 = 1;
      if (1 < uVar2) {
        lVar8 = *(longlong *)(param_1 + 0x90);
        lVar3 = *(longlong *)(param_1 + 0x70);
        do {
          uVar6 = (uint)uVar7;
          iVar4 = FUN_140025688((byte *)((ulonglong)*(uint *)(lVar8 + uVar7 * 0x18) +
                                        *(longlong *)(param_1 + 0x70)),(byte *)(local_58[0] + lVar3)
                               );
          if (iVar4 == 0) {
            *(int *)(param_1 + 0x7c) = *(int *)(param_1 + 0x7c) + (-1 - *(int *)(param_1 + 0x60));
            goto LAB_140015c2a;
          }
          uVar6 = uVar6 + 1;
          uVar7 = (ulonglong)uVar6;
        } while (uVar6 < uVar2);
      }
      if (uVar6 == uVar2) {
        local_50 = 0;
        local_48 = 0;
        uVar5 = FUN_140016260((longlong *)(param_1 + 0x90),local_58);
        uVar9 = (undefined1)uVar5;
        if (local_50 != 0) {
          plVar1 = (longlong *)(local_50 + -8);
          lVar8 = *plVar1;
          lVar3 = local_50 + lVar8 * 0x28;
          for (; lVar8 != 0; lVar8 = lVar8 + -1) {
            FUN_140024c18(*(LPVOID *)(lVar3 + -0x10));
            FUN_140024c18(*(LPVOID *)(lVar3 + -0x20));
            lVar3 = lVar3 + -0x28;
          }
          FUN_140024c18(plVar1);
        }
      }
    }
  }
LAB_140015c2a:
  *(uint *)(param_1 + 0x80) = uVar6;
  return uVar9;
}


/*
 * FUN_140015c50 at 140015c50
 * undefined1 __fastcall FUN_140015c50(longlong param_1)
 * Address ranges: 140015c50-140015e94
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


undefined1 FUN_140015c50(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  int iVar3;
  int iVar4;
  ulonglong *puVar5;
  ulonglong *puVar6;
  ulonglong uVar7;
  longlong lVar8;
  undefined1 uVar9;
  uint uVar10;
  longlong lVar11;
  ulonglong uVar12;
  int iVar13;
  uint uVar14;
  bool bVar15;
  
  iVar3 = FUN_140015f64(param_1,*(undefined8 **)(param_1 + 0x58),*(uint *)(param_1 + 0x60));
  if (iVar3 == -1) {
    return 0;
  }
  uVar7 = (ulonglong)*(uint *)(param_1 + 0x80);
  uVar12 = 0;
  lVar1 = *(longlong *)(param_1 + 0x90);
  iVar4 = *(int *)(lVar1 + 0x10 + uVar7 * 0x18);
  iVar13 = 0;
  bVar15 = iVar4 == 0;
  if (iVar4 != 0) {
    lVar8 = *(longlong *)(lVar1 + 8 + uVar7 * 0x18);
    lVar11 = *(longlong *)(param_1 + 0x70);
    do {
      iVar4 = FUN_140025688((byte *)((ulonglong)*(uint *)(lVar8 + uVar12 * 0x28) +
                                    *(longlong *)(param_1 + 0x70)),(byte *)(iVar3 + lVar11));
      if (iVar4 == 0) {
        *(int *)(param_1 + 0x7c) = *(int *)(param_1 + 0x7c) + (-1 - *(int *)(param_1 + 0x60));
        break;
      }
      uVar14 = (int)uVar12 + 1;
      uVar12 = (ulonglong)uVar14;
    } while (uVar14 < *(uint *)(lVar1 + 0x10 + uVar7 * 0x18));
    iVar13 = (int)uVar12;
    bVar15 = iVar13 == *(int *)(lVar1 + 0x10 + uVar7 * 0x18);
  }
  uVar9 = 1;
  if (!bVar15) goto LAB_140015e77;
  iVar4 = *(int *)(lVar1 + 0x14 + uVar7 * 0x18);
  if (*(int *)(lVar1 + 0x10 + uVar7 * 0x18) == iVar4) {
    uVar12 = 0x10;
    if (iVar4 != 0) {
      uVar12 = (ulonglong)(uint)(iVar4 * 2);
    }
    lVar8 = uVar12 * 0x28 + 8;
    if (0xfffffffffffffff7 < uVar12 * 0x28) {
      lVar8 = -1;
    }
    puVar5 = (ulonglong *)thunk_FUN_140024bf4(lVar8);
    if (puVar5 != (ulonglong *)0x0) {
      *puVar5 = uVar12;
      iVar4 = (int)uVar12;
      puVar5 = puVar5 + 1;
      puVar6 = puVar5;
      if (iVar4 != 0) {
        do {
          puVar6[1] = 0;
          puVar6[2] = 0;
          puVar6[3] = 0;
          puVar6[4] = 0;
          puVar6 = puVar6 + 5;
          uVar12 = uVar12 - 1;
        } while (uVar12 != 0);
      }
      uVar14 = *(uint *)(lVar1 + 0x14 + uVar7 * 0x18);
      uVar12 = 0;
      if (uVar14 != 0) {
        lVar8 = *(longlong *)(lVar1 + 8 + uVar7 * 0x18);
        do {
          FUN_140016574((undefined4 *)(puVar5 + uVar12 * 5),(undefined4 *)(lVar8 + uVar12 * 0x28));
          uVar10 = (int)uVar12 + 1;
          uVar12 = (ulonglong)uVar10;
        } while (uVar10 < uVar14);
      }
      lVar8 = *(longlong *)(lVar1 + 8 + uVar7 * 0x18);
      if (lVar8 != 0) {
        lVar11 = *(longlong *)(lVar8 + -8);
        lVar2 = lVar8 + lVar11 * 0x28;
        for (; lVar11 != 0; lVar11 = lVar11 + -1) {
          FUN_140024c18(*(LPVOID *)(lVar2 + -0x10));
          FUN_140024c18(*(LPVOID *)(lVar2 + -0x20));
          lVar2 = lVar2 + -0x28;
        }
        FUN_140024c18((longlong *)(lVar8 + -8));
      }
      *(ulonglong **)(lVar1 + 8 + uVar7 * 0x18) = puVar5;
      *(int *)(lVar1 + 0x14 + uVar7 * 0x18) = iVar4;
      goto LAB_140015e26;
    }
    uVar9 = 0;
  }
  else {
LAB_140015e26:
    uVar14 = *(uint *)(lVar1 + 0x10 + uVar7 * 0x18);
    uVar12 = (ulonglong)uVar14;
    lVar8 = *(longlong *)(lVar1 + 8 + uVar7 * 0x18);
    *(uint *)(lVar1 + 0x10 + uVar7 * 0x18) = uVar14 + 1;
    *(int *)(lVar8 + uVar12 * 0x28) = iVar3;
    FUN_140024c18(*(LPVOID *)(lVar8 + 8 + uVar12 * 0x28));
    *(undefined8 *)(lVar8 + 8 + uVar12 * 0x28) = 0;
    *(undefined8 *)(lVar8 + 0x10 + uVar12 * 0x28) = 0;
    FUN_140024c18(*(LPVOID *)(lVar8 + 0x18 + uVar12 * 0x28));
    *(undefined8 *)(lVar8 + 0x18 + uVar12 * 0x28) = 0;
    *(undefined8 *)(lVar8 + 0x20 + uVar12 * 0x28) = 0;
    uVar9 = 1;
  }
  FUN_140024c18((LPVOID)0x0);
  FUN_140024c18((LPVOID)0x0);
LAB_140015e77:
  *(int *)(param_1 + 0x84) = iVar13;
  return uVar9;
}


/*
 * FUN_140015e98 at 140015e98
 * undefined1 __fastcall FUN_140015e98(longlong param_1, uint param_2, uint param_3)
 * Address ranges: 140015e98-140015f60
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


undefined1 FUN_140015e98(longlong param_1,uint param_2,uint param_3)

{
  longlong lVar1;
  longlong lVar2;
  int iVar3;
  longlong lVar4;
  undefined8 uVar5;
  ulonglong uVar6;
  uint uVar7;
  ulonglong uVar8;
  undefined1 uVar9;
  bool bVar10;
  int local_res10 [6];
  
  local_res10[0] =
       FUN_140015f64(param_1,(undefined8 *)((ulonglong)param_2 + *(longlong *)(param_1 + 0x58)),
                     param_3);
  uVar9 = local_res10[0] != -1;
  if ((bool)uVar9) {
    uVar8 = 0;
    uVar6 = (ulonglong)*(uint *)(param_1 + 0x84);
    lVar1 = *(longlong *)
             (*(longlong *)(param_1 + 0x90) + 8 + (ulonglong)*(uint *)(param_1 + 0x80) * 0x18);
    iVar3 = *(int *)(lVar1 + 0x10 + uVar6 * 0x28);
    bVar10 = iVar3 == 0;
    if (iVar3 != 0) {
      lVar4 = *(longlong *)(lVar1 + 8 + uVar6 * 0x28);
      lVar2 = *(longlong *)(param_1 + 0x70);
      do {
        iVar3 = FUN_140025688((byte *)((ulonglong)*(uint *)(lVar4 + uVar8 * 4) +
                                      *(longlong *)(param_1 + 0x70)),
                              (byte *)(local_res10[0] + lVar2));
        if (iVar3 == 0) {
          *(int *)(param_1 + 0x7c) = *(int *)(param_1 + 0x7c) + (-1 - param_3);
          break;
        }
        lVar4 = *(longlong *)(lVar1 + 8 + uVar6 * 0x28);
        uVar7 = (int)uVar8 + 1;
        uVar8 = (ulonglong)uVar7;
      } while (uVar7 < *(uint *)(lVar1 + 0x10 + uVar6 * 0x28));
      bVar10 = (int)uVar8 == *(int *)(lVar1 + 0x10 + uVar6 * 0x28);
    }
    if (bVar10) {
      uVar5 = FUN_140012a80((longlong *)(lVar1 + (uVar6 * 5 + 1) * 8),local_res10);
      uVar9 = (undefined1)uVar5;
    }
  }
  return uVar9;
}


/*
 * FUN_140015f64 at 140015f64
 * int __fastcall FUN_140015f64(longlong param_1, undefined8 * param_2, uint param_3)
 * Address ranges: 140015f64-140015fff
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


int FUN_140015f64(longlong param_1,undefined8 *param_2,uint param_3)

{
  uint uVar1;
  undefined8 *puVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = -1;
  iVar3 = *(int *)(param_1 + 0x7c) + param_3;
  if (*(uint *)(param_1 + 0x78) < iVar3 + 1U) {
    uVar1 = iVar3 * 2 + 2;
    puVar2 = (undefined8 *)thunk_FUN_140024bf4((ulonglong)uVar1);
    if (puVar2 != (undefined8 *)0x0) {
      FUN_140024fd0(puVar2,*(undefined8 **)(param_1 + 0x70),(ulonglong)*(uint *)(param_1 + 0x7c));
      FUN_140024c18(*(LPVOID *)(param_1 + 0x70));
    }
    *(undefined8 **)(param_1 + 0x70) = puVar2;
    *(uint *)(param_1 + 0x78) = uVar1;
  }
  if (*(longlong *)(param_1 + 0x70) != 0) {
    FUN_140024fd0((undefined8 *)
                  ((ulonglong)*(uint *)(param_1 + 0x7c) + *(longlong *)(param_1 + 0x70)),param_2,
                  (ulonglong)param_3);
    iVar4 = *(int *)(param_1 + 0x7c);
    *(uint *)(param_1 + 0x7c) = iVar4 + param_3;
    *(undefined1 *)((ulonglong)(iVar4 + param_3) + *(longlong *)(param_1 + 0x70)) = 0;
    *(int *)(param_1 + 0x7c) = *(int *)(param_1 + 0x7c) + 1;
  }
  return iVar4;
}


/*
 * FUN_140016000 at 140016000
 * char __fastcall FUN_140016000(longlong param_1, LPCSTR param_2, undefined4 param_3)
 * Address ranges: 140016000-14001604f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


char FUN_140016000(longlong param_1,LPCSTR param_2,undefined4 param_3)

{
  char cVar1;
  undefined8 local_28 [4];
  
  FUN_1400248c0(local_28,param_2,'\0');
  FUN_140024a70((longlong)local_28);
  cVar1 = FUN_140014d74(param_1,local_28,param_3);
  FUN_1400249c0(local_28);
  return cVar1;
}


/*
 * FUN_140016050 at 140016050
 * char __fastcall FUN_140016050(longlong param_1, LPCWSTR param_2, undefined4 param_3)
 * Address ranges: 140016050-14001609f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


char FUN_140016050(longlong param_1,LPCWSTR param_2,undefined4 param_3)

{
  char cVar1;
  undefined8 local_28 [4];
  
  FUN_140024940(local_28,param_2,'\0');
  FUN_140024a70((longlong)local_28);
  cVar1 = FUN_140014d74(param_1,local_28,param_3);
  FUN_1400249c0(local_28);
  return cVar1;
}


/*
 * FUN_1400160a0 at 1400160a0
 * undefined __fastcall FUN_1400160a0(longlong param_1, undefined8 param_2, undefined4 param_3)
 * Address ranges: 1400160a0-1400160c3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


void FUN_1400160a0(longlong param_1,undefined8 param_2,undefined4 param_3)

{
  undefined **local_18;
  undefined8 local_10;
  
  local_18 = &PTR_LAB_1400291b8;
  local_10 = param_2;
  FUN_140014d74(param_1,&local_18,param_3);
  return;
}


/*
 * FUN_1400160cc at 1400160cc
 * undefined4 __fastcall FUN_1400160cc(longlong param_1)
 * Address ranges: 1400160cc-1400160d2
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


undefined4 FUN_1400160cc(longlong param_1)

{
  return *(undefined4 *)(param_1 + 0x98);
}


/*
 * FUN_1400160d4 at 1400160d4
 * longlong __fastcall FUN_1400160d4(longlong param_1, ulonglong param_2)
 * Address ranges: 1400160d4-1400160f1
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


longlong FUN_1400160d4(longlong param_1,ulonglong param_2)

{
  if (*(int *)(*(longlong *)(param_1 + 0x90) + (param_2 & 0xffffffff) * 0x18) != -1) {
    return (ulonglong)*(uint *)(*(longlong *)(param_1 + 0x90) + (param_2 & 0xffffffff) * 0x18) +
           *(longlong *)(param_1 + 0x70);
  }
  return 0;
}


/*
 * FUN_14001612c at 14001612c
 * undefined4 __fastcall FUN_14001612c(longlong param_1, ulonglong param_2, uint param_3)
 * Address ranges: 14001612c-140016149
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


undefined4 FUN_14001612c(longlong param_1,ulonglong param_2,uint param_3)

{
  return *(undefined4 *)
          (*(longlong *)(*(longlong *)(param_1 + 0x90) + 8 + (param_2 & 0xffffffff) * 0x18) + 0x10 +
          (ulonglong)param_3 * 0x28);
}


/*
 * FUN_14001614c at 14001614c
 * longlong __fastcall FUN_14001614c(longlong param_1, ulonglong param_2, ulonglong param_3, uint param_4)
 * Address ranges: 14001614c-140016174
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


longlong FUN_14001614c(longlong param_1,ulonglong param_2,ulonglong param_3,uint param_4)

{
  return (ulonglong)
         *(uint *)(*(longlong *)
                    (*(longlong *)
                      (*(longlong *)(param_1 + 0x90) + 8 + (param_2 & 0xffffffff) * 0x18) + 8 +
                    (param_3 & 0xffffffff) * 0x28) + (ulonglong)param_4 * 4) +
         *(longlong *)(param_1 + 0x70);
}


/*
 * FUN_140016178 at 140016178
 * undefined __fastcall FUN_140016178(longlong param_1, ulonglong param_2, ulonglong param_3, uint param_4, undefined4 * param_5)
 * Address ranges: 140016178-1400161ac
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


void FUN_140016178(longlong param_1,ulonglong param_2,ulonglong param_3,uint param_4,
                  undefined4 *param_5)

{
  FUN_140025af0((byte *)((ulonglong)
                         *(uint *)(*(longlong *)
                                    (*(longlong *)
                                      (*(longlong *)(param_1 + 0x90) + 8 +
                                      (param_2 & 0xffffffff) * 0x18) + 8 +
                                    (param_3 & 0xffffffff) * 0x28) + (ulonglong)param_4 * 4) +
                        *(longlong *)(param_1 + 0x70)),param_5);
  return;
}


/*
 * FUN_140016260 at 140016260
 * undefined8 __fastcall FUN_140016260(longlong * param_1, undefined4 * param_2)
 * Address ranges: 140016260-140016379
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


undefined8 FUN_140016260(longlong *param_1,undefined4 *param_2)

{
  uint uVar1;
  longlong lVar2;
  longlong lVar3;
  ulonglong *puVar4;
  ulonglong *puVar5;
  undefined4 *puVar6;
  int iVar7;
  ulonglong uVar8;
  longlong lVar9;
  
  iVar7 = *(int *)((longlong)param_1 + 0xc);
  if ((int)param_1[1] == iVar7) {
    uVar8 = 0x10;
    if (iVar7 != 0) {
      uVar8 = (ulonglong)(uint)(iVar7 * 2);
    }
    lVar3 = uVar8 * 0x18 + 8;
    if (0xfffffffffffffff7 < uVar8 * 0x18) {
      lVar3 = -1;
    }
    puVar4 = (ulonglong *)thunk_FUN_140024bf4(lVar3);
    if (puVar4 == (ulonglong *)0x0) {
      return 0;
    }
    *puVar4 = uVar8;
    puVar4 = puVar4 + 1;
    iVar7 = (int)uVar8;
    puVar5 = puVar4;
    if (iVar7 != 0) {
      do {
        puVar5[1] = 0;
        puVar5[2] = 0;
        puVar5 = puVar5 + 3;
        uVar8 = uVar8 - 1;
      } while (uVar8 != 0);
    }
    uVar1 = *(uint *)((longlong)param_1 + 0xc);
    lVar3 = *param_1;
    for (uVar8 = 0; (uint)uVar8 < uVar1; uVar8 = (ulonglong)((uint)uVar8 + 1)) {
      FUN_140016448((undefined4 *)(puVar4 + uVar8 * 3),(undefined4 *)(lVar3 + uVar8 * 0x18));
    }
    lVar3 = *param_1;
    if (lVar3 != 0) {
      lVar9 = *(longlong *)(lVar3 + -8);
      lVar2 = lVar3 + lVar9 * 0x18;
      for (; lVar9 != 0; lVar9 = lVar9 + -1) {
        FUN_1400163e4((longlong *)(lVar2 + -0x10));
        lVar2 = lVar2 + -0x18;
      }
      FUN_140024c18((longlong *)(lVar3 + -8));
    }
    *param_1 = (longlong)puVar4;
    *(int *)((longlong)param_1 + 0xc) = iVar7;
  }
  uVar1 = *(uint *)(param_1 + 1);
  *(uint *)(param_1 + 1) = uVar1 + 1;
  puVar6 = FUN_140016448((undefined4 *)(*param_1 + (ulonglong)uVar1 * 0x18),param_2);
  return CONCAT71((int7)((ulonglong)puVar6 >> 8),1);
}


/*
 * FUN_14001637c at 14001637c
 * undefined __fastcall FUN_14001637c(longlong * param_1)
 * Address ranges: 14001637c-1400163e3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


void FUN_14001637c(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  
  lVar1 = *param_1;
  if (lVar1 != 0) {
    lVar3 = *(longlong *)(lVar1 + -8);
    lVar2 = lVar1 + lVar3 * 0x18;
    for (; lVar3 != 0; lVar3 = lVar3 + -1) {
      FUN_1400163e4((longlong *)(lVar2 + -0x10));
      lVar2 = lVar2 + -0x18;
    }
    FUN_140024c18((longlong *)(lVar1 + -8));
  }
  return;
}


/*
 * FUN_1400163e4 at 1400163e4
 * undefined __fastcall FUN_1400163e4(longlong * param_1)
 * Address ranges: 1400163e4-140016447
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


void FUN_1400163e4(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  
  lVar1 = *param_1;
  if (lVar1 != 0) {
    lVar3 = *(longlong *)(lVar1 + -8);
    lVar2 = lVar1 + lVar3 * 0x28;
    for (; lVar3 != 0; lVar3 = lVar3 + -1) {
      FUN_140024c18(*(LPVOID *)(lVar2 + -0x10));
      FUN_140024c18(*(LPVOID *)(lVar2 + -0x20));
      lVar2 = lVar2 + -0x28;
    }
    FUN_140024c18((longlong *)(lVar1 + -8));
  }
  return;
}


/*
 * FUN_140016448 at 140016448
 * undefined4 * __fastcall FUN_140016448(undefined4 * param_1, undefined4 * param_2)
 * Address ranges: 140016448-140016573
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


undefined4 * FUN_140016448(undefined4 *param_1,undefined4 *param_2)

{
  uint uVar1;
  longlong lVar2;
  longlong lVar3;
  ulonglong *puVar4;
  ulonglong *puVar5;
  ulonglong uVar6;
  longlong lVar7;
  
  *param_1 = *param_2;
  lVar3 = *(longlong *)(param_1 + 2);
  if (lVar3 != 0) {
    lVar7 = *(longlong *)(lVar3 + -8);
    lVar2 = lVar3 + lVar7 * 0x28;
    for (; lVar7 != 0; lVar7 = lVar7 + -1) {
      FUN_140024c18(*(LPVOID *)(lVar2 + -0x10));
      FUN_140024c18(*(LPVOID *)(lVar2 + -0x20));
      lVar2 = lVar2 + -0x28;
    }
    FUN_140024c18((longlong *)(lVar3 + -8));
  }
  *(undefined8 *)(param_1 + 2) = 0;
  *(undefined8 *)(param_1 + 4) = 0;
  if (param_2[4] != 0) {
    uVar1 = param_2[5];
    uVar6 = (ulonglong)uVar1;
    lVar3 = uVar6 * 0x28 + 8;
    if (0xfffffffffffffff7 < uVar6 * 0x28) {
      lVar3 = -1;
    }
    puVar4 = (ulonglong *)thunk_FUN_140024bf4(lVar3);
    if (puVar4 == (ulonglong *)0x0) {
      *(undefined8 *)(param_1 + 2) = 0;
    }
    else {
      *puVar4 = uVar6;
      puVar4 = puVar4 + 1;
      puVar5 = puVar4;
      if (uVar1 != 0) {
        do {
          puVar5[1] = 0;
          puVar5[2] = 0;
          puVar5[3] = 0;
          puVar5[4] = 0;
          puVar5 = puVar5 + 5;
          uVar6 = uVar6 - 1;
        } while (uVar6 != 0);
      }
      *(ulonglong **)(param_1 + 2) = puVar4;
      uVar1 = param_2[4];
      lVar3 = *(longlong *)(param_2 + 2);
      for (uVar6 = 0; (uint)uVar6 < uVar1; uVar6 = (ulonglong)((uint)uVar6 + 1)) {
        FUN_140016574((undefined4 *)(puVar4 + uVar6 * 5),(undefined4 *)(lVar3 + uVar6 * 0x28));
      }
      param_1[4] = param_2[4];
      param_1[5] = param_2[5];
    }
  }
  return param_1;
}


/*
 * FUN_140016574 at 140016574
 * undefined4 * __fastcall FUN_140016574(undefined4 * param_1, undefined4 * param_2)
 * Address ranges: 140016574-140016655
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


undefined4 * FUN_140016574(undefined4 *param_1,undefined4 *param_2)

{
  undefined8 *puVar1;
  
  *param_1 = *param_2;
  FUN_140024c18(*(LPVOID *)(param_1 + 2));
  *(undefined8 *)(param_1 + 2) = 0;
  *(undefined8 *)(param_1 + 4) = 0;
  if (param_2[4] != 0) {
    puVar1 = (undefined8 *)thunk_FUN_140024bf4((ulonglong)(uint)param_2[5] * 4);
    *(undefined8 **)(param_1 + 2) = puVar1;
    if (puVar1 != (undefined8 *)0x0) {
      FUN_140024fd0(puVar1,*(undefined8 **)(param_2 + 2),(ulonglong)(uint)param_2[4] << 2);
      param_1[4] = param_2[4];
      param_1[5] = param_2[5];
    }
  }
  FUN_140024c18(*(LPVOID *)(param_1 + 6));
  *(undefined8 *)(param_1 + 6) = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  if (param_2[8] != 0) {
    puVar1 = (undefined8 *)thunk_FUN_140024bf4((ulonglong)(uint)param_2[9] * 8);
    *(undefined8 **)(param_1 + 6) = puVar1;
    if (puVar1 != (undefined8 *)0x0) {
      FUN_140024fd0(puVar1,*(undefined8 **)(param_2 + 6),(ulonglong)(uint)param_2[8] << 3);
      param_1[8] = param_2[8];
      param_1[9] = param_2[9];
    }
  }
  return param_1;
}


/*
 * FUN_140016658 at 140016658
 * undefined8 __fastcall FUN_140016658(undefined8 param_1, longlong * param_2, undefined4 param_3, undefined4 param_4, undefined1 * param_5, uint param_6)
 * Address ranges: 140016658-140016723
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


undefined8
FUN_140016658(undefined8 param_1,longlong *param_2,undefined4 param_3,undefined4 param_4,
             undefined1 *param_5,uint param_6)

{
  int iVar1;
  ulonglong in_RAX;
  byte *pbVar2;
  undefined4 extraout_var;
  
  if (param_6 == 1) {
    pbVar2 = (byte *)(**(code **)(*param_2 + 0x50))(param_2,param_3,param_4,0);
    iVar1 = FUN_140025688(pbVar2,&DAT_1400286d0);
    if (iVar1 == 0) {
      *param_5 = 1;
      param_5 = (undefined1 *)CONCAT44(extraout_var,iVar1);
    }
    else {
      iVar1 = FUN_140025688(pbVar2,(byte *)"false");
      if (iVar1 == 0) {
        *param_5 = 0;
      }
      else {
        param_6 = 0;
        in_RAX = (**(code **)(*param_2 + 0x58))(param_2,param_3,param_4,0,&param_6);
        if (((char)in_RAX == '\0') || (in_RAX = (ulonglong)param_6, 1 < param_6))
        goto LAB_140016719;
        *param_5 = param_6 != 0;
      }
    }
    return CONCAT71((int7)((ulonglong)param_5 >> 8),1);
  }
LAB_140016719:
  return in_RAX & 0xffffffffffffff00;
}


/*
 * FUN_140016724 at 140016724
 * bool __fastcall FUN_140016724(undefined8 param_1, longlong * param_2, undefined4 param_3, undefined4 param_4, undefined8 param_5, int param_6)
 * Address ranges: 140016724-14001676d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


bool FUN_140016724(undefined8 param_1,longlong *param_2,undefined4 param_3,undefined4 param_4,
                  undefined8 param_5,int param_6)

{
  char cVar1;
  bool bVar2;
  
  if (param_6 == 1) {
    cVar1 = (**(code **)(*param_2 + 0x58))(param_2,param_3,param_4,0,param_5);
    bVar2 = cVar1 != '\0';
  }
  else {
    bVar2 = false;
  }
  return bVar2;
}


/*
 * FUN_140016770 at 140016770
 * undefined8 __fastcall FUN_140016770(byte * param_1, undefined8 param_2, undefined8 param_3, undefined8 param_4, undefined4 * param_5)
 * Address ranges: 140016770-1400167ef
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


undefined8
FUN_140016770(byte *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
             undefined4 *param_5)

{
  int iVar1;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined8 uVar2;
  
  iVar1 = FUN_140024c6c(param_1,(byte *)"%d x %d %c",param_2,param_3);
  if (iVar1 == 2) {
    uVar2 = CONCAT71((int7)(CONCAT44(extraout_var,iVar1) >> 8),1);
  }
  else {
    *param_5 = 1;
    iVar1 = FUN_140024c6c(param_1,(byte *)"%d x %d @ %d %c",param_2,param_3);
    uVar2 = CONCAT71((int7)(CONCAT44(extraout_var_00,iVar1) >> 8),iVar1 == 3);
  }
  return uVar2;
}


/*
 * FUN_1400167f0 at 1400167f0
 * char __fastcall FUN_1400167f0(undefined8 param_1, longlong * param_2, undefined4 param_3, undefined4 param_4, int * param_5, int * param_6, undefined8 param_7, undefined4 * param_8, uint param_9, undefined8 param_10, uint param_11)
 * Address ranges: 1400167f0-140016991
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


char FUN_1400167f0(undefined8 param_1,longlong *param_2,undefined4 param_3,undefined4 param_4,
                  int *param_5,int *param_6,undefined8 param_7,undefined4 *param_8,uint param_9,
                  undefined8 param_10,uint param_11)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  byte *pbVar4;
  undefined8 uVar5;
  char cVar6;
  uint uVar7;
  int *piVar8;
  
  cVar1 = '\x01';
  cVar6 = '\0';
  if (param_9 == 1) {
    pbVar4 = (byte *)(**(code **)(*param_2 + 0x50))(param_2,param_3,param_4,0);
    uVar5 = FUN_140014464(pbVar4,param_5,param_6);
    if ((char)uVar5 == '\0') {
      uVar5 = FUN_140016770(pbVar4,param_5,param_6,param_7,param_8);
      if ((char)uVar5 == '\0') {
        return '\0';
      }
    }
    else {
      iVar3 = *param_5;
      cVar6 = cVar1;
      if (iVar3 == -8) {
        if (param_11 < 0x275) {
          cVar6 = '\0';
          cVar1 = '\0';
          goto LAB_1400168d3;
        }
      }
      else if ((iVar3 == 0) || (iVar3 == -7)) goto LAB_1400168d3;
      if (*param_6 != iVar3) {
        cVar6 = '\x01';
        cVar1 = '\x01';
        if (param_11 < 0x278) {
          cVar6 = '\0';
          cVar1 = '\0';
        }
      }
    }
  }
  else if (1 < param_9) {
    return '\0';
  }
LAB_1400168d3:
  uVar7 = 0;
  do {
    if (cVar1 == '\0') {
      return '\0';
    }
    uVar2 = (**(code **)(*param_2 + 0x60))(param_2,param_3,param_4);
    if (uVar2 <= uVar7) {
      return cVar1;
    }
    pbVar4 = (byte *)(**(code **)(*param_2 + 0x68))(param_2,param_3,param_4,uVar7);
    if ((*pbVar4 == 0x68) && (pbVar4[1] == 0)) {
      piVar8 = param_5;
      if (cVar6 != '\0') {
        return '\0';
      }
LAB_140016914:
      cVar1 = (**(code **)(*param_2 + 0x78))(param_2,param_3,param_4,uVar7,piVar8);
    }
    else {
      if ((*pbVar4 == 0x76) && (pbVar4[1] == 0)) {
        piVar8 = param_6;
        if (cVar6 != '\0') {
          return '\0';
        }
        goto LAB_140016914;
      }
      iVar3 = FUN_140025688(pbVar4,(byte *)"refrate");
      if (iVar3 == 0) {
        cVar1 = (**(code **)(*param_2 + 0x78))(param_2,param_3,param_4,uVar7,param_7);
        *param_8 = 1;
      }
    }
    uVar7 = uVar7 + 1;
  } while( true );
}


/*
 * FUN_140016994 at 140016994
 * undefined1 __fastcall FUN_140016994(undefined8 param_1, longlong * param_2, undefined4 param_3, undefined4 param_4, undefined4 * param_5, int param_6)
 * Address ranges: 140016994-140016a94
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


undefined1
FUN_140016994(undefined8 param_1,longlong *param_2,undefined4 param_3,undefined4 param_4,
             undefined4 *param_5,int param_6)

{
  undefined1 uVar1;
  int iVar2;
  byte *pbVar3;
  
  uVar1 = 1;
  if (param_6 == 1) {
    pbVar3 = (byte *)(**(code **)(*param_2 + 0x50))(param_2,param_3,param_4,0);
    iVar2 = FUN_140025688(pbVar3,&DAT_140029290);
    if (iVar2 == 0) {
      *param_5 = 1;
    }
    else {
      iVar2 = FUN_140025688(pbVar3,(byte *)"appdriven");
      if (iVar2 == 0) {
        *param_5 = 0;
      }
      else if (((*pbVar3 == 0x32) && (pbVar3[1] == 0x78)) && (pbVar3[2] == 0)) {
        *param_5 = 2;
      }
      else if (((*pbVar3 == 0x34) && (pbVar3[1] == 0x78)) && (pbVar3[2] == 0)) {
        *param_5 = 4;
      }
      else if (((*pbVar3 == 0x38) && (pbVar3[1] == 0x78)) && (pbVar3[2] == 0)) {
        *param_5 = 8;
      }
      else {
        iVar2 = FUN_140025688(pbVar3,&DAT_1400292a8);
        if (iVar2 == 0) {
          *param_5 = 0x10;
        }
        else {
          uVar1 = 0;
        }
      }
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


/*
 * FUN_140016a98 at 140016a98
 * bool __fastcall FUN_140016a98(undefined8 param_1, undefined8 param_2, longlong * param_3, undefined4 param_4, int * param_5)
 * Address ranges: 140016a98-140016c63
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


bool FUN_140016a98(undefined8 param_1,undefined8 param_2,longlong *param_3,undefined4 param_4,
                  int *param_5)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  byte *pbVar6;
  uint uVar7;
  bool bVar8;
  
  bVar1 = false;
  uVar7 = 0;
  bVar8 = true;
  while( true ) {
    uVar2 = (**(code **)(*param_3 + 0x38))(param_3,param_4);
    if (uVar2 <= uVar7) {
      if (bVar1 == false) {
        *param_5 = 0x287;
      }
      else if (((((((*param_5 != 0x287) && (*param_5 != 0x286)) && (*param_5 != 0x285)) &&
                 ((*param_5 != 0x283 && (*param_5 != 0x282)))) &&
                (((*param_5 != 0x281 && ((*param_5 != 0x280 && (*param_5 != 0x279)))) &&
                 (*param_5 != 0x278)))) &&
               ((((*param_5 != 0x277 && (*param_5 != 0x276)) && (*param_5 != 0x275)) &&
                (((*param_5 != 0x274 && (*param_5 != 0x273)) &&
                 ((*param_5 != 0x270 && ((*param_5 != 0x263 && (*param_5 != 0x262)))))))))) &&
              ((*param_5 != 0x261 && ((*param_5 != 0x260 && (*param_5 != 0x255)))))) {
        bVar8 = false;
      }
      return bVar8;
    }
    pbVar6 = (byte *)(**(code **)(*param_3 + 0x40))(param_3,param_4,uVar7);
    iVar3 = (**(code **)(*param_3 + 0x48))(param_3,param_4,uVar7);
    iVar4 = (**(code **)(*param_3 + 0x60))(param_3,param_4,uVar7);
    iVar5 = FUN_140025688(pbVar6,(byte *)"version");
    if (iVar5 != 0) break;
    if ((iVar4 == 0) && (iVar3 != 0)) {
      bVar1 = FUN_140016724(pbVar6,param_3,param_4,uVar7,param_5,iVar3);
      bVar8 = bVar1;
    }
    if (bVar8 == false) {
      return false;
    }
    uVar7 = uVar7 + 1;
  }
  return false;
}


/*
 * FUN_140016c64 at 140016c64
 * undefined1 __fastcall FUN_140016c64(ulonglong param_1, undefined4 * param_2, longlong * param_3, undefined4 param_4, uint param_5)
 * Address ranges: 140016c64-1400172d6
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


char FUN_140016c64(ulonglong param_1,undefined4 *param_2,longlong *param_3,undefined4 param_4,
                  uint param_5)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  undefined8 uVar6;
  undefined4 *puVar7;
  byte *pbVar8;
  uint uVar9;
  ulonglong local_res8 [4];
  
  cVar1 = '\x01';
  uVar9 = 0;
  local_res8[0] = param_1;
  do {
    uVar2 = (**(code **)(*param_3 + 0x38))(param_3,param_4);
    if (uVar2 <= uVar9) {
      return cVar1;
    }
    pbVar5 = (byte *)(**(code **)(*param_3 + 0x40))(param_3,param_4,uVar9);
    uVar2 = (**(code **)(*param_3 + 0x48))(param_3,param_4,uVar9);
    iVar3 = (**(code **)(*param_3 + 0x60))(param_3,param_4,uVar9);
    iVar4 = FUN_140025688(pbVar5,(byte *)"outputapi");
    if (iVar4 == 0) {
      if (iVar3 == 0) {
        if (uVar2 == 1) {
          pbVar5 = (byte *)(**(code **)(*param_3 + 0x50))(param_3,param_4,uVar9,0);
          iVar3 = FUN_140025688(pbVar5,(byte *)"d3d11warp");
          if (iVar3 == 0) {
            *param_2 = 3;
          }
          else {
            iVar3 = FUN_140025688(pbVar5,(byte *)"d3d11_fl10_0");
            if (iVar3 == 0) {
              *param_2 = 1;
            }
            else {
              iVar3 = FUN_140025688(pbVar5,(byte *)"d3d11_fl10_1");
              if (iVar3 == 0) {
                *param_2 = 2;
              }
              else {
                iVar3 = FUN_140025688(pbVar5,(byte *)"d3d11_fl11_0");
                if (iVar3 == 0) {
                  *param_2 = 4;
                }
                else {
                  iVar3 = FUN_140025688(pbVar5,(byte *)"d3d12_fl11_0");
                  if ((iVar3 == 0) && (0x263 < param_5)) {
                    *param_2 = 5;
                  }
                  else {
                    iVar3 = FUN_140025688(pbVar5,(byte *)"d3d12_fl12_0");
                    if (iVar3 == 0) {
                      *param_2 = 6;
                    }
                    else {
                      iVar3 = FUN_140025688(pbVar5,(byte *)"bestavailable");
                      if (iVar3 != 0) {
                        return 0;
                      }
                      *param_2 = 0;
                    }
                  }
                }
              }
            }
          }
        }
        else {
LAB_140016df1:
          if (1 < uVar2) {
            return 0;
          }
        }
      }
    }
    else {
      iVar4 = FUN_140025688(pbVar5,(byte *)"adapters");
      if (iVar4 == 0) {
        if (iVar3 == 0) {
          if (uVar2 != 1) goto LAB_140016df1;
          pbVar5 = (byte *)(**(code **)(*param_3 + 0x50))(param_3,param_4,uVar9,0);
          iVar3 = FUN_140025688(pbVar5,&DAT_140029344);
          if (iVar3 == 0) {
            param_2[1] = 0;
          }
          else {
            puVar7 = param_2 + 1;
LAB_140016e5e:
            cVar1 = (**(code **)(*param_3 + 0x58))(param_3,param_4,uVar9,0,puVar7);
          }
        }
      }
      else {
        iVar4 = FUN_140025688(pbVar5,(byte *)"fullscreenoutput");
        if (iVar4 == 0) {
          if (iVar3 == 0) {
            if (uVar2 != 1) goto LAB_140016df1;
            pbVar5 = (byte *)(**(code **)(*param_3 + 0x50))(param_3,param_4,uVar9,0);
            iVar3 = FUN_140025688(pbVar5,(byte *)"default");
            if (iVar3 != 0) {
              puVar7 = param_2 + 2;
              goto LAB_140016e5e;
            }
            param_2[2] = 0;
          }
        }
        else {
          pbVar8 = pbVar5;
          iVar4 = FUN_140025688(pbVar5,(byte *)"fullscreenmode");
          if (iVar4 == 0) {
            if ((iVar3 == 0) && (uVar2 != 0)) {
              local_res8[0] = local_res8[0] & 0xffffffffffffff00;
              uVar6 = FUN_140016658(pbVar8,param_3,param_4,uVar9,(undefined1 *)local_res8,uVar2);
              cVar1 = (char)uVar6;
              *(bool *)(param_2 + 8) = (char)local_res8[0] == '\0';
            }
          }
          else {
            iVar4 = FUN_140025688(pbVar5,(byte *)"scalingmode");
            if (iVar4 == 0) {
              if (iVar3 == 0) {
                if (uVar2 != 1) goto LAB_140016df1;
                pbVar5 = (byte *)(**(code **)(*param_3 + 0x50))(param_3,param_4,uVar9,0);
                iVar3 = FUN_140025688(pbVar5,(byte *)"unspecified");
                if (iVar3 == 0) {
                  param_2[7] = 0;
                }
                else {
                  iVar3 = FUN_140025688(pbVar5,(byte *)"centered");
                  if (iVar3 == 0) {
                    param_2[7] = 1;
                  }
                  else {
                    iVar3 = FUN_140025688(pbVar5,(byte *)"stretched");
                    if (iVar3 == 0) {
                      param_2[7] = 2;
                    }
                    else {
                      iVar3 = FUN_140025688(pbVar5,(byte *)"stretched_ar");
                      if (iVar3 == 0) {
                        param_2[7] = 3;
                      }
                      else {
                        iVar3 = FUN_140025688(pbVar5,(byte *)"stretched_4_3");
                        if (iVar3 == 0) {
                          param_2[7] = 4;
                        }
                        else {
                          iVar3 = FUN_140025688(pbVar5,(byte *)"stretched_4_3_crt");
                          if (iVar3 == 0) {
                            param_2[7] = 5;
                          }
                          else {
                            iVar3 = FUN_140025688(pbVar5,(byte *)"stretched_4_3_c64");
                            if (iVar3 == 0) {
                              param_2[7] = 6;
                            }
                            else {
                              iVar3 = FUN_140025688(pbVar5,(byte *)"centered_ar");
                              if (iVar3 == 0) {
                                param_2[7] = 7;
                              }
                              else {
                                iVar3 = FUN_140025688(pbVar5,(byte *)"stretched_ar_crt");
                                if (iVar3 != 0) {
                                  return 0;
                                }
                                if (param_5 < 0x276) {
                                  return 0;
                                }
                                param_2[7] = 8;
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
            else {
              pbVar8 = pbVar5;
              iVar4 = FUN_140025688(pbVar5,(byte *)"progressivescanlineorder");
              if (iVar4 == 0) {
                if ((iVar3 == 0) && (uVar2 != 0)) {
                  local_res8[0] = local_res8[0] & 0xffffffffffffff00;
                  uVar6 = FUN_140016658(pbVar8,param_3,param_4,uVar9,(undefined1 *)local_res8,uVar2)
                  ;
                  cVar1 = (char)uVar6;
                  param_2[6] = (uint)((char)local_res8[0] != '\0');
                }
              }
              else {
                pbVar8 = pbVar5;
                iVar4 = FUN_140025688(pbVar5,(byte *)"enumeraterefreshrates");
                if (iVar4 == 0) {
                  if (iVar3 == 0) {
                    cVar1 = '\x01';
                    if (uVar2 != 0) {
                      puVar7 = (undefined4 *)((longlong)param_2 + 0x22);
                      pbVar5 = pbVar8;
                      goto LAB_1400172ae;
                    }
                  }
                  else {
LAB_14001711a:
                    cVar1 = '\0';
                  }
                }
                else {
                  pbVar8 = pbVar5;
                  iVar4 = FUN_140025688(pbVar5,(byte *)"brightness");
                  if (iVar4 == 0) {
                    if (iVar3 != 0) goto LAB_14001711a;
                    cVar1 = '\x01';
                    if (uVar2 != 0) {
                      puVar7 = param_2 + 3;
LAB_1400171af:
                      cVar1 = FUN_140016724(pbVar8,param_3,param_4,uVar9,puVar7,uVar2);
                    }
                  }
                  else {
                    pbVar8 = pbVar5;
                    iVar4 = FUN_140025688(pbVar5,(byte *)"color");
                    if (iVar4 == 0) {
                      if (iVar3 != 0) goto LAB_14001711a;
                      cVar1 = '\x01';
                      if (uVar2 != 0) {
                        puVar7 = param_2 + 4;
                        goto LAB_1400171af;
                      }
                    }
                    else {
                      pbVar8 = pbVar5;
                      iVar4 = FUN_140025688(pbVar5,(byte *)"contrast");
                      if (iVar4 == 0) {
                        if (iVar3 != 0) goto LAB_14001711a;
                        cVar1 = '\x01';
                        if (uVar2 != 0) {
                          puVar7 = param_2 + 5;
                          goto LAB_1400171af;
                        }
                      }
                      else {
                        pbVar8 = pbVar5;
                        iVar4 = FUN_140025688(pbVar5,(byte *)"inheritcolorprofileinfullscreenmode");
                        if (iVar4 == 0) {
                          if (iVar3 != 0) goto LAB_14001711a;
                          cVar1 = '\x01';
                          if (uVar2 != 0) {
                            puVar7 = (undefined4 *)((longlong)param_2 + 0x26);
                            pbVar5 = pbVar8;
                            goto LAB_1400172ae;
                          }
                        }
                        else {
                          pbVar8 = pbVar5;
                          iVar4 = FUN_140025688(pbVar5,(byte *)"keepwindowaspectratio");
                          if (iVar4 == 0) {
                            if (iVar3 != 0) goto LAB_14001711a;
                            cVar1 = '\x01';
                            if (uVar2 != 0) {
                              puVar7 = (undefined4 *)((longlong)param_2 + 0x21);
                              pbVar5 = pbVar8;
                              goto LAB_1400172ae;
                            }
                          }
                          else {
                            pbVar8 = pbVar5;
                            iVar4 = FUN_140025688(pbVar5,(byte *)"capturemouse");
                            if (iVar4 == 0) {
                              if (iVar3 != 0) goto LAB_14001711a;
                              cVar1 = '\x01';
                              if (uVar2 != 0) {
                                puVar7 = (undefined4 *)((longlong)param_2 + 0x23);
                                pbVar5 = pbVar8;
                                goto LAB_1400172ae;
                              }
                            }
                            else {
                              pbVar8 = pbVar5;
                              iVar4 = FUN_140025688(pbVar5,(byte *)"centerappwindow");
                              if (iVar4 == 0) {
                                if (iVar3 != 0) goto LAB_14001711a;
                                cVar1 = '\x01';
                                if (uVar2 != 0) {
                                  puVar7 = param_2 + 9;
                                  pbVar5 = pbVar8;
                                  goto LAB_1400172ae;
                                }
                              }
                              else {
                                if (param_5 < 0x285) {
                                  return 0;
                                }
                                iVar4 = FUN_140025688(pbVar5,(byte *)"disablescreensaver");
                                if (iVar4 != 0) {
                                  return 0;
                                }
                                if ((iVar3 == 0) && (uVar2 != 0)) {
                                  puVar7 = (undefined4 *)((longlong)param_2 + 0x25);
LAB_1400172ae:
                                  uVar6 = FUN_140016658(pbVar5,param_3,param_4,uVar9,
                                                        (undefined1 *)puVar7,uVar2);
                                  cVar1 = (char)uVar6;
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    if (cVar1 == '\0') {
      return 0;
    }
    uVar9 = uVar9 + 1;
  } while( true );
}


/*
 * FUN_1400172d8 at 1400172d8
 * undefined1 __fastcall FUN_1400172d8(ulonglong param_1, longlong param_2, longlong * param_3, undefined4 param_4, uint param_5)
 * Address ranges: 1400172d8-140017888
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


undefined1
FUN_1400172d8(ulonglong param_1,longlong param_2,longlong *param_3,undefined4 param_4,uint param_5)

{
  int *piVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  byte *pbVar6;
  ulonglong uVar7;
  undefined1 *puVar8;
  undefined8 uVar9;
  byte *pbVar10;
  uint uVar11;
  ulonglong local_res8 [4];
  undefined8 in_stack_ffffffffffffffa0;
  
  uVar7 = 1;
  uVar11 = 0;
  local_res8[0] = param_1;
  do {
    while( true ) {
      uVar3 = (**(code **)(*param_3 + 0x38))(param_3,param_4);
      if (uVar3 <= uVar11) {
        return (char)uVar7;
      }
      pbVar6 = (byte *)(**(code **)(*param_3 + 0x40))(param_3,param_4,uVar11);
      uVar3 = (**(code **)(*param_3 + 0x48))(param_3,param_4,uVar11);
      iVar4 = (**(code **)(*param_3 + 0x60))(param_3,param_4,uVar11);
      iVar5 = FUN_140025688(pbVar6,(byte *)"videocard");
      if (iVar5 != 0) break;
      if (iVar4 != 0) {
        return 0;
      }
      if (uVar3 != 1) {
LAB_140017422:
        uVar7 = 1;
        if (1 < uVar3) {
          return 0;
        }
        goto LAB_14001787a;
      }
      pbVar6 = (byte *)(**(code **)(*param_3 + 0x50))(param_3,param_4,uVar11,0);
      iVar4 = FUN_140025688(pbVar6,(byte *)"voodoo_graphics");
      if (iVar4 != 0) {
        iVar4 = FUN_140025688(pbVar6,(byte *)"voodoo_rush");
        if (iVar4 == 0) {
          *(undefined4 *)(param_2 + 0x27) = 1;
        }
        else {
          iVar4 = FUN_140025688(pbVar6,(byte *)"voodoo_2");
          if (iVar4 == 0) {
            *(undefined4 *)(param_2 + 0x27) = 2;
          }
          else {
            iVar4 = FUN_140025688(pbVar6,(byte *)"voodoo_banshee");
            if (iVar4 == 0) {
              *(undefined4 *)(param_2 + 0x27) = 3;
            }
            else {
              iVar4 = FUN_140025688(pbVar6,(byte *)"other_greater");
              if (iVar4 != 0) {
                return 0;
              }
              *(undefined4 *)(param_2 + 0x27) = 4;
            }
          }
        }
        goto LAB_14001741b;
      }
      *(undefined4 *)(param_2 + 0x27) = 0;
      uVar7 = 1;
LAB_140017882:
      uVar11 = uVar11 + 1;
    }
    pbVar10 = pbVar6;
    iVar5 = FUN_140025688(pbVar6,(byte *)"onboardram");
    if (iVar5 == 0) {
      if (iVar4 != 0) goto LAB_140017457;
      uVar7 = 1;
      if (uVar3 == 0) goto LAB_14001787a;
      piVar1 = (int *)(param_2 + 0x2b);
      bVar2 = FUN_140016724(pbVar10,param_3,param_4,uVar11,piVar1,uVar3);
      *piVar1 = *piVar1 << 0x14;
      goto LAB_140017878;
    }
    pbVar10 = pbVar6;
    iVar5 = FUN_140025688(pbVar6,(byte *)"memorysizeoftmu");
    if (iVar5 == 0) {
      if (iVar4 != 0) goto LAB_140017457;
      uVar7 = 1;
      if (uVar3 != 0) {
        piVar1 = (int *)(param_2 + 0x2f);
        bVar2 = FUN_140016724(pbVar10,param_3,param_4,uVar11,piVar1,uVar3);
        *piVar1 = *piVar1 << 10;
        goto LAB_140017878;
      }
LAB_14001787a:
      if ((char)uVar7 == '\0') {
        return 0;
      }
      goto LAB_140017882;
    }
    pbVar10 = pbVar6;
    iVar5 = FUN_140025688(pbVar6,(byte *)"numberoftmus");
    if (iVar5 == 0) {
      if (iVar4 != 0) goto LAB_140017457;
      uVar7 = 1;
      if (uVar3 != 0) {
        bVar2 = FUN_140016724(pbVar10,param_3,param_4,uVar11,param_2 + 0x33,uVar3);
        goto LAB_140017878;
      }
      goto LAB_14001787a;
    }
    if (param_5 < 0x263) {
      pbVar10 = pbVar6;
      iVar5 = FUN_140025688(pbVar6,(byte *)"forcebilinearfilter");
      if (iVar5 == 0) {
        if (iVar4 == 0) {
          uVar7 = 1;
          if (uVar3 != 0) {
            local_res8[0] = local_res8[0] & 0xffffffffffffff00;
            uVar7 = FUN_140016658(pbVar10,param_3,param_4,uVar11,(undefined1 *)local_res8,uVar3);
            uVar7 = uVar7 & 0xff;
            *(uint *)(param_2 + 0x4b) = -(uint)((char)local_res8[0] != '\0') & 0x200;
          }
          goto LAB_14001787a;
        }
        goto LAB_140017457;
      }
LAB_140017632:
      pbVar10 = pbVar6;
      iVar5 = FUN_140025688(pbVar6,(byte *)"disablemipmapping");
      if (iVar5 == 0) {
        if (iVar4 != 0) goto LAB_140017457;
        uVar7 = 1;
        if (uVar3 != 0) {
          puVar8 = (undefined1 *)(param_2 + 0x4f);
          pbVar6 = pbVar10;
          goto LAB_140017861;
        }
      }
      else {
        pbVar10 = pbVar6;
        iVar5 = FUN_140025688(pbVar6,(byte *)"resolution");
        if (iVar5 == 0) {
          bVar2 = FUN_1400167f0(pbVar10,param_3,param_4,uVar11,(int *)(param_2 + 0x37),
                                (int *)(param_2 + 0x3b),param_2 + 0x43,
                                (undefined4 *)(param_2 + 0x47),uVar3,in_stack_ffffffffffffffa0,
                                param_5);
LAB_140017878:
          uVar7 = (ulonglong)bVar2;
        }
        else {
          pbVar10 = pbVar6;
          iVar5 = FUN_140025688(pbVar6,(byte *)"antialiasing");
          if (iVar5 == 0) {
            if (uVar3 != 0) {
              bVar2 = FUN_140016994(pbVar10,param_3,param_4,uVar11,(undefined4 *)(param_2 + 0x3f),
                                    uVar3);
              goto LAB_140017878;
            }
          }
          else {
            pbVar10 = pbVar6;
            iVar5 = FUN_140025688(pbVar6,(byte *)"enableglidegammaramp");
            if (iVar5 == 0) {
              if (iVar4 != 0) goto LAB_140017457;
              uVar7 = 1;
              if (uVar3 != 0) {
                puVar8 = (undefined1 *)(param_2 + 0x50);
                pbVar6 = pbVar10;
                goto LAB_140017861;
              }
            }
            else {
              pbVar10 = pbVar6;
              iVar5 = FUN_140025688(pbVar6,(byte *)"forceverticalsync");
              if (iVar5 == 0) {
                if (iVar4 != 0) goto LAB_140017457;
                uVar7 = 1;
                if (uVar3 != 0) {
                  puVar8 = (undefined1 *)(param_2 + 0x52);
                  pbVar6 = pbVar10;
                  goto LAB_140017861;
                }
              }
              else {
                pbVar10 = pbVar6;
                iVar5 = FUN_140025688(pbVar6,(byte *)"forceemulatingtruepciaccess");
                if (iVar5 == 0) {
                  if (iVar4 != 0) goto LAB_140017457;
                  uVar7 = 1;
                  if (uVar3 != 0) {
                    puVar8 = (undefined1 *)(param_2 + 0x53);
                    pbVar6 = pbVar10;
                    goto LAB_140017861;
                  }
                }
                else {
                  pbVar10 = pbVar6;
                  iVar5 = FUN_140025688(pbVar6,(byte *)"16bitdepthbuffer");
                  if (iVar5 == 0) {
                    if (iVar4 != 0) goto LAB_140017457;
                    uVar7 = 1;
                    if (uVar3 != 0) {
                      puVar8 = (undefined1 *)(param_2 + 0x54);
                      pbVar6 = pbVar10;
                      goto LAB_140017861;
                    }
                  }
                  else {
                    pbVar10 = pbVar6;
                    iVar5 = FUN_140025688(pbVar6,(byte *)"3dfxwatermark");
                    if (iVar5 == 0) {
                      if (iVar4 != 0) goto LAB_140017457;
                      uVar7 = 1;
                      if (uVar3 != 0) {
                        puVar8 = (undefined1 *)(param_2 + 0x55);
                        pbVar6 = pbVar10;
                        goto LAB_140017861;
                      }
                    }
                    else {
                      pbVar10 = pbVar6;
                      iVar5 = FUN_140025688(pbVar6,(byte *)"3dfxsplashscreen");
                      if (iVar5 == 0) {
                        if (iVar4 != 0) goto LAB_140017457;
                        uVar7 = 1;
                        if (uVar3 != 0) {
                          puVar8 = (undefined1 *)(param_2 + 0x56);
                          pbVar6 = pbVar10;
                          goto LAB_140017861;
                        }
                      }
                      else {
                        pbVar10 = pbVar6;
                        iVar5 = FUN_140025688(pbVar6,(byte *)"pointcastpalette");
                        if (iVar5 == 0) {
                          if (iVar4 == 0) {
                            uVar7 = 1;
                            if (uVar3 != 0) {
                              puVar8 = (undefined1 *)(param_2 + 0x51);
                              pbVar6 = pbVar10;
LAB_140017861:
                              uVar9 = FUN_140016658(pbVar6,param_3,param_4,uVar11,puVar8,uVar3);
                              bVar2 = (byte)uVar9;
                              goto LAB_140017878;
                            }
                          }
                          else {
LAB_140017457:
                            uVar7 = 0;
                          }
                        }
                        else {
                          iVar5 = FUN_140025688(pbVar6,(byte *)"enableinactiveappstate");
                          if (iVar5 != 0) {
                            return 0;
                          }
                          if (iVar4 != 0) goto LAB_140017457;
                          uVar7 = 1;
                          if (uVar3 != 0) {
                            puVar8 = (undefined1 *)(param_2 + 0x57);
                            goto LAB_140017861;
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
      goto LAB_14001787a;
    }
    iVar5 = FUN_140025688(pbVar6,(byte *)"tmufiltering");
    if (iVar5 != 0) goto LAB_140017632;
    if (iVar4 != 0) {
      return 0;
    }
    if (uVar3 != 1) goto LAB_140017422;
    pbVar6 = (byte *)(**(code **)(*param_3 + 0x50))(param_3,param_4,uVar11,0);
    iVar4 = FUN_140025688(pbVar6,(byte *)"appdriven");
    if (iVar4 == 0) {
      *(undefined4 *)(param_2 + 0x4b) = 0;
    }
    else {
      iVar4 = FUN_140025688(pbVar6,(byte *)"pointsampled");
      if (iVar4 == 0) {
        *(undefined4 *)(param_2 + 0x4b) = 0x100;
      }
      else {
        iVar4 = FUN_140025688(pbVar6,(byte *)"bilinear");
        uVar7 = 1;
        if (iVar4 != 0) goto LAB_14001787a;
        *(undefined4 *)(param_2 + 0x4b) = 0x200;
      }
    }
LAB_14001741b:
    uVar7 = 1;
    uVar11 = uVar11 + 1;
  } while( true );
}


/*
 * FUN_14001788c at 14001788c
 * bool __fastcall FUN_14001788c(undefined8 param_1, longlong param_2, longlong * param_3, undefined4 param_4)
 * Address ranges: 14001788c-140017a9a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


bool FUN_14001788c(undefined8 param_1,longlong param_2,longlong *param_3,undefined4 param_4)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  uint uVar6;
  
  uVar6 = 0;
LAB_1400178a8:
  bVar1 = true;
  do {
    uVar2 = (**(code **)(*param_3 + 0x38))(param_3,param_4);
    if (uVar2 <= uVar6) {
      return bVar1;
    }
    pbVar5 = (byte *)(**(code **)(*param_3 + 0x40))(param_3,param_4,uVar6);
    uVar2 = (**(code **)(*param_3 + 0x48))(param_3,param_4,uVar6);
    iVar3 = (**(code **)(*param_3 + 0x60))(param_3,param_4,uVar6);
    iVar4 = FUN_140025688(pbVar5,(byte *)"ditheringeffect");
    if (iVar4 == 0) {
      if (iVar3 != 0) {
        return false;
      }
      if (uVar2 != 1) {
LAB_140017993:
        bVar1 = true;
        if (1 < uVar2) {
          return false;
        }
        goto LAB_140017a8c;
      }
      pbVar5 = (byte *)(**(code **)(*param_3 + 0x50))(param_3,param_4,uVar6,0);
      iVar3 = FUN_140025688(pbVar5,(byte *)"pure32bit");
      if (iVar3 != 0) break;
      *(undefined4 *)(param_2 + 0xe7) = 0;
      bVar1 = true;
    }
    else {
      iVar4 = FUN_140025688(pbVar5,(byte *)"dithering");
      if (iVar4 == 0) {
        if (iVar3 != 0) {
          return false;
        }
        if (uVar2 != 1) goto LAB_140017993;
        pbVar5 = (byte *)(**(code **)(*param_3 + 0x50))(param_3,param_4,uVar6,0);
        iVar3 = FUN_140025688(pbVar5,(byte *)"disabled");
        if (iVar3 == 0) {
          *(undefined4 *)(param_2 + 0xeb) = 0;
        }
        else {
          iVar3 = FUN_140025688(pbVar5,(byte *)"appdriven");
          if (iVar3 == 0) {
            *(undefined4 *)(param_2 + 0xeb) = 1;
          }
          else {
            iVar3 = FUN_140025688(pbVar5,(byte *)"forcealways");
            if (iVar3 != 0) {
              return false;
            }
            *(undefined4 *)(param_2 + 0xeb) = 2;
          }
        }
        goto LAB_14001798c;
      }
      iVar4 = FUN_140025688(pbVar5,(byte *)"ditherorderedmatrixsizescale");
      if (iVar4 == 0) {
        if (iVar3 != 0) {
          return false;
        }
        bVar1 = true;
        if (uVar2 != 0) {
          bVar1 = FUN_140016724(pbVar5,param_3,param_4,uVar6,param_2 + 0xef,uVar2);
        }
      }
LAB_140017a8c:
      if (bVar1 == false) {
        return false;
      }
    }
    uVar6 = uVar6 + 1;
  } while( true );
  iVar3 = FUN_140025688(pbVar5,(byte *)"dither2x2");
  if (iVar3 == 0) {
    *(undefined4 *)(param_2 + 0xe7) = 1;
  }
  else {
    iVar3 = FUN_140025688(pbVar5,(byte *)"dither4x4");
    if (iVar3 != 0) {
      return false;
    }
    *(undefined4 *)(param_2 + 0xe7) = 2;
  }
LAB_14001798c:
  uVar6 = uVar6 + 1;
  goto LAB_1400178a8;
}


/*
 * FUN_140017a9c at 140017a9c
 * undefined1 __fastcall FUN_140017a9c(ulonglong param_1, longlong param_2, longlong * param_3, undefined4 param_4, uint param_5)
 * Address ranges: 140017a9c-1400182a3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


char FUN_140017a9c(ulonglong param_1,longlong param_2,longlong *param_3,undefined4 param_4,
                  uint param_5)

{
  longlong *plVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  byte *pbVar6;
  byte *pbVar7;
  undefined1 *puVar8;
  undefined8 uVar9;
  char *pcVar10;
  uint uVar11;
  ulonglong local_res8 [4];
  undefined8 in_stack_fffffffffffffba0;
  char local_448;
  char local_447;
  char local_446;
  
  cVar2 = '\x01';
  uVar11 = 0;
  local_res8[0] = param_1;
  do {
    while( true ) {
      uVar3 = (**(code **)(*param_3 + 0x38))(param_3,param_4);
      if (uVar3 <= uVar11) {
        return cVar2;
      }
      pbVar6 = (byte *)(**(code **)(*param_3 + 0x40))(param_3,param_4,uVar11);
      uVar3 = (**(code **)(*param_3 + 0x48))(param_3,param_4,uVar11);
      iVar4 = (**(code **)(*param_3 + 0x60))(param_3,param_4,uVar11);
      pbVar7 = pbVar6;
      iVar5 = FUN_140025688(pbVar6,(byte *)"disableandpassthru");
      if (iVar5 == 0) {
        if (iVar4 == 0) {
          cVar2 = '\x01';
          if (uVar3 != 0) {
            puVar8 = (undefined1 *)(param_2 + 0x80);
            pbVar6 = pbVar7;
            goto LAB_14001827c;
          }
        }
        else {
          cVar2 = '\0';
        }
        goto LAB_140018295;
      }
      iVar5 = FUN_140025688(pbVar6,(byte *)"videocard");
      if (iVar5 != 0) break;
      if (iVar4 != 0) {
        return 0;
      }
      if (uVar3 != 1) goto LAB_140017c63;
      pbVar7 = (byte *)(**(code **)(*param_3 + 0x50))(param_3,param_4,uVar11,0);
      iVar4 = FUN_140025688(pbVar7,&DAT_14002976c);
      if (iVar4 != 0) {
        iVar4 = FUN_140025688(pbVar7,(byte *)"internal3d");
        if (iVar4 == 0) {
          *(undefined4 *)(param_2 + 0x58) = 1;
        }
        else {
          iVar4 = FUN_140025688(pbVar7,(byte *)"geforce_ti_4800");
          if (iVar4 == 0) {
            *(undefined4 *)(param_2 + 0x58) = 2;
          }
          else {
            iVar4 = FUN_140025688(pbVar7,(byte *)"ati_radeon_8500");
            if (iVar4 == 0) {
              *(undefined4 *)(param_2 + 0x58) = 3;
            }
            else {
              iVar4 = FUN_140025688(pbVar7,(byte *)"matrox_parhelia-512");
              if (iVar4 == 0) {
                *(undefined4 *)(param_2 + 0x58) = 4;
              }
              else {
                iVar4 = FUN_140025688(pbVar7,(byte *)"geforce_fx_5700_ultra");
                if (iVar4 == 0) {
                  *(undefined4 *)(param_2 + 0x58) = 5;
                }
                else {
                  iVar4 = FUN_140025688(pbVar7,(byte *)"geforce_9800_gt");
                  if (iVar4 != 0) {
                    return 0;
                  }
                  if (param_5 < 0x277) {
                    return 0;
                  }
                  *(undefined4 *)(param_2 + 0x58) = 6;
                }
              }
            }
          }
        }
        goto LAB_140017d3c;
      }
      *(undefined4 *)(param_2 + 0x58) = 0;
      cVar2 = '\x01';
LAB_14001829d:
      uVar11 = uVar11 + 1;
    }
    iVar5 = FUN_140025688(pbVar6,&DAT_1400297e8);
    if (iVar5 == 0) {
      if (iVar4 != 0) {
        return 0;
      }
      cVar2 = '\x01';
      if (uVar3 != 1) goto LAB_140018295;
      plVar1 = (longlong *)(param_2 + 0x5c);
      *plVar1 = 0;
      pbVar7 = (byte *)(**(code **)(*param_3 + 0x50))(param_3,param_4,uVar11,0);
      iVar4 = FUN_140024c6c(pbVar7,(byte *)"%d %s",plVar1,&local_448);
      if (iVar4 != 1) {
        if (iVar4 != 2) goto LAB_140018295;
        if (((local_448 != 'm') || (local_447 != '\0')) &&
           ((local_448 != 'm' || ((local_447 != 'b' || (local_446 != '\0')))))) {
          if (local_448 != 'g') {
            return 0;
          }
          if (local_447 != '\0') {
            if (local_447 != 'b') {
              return 0;
            }
            if (local_446 != '\0') {
              return 0;
            }
          }
          *plVar1 = *plVar1 << 0x1e;
          goto LAB_140017d3c;
        }
      }
      *plVar1 = *plVar1 << 0x14;
    }
    else {
      iVar5 = FUN_140025688(pbVar6,(byte *)"filtering");
      if (iVar5 == 0) {
        if (iVar4 != 0) {
          return 0;
        }
        if (uVar3 != 1) {
LAB_140017c63:
          cVar2 = '\x01';
          if (1 < uVar3) {
            return 0;
          }
          goto LAB_140018295;
        }
        pbVar7 = (byte *)(**(code **)(*param_3 + 0x50))(param_3,param_4,uVar11,0);
        iVar4 = FUN_140025688(pbVar7,(byte *)"appdriven");
        if (iVar4 == 0) {
          *(undefined4 *)(param_2 + 0x78) = 0;
        }
        else {
          iVar4 = FUN_140025688(pbVar7,(byte *)"pointsampled");
          if (iVar4 == 0) {
            *(undefined4 *)(param_2 + 0x78) = 0x100;
          }
          else {
            iVar4 = FUN_140025688(pbVar7,(byte *)"bilinear");
            if (iVar4 == 0) {
              *(undefined4 *)(param_2 + 0x78) = 0x200;
            }
            else {
              iVar4 = FUN_140025688(pbVar7,(byte *)"pointmip");
              if ((iVar4 == 0) && (0x281 < param_5)) {
                *(undefined4 *)(param_2 + 0x78) = 0x500;
              }
              else {
                iVar4 = FUN_140025688(pbVar7,(byte *)"linearmip");
                if (iVar4 == 0) {
                  *(undefined4 *)(param_2 + 0x78) = 0x300;
                }
                else {
                  iVar4 = FUN_140025688(pbVar7,(byte *)"trilinear");
                  if (iVar4 != 0) {
                    local_res8[0] = local_res8[0] & 0xffffffff00000000;
                    cVar2 = (**(code **)(*param_3 + 0x58))(param_3,param_4,uVar11,0,local_res8);
                    if (cVar2 != '\0') {
                      *(int *)(param_2 + 0x78) = (int)local_res8[0];
                      if (0xf < (int)local_res8[0] - 1U) {
                        cVar2 = '\0';
                      }
                    }
                    goto LAB_140018295;
                  }
                  *(undefined4 *)(param_2 + 0x78) = 0x400;
                }
              }
            }
          }
        }
      }
      else {
        if ((param_5 < 0x282) || (iVar5 = FUN_140025688(pbVar6,(byte *)"mipmapping"), iVar5 != 0)) {
          pbVar7 = pbVar6;
          iVar5 = FUN_140025688(pbVar6,(byte *)"keepfilterifpointsampled");
          if (iVar5 == 0) {
            if (param_5 < 0x276) goto LAB_140017fe0;
            if (iVar4 == 0) {
              cVar2 = '\x01';
              if (uVar3 != 0) {
                puVar8 = (undefined1 *)(param_2 + 0x87);
                pbVar6 = pbVar7;
                goto LAB_14001827c;
              }
              goto LAB_140018295;
            }
            goto LAB_14001826a;
          }
          if (param_5 < 0x282) {
LAB_140017fe0:
            pbVar7 = pbVar6;
            iVar5 = FUN_140025688(pbVar6,(byte *)"disablemipmapping");
            if (iVar5 == 0) {
              if (iVar4 == 0) {
                cVar2 = '\x01';
                if (uVar3 != 0) {
                  local_res8[0] = local_res8[0] & 0xffffffffffffff00;
                  uVar9 = FUN_140016658(pbVar7,param_3,param_4,uVar11,(undefined1 *)local_res8,uVar3
                                       );
                  cVar2 = (char)uVar9;
                  *(uint *)(param_2 + 0x7c) = (uint)((char)local_res8[0] != '\0');
                }
                goto LAB_140018295;
              }
              goto LAB_14001826a;
            }
          }
          pbVar7 = pbVar6;
          iVar5 = FUN_140025688(pbVar6,(byte *)"resolution");
          if (iVar5 == 0) {
            cVar2 = FUN_1400167f0(pbVar7,param_3,param_4,uVar11,(int *)(param_2 + 100),
                                  (int *)(param_2 + 0x68),param_2 + 0x70,
                                  (undefined4 *)(param_2 + 0x74),uVar3,in_stack_fffffffffffffba0,
                                  param_5);
          }
          else {
            pbVar7 = pbVar6;
            iVar5 = FUN_140025688(pbVar6,(byte *)"antialiasing");
            if (iVar5 == 0) {
              if (iVar4 != 0) goto LAB_14001826a;
              cVar2 = '\x01';
              if (uVar3 != 0) {
                cVar2 = FUN_140016994(pbVar7,param_3,param_4,uVar11,(undefined4 *)(param_2 + 0x6c),
                                      uVar3);
              }
            }
            else {
              pbVar7 = pbVar6;
              iVar5 = FUN_140025688(pbVar6,(byte *)"appcontrolledscreenmode");
              if (iVar5 == 0) {
                if (iVar4 != 0) goto LAB_14001826a;
                cVar2 = '\x01';
                if (uVar3 == 0) goto LAB_140018295;
                puVar8 = (undefined1 *)(param_2 + 0x81);
                pbVar6 = pbVar7;
LAB_14001827c:
                uVar9 = FUN_140016658(pbVar6,param_3,param_4,uVar11,puVar8,uVar3);
                cVar2 = (char)uVar9;
              }
              else {
                pbVar7 = pbVar6;
                iVar5 = FUN_140025688(pbVar6,(byte *)"disablealtentertotogglescreenmode");
                if (iVar5 == 0) {
                  if (iVar4 == 0) {
                    cVar2 = '\x01';
                    if (uVar3 != 0) {
                      puVar8 = (undefined1 *)(param_2 + 0x82);
                      pbVar6 = pbVar7;
                      goto LAB_14001827c;
                    }
                    goto LAB_140018295;
                  }
                  goto LAB_14001826a;
                }
                if (param_5 < 0x27a) {
                  pcVar10 = "bilinearblitstretch";
LAB_140018177:
                  pbVar7 = pbVar6;
                  iVar5 = FUN_140025688(pbVar6,(byte *)pcVar10);
                  if (iVar5 == 0) {
                    if (iVar4 != 0) goto LAB_14001826a;
                    cVar2 = '\x01';
                    if (uVar3 != 0) {
                      puVar8 = (undefined1 *)(param_2 + 0x84);
                      pbVar6 = pbVar7;
                      goto LAB_14001827c;
                    }
                    goto LAB_140018295;
                  }
                }
                else if (0x27f < param_5) {
                  pcVar10 = "bilinear2doperations";
                  goto LAB_140018177;
                }
                pbVar7 = pbVar6;
                iVar5 = FUN_140025688(pbVar6,(byte *)"phongshadingwhenpossible");
                if (iVar5 == 0) {
                  if (iVar4 != 0) goto LAB_14001826a;
                  cVar2 = '\x01';
                  if (uVar3 != 0) {
                    puVar8 = (undefined1 *)(param_2 + 0x85);
                    pbVar6 = pbVar7;
                    goto LAB_14001827c;
                  }
                }
                else {
                  pbVar7 = pbVar6;
                  iVar5 = FUN_140025688(pbVar6,(byte *)"forceverticalsync");
                  if (iVar5 == 0) {
                    if (iVar4 != 0) goto LAB_14001826a;
                    cVar2 = '\x01';
                    if (uVar3 != 0) {
                      puVar8 = (undefined1 *)(param_2 + 0x86);
                      pbVar6 = pbVar7;
                      goto LAB_14001827c;
                    }
                  }
                  else {
                    pbVar7 = pbVar6;
                    iVar5 = FUN_140025688(pbVar6,(byte *)"dgvoodoowatermark");
                    if (iVar5 == 0) {
                      if (iVar4 != 0) goto LAB_14001826a;
                      cVar2 = '\x01';
                      if (uVar3 != 0) {
                        puVar8 = (undefined1 *)(param_2 + 0x83);
                        pbVar6 = pbVar7;
                        goto LAB_14001827c;
                      }
                    }
                    else {
                      pbVar7 = pbVar6;
                      iVar5 = FUN_140025688(pbVar6,(byte *)"fastvideomemoryaccess");
                      if (iVar5 == 0) {
                        if (iVar4 == 0) {
                          cVar2 = '\x01';
                          if (uVar3 != 0) {
                            puVar8 = (undefined1 *)(param_2 + 0x88);
                            pbVar6 = pbVar7;
                            goto LAB_14001827c;
                          }
                        }
                        else {
LAB_14001826a:
                          cVar2 = '\0';
                        }
                      }
                      else {
                        if ((param_5 < 0x286) ||
                           (iVar5 = FUN_140025688(pbVar6,(byte *)"disabled3dtnldevice"), iVar5 != 0)
                           ) {
                          return 0;
                        }
                        if (iVar4 != 0) goto LAB_14001826a;
                        cVar2 = '\x01';
                        if (uVar3 != 0) {
                          puVar8 = (undefined1 *)(param_2 + 0x89);
                          goto LAB_14001827c;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
LAB_140018295:
          if (cVar2 == '\0') {
            return 0;
          }
          goto LAB_14001829d;
        }
        if (iVar4 != 0) {
          return 0;
        }
        if (uVar3 != 1) goto LAB_140017c63;
        pbVar7 = (byte *)(**(code **)(*param_3 + 0x50))(param_3,param_4,uVar11,0);
        iVar4 = FUN_140025688(pbVar7,(byte *)"appdriven");
        if (iVar4 == 0) {
          *(undefined4 *)(param_2 + 0x7c) = 0;
        }
        else {
          iVar4 = FUN_140025688(pbVar7,(byte *)"disabled");
          if (iVar4 == 0) {
            *(undefined4 *)(param_2 + 0x7c) = 1;
          }
          else {
            iVar4 = FUN_140025688(pbVar7,(byte *)"autogen_point");
            if (iVar4 == 0) {
              *(undefined4 *)(param_2 + 0x7c) = 2;
            }
            else {
              iVar4 = FUN_140025688(pbVar7,(byte *)"autogen_bilinear");
              if (((iVar4 != 0) &&
                  (iVar4 = FUN_140025688(pbVar7,(byte *)"autogen_bicubic"), iVar4 != 0)) &&
                 (iVar4 = FUN_140025688(pbVar7,(byte *)"autogen_lanczos-2"), iVar4 != 0)) {
                iVar4 = FUN_140025688(pbVar7,(byte *)"autogen_lanczos-3");
                cVar2 = '\x01';
                if (iVar4 != 0) goto LAB_140018295;
              }
              *(undefined4 *)(param_2 + 0x7c) = 3;
            }
          }
        }
      }
    }
LAB_140017d3c:
    cVar2 = '\x01';
    uVar11 = uVar11 + 1;
  } while( true );
}


/*
 * FUN_1400182a4 at 1400182a4
 * char __fastcall FUN_1400182a4(undefined8 param_1, longlong param_2, longlong * param_3, undefined4 param_4, uint param_5)
 * Address ranges: 1400182a4-14001906b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


char FUN_1400182a4(undefined8 param_1,longlong param_2,longlong *param_3,undefined4 param_4,
                  uint param_5)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  byte *pbVar6;
  longlong lVar7;
  undefined8 uVar8;
  uint *puVar9;
  char *pcVar10;
  byte *pbVar11;
  uint uVar12;
  ulonglong uVar13;
  byte bVar14;
  uint uVar15;
  undefined8 local_res8;
  undefined1 local_e8;
  char local_e7 [3];
  uint local_e4;
  uint local_e0 [2];
  byte *local_d8;
  undefined4 local_d0;
  undefined4 local_cc;
  int local_c8;
  byte local_b8 [128];
  
  uVar15 = 0;
  local_res8 = param_1;
  do {
    cVar1 = '\x01';
LAB_1400182dc:
    while( true ) {
      uVar2 = (**(code **)(*param_3 + 0x38))(param_3,param_4);
      if (uVar2 <= uVar15) {
        return cVar1;
      }
      pbVar6 = (byte *)(**(code **)(*param_3 + 0x40))(param_3,param_4,uVar15);
      uVar2 = (**(code **)(*param_3 + 0x48))(param_3,param_4,uVar15);
      iVar3 = (**(code **)(*param_3 + 0x60))(param_3,param_4,uVar15);
      if ((param_5 < 0x260) || (iVar4 = FUN_140025688(pbVar6,(byte *)"adapteridtype"), iVar4 != 0))
      break;
      if (iVar3 != 0) {
        return '\0';
      }
      if (uVar2 != 0) {
        if (uVar2 != 1) goto LAB_1400183eb;
        pbVar6 = (byte *)(**(code **)(*param_3 + 0x50))(param_3,param_4,uVar15,0);
        iVar3 = FUN_140025688(pbVar6,(byte *)"nvidia");
        if (iVar3 == 0) {
          *(undefined4 *)(param_2 + 0xf7) = 1;
        }
        else {
          iVar3 = FUN_140025688(pbVar6,&DAT_1400299b8);
          if (iVar3 == 0) {
            *(undefined4 *)(param_2 + 0xf7) = 2;
          }
          else {
            iVar3 = FUN_140025688(pbVar6,(byte *)"intel");
            if (iVar3 != 0) {
              return '\0';
            }
            *(undefined4 *)(param_2 + 0xf7) = 3;
          }
        }
        goto LAB_1400183e3;
      }
      *(undefined4 *)(param_2 + 0xf7) = 0;
LAB_14001873b:
      uVar15 = uVar15 + 1;
      cVar1 = '\x01';
    }
    pbVar11 = pbVar6;
    iVar4 = FUN_140025688(pbVar6,(byte *)"vendorid");
    if (iVar4 == 0) {
      if (iVar3 != 0) goto LAB_14001842c;
      cVar1 = '\x01';
      if (uVar2 != 0) {
        lVar7 = param_2 + 0xfb;
LAB_140018448:
        cVar1 = FUN_140016724(pbVar11,param_3,param_4,uVar15,lVar7,uVar2);
      }
      goto LAB_14001905b;
    }
    pbVar11 = pbVar6;
    iVar4 = FUN_140025688(pbVar6,(byte *)"deviceid");
    if (iVar4 == 0) {
      if (iVar3 != 0) goto LAB_14001842c;
      cVar1 = '\x01';
      if (uVar2 != 0) {
        lVar7 = param_2 + 0xff;
        goto LAB_140018448;
      }
      goto LAB_14001905b;
    }
    pbVar11 = pbVar6;
    iVar4 = FUN_140025688(pbVar6,(byte *)"subsystemid");
    if (iVar4 == 0) {
      if (iVar3 != 0) goto LAB_14001842c;
      cVar1 = '\x01';
      if (uVar2 != 0) {
        lVar7 = param_2 + 0x103;
        goto LAB_140018448;
      }
      goto LAB_14001905b;
    }
    pbVar11 = pbVar6;
    iVar4 = FUN_140025688(pbVar6,(byte *)"revisionid");
    if (iVar4 == 0) {
      if (iVar3 != 0) goto LAB_14001842c;
      cVar1 = '\x01';
      if (uVar2 != 0) {
        lVar7 = param_2 + 0x107;
        goto LAB_140018448;
      }
      goto LAB_14001905b;
    }
    iVar4 = FUN_140025688(pbVar6,(byte *)"extraenumeratedresolutions");
    if (iVar4 == 0) {
      if (iVar3 != 0) {
        return '\0';
      }
      cVar1 = '\x01';
      uVar12 = 0;
      if (uVar2 != 0) {
        do {
          uVar13 = (ulonglong)uVar12;
          local_d8 = (byte *)(**(code **)(*param_3 + 0x50))(param_3,param_4,uVar15,uVar13);
          local_e0[0] = 0;
          *(undefined4 *)(param_2 + 0x113 + uVar13 * 0xc) = 0;
          iVar3 = FUN_140024c6c(local_d8,(byte *)" max @ %d %c",local_e0,&local_res8);
          local_e4 = FUN_140024c6c(local_d8,(byte *)" max_4_3 @ %d %c",local_e0,&local_res8);
          iVar4 = FUN_140024c6c(local_d8,(byte *)" max_16_9 @ %d %c",local_e0,&local_res8);
          pbVar6 = local_d8;
          if (iVar3 == 1) {
            *(undefined4 *)(param_2 + 0x10f + uVar13 * 0xc) = 0xffffffff;
            *(undefined4 *)(param_2 + 0x10b + uVar13 * 0xc) = 0xffffffff;
            uVar5 = local_e0[0];
LAB_140018721:
            *(uint *)(param_2 + 0x113 + uVar13 * 0xc) = uVar5;
            goto LAB_14001872b;
          }
          if (local_e4 == 1) {
            *(uint *)(param_2 + 0x113 + uVar13 * 0xc) = local_e0[0];
            *(undefined4 *)(param_2 + 0x10f + uVar13 * 0xc) = 0x100;
LAB_1400186c3:
            *(undefined4 *)(param_2 + 0x10b + uVar13 * 0xc) = 0xffffffff;
          }
          else {
            if (iVar4 == 1) {
              *(uint *)(param_2 + 0x113 + uVar13 * 0xc) = local_e0[0];
LAB_1400186b7:
              *(undefined4 *)(param_2 + 0x10f + uVar13 * 0xc) = 0x101;
              goto LAB_1400186c3;
            }
            iVar3 = FUN_140024c6c(local_d8,(byte *)" %s %c",local_b8,&local_res8);
            if ((iVar3 == 1) && (iVar3 = FUN_140025688(local_b8,&DAT_1400272e4), iVar3 == 0)) {
              *(undefined4 *)(param_2 + 0x10f + uVar13 * 0xc) = 0xffffffff;
              *(undefined4 *)(param_2 + 0x10b + uVar13 * 0xc) = 0xffffffff;
            }
            else {
              iVar3 = FUN_140024c6c(pbVar6,(byte *)" %s %c",local_b8,&local_res8);
              if ((iVar3 == 1) && (iVar3 = FUN_140025688(local_b8,(byte *)"max_4_3"), iVar3 == 0)) {
                *(undefined4 *)(param_2 + 0x10f + uVar13 * 0xc) = 0x100;
                goto LAB_1400186c3;
              }
              iVar3 = FUN_140024c6c(pbVar6,(byte *)" %s %c",local_b8,&local_res8);
              if ((iVar3 == 1) && (iVar3 = FUN_140025688(local_b8,(byte *)"max_16_9"), iVar3 == 0))
              goto LAB_1400186b7;
              local_e4 = 0;
              uVar8 = FUN_140016770(pbVar6,&local_d0,&local_cc,&local_e4,(undefined4 *)&local_d8);
              if ((char)uVar8 == '\0') {
                return '\0';
              }
              if (uVar12 < 0x10) {
                *(undefined4 *)(param_2 + 0x10b + uVar13 * 0xc) = local_d0;
                *(undefined4 *)(param_2 + 0x10f + uVar13 * 0xc) = local_cc;
                uVar5 = local_e4;
                goto LAB_140018721;
              }
            }
          }
LAB_14001872b:
          uVar12 = uVar12 + 1;
        } while (uVar12 < uVar2);
        goto LAB_14001873b;
      }
      goto LAB_14001905b;
    }
    iVar4 = FUN_140025688(pbVar6,(byte *)"ditheringeffect");
    if (iVar4 == 0) {
      if (iVar3 != 0) {
        return '\0';
      }
      if (uVar2 == 1) {
        pbVar6 = (byte *)(**(code **)(*param_3 + 0x50))(param_3,param_4,uVar15,0);
        iVar3 = FUN_140025688(pbVar6,(byte *)"pure32bit");
        if ((iVar3 == 0) ||
           ((0x280 < param_5 && (iVar3 = FUN_140025688(pbVar6,(byte *)"high_quality"), iVar3 == 0)))
           ) {
          *(undefined4 *)(param_2 + 0x1cb) = 0;
        }
        else {
          iVar3 = FUN_140025688(pbVar6,(byte *)"ordered2x2");
          if (iVar3 == 0) {
            *(undefined4 *)(param_2 + 0x1cb) = 1;
          }
          else {
            iVar3 = FUN_140025688(pbVar6,(byte *)"ordered4x4");
            if (iVar3 != 0) {
              return '\0';
            }
            *(undefined4 *)(param_2 + 0x1cb) = 2;
          }
        }
        goto LAB_1400183e3;
      }
LAB_1400183eb:
      cVar1 = '\x01';
      if (1 < uVar2) {
        return '\0';
      }
LAB_14001905b:
      if (cVar1 == '\0') {
        return '\0';
      }
      uVar15 = uVar15 + 1;
      goto LAB_1400182dc;
    }
    iVar4 = FUN_140025688(pbVar6,(byte *)"dithering");
    if (iVar4 == 0) {
      if (iVar3 != 0) {
        return '\0';
      }
      if (uVar2 == 1) {
        pbVar6 = (byte *)(**(code **)(*param_3 + 0x50))(param_3,param_4,uVar15,0);
        iVar3 = FUN_140025688(pbVar6,(byte *)"disabled");
        if (iVar3 == 0) {
          *(undefined4 *)(param_2 + 0x1cf) = 0;
        }
        else {
          iVar3 = FUN_140025688(pbVar6,(byte *)"appdriven");
          if (iVar3 == 0) {
            *(undefined4 *)(param_2 + 0x1cf) = 1;
          }
          else {
            iVar3 = FUN_140025688(pbVar6,(byte *)"forceon16bit");
            if (iVar3 == 0) {
              *(undefined4 *)(param_2 + 0x1cf) = 2;
            }
            else {
              iVar3 = FUN_140025688(pbVar6,(byte *)"forcealways");
              if (iVar3 != 0) {
                return '\0';
              }
              *(undefined4 *)(param_2 + 0x1cf) = 3;
            }
          }
        }
        goto LAB_1400183e3;
      }
      goto LAB_1400183eb;
    }
    pbVar11 = pbVar6;
    iVar4 = FUN_140025688(pbVar6,(byte *)"ditherorderedmatrixsizescale");
    if (iVar4 == 0) {
      if (iVar3 != 0) goto LAB_14001842c;
      cVar1 = '\x01';
      if (uVar2 != 0) {
        lVar7 = param_2 + 0x1d3;
        goto LAB_140018448;
      }
      goto LAB_14001905b;
    }
    iVar4 = FUN_140025688(pbVar6,(byte *)"depthbuffersbitdepth");
    if (iVar4 == 0) {
      if (iVar3 != 0) {
        return '\0';
      }
      if (uVar2 == 1) {
        pbVar6 = (byte *)(**(code **)(*param_3 + 0x50))(param_3,param_4,uVar15,0);
        iVar3 = FUN_140025688(pbVar6,(byte *)"appdriven");
        if (iVar3 == 0) {
          *(undefined4 *)(param_2 + 0x1d7) = 0;
        }
        else {
          iVar3 = FUN_140025688(pbVar6,(byte *)"forcemin24bit");
          if (iVar3 == 0) {
            *(undefined4 *)(param_2 + 0x1d7) = 1;
          }
          else {
            iVar3 = FUN_140025688(pbVar6,(byte *)"force32bit");
            if (iVar3 != 0) {
              return '\0';
            }
            *(undefined4 *)(param_2 + 0x1d7) = 2;
          }
        }
        goto LAB_1400183e3;
      }
      goto LAB_1400183eb;
    }
    iVar4 = FUN_140025688(pbVar6,(byte *)"default3drenderformat");
    if ((iVar4 == 0) && (0x273 < param_5)) {
      if (iVar3 != 0) {
        return '\0';
      }
      if (uVar2 == 1) {
        pbVar6 = (byte *)(**(code **)(*param_3 + 0x50))(param_3,param_4,uVar15,0);
        iVar3 = FUN_140025688(pbVar6,&DAT_140029ab8);
        if (iVar3 == 0) {
          *(undefined4 *)(param_2 + 0x1db) = 0;
        }
        else {
          iVar3 = FUN_140025688(pbVar6,(byte *)"argb8888");
          if (iVar3 == 0) {
            *(undefined4 *)(param_2 + 0x1db) = 1;
          }
          else {
            iVar3 = FUN_140025688(pbVar6,(byte *)"argb2101010");
            if (iVar3 == 0) {
              *(undefined4 *)(param_2 + 0x1db) = 2;
            }
            else {
              iVar3 = FUN_140025688(pbVar6,(byte *)"argb16161616");
              if (iVar3 != 0) {
                return '\0';
              }
              if (param_5 < 0x281) {
                return '\0';
              }
              *(undefined4 *)(param_2 + 0x1db) = 3;
            }
          }
        }
        goto LAB_1400183e3;
      }
      goto LAB_1400183eb;
    }
    pbVar11 = pbVar6;
    iVar4 = FUN_140025688(pbVar6,(byte *)"shadercodegenerating");
    if ((iVar4 == 0) && (param_5 == 0x260)) {
      if (iVar3 != 0) {
        return '\0';
      }
      if (uVar2 != 1) goto LAB_1400183eb;
      puVar9 = &local_e4;
      local_e4 = 0;
LAB_140018ad6:
      cVar1 = FUN_140016724(pbVar11,param_3,param_4,uVar15,puVar9,uVar2);
      goto LAB_14001905b;
    }
    pbVar11 = pbVar6;
    iVar4 = FUN_140025688(pbVar6,(byte *)"maxvsconstregisters");
    if ((iVar4 == 0) && (0x260 < param_5)) {
      if (iVar3 != 0) {
        return '\0';
      }
      if (uVar2 != 1) goto LAB_1400183eb;
      cVar1 = FUN_140016724(pbVar11,param_3,param_4,uVar15,(int *)(param_2 + 0x1e7),1);
      iVar3 = *(int *)(param_2 + 0x1e7);
      if ((iVar3 - 0x100U & 0xfffffcff) != 0) {
        return '\0';
      }
      if (iVar3 == 0x300) {
        return '\0';
      }
      goto LAB_14001905b;
    }
    pbVar11 = pbVar6;
    iVar4 = FUN_140025688(pbVar6,(byte *)"npatchtesselationlevel");
    if ((iVar4 == 0) && (0x275 < param_5)) {
      if (iVar3 != 0) {
        return '\0';
      }
      if (uVar2 != 1) goto LAB_1400183eb;
      cVar1 = FUN_140016724(pbVar11,param_3,param_4,uVar15,(uint *)(param_2 + 0x1eb),1);
      if (8 < *(uint *)(param_2 + 0x1eb)) {
        return '\0';
      }
      goto LAB_14001905b;
    }
    pbVar11 = pbVar6;
    iVar4 = FUN_140025688(pbVar6,(byte *)"displayoutputenablemask");
    if ((iVar4 == 0) && (0x278 < param_5)) {
      if (iVar3 != 0) {
        return '\0';
      }
      if (uVar2 != 1) {
LAB_140018ded:
        if (1 < uVar2) {
          return '\0';
        }
        goto LAB_14001873b;
      }
      puVar9 = (uint *)(param_2 + 0x1ef);
      goto LAB_140018ad6;
    }
    pbVar11 = pbVar6;
    iVar4 = FUN_140025688(pbVar6,(byte *)"smootheddepthsampling");
    if (iVar4 == 0) {
      if (iVar3 != 0) goto LAB_14001842c;
      cVar1 = '\x01';
      if (uVar2 != 0) {
        pcVar10 = (char *)(param_2 + 0x1f5);
        pbVar6 = pbVar11;
        goto LAB_14001903c;
      }
      goto LAB_14001905b;
    }
    pbVar11 = pbVar6;
    iVar4 = FUN_140025688(pbVar6,(byte *)"msd3ddevicenames");
    if (iVar4 == 0) {
      if (iVar3 != 0) goto LAB_14001842c;
      cVar1 = '\x01';
      if (uVar2 != 0) {
        pcVar10 = (char *)(param_2 + 499);
        pbVar6 = pbVar11;
        goto LAB_14001903c;
      }
      goto LAB_14001905b;
    }
    pbVar11 = pbVar6;
    iVar4 = FUN_140025688(pbVar6,(byte *)"rttexturesforcescaleandmsaa");
    if (iVar4 == 0) {
      if (iVar3 != 0) goto LAB_14001842c;
      cVar1 = '\x01';
      if (uVar2 != 0) {
        pcVar10 = (char *)(param_2 + 500);
        pbVar6 = pbVar11;
        goto LAB_14001903c;
      }
      goto LAB_14001905b;
    }
    pbVar11 = pbVar6;
    iVar4 = FUN_140025688(pbVar6,(byte *)"deferredscreenmodeswitch");
    if (iVar4 == 0) {
      if (iVar3 != 0) goto LAB_14001842c;
      cVar1 = '\x01';
      if (uVar2 != 0) {
        pcVar10 = (char *)(param_2 + 0x1f6);
        pbVar6 = pbVar11;
        goto LAB_14001903c;
      }
      goto LAB_14001905b;
    }
    pbVar11 = pbVar6;
    iVar4 = FUN_140025688(pbVar6,(byte *)"disabledefaultresolutions");
    if (iVar4 == 0) {
      if (iVar3 != 0) goto LAB_14001842c;
      cVar1 = '\x01';
      if (uVar2 != 0) {
        local_e7[0] = '\0';
        uVar8 = FUN_140016658(pbVar11,param_3,param_4,uVar15,local_e7,uVar2);
        cVar1 = (char)uVar8;
        *(uint *)(param_2 + 0x1df) = ~-(uint)(local_e7[0] != '\0') & 2;
      }
      goto LAB_14001905b;
    }
    iVar4 = FUN_140025688(pbVar6,(byte *)"defaultenumeratedresolutions");
    if (iVar4 != 0) {
      iVar4 = FUN_140025688(pbVar6,(byte *)"enumeratedresolutionbitdepths");
      if (iVar4 == 0) {
        if ((cVar1 != '\0') && (uVar2 != 0)) {
          bVar14 = 0;
          *(undefined4 *)(param_2 + 0x1e3) = 0;
          local_e4 = 0;
          do {
            uVar13 = (ulonglong)local_e4;
            pbVar6 = (byte *)(**(code **)(*param_3 + 0x50))(param_3,param_4,uVar15);
            iVar3 = FUN_140024c6c(pbVar6,(byte *)" 8 %c",&local_e8,uVar13);
            local_c8 = FUN_140024c6c(pbVar6,(byte *)" 16 %c",&local_e8,uVar13);
            iVar4 = FUN_140024c6c(pbVar6,(byte *)" 32 %c",&local_e8,uVar13);
            local_d8 = (byte *)CONCAT44(local_d8._4_4_,iVar4);
            iVar4 = FUN_140024c6c(pbVar6,(byte *)" all %c",&local_e8,uVar13);
            if (iVar3 == -1) {
              *(uint *)(param_2 + 0x1e3) = *(uint *)(param_2 + 0x1e3) | 1;
LAB_140018ed5:
              bVar14 = bVar14 | 1;
            }
            else {
              if (local_c8 == -1) {
                *(uint *)(param_2 + 0x1e3) = *(uint *)(param_2 + 0x1e3) | 2;
                goto LAB_140018ed5;
              }
              if ((int)local_d8 == -1) {
                *(uint *)(param_2 + 0x1e3) = *(uint *)(param_2 + 0x1e3) | 4;
                goto LAB_140018ed5;
              }
              if (iVar4 == -1) {
                *(uint *)(param_2 + 0x1e3) = *(uint *)(param_2 + 0x1e3) | 7;
                bVar14 = bVar14 | 2;
              }
              else {
                cVar1 = '\0';
              }
            }
            local_e4 = local_e4 + 1;
          } while (local_e4 < uVar2);
          if (bVar14 == 3) {
            return '\0';
          }
        }
      }
      else {
        pbVar11 = pbVar6;
        iVar4 = FUN_140025688(pbVar6,(byte *)"primarysurfacebatchedupdate");
        if ((iVar4 == 0) && (0x261 < param_5)) {
          if (iVar3 != 0) goto LAB_14001842c;
          cVar1 = '\x01';
          if (uVar2 != 0) {
            pcVar10 = (char *)(param_2 + 0x1f7);
            pbVar6 = pbVar11;
            goto LAB_14001903c;
          }
        }
        else {
          pbVar11 = pbVar6;
          iVar4 = FUN_140025688(pbVar6,(byte *)"enablespecializedshaders");
          if ((iVar4 == 0) && (param_5 - 0x276 < 3)) {
            if (iVar3 != 0) goto LAB_14001842c;
            cVar1 = '\x01';
            if (uVar2 != 0) {
              pcVar10 = local_e7;
              pbVar6 = pbVar11;
              goto LAB_14001903c;
            }
          }
          else {
            pbVar11 = pbVar6;
            iVar4 = FUN_140025688(pbVar6,(byte *)"d3d12boundschecking");
            if ((iVar4 == 0) && (0x282 < param_5)) {
              if (iVar3 != 0) goto LAB_14001842c;
              cVar1 = '\x01';
              if (uVar2 != 0) {
                pcVar10 = (char *)(param_2 + 0x1f9);
                pbVar6 = pbVar11;
                goto LAB_14001903c;
              }
            }
            else {
              pbVar11 = pbVar6;
              iVar4 = FUN_140025688(pbVar6,(byte *)"suppressamdblacklist");
              if ((iVar4 == 0) && (0x280 < param_5)) {
                if (iVar3 == 0) {
                  cVar1 = '\x01';
                  if (uVar2 != 0) {
                    pcVar10 = (char *)(param_2 + 0x1f8);
                    pbVar6 = pbVar11;
LAB_14001903c:
                    uVar8 = FUN_140016658(pbVar6,param_3,param_4,uVar15,pcVar10,uVar2);
                    cVar1 = (char)uVar8;
                  }
                }
                else {
LAB_14001842c:
                  cVar1 = '\0';
                }
              }
              else {
                iVar4 = FUN_140025688(pbVar6,(byte *)"alternativescaling");
                if (iVar4 != 0) {
                  return '\0';
                }
                if (param_5 < 0x285) {
                  return '\0';
                }
                if (iVar3 != 0) goto LAB_14001842c;
                cVar1 = '\x01';
                if (uVar2 != 0) {
                  pcVar10 = (char *)(param_2 + 0x1fa);
                  goto LAB_14001903c;
                }
              }
            }
          }
        }
      }
      goto LAB_14001905b;
    }
    if (iVar3 != 0) {
      return '\0';
    }
    if (uVar2 != 1) goto LAB_140018ded;
    pbVar6 = (byte *)(**(code **)(*param_3 + 0x50))(param_3,param_4,uVar15,0);
    iVar3 = FUN_140025688(pbVar6,&DAT_140029c00);
    if (iVar3 == 0) {
      *(undefined4 *)(param_2 + 0x1df) = 0;
    }
    else {
      iVar3 = FUN_140025688(pbVar6,(byte *)"classics");
      if (iVar3 == 0) {
        *(undefined4 *)(param_2 + 0x1df) = 1;
      }
      else {
        iVar3 = FUN_140025688(pbVar6,&DAT_140029344);
        if (iVar3 != 0) {
          return '\0';
        }
        *(undefined4 *)(param_2 + 0x1df) = 2;
      }
    }
LAB_1400183e3:
    uVar15 = uVar15 + 1;
  } while( true );
}


/*
 * FUN_14001906c at 14001906c
 * undefined1 __fastcall FUN_14001906c(ulonglong param_1, longlong param_2, longlong * param_3, undefined4 param_4, uint param_5)
 * Address ranges: 14001906c-140019cd2
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


undefined1
FUN_14001906c(ulonglong param_1,longlong param_2,longlong *param_3,undefined4 param_4,uint param_5)

{
  undefined4 *puVar1;
  byte bVar2;
  bool bVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  byte *pbVar7;
  ulonglong uVar8;
  longlong lVar9;
  char *pcVar10;
  undefined8 uVar11;
  byte *pbVar12;
  uint uVar13;
  uint uVar14;
  ulonglong local_res8;
  longlong local_res10;
  longlong lVar15;
  undefined1 local_178 [4];
  uint local_174;
  uint local_170;
  undefined4 local_16c;
  undefined4 local_168;
  undefined4 local_164;
  uint local_160;
  undefined4 *local_158;
  longlong local_150;
  longlong local_148;
  undefined4 *local_140;
  byte local_138 [256];
  
  local_150 = param_2 + 0xa2;
  uVar14 = 0;
  local_148 = param_2 + 0xa6;
  uVar8 = 1;
  local_140 = (undefined4 *)(param_2 + 0xb2);
  local_158 = (undefined4 *)(param_2 + 0xae);
  local_res8 = param_1;
  local_res10 = param_2;
  local_160 = 1;
  if (param_5 == 0x279) {
    local_160 = 3;
  }
  do {
    while( true ) {
      local_res8 = CONCAT44(local_res8._4_4_,uVar14);
      uVar4 = (**(code **)(*param_3 + 0x38))(param_3,param_4);
      if (uVar4 <= uVar14) {
        return (char)uVar8;
      }
      pbVar7 = (byte *)(**(code **)(*param_3 + 0x40))(param_3,param_4,uVar14);
      uVar5 = (**(code **)(*param_3 + 0x48))(param_3,param_4,uVar14);
      local_174 = uVar5;
      uVar4 = (**(code **)(*param_3 + 0x60))(param_3,param_4,uVar14);
      if (0x262 < param_5) break;
      pbVar12 = pbVar7;
      iVar6 = FUN_140025688(pbVar7,(byte *)"forcenearestpointfilter");
      if (iVar6 != 0) goto LAB_140019528;
      if ((uVar4 == 0) && (uVar5 != 0)) {
        local_res8 = local_res8 & 0xffffffffffffff00;
        uVar8 = FUN_140016658(pbVar12,param_3,param_4,uVar14,(undefined1 *)&local_res8,uVar5);
        uVar8 = uVar8 & 0xff;
        *(uint *)(param_2 + 0xca) = (uint)((char)local_res8 == '\0');
      }
LAB_140019cc3:
      if ((char)uVar8 == '\0') {
        return 0;
      }
      uVar14 = uVar14 + 1;
    }
    iVar6 = FUN_140025688(pbVar7,(byte *)"resampling");
    if (iVar6 == 0) {
      if ((uVar4 == 0) && (uVar5 != 0)) {
        if (uVar5 != 1) {
          return 0;
        }
        pbVar7 = (byte *)(**(code **)(*param_3 + 0x50))(param_3,param_4,uVar14,0);
        iVar6 = FUN_140025688(pbVar7,(byte *)"pointsampled");
        if (iVar6 == 0) {
          *(undefined4 *)(param_2 + 0xca) = 0;
        }
        else {
          iVar6 = FUN_140025688(pbVar7,(byte *)"bilinear");
          if (iVar6 == 0) {
            *(undefined4 *)(param_2 + 0xca) = 1;
          }
          else {
            iVar6 = FUN_140025688(pbVar7,(byte *)"bicubic");
            if (iVar6 == 0) {
              *(undefined4 *)(param_2 + 0xca) = 2;
            }
            else {
              iVar6 = FUN_140025688(pbVar7,(byte *)"lanczos-2");
              if (iVar6 == 0) {
                *(undefined4 *)(param_2 + 0xca) = 3;
              }
              else {
                iVar6 = FUN_140025688(pbVar7,(byte *)"lanczos-3");
                if (iVar6 != 0) {
                  return 0;
                }
                *(undefined4 *)(param_2 + 0xca) = 4;
              }
            }
          }
        }
      }
      goto LAB_140019cc3;
    }
    if (0x278 < param_5) {
      iVar6 = FUN_140025688(pbVar7,(byte *)"presentationmodel");
      if (iVar6 == 0) {
        if ((uVar4 == 0) && (uVar5 != 0)) {
          if (uVar5 != 1) {
            return 0;
          }
          pbVar7 = (byte *)(**(code **)(*param_3 + 0x50))(param_3,param_4,uVar14,0);
          iVar6 = FUN_140025688(pbVar7,&DAT_140029ab8);
          if (iVar6 == 0) {
            *(undefined4 *)(param_2 + 0xce) = 0;
          }
          else {
            iVar6 = FUN_140025688(pbVar7,(byte *)"discard");
            if (iVar6 == 0) {
              *(undefined4 *)(param_2 + 0xce) = 1;
            }
            else {
              iVar6 = FUN_140025688(pbVar7,&DAT_140029d50);
              if (iVar6 == 0) {
                *(undefined4 *)(param_2 + 0xce) = 2;
              }
              else {
                iVar6 = FUN_140025688(pbVar7,(byte *)"flip_discard");
                if (iVar6 == 0) {
                  *(undefined4 *)(param_2 + 0xce) = 3;
                }
                else {
                  iVar6 = FUN_140025688(pbVar7,(byte *)"flip_seq");
                  if (iVar6 != 0) {
                    return 0;
                  }
                  *(undefined4 *)(param_2 + 0xce) = 4;
                }
              }
            }
          }
        }
      }
      else {
        if (param_5 < 0x281) goto LAB_140019528;
        iVar6 = FUN_140025688(pbVar7,(byte *)"colorspace");
        if (iVar6 == 0) {
          if ((uVar4 == 0) && (uVar5 != 0)) {
            if (uVar5 != 1) {
              return 0;
            }
            pbVar7 = (byte *)(**(code **)(*param_3 + 0x50))(param_3,param_4,uVar14,0);
            iVar6 = FUN_140025688(pbVar7,(byte *)"appdriven");
            if (iVar6 == 0) {
              *(undefined4 *)(param_2 + 0xd2) = 0;
            }
            else {
              iVar6 = FUN_140025688(pbVar7,(byte *)"argb8888_sdr");
              if (iVar6 == 0) {
                *(undefined4 *)(param_2 + 0xd2) = 1;
              }
              else {
                iVar6 = FUN_140025688(pbVar7,(byte *)"argb2101010_sdr");
                if (iVar6 == 0) {
                  *(undefined4 *)(param_2 + 0xd2) = 2;
                }
                else {
                  iVar6 = FUN_140025688(pbVar7,(byte *)"argb2101010_sdr_wcg");
                  if (iVar6 == 0) {
                    *(undefined4 *)(param_2 + 0xd2) = 3;
                  }
                  else {
                    iVar6 = FUN_140025688(pbVar7,(byte *)"argb16161616_hdr");
                    if (iVar6 != 0) {
                      return 0;
                    }
                    *(undefined4 *)(param_2 + 0xd2) = 4;
                  }
                }
              }
            }
          }
        }
        else {
          if ((param_5 < 0x287) ||
             (pbVar12 = pbVar7, iVar6 = FUN_140025688(pbVar7,(byte *)"watermarkdisplayduration"),
             iVar6 != 0)) goto LAB_140019528;
          if (uVar4 == 0) {
            if (uVar5 == 0) {
              return 0;
            }
            bVar3 = FUN_140016724(pbVar12,param_3,param_4,uVar14,param_2 + 0xd6,uVar5);
            uVar8 = (ulonglong)bVar3;
          }
        }
      }
      goto LAB_140019cc3;
    }
LAB_140019528:
    pbVar12 = pbVar7;
    iVar6 = FUN_140025688(pbVar7,(byte *)"deframersize");
    if (iVar6 == 0) {
      if ((uVar4 == 0) && (uVar5 != 0)) {
        lVar9 = param_2 + 0x9e;
LAB_140019554:
        bVar2 = FUN_140016724(pbVar12,param_3,param_4,uVar14,lVar9,uVar5);
LAB_14001956f:
        uVar8 = (ulonglong)bVar2;
      }
      goto LAB_140019cc3;
    }
    pbVar12 = pbVar7;
    iVar6 = FUN_140025688(pbVar7,(byte *)"imagescalefactor");
    lVar9 = local_150;
    if (iVar6 == 0) {
      if (uVar5 == 0) {
        uVar5 = 0;
        if (uVar4 != 0) {
          do {
            pcVar10 = (char *)(**(code **)(*param_3 + 0x68))(param_3,param_4,uVar14,uVar5);
            if (((*pcVar10 == 'x') && (lVar15 = lVar9, pcVar10[1] == '\0')) ||
               ((*pcVar10 == 'y' && (lVar15 = local_148, pcVar10[1] == '\0')))) {
              bVar2 = (**(code **)(*param_3 + 0x78))(param_3,param_4,uVar14,uVar5,lVar15);
              uVar8 = (ulonglong)bVar2;
            }
            else {
              uVar8 = 0;
            }
            uVar5 = uVar5 + 1;
            param_2 = local_res10;
          } while (uVar5 < uVar4);
        }
      }
      else if (uVar4 == 0) {
        bVar3 = FUN_140016724(pbVar12,param_3,param_4,uVar14,(undefined4 *)(param_2 + 0xa2),uVar5);
        uVar8 = (ulonglong)bVar3;
        *(undefined4 *)(param_2 + 0xa6) = *(undefined4 *)(param_2 + 0xa2);
      }
      goto LAB_140019cc3;
    }
    if (param_5 < 0x274) {
      if (0x261 < param_5) goto LAB_140019690;
LAB_140019871:
      iVar6 = FUN_140025688(pbVar7,(byte *)"desktopresolution");
      if (iVar6 == 0) {
        if (uVar4 != 0) {
          return 0;
        }
        if (uVar5 == 1) {
          pbVar7 = (byte *)(**(code **)(*param_3 + 0x50))(param_3,param_4,uVar14,0);
          local_170 = uVar4;
          uVar11 = FUN_140016770(pbVar7,&local_16c,&local_168,&local_170,&local_164);
          if ((char)uVar11 == '\0') {
            return 0;
          }
          uVar8 = 1;
          *(undefined4 *)(param_2 + 0x8a) = local_16c;
          *(undefined4 *)(param_2 + 0x8e) = local_168;
          *(uint *)(param_2 + 0x92) = local_170;
          *(undefined4 *)(param_2 + 0x96) = local_164;
          goto LAB_140019841;
        }
        uVar8 = 1;
        uVar4 = uVar5;
LAB_14001984c:
        if (uVar4 != 0) {
          return 0;
        }
      }
      else if ((param_5 < 0x260) ||
              (pbVar12 = pbVar7, iVar6 = FUN_140025688(pbVar7,(byte *)"desktopbitdepth"), iVar6 != 0
              )) {
        pbVar12 = pbVar7;
        iVar6 = FUN_140025688(pbVar7,(byte *)"freemouse");
        if (iVar6 == 0) {
          if ((uVar4 == 0) && (uVar5 != 0)) {
            uVar11 = FUN_140016658(pbVar12,param_3,param_4,uVar14,(undefined1 *)(param_2 + 0xe6),
                                   uVar5);
            bVar2 = (byte)uVar11;
            goto LAB_14001956f;
          }
        }
        else {
          iVar6 = FUN_140025688(pbVar7,(byte *)"fpslimit");
          if (iVar6 == 0) {
            if ((uVar4 == 0) && (uVar5 != 0)) {
              if (uVar5 == 1) {
                pbVar7 = (byte *)(**(code **)(*param_3 + 0x50))(param_3,param_4,uVar14,0);
                uVar11 = FUN_140014638(pbVar7,(uint *)(param_2 + 0xda),
                                       (undefined4 *)(param_2 + 0xde));
                if ((char)uVar11 != '\0') {
                  uVar8 = 1;
                  goto LAB_140019cc3;
                }
              }
              uVar8 = 0;
            }
          }
          else {
            iVar6 = FUN_140025688(pbVar7,(byte *)"environment");
            if (iVar6 == 0) {
              if ((uVar4 == 0) && (uVar5 != 0)) {
                if (uVar5 != 1) {
                  return 0;
                }
                pbVar7 = (byte *)(**(code **)(*param_3 + 0x50))(param_3,param_4,uVar14,0);
                iVar6 = FUN_140025688(pbVar7,(byte *)"dosbox");
                if (iVar6 == 0) {
                  *(undefined4 *)(param_2 + 0xbe) = 1;
                }
                else {
                  iVar6 = FUN_140025688(pbVar7,&DAT_140029ea4);
                  if (iVar6 != 0) {
                    return 0;
                  }
                  *(undefined4 *)(param_2 + 0xbe) = 2;
                }
              }
            }
            else {
              iVar6 = FUN_140025688(pbVar7,(byte *)"windowedattributes");
              if (iVar6 == 0) {
                if (uVar4 == 0) {
                  *(undefined4 *)(param_2 + 0xc2) = 0;
                  for (uVar4 = 0; uVar4 < uVar5; uVar4 = uVar4 + 1) {
                    pbVar7 = (byte *)(**(code **)(*param_3 + 0x50))(param_3,param_4,uVar14,uVar4);
                    iVar6 = FUN_140025688(pbVar7,(byte *)"borderless");
                    if (iVar6 == 0) {
                      *(uint *)(param_2 + 0xc2) = *(uint *)(param_2 + 0xc2) | 1;
                    }
                    else {
                      iVar6 = FUN_140025688(pbVar7,(byte *)"alwaysontop");
                      if (iVar6 == 0) {
                        *(uint *)(param_2 + 0xc2) = *(uint *)(param_2 + 0xc2) | 2;
                      }
                      else {
                        iVar6 = FUN_140025688(pbVar7,(byte *)"fullscreensize");
                        if (iVar6 == 0) {
                          *(uint *)(param_2 + 0xc2) = *(uint *)(param_2 + 0xc2) | 4;
                        }
                        else {
                          uVar8 = 0;
                        }
                      }
                    }
                  }
                }
              }
              else if (param_5 < 0x273) {
LAB_140019c5c:
                iVar6 = FUN_140025688(pbVar7,(byte *)"enablegdihooking");
                if (iVar6 != 0) {
                  return 0;
                }
                if ((uVar4 == 0) && (uVar5 != 0)) {
                  local_res8 = local_res8 & 0xffffffffffffff00;
                  uVar8 = FUN_140016658(pbVar7,param_3,param_4,uVar14,(undefined1 *)&local_res8,
                                        uVar5);
                  uVar8 = uVar8 & 0xff;
                  *(uint *)(param_2 + 0xe2) = -(uint)((char)local_res8 != '\0') & local_160;
                }
              }
              else {
                iVar6 = FUN_140025688(pbVar7,(byte *)"fullscreenattributes");
                if (iVar6 == 0) {
                  if (uVar4 == 0) {
                    *(undefined4 *)(param_2 + 0xc6) = 0;
                    for (uVar4 = 0; uVar4 < uVar5; uVar4 = uVar4 + 1) {
                      pbVar7 = (byte *)(**(code **)(*param_3 + 0x50))(param_3,param_4,uVar14,uVar4);
                      iVar6 = FUN_140025688(pbVar7,&DAT_140029f10);
                      if (iVar6 == 0) {
                        *(uint *)(param_2 + 0xc6) = *(uint *)(param_2 + 0xc6) | 1;
                      }
                      else {
                        uVar8 = 0;
                      }
                    }
                  }
                }
                else {
                  if (param_5 < 0x280) {
                    if (0x279 < param_5) {
                      return 0;
                    }
                    goto LAB_140019c5c;
                  }
                  iVar6 = FUN_140025688(pbVar7,(byte *)"systemhookflags");
                  if (iVar6 != 0) {
                    return 0;
                  }
                  if (uVar4 == 0) {
                    *(undefined4 *)(param_2 + 0xe2) = 0;
                    for (uVar4 = 0; uVar4 < uVar5; uVar4 = uVar4 + 1) {
                      pbVar7 = (byte *)(**(code **)(*param_3 + 0x50))(param_3,param_4,uVar14,uVar4);
                      iVar6 = FUN_140025688(pbVar7,&DAT_140029f28);
                      if (iVar6 == 0) {
                        *(uint *)(param_2 + 0xe2) = *(uint *)(param_2 + 0xe2) | 1;
                      }
                      else {
                        iVar6 = FUN_140025688(pbVar7,(byte *)"cursor");
                        if (iVar6 == 0) {
                          *(uint *)(param_2 + 0xe2) = *(uint *)(param_2 + 0xe2) | 2;
                        }
                        else {
                          uVar8 = 0;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
      else if ((uVar4 == 0) && (uVar5 != 0)) {
        lVar9 = param_2 + 0x9a;
        goto LAB_140019554;
      }
      goto LAB_140019cc3;
    }
    pbVar12 = pbVar7;
    iVar6 = FUN_140025688(pbVar7,(byte *)"cursorscalefactor");
    if (iVar6 == 0) {
      if ((uVar4 == 0) && (uVar5 != 0)) {
        lVar9 = param_2 + 0xaa;
        goto LAB_140019554;
      }
      goto LAB_140019cc3;
    }
LAB_140019690:
    iVar6 = FUN_140025688(pbVar7,(byte *)"displayroi");
    puVar1 = local_140;
    if (iVar6 != 0) goto LAB_140019871;
    uVar13 = 0;
    if (uVar4 != 0) {
      do {
        pbVar7 = (byte *)(**(code **)(*param_3 + 0x68))(param_3,param_4,uVar14,uVar13);
        iVar6 = FUN_140025688(pbVar7,&DAT_140029e44);
        if (iVar6 == 0) {
          pbVar7 = (byte *)(**(code **)(*param_3 + 0x70))(param_3,param_4,uVar14,uVar13);
          iVar6 = FUN_140024c6c(pbVar7,(byte *)" %s %c",local_138,local_178);
          if ((iVar6 == 1) && (iVar6 = FUN_140025688(local_138,(byte *)"centered"), iVar6 == 0)) {
            *puVar1 = 0xffffffff;
            *local_158 = 0xffffffff;
          }
          else {
            iVar6 = FUN_140024c6c(pbVar7,(byte *)" ( %d | %d ) %c",local_158,puVar1);
            if (iVar6 != 2) {
              uVar8 = 0;
            }
          }
          uVar14 = (uint)local_res8;
        }
        uVar13 = uVar13 + 1;
        param_2 = local_res10;
        uVar5 = local_174;
      } while (uVar13 < uVar4);
    }
    if ((char)uVar8 == '\0') goto LAB_140019cc3;
    if (uVar5 == 0) goto LAB_14001984c;
    if (uVar5 != 1) {
      return 0;
    }
    local_res8 = local_res8 & 0xffffffff00000000;
    local_174 = 0;
    pbVar7 = (byte *)(**(code **)(*param_3 + 0x50))(param_3,param_4,uVar14,0);
    iVar6 = FUN_140024c6c(pbVar7,(byte *)" %d_%d %c",&local_res8,&local_174);
    if (iVar6 == 2) {
      *(uint *)(param_2 + 0xba) = (uint)local_res8 << 0x10 | local_174;
      *(undefined4 *)(param_2 + 0xb6) = 0xffffffff;
    }
    else {
      iVar6 = FUN_140024c6c(pbVar7,(byte *)" ( %d | %d ) %c",param_2 + 0xb6,param_2 + 0xba);
      if (iVar6 != 2) {
        return 0;
      }
    }
LAB_140019841:
    uVar14 = uVar14 + 1;
  } while( true );
}


/*
 * FUN_140019cd4 at 140019cd4
 * undefined8 __fastcall FUN_140019cd4(undefined8 param_1, longlong * param_2, undefined4 param_3, undefined4 param_4, undefined4 * param_5, int param_6)
 * Address ranges: 140019cd4-140019d61
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


ulonglong FUN_140019cd4(undefined8 param_1,longlong *param_2,undefined4 param_3,uint param_4,
                       undefined4 *param_5,int param_6)

{
  int iVar1;
  byte *pbVar2;
  undefined4 extraout_var;
  ulonglong uVar3;
  undefined4 extraout_var_00;
  
  uVar3 = (ulonglong)param_4;
  if (param_6 == 1) {
    pbVar2 = (byte *)(**(code **)(*param_2 + 0x50))(param_2,param_3,uVar3,0);
    iVar1 = FUN_140025688(pbVar2,(byte *)"disable");
    if (iVar1 == 0) {
      *param_5 = 0;
      param_5 = (undefined4 *)CONCAT44(extraout_var,iVar1);
    }
    else {
      iVar1 = FUN_140025688(pbVar2,(byte *)"enable");
      if (iVar1 == 0) {
        *param_5 = 1;
      }
      else {
        iVar1 = FUN_140025688(pbVar2,(byte *)"enablebreak");
        uVar3 = CONCAT44(extraout_var_00,iVar1);
        if (iVar1 != 0) goto LAB_140019d5a;
        *param_5 = 2;
      }
    }
    uVar3 = CONCAT71((int7)((ulonglong)param_5 >> 8),1);
  }
  else {
LAB_140019d5a:
    uVar3 = uVar3 & 0xffffffffffffff00;
  }
  return uVar3;
}


/*
 * FUN_140019d64 at 140019d64
 * undefined1 __fastcall FUN_140019d64(undefined8 param_1, longlong param_2, longlong * param_3, undefined4 param_4)
 * Address ranges: 140019d64-140019f38
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


/* WARNING: Type propagation algorithm not settling */

char FUN_140019d64(undefined8 param_1,longlong param_2,longlong *param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  byte *pbVar6;
  undefined8 uVar7;
  byte *pbVar8;
  uint uVar9;
  
  cVar2 = '\x01';
  uVar9 = 0;
  while( true ) {
    uVar3 = (**(code **)(*param_3 + 0x38))(param_3,param_4);
    if (uVar3 <= uVar9) {
      return cVar2;
    }
    pbVar6 = (byte *)(**(code **)(*param_3 + 0x40))(param_3,param_4,uVar9);
    uVar3 = (**(code **)(*param_3 + 0x48))(param_3,param_4,uVar9);
    iVar4 = (**(code **)(*param_3 + 0x60))(param_3,param_4,uVar9);
    pbVar8 = pbVar6;
    iVar5 = FUN_140025688(pbVar6,&DAT_140029f6c);
    puVar1 = (undefined4 *)(param_2 + 0x1fb);
    if (((iVar5 == 0) ||
        (pbVar8 = pbVar6, iVar5 = FUN_140025688(pbVar6,(byte *)"warning"),
        puVar1 = (undefined4 *)(param_2 + 0x1ff), iVar5 == 0)) ||
       (pbVar8 = pbVar6, iVar5 = FUN_140025688(pbVar6,(byte *)"error"),
       puVar1 = (undefined4 *)(param_2 + 0x203), iVar5 == 0)) {
      if ((iVar4 == 0) && (uVar3 != 0)) {
        uVar7 = FUN_140019cd4(pbVar8,param_3,param_4,uVar9,puVar1,uVar3);
        cVar2 = (char)uVar7;
      }
    }
    else {
      iVar5 = FUN_140025688(pbVar6,(byte *)"maxtracelevel");
      if (iVar5 == 0) {
        if ((iVar4 == 0) && (uVar3 == 1)) {
          cVar2 = (**(code **)(*param_3 + 0x58))(param_3,param_4,uVar9,0,param_2 + 0x207);
        }
      }
      else {
        iVar5 = FUN_140025688(pbVar6,(byte *)"logtofile");
        if (iVar5 != 0) {
          return 0;
        }
        if ((iVar4 == 0) && (uVar3 != 0)) {
          uVar7 = FUN_140016658(pbVar6,param_3,param_4,uVar9,(undefined1 *)(param_2 + 0x20b),uVar3);
          cVar2 = (char)uVar7;
        }
      }
    }
    if (cVar2 == '\0') break;
    uVar9 = uVar9 + 1;
  }
  return 0;
}


/*
 * FUN_140019f3c at 140019f3c
 * char __fastcall FUN_140019f3c(undefined4 * param_1, longlong * param_2, ulonglong param_3)
 * Address ranges: 140019f3c-14001a0f7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


char FUN_140019f3c(undefined4 *param_1,longlong *param_2,ulonglong param_3)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  byte *pbVar4;
  longlong *plVar5;
  byte *pbVar6;
  ulonglong uVar7;
  uint uVar8;
  uint local_res20 [2];
  
  local_res20[0] = 0;
  cVar1 = '\x01';
  uVar8 = 0;
  while( true ) {
    uVar2 = (**(code **)(*param_2 + 0x28))(param_2);
    if (uVar2 <= uVar8) {
      return cVar1;
    }
    uVar7 = (ulonglong)uVar8;
    plVar5 = param_2;
    pbVar4 = (byte *)(**(code **)(*param_2 + 0x30))();
    if (pbVar4 == (byte *)0x0) {
      cVar1 = FUN_140016a98(plVar5,uVar7,param_2,uVar8,(int *)local_res20);
    }
    else {
      iVar3 = FUN_140025688(pbVar4,(byte *)"general");
      if (iVar3 == 0) {
        cVar1 = FUN_140016c64(param_3,param_1,param_2,uVar8,local_res20[0]);
      }
      else {
        iVar3 = FUN_140025688(pbVar4,(byte *)"glide");
        if (iVar3 == 0) {
          cVar1 = FUN_1400172d8(param_3,(longlong)param_1,param_2,uVar8,local_res20[0]);
        }
        else {
          iVar3 = FUN_140025688(pbVar4,(byte *)"directx");
          if (iVar3 == 0) {
            cVar1 = FUN_140017a9c(param_3,(longlong)param_1,param_2,uVar8,local_res20[0]);
          }
          else {
            pbVar6 = pbVar4;
            iVar3 = FUN_140025688(pbVar4,(byte *)"glideext");
            if (iVar3 == 0) {
              cVar1 = FUN_14001788c(pbVar6,(longlong)param_1,param_2,uVar8);
            }
            else {
              iVar3 = FUN_140025688(pbVar4,(byte *)"directxext");
              if (iVar3 == 0) {
                cVar1 = FUN_1400182a4(param_3,(longlong)param_1,param_2,uVar8,local_res20[0]);
              }
              else {
                iVar3 = FUN_140025688(pbVar4,(byte *)"generalext");
                if (iVar3 == 0) {
                  cVar1 = FUN_14001906c(param_3,(longlong)param_1,param_2,uVar8,local_res20[0]);
                }
                else {
                  iVar3 = FUN_140025688(pbVar4,(byte *)"debug");
                  if (iVar3 != 0) {
                    return '\0';
                  }
                  cVar1 = FUN_140019d64(pbVar4,(longlong)param_1,param_2,uVar8);
                }
              }
            }
          }
        }
      }
    }
    if (cVar1 == '\0') break;
    uVar8 = uVar8 + 1;
  }
  return '\0';
}


/*
 * FUN_14001a0f8 at 14001a0f8
 * longlong __fastcall FUN_14001a0f8(undefined8 * param_1, uint param_2, undefined8 param_3, undefined8 param_4)
 * Address ranges: 14001a0f8-14001a14a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


longlong FUN_14001a0f8(undefined8 *param_1,uint param_2,undefined8 param_3,undefined8 param_4)

{
  ulonglong uVar1;
  CHAR local_18 [16];
  
  FUN_140024c48(local_18,"%d",(ulonglong)param_2,param_4);
  uVar1 = FUN_1400256c0(local_18);
  FUN_140024fd0(param_1,(undefined8 *)local_18,uVar1 & 0xffffffff);
  *(undefined1 *)((uVar1 & 0xffffffff) + (longlong)param_1) = 0;
  return (longlong)param_1 + (uVar1 & 0xffffffff) + 1;
}


/*
 * FUN_14001a14c at 14001a14c
 * longlong __fastcall FUN_14001a14c(undefined8 * param_1, uint param_2, undefined8 param_3, undefined8 param_4)
 * Address ranges: 14001a14c-14001a19e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


longlong FUN_14001a14c(undefined8 *param_1,uint param_2,undefined8 param_3,undefined8 param_4)

{
  ulonglong uVar1;
  CHAR local_18 [16];
  
  FUN_140024c48(local_18,"0x%x",(ulonglong)param_2,param_4);
  uVar1 = FUN_1400256c0(local_18);
  FUN_140024fd0(param_1,(undefined8 *)local_18,uVar1 & 0xffffffff);
  *(undefined1 *)((uVar1 & 0xffffffff) + (longlong)param_1) = 0;
  return (longlong)param_1 + (uVar1 & 0xffffffff) + 1;
}


/*
 * FUN_14001a1a0 at 14001a1a0
 * longlong __fastcall FUN_14001a1a0(undefined8 * param_1, uint param_2, uint param_3, ulonglong param_4, uint param_5, char param_6)
 * Address ranges: 14001a1a0-14001a34d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


longlong FUN_14001a1a0(undefined8 *param_1,uint param_2,uint param_3,ulonglong param_4,uint param_5,
                      char param_6)

{
  bool bVar1;
  ulonglong uVar2;
  char *pcVar3;
  int iVar4;
  char *pcVar5;
  CHAR *pCVar6;
  CHAR local_c8 [16];
  CHAR local_b8 [16];
  CHAR local_a8 [128];
  
  uVar2 = (ulonglong)param_3;
  if ((((int)param_4 == 0) || (param_5 == 0)) || (param_6 == '\0')) {
    iVar4 = 0;
  }
  else {
    iVar4 = (int)((param_4 & 0xffffffff) / (ulonglong)param_5);
  }
  if ((param_2 < 0xfffffff8) ||
     (((param_2 != param_3 || (param_2 == 0xfffffff9)) && (0xff < param_3)))) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  FUN_140024c48(local_b8,"%ux",uVar2,param_4);
  FUN_140024c48(local_c8,"_%ux",uVar2,param_4);
  pCVar6 = local_c8;
  if (0xfd < param_3 - 2) {
    pCVar6 = "";
  }
  if (param_2 == 0) {
    pcVar5 = "unforced";
  }
  else if (param_2 == 0xfffffff8) {
    pcVar5 = "desktop";
  }
  else if (param_2 == 0xfffffff9) {
    pcVar5 = local_b8;
    pCVar6 = "";
  }
  else if (param_2 == 0xfffffffa) {
    pcVar5 = "max_qhd_isf";
  }
  else if (param_2 == 0xfffffffb) {
    pcVar5 = "max_qhd";
  }
  else if (param_2 == 0xfffffffc) {
    pcVar5 = "max_fhd_isf";
  }
  else if (param_2 == 0xfffffffd) {
    pcVar5 = "max_fhd";
  }
  else if (param_2 == 0xfffffffe) {
    pcVar5 = "max_isf";
  }
  else if (param_2 == 0xffffffff) {
    pcVar5 = "max";
  }
  else {
    pcVar5 = "";
  }
  if ((bVar1) || ((param_2 == 0 && (param_3 == 0)))) {
    pcVar3 = "%s%s";
    if (iVar4 != 0) {
      pcVar3 = "%s%s, refrate:%d";
    }
    FUN_140024c48(local_a8,pcVar3,pcVar5,pCVar6);
  }
  else {
    pcVar5 = "h:%d, v:%d";
    if (iVar4 != 0) {
      pcVar5 = "h:%d, v:%d, refrate:%d";
    }
    FUN_140024c48(local_a8,pcVar5,(ulonglong)param_2,uVar2);
  }
  uVar2 = FUN_1400256c0(local_a8);
  FUN_140024fd0(param_1,(undefined8 *)local_a8,uVar2 & 0xffffffff);
  *(undefined1 *)((uVar2 & 0xffffffff) + (longlong)param_1) = 0;
  return (longlong)param_1 + (uVar2 & 0xffffffff) + 1;
}


/*
 * FUN_14001a350 at 14001a350
 * longlong __fastcall FUN_14001a350(undefined8 * param_1, int param_2)
 * Address ranges: 14001a350-14001a3ee
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


longlong FUN_14001a350(undefined8 *param_1,int param_2)

{
  ulonglong uVar1;
  char *pcVar2;
  
  if (param_2 == 0) {
    pcVar2 = "appdriven";
  }
  else if (param_2 == 1) {
    pcVar2 = "off";
  }
  else if (param_2 == 2) {
    pcVar2 = "2x";
  }
  else if (param_2 == 4) {
    pcVar2 = "4x";
  }
  else if (param_2 == 8) {
    pcVar2 = "8x";
  }
  else if (param_2 == 0x10) {
    pcVar2 = "16x";
  }
  else {
    pcVar2 = "";
  }
  uVar1 = FUN_1400256c0(pcVar2);
  FUN_140024fd0(param_1,(undefined8 *)pcVar2,uVar1 & 0xffffffff);
  *(undefined1 *)((uVar1 & 0xffffffff) + (longlong)param_1) = 0;
  return (longlong)param_1 + (uVar1 & 0xffffffff) + 1;
}


/*
 * FUN_14001a3f0 at 14001a3f0
 * longlong __fastcall FUN_14001a3f0(undefined8 * param_1, int param_2)
 * Address ranges: 14001a3f0-14001a464
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


longlong FUN_14001a3f0(undefined8 *param_1,int param_2)

{
  ulonglong uVar1;
  char *pcVar2;
  
  if (param_2 == 0) {
    pcVar2 = "disable";
  }
  else if (param_2 == 1) {
    pcVar2 = "enable";
  }
  else if (param_2 == 2) {
    pcVar2 = "enablebreak";
  }
  else {
    pcVar2 = "";
  }
  uVar1 = FUN_1400256c0(pcVar2);
  FUN_140024fd0(param_1,(undefined8 *)pcVar2,uVar1 & 0xffffffff);
  *(undefined1 *)((uVar1 & 0xffffffff) + (longlong)param_1) = 0;
  return (longlong)param_1 + (uVar1 & 0xffffffff) + 1;
}


/*
 * FUN_14001a468 at 14001a468
 * longlong __fastcall FUN_14001a468(undefined8 * param_1, longlong param_2, uint param_3, uint param_4)
 * Address ranges: 14001a468-14001a53c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


longlong FUN_14001a468(undefined8 *param_1,longlong param_2,uint param_3,uint param_4)

{
  char cVar1;
  longlong lVar2;
  uint uVar3;
  byte *pbVar4;
  char *pcVar5;
  ulonglong uVar6;
  char *pcVar7;
  longlong lVar8;
  uint local_res18 [4];
  char cStack_109;
  undefined8 local_108;
  
  local_res18[0] = param_3 & param_4;
  local_108._0_1_ = '\0';
  uVar3 = 0;
  if (local_res18[0] != 0) {
    for (; (local_res18[0] >> uVar3 & 1) == 0; uVar3 = uVar3 + 1) {
    }
  }
  if (local_res18[0] != 0) {
    pbVar4 = (byte *)((longlong)local_res18 + ((longlong)(int)uVar3 >> 3));
    *pbVar4 = *pbVar4 & ~('\x01' << (uVar3 & 7));
    while( true ) {
      pcVar7 = &cStack_109;
      do {
        pcVar7 = pcVar7 + 1;
      } while (*pcVar7 != '\0');
      lVar2 = *(longlong *)(param_2 + (ulonglong)(uVar3 & 0xff) * 8);
      lVar8 = 0;
      do {
        cVar1 = *(char *)(lVar2 + lVar8);
        pcVar7[lVar8] = cVar1;
        lVar8 = lVar8 + 1;
      } while (cVar1 != '\0');
      uVar3 = 0;
      if (local_res18[0] != 0) {
        for (; (local_res18[0] >> uVar3 & 1) == 0; uVar3 = uVar3 + 1) {
        }
      }
      if (local_res18[0] == 0) break;
      pbVar4 = (byte *)((longlong)local_res18 + ((longlong)(int)uVar3 >> 3));
      *pbVar4 = *pbVar4 & ~('\x01' << (uVar3 & 7));
      pcVar7 = &cStack_109;
      do {
        pcVar5 = pcVar7;
        pcVar7 = pcVar5 + 1;
      } while (*pcVar7 != '\0');
      pcVar7[0] = ',';
      pcVar7[1] = ' ';
      pcVar5[3] = '\0';
    }
  }
  uVar6 = FUN_1400256c0((char *)&local_108);
  FUN_140024fd0(param_1,&local_108,uVar6 & 0xffffffff);
  *(undefined1 *)((uVar6 & 0xffffffff) + (longlong)param_1) = 0;
  return (longlong)param_1 + (uVar6 & 0xffffffff) + 1;
}


/*
 * FUN_14001a540 at 14001a540
 * undefined1 * __fastcall FUN_14001a540(uint * param_1, undefined8 * param_2, longlong * param_3, undefined8 param_4)
 * Address ranges: 14001a540-14001a97b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


undefined1 * FUN_14001a540(uint *param_1,undefined8 *param_2,longlong *param_3,undefined8 param_4)

{
  longlong lVar1;
  ulonglong uVar2;
  longlong lVar3;
  ulonglong uVar4;
  undefined8 *puVar5;
  CHAR *pCVar6;
  char *pcVar7;
  char *pcVar8;
  undefined1 *puVar9;
  undefined8 *local_res10 [3];
  CHAR local_58 [24];
  
  local_res10[0] = param_2;
  FUN_14001c548(param_3,local_res10);
  pcVar8 = "";
  if (*param_1 < 7) {
    pcVar7 = (&PTR_s_bestavailable_14002a0e8)[(int)*param_1];
  }
  else {
    pcVar7 = "";
  }
  uVar2 = FUN_1400256c0(pcVar7);
  FUN_140024fd0(param_2,(undefined8 *)pcVar7,uVar2 & 0xffffffff);
  puVar9 = (undefined1 *)((uVar2 & 0xffffffff) + (longlong)param_2);
  puVar5 = (undefined8 *)(puVar9 + 1);
  *puVar9 = 0;
  local_res10[0] = puVar5;
  FUN_14001c548(param_3,local_res10);
  FUN_140024c48(local_58,"%d",(ulonglong)param_1[1],param_4);
  pCVar6 = local_58;
  if (param_1[1] == 0) {
    pCVar6 = "all";
  }
  uVar2 = FUN_1400256c0(pCVar6);
  uVar4 = uVar2 & 0xffffffff;
  FUN_140024fd0(puVar5,(undefined8 *)pCVar6,uVar2 & 0xffffffff);
  *(undefined1 *)(uVar4 + (longlong)puVar5) = 0;
  puVar5 = (undefined8 *)(puVar9 + uVar4 + 2);
  local_res10[0] = puVar5;
  FUN_14001c548(param_3,local_res10);
  FUN_140024c48(local_58,"%d",(ulonglong)param_1[2],param_4);
  pcVar7 = local_58;
  if (param_1[2] == 0) {
    pcVar7 = "default";
  }
  uVar2 = FUN_1400256c0(pcVar7);
  FUN_140024fd0(puVar5,(undefined8 *)pcVar7,uVar2 & 0xffffffff);
  *(undefined1 *)((uVar2 & 0xffffffff) + (longlong)puVar5) = 0;
  lVar1 = (uVar2 & 0xffffffff) + uVar4;
  puVar5 = (undefined8 *)(puVar9 + lVar1 + 3);
  local_res10[0] = puVar5;
  FUN_14001c548(param_3,local_res10);
  pcVar7 = "false";
  if ((char)param_1[8] == '\0') {
    pcVar7 = "true";
  }
  uVar2 = FUN_1400256c0(pcVar7);
  FUN_140024fd0(puVar5,(undefined8 *)pcVar7,uVar2 & 0xffffffff);
  *(undefined1 *)((uVar2 & 0xffffffff) + (longlong)puVar5) = 0;
  lVar1 = (uVar2 & 0xffffffff) + lVar1;
  puVar5 = (undefined8 *)(puVar9 + lVar1 + 4);
  local_res10[0] = puVar5;
  FUN_14001c548(param_3,local_res10);
  if (param_1[7] < 9) {
    pcVar8 = (&PTR_s_unspecified_14002a160)[(int)param_1[7]];
  }
  uVar2 = FUN_1400256c0(pcVar8);
  FUN_140024fd0(puVar5,(undefined8 *)pcVar8,uVar2 & 0xffffffff);
  *(undefined1 *)((uVar2 & 0xffffffff) + (longlong)puVar5) = 0;
  lVar1 = (uVar2 & 0xffffffff) + lVar1;
  puVar5 = (undefined8 *)(puVar9 + lVar1 + 5);
  local_res10[0] = puVar5;
  FUN_14001c548(param_3,local_res10);
  if (param_1[6] == 0) {
    *(undefined4 *)puVar5 = 0x736c6166;
    puVar9[lVar1 + 9] = 0x65;
    local_res10[0] = (undefined8 *)(puVar9 + lVar1 + 0xb);
    lVar3 = 0xb;
    puVar9[lVar1 + 10] = 0;
  }
  else if (param_1[6] == 1) {
    local_res10[0] = (undefined8 *)(puVar9 + lVar1 + 10);
    *(undefined4 *)puVar5 = 0x65757274;
    lVar3 = 10;
    puVar9[lVar1 + 9] = 0;
  }
  else {
    *(undefined1 *)puVar5 = 0;
    lVar3 = 5;
  }
  puVar5 = (undefined8 *)(puVar9 + lVar3 + lVar1);
  FUN_14001c548(param_3,local_res10);
  pcVar7 = "false";
  pcVar8 = "false";
  if (*(char *)((longlong)param_1 + 0x22) != '\0') {
    pcVar8 = "true";
  }
  uVar2 = FUN_1400256c0(pcVar8);
  uVar4 = uVar2 & 0xffffffff;
  FUN_140024fd0(puVar5,(undefined8 *)pcVar8,uVar4);
  *(undefined1 *)((uVar2 & 0xffffffff) + (longlong)puVar5) = 0;
  puVar5 = (undefined8 *)((uVar2 & 0xffffffff) + 1 + (longlong)puVar5);
  local_res10[0] = puVar5;
  FUN_14001c548(param_3,local_res10);
  puVar5 = (undefined8 *)FUN_14001a0f8(puVar5,param_1[3],uVar4,param_4);
  local_res10[0] = puVar5;
  FUN_14001c548(param_3,local_res10);
  puVar5 = (undefined8 *)FUN_14001a0f8(puVar5,param_1[4],uVar4,param_4);
  local_res10[0] = puVar5;
  FUN_14001c548(param_3,local_res10);
  puVar5 = (undefined8 *)FUN_14001a0f8(puVar5,param_1[5],uVar4,param_4);
  local_res10[0] = puVar5;
  FUN_14001c548(param_3,local_res10);
  pcVar8 = "false";
  if (*(char *)((longlong)param_1 + 0x26) != '\0') {
    pcVar8 = "true";
  }
  uVar2 = FUN_1400256c0(pcVar8);
  FUN_140024fd0(puVar5,(undefined8 *)pcVar8,uVar2 & 0xffffffff);
  puVar9 = (undefined1 *)((uVar2 & 0xffffffff) + (longlong)puVar5);
  puVar5 = (undefined8 *)(puVar9 + 1);
  *puVar9 = 0;
  local_res10[0] = puVar5;
  FUN_14001c548(param_3,local_res10);
  pcVar8 = "false";
  if (*(char *)((longlong)param_1 + 0x21) != '\0') {
    pcVar8 = "true";
  }
  uVar2 = FUN_1400256c0(pcVar8);
  uVar4 = uVar2 & 0xffffffff;
  FUN_140024fd0(puVar5,(undefined8 *)pcVar8,uVar2 & 0xffffffff);
  *(undefined1 *)(uVar4 + (longlong)puVar5) = 0;
  puVar5 = (undefined8 *)(puVar9 + uVar4 + 2);
  local_res10[0] = puVar5;
  FUN_14001c548(param_3,local_res10);
  pcVar8 = "false";
  if (*(char *)((longlong)param_1 + 0x23) != '\0') {
    pcVar8 = "true";
  }
  uVar2 = FUN_1400256c0(pcVar8);
  FUN_140024fd0(puVar5,(undefined8 *)pcVar8,uVar2 & 0xffffffff);
  *(undefined1 *)((uVar2 & 0xffffffff) + (longlong)puVar5) = 0;
  lVar1 = (uVar2 & 0xffffffff) + uVar4;
  puVar5 = (undefined8 *)(puVar9 + lVar1 + 3);
  local_res10[0] = puVar5;
  FUN_14001c548(param_3,local_res10);
  pcVar8 = "false";
  if ((char)param_1[9] != '\0') {
    pcVar8 = "true";
  }
  uVar2 = FUN_1400256c0(pcVar8);
  FUN_140024fd0(puVar5,(undefined8 *)pcVar8,uVar2 & 0xffffffff);
  *(undefined1 *)((uVar2 & 0xffffffff) + (longlong)puVar5) = 0;
  lVar1 = (uVar2 & 0xffffffff) + lVar1;
  puVar5 = (undefined8 *)(puVar9 + lVar1 + 4);
  local_res10[0] = puVar5;
  FUN_14001c548(param_3,local_res10);
  if (*(char *)((longlong)param_1 + 0x25) != '\0') {
    pcVar7 = "true";
  }
  uVar2 = FUN_1400256c0(pcVar7);
  FUN_140024fd0(puVar5,(undefined8 *)pcVar7,uVar2 & 0xffffffff);
  *(undefined1 *)((uVar2 & 0xffffffff) + (longlong)puVar5) = 0;
  return puVar9 + (uVar2 & 0xffffffff) + lVar1 + 5;
}


/*
 * FUN_14001a97c at 14001a97c
 * undefined __fastcall FUN_14001a97c(longlong param_1, undefined8 * param_2, longlong * param_3, ulonglong param_4)
 * Address ranges: 14001a97c-14001af02
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


void FUN_14001a97c(longlong param_1,undefined8 *param_2,longlong *param_3,ulonglong param_4)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  ulonglong uVar4;
  char *pcVar5;
  char *pcVar6;
  longlong lVar7;
  undefined8 *puVar8;
  ulonglong uVar9;
  uint *puVar10;
  char *local_res8;
  undefined8 *local_res10;
  char cStack_109;
  CHAR local_108 [14];
  char local_fa [50];
  CHAR local_c8 [128];
  CHAR local_48 [32];
  
  local_c8[0] = '\0';
  local_res10 = param_2;
  if ((*(uint *)(param_1 + 0x8a) != 0) &&
     (param_4 = (ulonglong)*(uint *)(param_1 + 0x8e), *(uint *)(param_1 + 0x8e) != 0)) {
    if ((*(uint *)(param_1 + 0x92) == 0) || (*(uint *)(param_1 + 0x96) == 0)) {
      uVar3 = 0;
    }
    else {
      uVar3 = *(uint *)(param_1 + 0x92) / *(uint *)(param_1 + 0x96);
    }
    pcVar6 = "%dx%d";
    if (uVar3 != 0) {
      pcVar6 = "%dx%d@%d";
    }
    FUN_140024c48(local_c8,pcVar6,(ulonglong)*(uint *)(param_1 + 0x8a),param_4);
  }
  FUN_14001c548(param_3,&local_res10);
  uVar4 = FUN_1400256c0(local_c8);
  uVar9 = uVar4 & 0xffffffff;
  uVar4 = uVar4 & 0xffffffff;
  FUN_140024fd0(param_2,(undefined8 *)local_c8,uVar9);
  *(undefined1 *)(uVar4 + (longlong)param_2) = 0;
  puVar8 = (undefined8 *)((longlong)param_2 + uVar4 + 1);
  local_res10 = puVar8;
  FUN_14001c548(param_3,&local_res10);
  if (*(uint *)(param_1 + 0x9a) == 0) {
    *(undefined1 *)puVar8 = 0;
    puVar8 = (undefined8 *)((longlong)param_2 + uVar4 + 2);
  }
  else {
    puVar8 = (undefined8 *)FUN_14001a0f8(puVar8,*(uint *)(param_1 + 0x9a),uVar9,param_4);
  }
  local_res10 = puVar8;
  FUN_14001c548(param_3,&local_res10);
  puVar8 = (undefined8 *)FUN_14001a0f8(puVar8,*(uint *)(param_1 + 0x9e),uVar9,param_4);
  local_res10 = puVar8;
  FUN_14001c548(param_3,&local_res10);
  puVar10 = (uint *)(ulonglong)*(uint *)(param_1 + 0xa6);
  uVar3 = *(uint *)(param_1 + 0xa2);
  if (uVar3 == *(uint *)(param_1 + 0xa6)) {
    FUN_140024c48(local_c8,"%d",(ulonglong)uVar3,puVar10);
  }
  else {
    FUN_140024c48(local_c8,"x:%d, y:%d",(ulonglong)uVar3,puVar10);
  }
  uVar4 = FUN_1400256c0(local_c8);
  uVar9 = uVar4 & 0xffffffff;
  FUN_140024fd0(puVar8,(undefined8 *)local_c8,uVar9);
  *(undefined1 *)((uVar4 & 0xffffffff) + (longlong)puVar8) = 0;
  puVar8 = (undefined8 *)((uVar4 & 0xffffffff) + 1 + (longlong)puVar8);
  local_res10 = puVar8;
  FUN_14001c548(param_3,&local_res10);
  puVar8 = (undefined8 *)FUN_14001a0f8(puVar8,*(uint *)(param_1 + 0xaa),uVar9,puVar10);
  local_res10 = puVar8;
  FUN_14001c548(param_3,&local_res10);
  uVar3 = *(uint *)(param_1 + 0xb6);
  local_108[0] = '\0';
  if (uVar3 == 0xffffffff) {
    pcVar6 = "%d_%d";
    puVar10 = (uint *)(ulonglong)(*(uint *)(param_1 + 0xba) & 0xffff);
    uVar3 = *(uint *)(param_1 + 0xba) >> 0x10;
  }
  else {
    if ((uVar3 == 0) ||
       (puVar10 = (uint *)(ulonglong)*(uint *)(param_1 + 0xba), *(uint *)(param_1 + 0xba) == 0))
    goto LAB_14001ac06;
    pcVar6 = "(%d|%d)";
  }
  FUN_140024c48(local_108,pcVar6,(ulonglong)uVar3,puVar10);
  puVar10 = (uint *)(param_1 + 0xb2);
  if ((*(uint *)(param_1 + 0xae) == 0xffffffff) && (*puVar10 == 0xffffffff)) {
    pcVar6 = &cStack_109;
    do {
      pcVar5 = pcVar6;
      pcVar6 = pcVar5 + 1;
    } while (*pcVar6 != '\0');
    builtin_strncpy(pcVar5 + 1,", pos:centered",0xf);
  }
  else {
    puVar10 = (uint *)(ulonglong)*puVar10;
    FUN_140024c48(local_48,", pos:(%d|%d)",(ulonglong)*(uint *)(param_1 + 0xae),puVar10);
    pcVar6 = &cStack_109;
    do {
      pcVar6 = pcVar6 + 1;
    } while (*pcVar6 != '\0');
    lVar7 = 0;
    do {
      cVar1 = local_48[lVar7];
      pcVar6[lVar7] = cVar1;
      lVar7 = lVar7 + 1;
    } while (cVar1 != '\0');
  }
LAB_14001ac06:
  uVar4 = FUN_1400256c0(local_108);
  uVar9 = uVar4 & 0xffffffff;
  FUN_140024fd0(puVar8,(undefined8 *)local_108,uVar9);
  *(undefined1 *)((uVar4 & 0xffffffff) + (longlong)puVar8) = 0;
  iVar2 = *(int *)(param_1 + 0xca);
  puVar8 = (undefined8 *)((uVar4 & 0xffffffff) + 1 + (longlong)puVar8);
  if (iVar2 == 0) {
    local_res8 = "pointsampled";
  }
  else if (iVar2 == 1) {
    local_res8 = "bilinear";
  }
  else if (iVar2 == 2) {
    local_res8 = "bicubic";
  }
  else if (iVar2 == 3) {
    local_res8 = "lanczos-2";
  }
  else if (iVar2 == 4) {
    local_res8 = "lanczos-3";
  }
  else {
    local_res8 = "";
  }
  local_res10 = puVar8;
  FUN_14001c548(param_3,&local_res8);
  iVar2 = *(int *)(param_1 + 0xce);
  if (iVar2 == 0) {
    local_res8 = "auto";
  }
  else if (iVar2 == 1) {
    local_res8 = "discard";
  }
  else if (iVar2 == 2) {
    local_res8 = "seq";
  }
  else if (iVar2 == 3) {
    local_res8 = "flip_discard";
  }
  else if (iVar2 == 4) {
    local_res8 = "flip_seq";
  }
  else {
    local_res8 = "";
  }
  FUN_14001c548(param_3,&local_res8);
  iVar2 = *(int *)(param_1 + 0xd2);
  if (iVar2 == 0) {
    local_res8 = "appdriven";
  }
  else if (iVar2 == 1) {
    local_res8 = "argb8888_sdr";
  }
  else if (iVar2 == 2) {
    local_res8 = "argb2101010_sdr";
  }
  else if (iVar2 == 3) {
    local_res8 = "argb2101010_sdr_wcg";
  }
  else if (iVar2 == 4) {
    local_res8 = "argb16161616_hdr";
  }
  else {
    local_res8 = "";
  }
  FUN_14001c548(param_3,&local_res8);
  FUN_14001c548(param_3,&local_res10);
  puVar8 = (undefined8 *)FUN_14001a0f8(puVar8,*(uint *)(param_1 + 0xd6),uVar9,puVar10);
  local_res10 = puVar8;
  FUN_14001c548(param_3,&local_res10);
  pcVar6 = "false";
  if (*(char *)(param_1 + 0xe6) != '\0') {
    pcVar6 = "true";
  }
  uVar4 = FUN_1400256c0(pcVar6);
  FUN_140024fd0(puVar8,(undefined8 *)pcVar6,uVar4 & 0xffffffff);
  *(undefined1 *)((uVar4 & 0xffffffff) + (longlong)puVar8) = 0;
  puVar8 = (undefined8 *)((uVar4 & 0xffffffff) + 1 + (longlong)puVar8);
  local_res10 = puVar8;
  FUN_14001c548(param_3,&local_res10);
  puVar8 = (undefined8 *)FUN_14001a468(puVar8,0x14002c290,*(uint *)(param_1 + 0xc2),7);
  local_res10 = puVar8;
  FUN_14001c548(param_3,&local_res10);
  puVar8 = (undefined8 *)FUN_14001a468(puVar8,0x14002c278,*(uint *)(param_1 + 0xc6),1);
  local_res10 = puVar8;
  FUN_140014854(*(uint *)(param_1 + 0xda),*(uint *)(param_1 + 0xde),local_c8);
  FUN_14001c548(param_3,&local_res10);
  uVar4 = FUN_1400256c0(local_c8);
  FUN_140024fd0(puVar8,(undefined8 *)local_c8,uVar4 & 0xffffffff);
  *(undefined1 *)((uVar4 & 0xffffffff) + (longlong)puVar8) = 0;
  puVar8 = (undefined8 *)((uVar4 & 0xffffffff) + 1 + (longlong)puVar8);
  if (*(int *)(param_1 + 0xbe) == 1) {
    local_res8 = "DosBox";
  }
  else if (*(int *)(param_1 + 0xbe) == 2) {
    local_res8 = "QEmu";
  }
  else {
    local_res8 = "";
  }
  local_res10 = puVar8;
  FUN_14001c548(param_3,&local_res8);
  FUN_14001c548(param_3,&local_res10);
  FUN_14001a468(puVar8,0x14002c280,*(uint *)(param_1 + 0xe2),3);
  return;
}


/*
 * FUN_14001af04 at 14001af04
 * undefined1 * __fastcall FUN_14001af04(longlong param_1, undefined8 * param_2, longlong * param_3, undefined8 param_4)
 * Address ranges: 14001af04-14001b318
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


undefined1 *
FUN_14001af04(longlong param_1,undefined8 *param_2,longlong *param_3,undefined8 param_4)

{
  longlong lVar1;
  ulonglong uVar2;
  undefined8 *puVar3;
  ulonglong uVar4;
  char *pcVar5;
  undefined1 *puVar6;
  char *pcVar7;
  undefined8 *local_res10 [3];
  
  local_res10[0] = param_2;
  FUN_14001c548(param_3,local_res10);
  if (*(uint *)(param_1 + 0x27) < 5) {
    pcVar5 = (&PTR_s_voodoo_graphics_14002a250)[*(int *)(param_1 + 0x27)];
  }
  else {
    pcVar5 = "";
  }
  uVar2 = FUN_1400256c0(pcVar5);
  uVar4 = uVar2 & 0xffffffff;
  FUN_140024fd0(param_2,(undefined8 *)pcVar5,uVar4);
  *(undefined1 *)((uVar2 & 0xffffffff) + (longlong)param_2) = 0;
  puVar3 = (undefined8 *)((uVar2 & 0xffffffff) + 1 + (longlong)param_2);
  local_res10[0] = puVar3;
  FUN_14001c548(param_3,local_res10);
  puVar3 = (undefined8 *)FUN_14001a0f8(puVar3,*(uint *)(param_1 + 0x2b) >> 0x14,uVar4,param_4);
  local_res10[0] = puVar3;
  FUN_14001c548(param_3,local_res10);
  puVar3 = (undefined8 *)FUN_14001a0f8(puVar3,*(uint *)(param_1 + 0x2f) >> 10,uVar4,param_4);
  local_res10[0] = puVar3;
  FUN_14001c548(param_3,local_res10);
  puVar3 = (undefined8 *)FUN_14001a0f8(puVar3,*(uint *)(param_1 + 0x33),uVar4,param_4);
  if (*(int *)(param_1 + 0x4b) == 0x200) {
    pcVar5 = "bilinear";
  }
  else {
    pcVar5 = "appdriven";
    if (*(int *)(param_1 + 0x4b) == 0x100) {
      pcVar5 = "pointsampled";
    }
  }
  local_res10[0] = puVar3;
  FUN_14001c548(param_3,local_res10);
  uVar2 = FUN_1400256c0(pcVar5);
  FUN_140024fd0(puVar3,(undefined8 *)pcVar5,uVar2 & 0xffffffff);
  puVar6 = (undefined1 *)((uVar2 & 0xffffffff) + (longlong)puVar3);
  puVar3 = (undefined8 *)(puVar6 + 1);
  *puVar6 = 0;
  local_res10[0] = puVar3;
  FUN_14001c548(param_3,local_res10);
  pcVar7 = "false";
  pcVar5 = "false";
  if (*(char *)(param_1 + 0x4f) != '\0') {
    pcVar5 = "true";
  }
  uVar2 = FUN_1400256c0(pcVar5);
  FUN_140024fd0(puVar3,(undefined8 *)pcVar5,uVar2 & 0xffffffff);
  *(undefined1 *)((uVar2 & 0xffffffff) + (longlong)puVar3) = 0;
  local_res10[0] = (undefined8 *)(puVar6 + (uVar2 & 0xffffffff) + 2);
  FUN_14001c548(param_3,local_res10);
  puVar3 = (undefined8 *)
           FUN_14001a1a0((undefined8 *)(puVar6 + (uVar2 & 0xffffffff) + 2),*(uint *)(param_1 + 0x37)
                         ,*(uint *)(param_1 + 0x3b),(ulonglong)*(uint *)(param_1 + 0x43),
                         *(uint *)(param_1 + 0x47),*(char *)(param_1 + 0x22));
  local_res10[0] = puVar3;
  FUN_14001c548(param_3,local_res10);
  puVar3 = (undefined8 *)FUN_14001a350(puVar3,*(int *)(param_1 + 0x3f));
  local_res10[0] = puVar3;
  FUN_14001c548(param_3,local_res10);
  pcVar5 = "false";
  if (*(char *)(param_1 + 0x50) != '\0') {
    pcVar5 = "true";
  }
  uVar2 = FUN_1400256c0(pcVar5);
  FUN_140024fd0(puVar3,(undefined8 *)pcVar5,uVar2 & 0xffffffff);
  puVar6 = (undefined1 *)((uVar2 & 0xffffffff) + (longlong)puVar3);
  puVar3 = (undefined8 *)(puVar6 + 1);
  *puVar6 = 0;
  local_res10[0] = puVar3;
  FUN_14001c548(param_3,local_res10);
  pcVar5 = "false";
  if (*(char *)(param_1 + 0x52) != '\0') {
    pcVar5 = "true";
  }
  uVar2 = FUN_1400256c0(pcVar5);
  uVar4 = uVar2 & 0xffffffff;
  FUN_140024fd0(puVar3,(undefined8 *)pcVar5,uVar2 & 0xffffffff);
  *(undefined1 *)(uVar4 + (longlong)puVar3) = 0;
  puVar3 = (undefined8 *)(puVar6 + uVar4 + 2);
  local_res10[0] = puVar3;
  FUN_14001c548(param_3,local_res10);
  pcVar5 = "false";
  if (*(char *)(param_1 + 0x53) != '\0') {
    pcVar5 = "true";
  }
  uVar2 = FUN_1400256c0(pcVar5);
  FUN_140024fd0(puVar3,(undefined8 *)pcVar5,uVar2 & 0xffffffff);
  *(undefined1 *)((uVar2 & 0xffffffff) + (longlong)puVar3) = 0;
  lVar1 = (uVar2 & 0xffffffff) + uVar4;
  puVar3 = (undefined8 *)(puVar6 + lVar1 + 3);
  local_res10[0] = puVar3;
  FUN_14001c548(param_3,local_res10);
  pcVar5 = "false";
  if (*(char *)(param_1 + 0x54) != '\0') {
    pcVar5 = "true";
  }
  uVar2 = FUN_1400256c0(pcVar5);
  FUN_140024fd0(puVar3,(undefined8 *)pcVar5,uVar2 & 0xffffffff);
  *(undefined1 *)((uVar2 & 0xffffffff) + (longlong)puVar3) = 0;
  lVar1 = (uVar2 & 0xffffffff) + lVar1;
  puVar3 = (undefined8 *)(puVar6 + lVar1 + 4);
  local_res10[0] = puVar3;
  FUN_14001c548(param_3,local_res10);
  pcVar5 = "false";
  if (*(char *)(param_1 + 0x55) != '\0') {
    pcVar5 = "true";
  }
  uVar2 = FUN_1400256c0(pcVar5);
  FUN_140024fd0(puVar3,(undefined8 *)pcVar5,uVar2 & 0xffffffff);
  *(undefined1 *)((uVar2 & 0xffffffff) + (longlong)puVar3) = 0;
  lVar1 = (uVar2 & 0xffffffff) + lVar1;
  puVar3 = (undefined8 *)(puVar6 + lVar1 + 5);
  local_res10[0] = puVar3;
  FUN_14001c548(param_3,local_res10);
  pcVar5 = "false";
  if (*(char *)(param_1 + 0x56) != '\0') {
    pcVar5 = "true";
  }
  uVar2 = FUN_1400256c0(pcVar5);
  FUN_140024fd0(puVar3,(undefined8 *)pcVar5,uVar2 & 0xffffffff);
  lVar1 = (uVar2 & 0xffffffff) + lVar1;
  *(undefined1 *)((uVar2 & 0xffffffff) + (longlong)puVar3) = 0;
  puVar3 = (undefined8 *)(puVar6 + lVar1 + 6);
  local_res10[0] = puVar3;
  FUN_14001c548(param_3,local_res10);
  pcVar5 = "false";
  if (*(char *)(param_1 + 0x51) != '\0') {
    pcVar5 = "true";
  }
  uVar2 = FUN_1400256c0(pcVar5);
  FUN_140024fd0(puVar3,(undefined8 *)pcVar5,uVar2 & 0xffffffff);
  *(undefined1 *)((uVar2 & 0xffffffff) + (longlong)puVar3) = 0;
  lVar1 = (uVar2 & 0xffffffff) + lVar1;
  puVar3 = (undefined8 *)(puVar6 + lVar1 + 7);
  local_res10[0] = puVar3;
  FUN_14001c548(param_3,local_res10);
  if (*(char *)(param_1 + 0x57) != '\0') {
    pcVar7 = "true";
  }
  uVar2 = FUN_1400256c0(pcVar7);
  FUN_140024fd0(puVar3,(undefined8 *)pcVar7,uVar2 & 0xffffffff);
  *(undefined1 *)((uVar2 & 0xffffffff) + (longlong)puVar3) = 0;
  return puVar6 + (uVar2 & 0xffffffff) + lVar1 + 8;
}


/*
 * FUN_14001b31c at 14001b31c
 * undefined __fastcall FUN_14001b31c(longlong param_1, undefined8 * param_2, longlong * param_3, undefined8 param_4)
 * Address ranges: 14001b31c-14001b415
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


void FUN_14001b31c(longlong param_1,undefined8 *param_2,longlong *param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  undefined1 *puVar2;
  ulonglong uVar3;
  char *pcVar4;
  char *pcVar5;
  ulonglong uVar6;
  undefined8 *local_res10;
  
  local_res10 = param_2;
  FUN_14001c548(param_3,&local_res10);
  pcVar5 = "";
  if (*(uint *)(param_1 + 0xe7) < 3) {
    pcVar4 = (&PTR_s_pure32bit_14002a290)[(int)*(uint *)(param_1 + 0xe7)];
  }
  else {
    pcVar4 = "";
  }
  uVar3 = FUN_1400256c0(pcVar4);
  FUN_140024fd0(param_2,(undefined8 *)pcVar4,uVar3 & 0xffffffff);
  puVar2 = (undefined1 *)((uVar3 & 0xffffffff) + (longlong)param_2);
  puVar1 = (undefined8 *)(puVar2 + 1);
  *puVar2 = 0;
  local_res10 = puVar1;
  FUN_14001c548(param_3,&local_res10);
  if (*(uint *)(param_1 + 0xeb) < 3) {
    pcVar5 = (&PTR_s_disabled_14002a278)[(int)*(uint *)(param_1 + 0xeb)];
  }
  uVar3 = FUN_1400256c0(pcVar5);
  uVar6 = uVar3 & 0xffffffff;
  FUN_140024fd0(puVar1,(undefined8 *)pcVar5,uVar6);
  *(undefined1 *)((uVar3 & 0xffffffff) + (longlong)puVar1) = 0;
  local_res10 = (undefined8 *)(puVar2 + (uVar3 & 0xffffffff) + 2);
  FUN_14001c548(param_3,&local_res10);
  FUN_14001a0f8((undefined8 *)(puVar2 + (uVar3 & 0xffffffff) + 2),*(uint *)(param_1 + 0xef),uVar6,
                param_4);
  return;
}


/*
 * FUN_14001b418 at 14001b418
 * undefined1 * __fastcall FUN_14001b418(longlong param_1, undefined8 * param_2, longlong * param_3, undefined8 param_4)
 * Address ranges: 14001b418-14001b918
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


undefined1 *
FUN_14001b418(longlong param_1,undefined8 *param_2,longlong *param_3,undefined8 param_4)

{
  byte bVar1;
  int iVar2;
  longlong lVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  char *pcVar6;
  undefined8 *puVar7;
  char *pcVar8;
  char *pcVar9;
  undefined1 *puVar10;
  undefined8 *local_res10 [3];
  CHAR local_58 [24];
  
  local_res10[0] = param_2;
  FUN_14001c548(param_3,local_res10);
  pcVar9 = "false";
  pcVar6 = "false";
  if (*(char *)(param_1 + 0x80) != '\0') {
    pcVar6 = "true";
  }
  uVar4 = FUN_1400256c0(pcVar6);
  FUN_140024fd0(param_2,(undefined8 *)pcVar6,uVar4 & 0xffffffff);
  *(undefined1 *)((uVar4 & 0xffffffff) + (longlong)param_2) = 0;
  puVar7 = (undefined8 *)((longlong)param_2 + (uVar4 & 0xffffffff) + 1);
  local_res10[0] = puVar7;
  FUN_14001c548(param_3,local_res10);
  if (*(uint *)(param_1 + 0x58) < 7) {
    pcVar6 = (&PTR_DAT_14002a120)[*(int *)(param_1 + 0x58)];
  }
  else {
    pcVar6 = "";
  }
  uVar4 = FUN_1400256c0(pcVar6);
  uVar5 = uVar4 & 0xffffffff;
  FUN_140024fd0(puVar7,(undefined8 *)pcVar6,uVar5);
  *(undefined1 *)((uVar4 & 0xffffffff) + (longlong)puVar7) = 0;
  puVar7 = (undefined8 *)((uVar4 & 0xffffffff) + 1 + (longlong)puVar7);
  local_res10[0] = puVar7;
  FUN_14001c548(param_3,local_res10);
  puVar7 = (undefined8 *)
           FUN_14001a0f8(puVar7,(uint)(*(ulonglong *)(param_1 + 0x5c) >> 0x14),uVar5,param_4);
  bVar1 = *(byte *)(param_1 + 0x78);
  local_res10[0] = puVar7;
  FUN_140024c48(local_58,"%d",(ulonglong)(uint)bVar1,param_4);
  iVar2 = *(int *)(param_1 + 0x78);
  pcVar6 = "appdriven";
  if (iVar2 == 0) {
    pcVar8 = "appdriven";
  }
  else if (iVar2 == 0x100) {
    pcVar8 = "pointsampled";
  }
  else if (iVar2 == 0x200) {
    pcVar8 = "bilinear";
  }
  else if (iVar2 == 0x300) {
    pcVar8 = "linearmip";
  }
  else if (iVar2 == 0x400) {
    pcVar8 = "trilinear";
  }
  else if (iVar2 == 0x500) {
    pcVar8 = "pointmip";
  }
  else {
    pcVar8 = local_58;
    if (0x10 < bVar1) {
      pcVar8 = "";
    }
  }
  FUN_14001c548(param_3,local_res10);
  uVar4 = FUN_1400256c0(pcVar8);
  FUN_140024fd0(puVar7,(undefined8 *)pcVar8,uVar4 & 0xffffffff);
  puVar10 = (undefined1 *)((uVar4 & 0xffffffff) + (longlong)puVar7);
  *puVar10 = 0;
  puVar7 = (undefined8 *)(puVar10 + 1);
  iVar2 = *(int *)(param_1 + 0x7c);
  if (iVar2 == 1) {
    pcVar6 = "disabled";
  }
  else if (iVar2 == 2) {
    pcVar6 = "autogen_point";
  }
  else if (iVar2 == 3) {
    pcVar6 = "autogen_bilinear";
  }
  local_res10[0] = puVar7;
  FUN_14001c548(param_3,local_res10);
  uVar4 = FUN_1400256c0(pcVar6);
  uVar5 = uVar4 & 0xffffffff;
  FUN_140024fd0(puVar7,(undefined8 *)pcVar6,uVar4 & 0xffffffff);
  *(undefined1 *)(uVar5 + (longlong)puVar7) = 0;
  puVar7 = (undefined8 *)(puVar10 + uVar5 + 2);
  local_res10[0] = puVar7;
  FUN_14001c548(param_3,local_res10);
  pcVar6 = "false";
  if (*(char *)(param_1 + 0x87) != '\0') {
    pcVar6 = "true";
  }
  uVar4 = FUN_1400256c0(pcVar6);
  FUN_140024fd0(puVar7,(undefined8 *)pcVar6,uVar4 & 0xffffffff);
  *(undefined1 *)((uVar4 & 0xffffffff) + (longlong)puVar7) = 0;
  local_res10[0] = (undefined8 *)(puVar10 + (uVar4 & 0xffffffff) + 3 + uVar5);
  FUN_14001c548(param_3,local_res10);
  puVar7 = (undefined8 *)
           FUN_14001a1a0((undefined8 *)(puVar10 + (uVar4 & 0xffffffff) + 3 + uVar5),
                         *(uint *)(param_1 + 100),*(uint *)(param_1 + 0x68),
                         (ulonglong)*(uint *)(param_1 + 0x70),*(uint *)(param_1 + 0x74),
                         *(char *)(param_1 + 0x22));
  local_res10[0] = puVar7;
  FUN_14001c548(param_3,local_res10);
  puVar7 = (undefined8 *)FUN_14001a350(puVar7,*(int *)(param_1 + 0x6c));
  local_res10[0] = puVar7;
  FUN_14001c548(param_3,local_res10);
  pcVar6 = "false";
  if (*(char *)(param_1 + 0x81) != '\0') {
    pcVar6 = "true";
  }
  uVar4 = FUN_1400256c0(pcVar6);
  FUN_140024fd0(puVar7,(undefined8 *)pcVar6,uVar4 & 0xffffffff);
  puVar10 = (undefined1 *)((uVar4 & 0xffffffff) + (longlong)puVar7);
  puVar7 = (undefined8 *)(puVar10 + 1);
  *puVar10 = 0;
  local_res10[0] = puVar7;
  FUN_14001c548(param_3,local_res10);
  pcVar6 = "false";
  if (*(char *)(param_1 + 0x82) != '\0') {
    pcVar6 = "true";
  }
  uVar4 = FUN_1400256c0(pcVar6);
  uVar5 = uVar4 & 0xffffffff;
  FUN_140024fd0(puVar7,(undefined8 *)pcVar6,uVar4 & 0xffffffff);
  *(undefined1 *)(uVar5 + (longlong)puVar7) = 0;
  puVar7 = (undefined8 *)(puVar10 + uVar5 + 2);
  local_res10[0] = puVar7;
  FUN_14001c548(param_3,local_res10);
  pcVar6 = "false";
  if (*(char *)(param_1 + 0x84) != '\0') {
    pcVar6 = "true";
  }
  uVar4 = FUN_1400256c0(pcVar6);
  FUN_140024fd0(puVar7,(undefined8 *)pcVar6,uVar4 & 0xffffffff);
  *(undefined1 *)((uVar4 & 0xffffffff) + (longlong)puVar7) = 0;
  lVar3 = (uVar4 & 0xffffffff) + uVar5;
  puVar7 = (undefined8 *)(puVar10 + lVar3 + 3);
  local_res10[0] = puVar7;
  FUN_14001c548(param_3,local_res10);
  pcVar6 = "false";
  if (*(char *)(param_1 + 0x85) != '\0') {
    pcVar6 = "true";
  }
  uVar4 = FUN_1400256c0(pcVar6);
  FUN_140024fd0(puVar7,(undefined8 *)pcVar6,uVar4 & 0xffffffff);
  *(undefined1 *)((uVar4 & 0xffffffff) + (longlong)puVar7) = 0;
  lVar3 = (uVar4 & 0xffffffff) + lVar3;
  puVar7 = (undefined8 *)(puVar10 + lVar3 + 4);
  local_res10[0] = puVar7;
  FUN_14001c548(param_3,local_res10);
  pcVar6 = "false";
  if (*(char *)(param_1 + 0x86) != '\0') {
    pcVar6 = "true";
  }
  uVar4 = FUN_1400256c0(pcVar6);
  FUN_140024fd0(puVar7,(undefined8 *)pcVar6,uVar4 & 0xffffffff);
  *(undefined1 *)((uVar4 & 0xffffffff) + (longlong)puVar7) = 0;
  lVar3 = (uVar4 & 0xffffffff) + lVar3;
  puVar7 = (undefined8 *)(puVar10 + lVar3 + 5);
  local_res10[0] = puVar7;
  FUN_14001c548(param_3,local_res10);
  pcVar6 = "false";
  if (*(char *)(param_1 + 0x83) != '\0') {
    pcVar6 = "true";
  }
  uVar4 = FUN_1400256c0(pcVar6);
  FUN_140024fd0(puVar7,(undefined8 *)pcVar6,uVar4 & 0xffffffff);
  lVar3 = (uVar4 & 0xffffffff) + lVar3;
  *(undefined1 *)((uVar4 & 0xffffffff) + (longlong)puVar7) = 0;
  puVar7 = (undefined8 *)(puVar10 + lVar3 + 6);
  local_res10[0] = puVar7;
  FUN_14001c548(param_3,local_res10);
  pcVar6 = "false";
  if (*(char *)(param_1 + 0x88) != '\0') {
    pcVar6 = "true";
  }
  uVar4 = FUN_1400256c0(pcVar6);
  FUN_140024fd0(puVar7,(undefined8 *)pcVar6,uVar4 & 0xffffffff);
  *(undefined1 *)((uVar4 & 0xffffffff) + (longlong)puVar7) = 0;
  lVar3 = (uVar4 & 0xffffffff) + lVar3;
  puVar7 = (undefined8 *)(puVar10 + lVar3 + 7);
  local_res10[0] = puVar7;
  FUN_14001c548(param_3,local_res10);
  if (*(char *)(param_1 + 0x89) != '\0') {
    pcVar9 = "true";
  }
  uVar4 = FUN_1400256c0(pcVar9);
  FUN_140024fd0(puVar7,(undefined8 *)pcVar9,uVar4 & 0xffffffff);
  *(undefined1 *)((uVar4 & 0xffffffff) + (longlong)puVar7) = 0;
  return puVar10 + (uVar4 & 0xffffffff) + lVar3 + 8;
}


/*
 * FUN_14001b91c at 14001b91c
 * undefined1 * __fastcall FUN_14001b91c(longlong param_1, undefined8 * param_2, longlong * param_3, undefined8 param_4)
 * Address ranges: 14001b91c-14001c294
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


undefined1 *
FUN_14001b91c(longlong param_1,undefined8 *param_2,longlong *param_3,undefined8 param_4)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  ulonglong uVar5;
  char *pcVar6;
  char *pcVar7;
  longlong lVar8;
  uint uVar9;
  ulonglong uVar10;
  CHAR *pCVar11;
  undefined8 *puVar12;
  undefined8 uVar13;
  undefined1 *puVar14;
  char *pcVar15;
  undefined8 *local_res10 [3];
  CHAR local_198 [15];
  char acStack_189 [33];
  CHAR local_168 [31];
  char cStack_149;
  undefined8 local_148;
  
  local_res10[0] = param_2;
  FUN_14001c548(param_3,local_res10);
  pcVar15 = (&PTR_DAT_14002a230)[*(int *)(param_1 + 0xf7)];
  uVar5 = FUN_1400256c0(pcVar15);
  FUN_140024fd0(param_2,(undefined8 *)pcVar15,uVar5 & 0xffffffff);
  puVar14 = (undefined1 *)((uVar5 & 0xffffffff) + (longlong)param_2);
  puVar12 = (undefined8 *)(puVar14 + 1);
  *puVar14 = 0;
  local_res10[0] = puVar12;
  FUN_14001c548(param_3,local_res10);
  FUN_140024c48(local_198,"0x%x",(ulonglong)*(uint *)(param_1 + 0xfb),param_4);
  pcVar15 = "";
  pCVar11 = local_198;
  if (*(int *)(param_1 + 0xfb) == -1) {
    pCVar11 = "";
  }
  uVar5 = FUN_1400256c0(pCVar11);
  uVar10 = uVar5 & 0xffffffff;
  FUN_140024fd0(puVar12,(undefined8 *)pCVar11,uVar5 & 0xffffffff);
  *(undefined1 *)(uVar10 + (longlong)puVar12) = 0;
  puVar12 = (undefined8 *)(puVar14 + uVar10 + 2);
  local_res10[0] = puVar12;
  FUN_14001c548(param_3,local_res10);
  FUN_140024c48(local_198,"0x%x",(ulonglong)*(uint *)(param_1 + 0xff),param_4);
  pCVar11 = local_198;
  if (*(int *)(param_1 + 0xff) == -1) {
    pCVar11 = "";
  }
  uVar5 = FUN_1400256c0(pCVar11);
  FUN_140024fd0(puVar12,(undefined8 *)pCVar11,uVar5 & 0xffffffff);
  *(undefined1 *)((uVar5 & 0xffffffff) + (longlong)puVar12) = 0;
  lVar8 = (uVar5 & 0xffffffff) + uVar10;
  puVar12 = (undefined8 *)(puVar14 + lVar8 + 3);
  local_res10[0] = puVar12;
  FUN_14001c548(param_3,local_res10);
  FUN_140024c48(local_198,"0x%x",(ulonglong)*(uint *)(param_1 + 0x103),param_4);
  pCVar11 = local_198;
  if (*(int *)(param_1 + 0x103) == -1) {
    pCVar11 = "";
  }
  uVar5 = FUN_1400256c0(pCVar11);
  FUN_140024fd0(puVar12,(undefined8 *)pCVar11,uVar5 & 0xffffffff);
  *(undefined1 *)((uVar5 & 0xffffffff) + (longlong)puVar12) = 0;
  lVar8 = (uVar5 & 0xffffffff) + lVar8;
  puVar12 = (undefined8 *)(puVar14 + lVar8 + 4);
  local_res10[0] = puVar12;
  FUN_14001c548(param_3,local_res10);
  FUN_140024c48(local_198,"0x%x",(ulonglong)*(uint *)(param_1 + 0x107),param_4);
  pCVar11 = local_198;
  if (*(int *)(param_1 + 0x107) == -1) {
    pCVar11 = "";
  }
  uVar5 = FUN_1400256c0(pCVar11);
  FUN_140024fd0(puVar12,(undefined8 *)pCVar11,uVar5 & 0xffffffff);
  *(undefined1 *)((uVar5 & 0xffffffff) + (longlong)puVar12) = 0;
  lVar8 = (uVar5 & 0xffffffff) + lVar8;
  puVar12 = (undefined8 *)(puVar14 + lVar8 + 5);
  local_res10[0] = puVar12;
  FUN_14001c548(param_3,local_res10);
  if (*(uint *)(param_1 + 0x1df) < 3) {
    pcVar7 = (&PTR_DAT_14002a1a8)[(int)*(uint *)(param_1 + 0x1df)];
  }
  else {
    pcVar7 = "";
  }
  uVar5 = FUN_1400256c0(pcVar7);
  FUN_140024fd0(puVar12,(undefined8 *)pcVar7,uVar5 & 0xffffffff);
  *(undefined1 *)((uVar5 & 0xffffffff) + (longlong)puVar12) = 0;
  puVar12 = (undefined8 *)(puVar14 + (uVar5 & 0xffffffff) + lVar8 + 6);
  local_148._0_1_ = '\0';
  uVar9 = 0;
  local_res10[0] = puVar12;
  do {
    uVar5 = (ulonglong)uVar9;
    uVar2 = *(uint *)(param_1 + 0x10b + uVar5 * 0xc);
    if (uVar2 == 0) break;
    uVar3 = *(uint *)(param_1 + 0x10f + uVar5 * 0xc);
    if (uVar3 == 0) break;
    if (uVar9 != 0) {
      pcVar7 = &cStack_149;
      do {
        pcVar6 = pcVar7;
        pcVar7 = pcVar6 + 1;
      } while (*pcVar7 != '\0');
      pcVar7[0] = ',';
      pcVar7[1] = ' ';
      pcVar6[3] = '\0';
    }
    if (uVar2 == 0xffffffff) {
      if (uVar3 == 0xffffffff) {
        uVar5 = (ulonglong)*(uint *)(param_1 + 0x113 + uVar5 * 0xc);
        pcVar6 = "max@%d";
        pcVar7 = "max";
      }
      else if (uVar3 == 0x100) {
        uVar5 = (ulonglong)*(uint *)(param_1 + 0x113 + uVar5 * 0xc);
        pcVar6 = "max_4_3@%d";
        pcVar7 = "max_4_3";
      }
      else {
        if (uVar3 != 0x101) goto LAB_14001bc4d;
        uVar5 = (ulonglong)*(uint *)(param_1 + 0x113 + uVar5 * 0xc);
        pcVar6 = "max_16_9@%d";
        pcVar7 = "max_16_9";
      }
      if ((int)uVar5 != 0) {
        pcVar7 = pcVar6;
      }
      FUN_140024c48(local_168,pcVar7,uVar5,(ulonglong)uVar3);
    }
    else {
LAB_14001bc4d:
      pcVar7 = "%dx%d";
      if (*(int *)(param_1 + 0x113 + uVar5 * 0xc) != 0) {
        pcVar7 = "%dx%d@%d";
      }
      FUN_140024c48(local_168,pcVar7,(ulonglong)uVar2,(ulonglong)uVar3);
    }
    pcVar7 = &cStack_149;
    do {
      pcVar7 = pcVar7 + 1;
    } while (*pcVar7 != '\0');
    lVar8 = 0;
    do {
      cVar1 = local_168[lVar8];
      pcVar7[lVar8] = cVar1;
      lVar8 = lVar8 + 1;
    } while (cVar1 != '\0');
    uVar9 = uVar9 + 1;
  } while (uVar9 < 0x10);
  FUN_14001c548(param_3,local_res10);
  uVar5 = FUN_1400256c0((char *)&local_148);
  FUN_140024fd0(puVar12,&local_148,uVar5 & 0xffffffff);
  puVar14 = (undefined1 *)((uVar5 & 0xffffffff) + (longlong)puVar12);
  acStack_189[1] = 0;
  *puVar14 = 0;
  uVar9 = *(uint *)(param_1 + 0x1e3);
  puVar12 = (undefined8 *)(puVar14 + 1);
  bVar4 = false;
  if ((uVar9 & 1) != 0) {
    pcVar7 = acStack_189;
    do {
      pcVar7 = pcVar7 + 1;
    } while (*pcVar7 != '\0');
    pcVar7[0] = '8';
    pcVar7[1] = '\0';
    bVar4 = true;
  }
  uVar13 = 0x202c;
  if ((uVar9 & 2) != 0) {
    if (bVar4) {
      pcVar7 = acStack_189;
      do {
        pcVar6 = pcVar7;
        pcVar7 = pcVar6 + 1;
      } while (*pcVar7 != '\0');
      pcVar7[0] = ',';
      pcVar7[1] = ' ';
      pcVar6[3] = '\0';
    }
    pcVar7 = acStack_189;
    do {
      pcVar6 = pcVar7;
      pcVar7 = pcVar6 + 1;
    } while (*pcVar7 != '\0');
    pcVar7[0] = '1';
    pcVar7[1] = '6';
    pcVar6[3] = '\0';
    bVar4 = true;
  }
  if ((uVar9 & 4) != 0) {
    if (bVar4) {
      pcVar7 = acStack_189;
      do {
        pcVar6 = pcVar7;
        pcVar7 = pcVar6 + 1;
      } while (*pcVar7 != '\0');
      pcVar7[0] = ',';
      pcVar7[1] = ' ';
      pcVar6[3] = '\0';
    }
    pcVar7 = acStack_189;
    do {
      pcVar6 = pcVar7;
      pcVar7 = pcVar6 + 1;
    } while (*pcVar7 != '\0');
    pcVar7[0] = '3';
    pcVar7[1] = '2';
    pcVar6[3] = '\0';
  }
  local_res10[0] = puVar12;
  FUN_14001c548(param_3,local_res10);
  pcVar7 = acStack_189 + 1;
  if (*(int *)(param_1 + 0x1e3) == 7) {
    pcVar7 = "all";
  }
  uVar5 = FUN_1400256c0(pcVar7);
  uVar10 = uVar5 & 0xffffffff;
  FUN_140024fd0(puVar12,(undefined8 *)pcVar7,uVar5 & 0xffffffff);
  *(undefined1 *)(uVar10 + (longlong)puVar12) = 0;
  puVar12 = (undefined8 *)(puVar14 + uVar10 + 2);
  local_res10[0] = puVar12;
  FUN_14001c548(param_3,local_res10);
  if (*(uint *)(param_1 + 0x1cb) < 3) {
    pcVar7 = (&PTR_s_high_quality_14002a1e0)[(int)*(uint *)(param_1 + 0x1cb)];
  }
  else {
    pcVar7 = "";
  }
  uVar5 = FUN_1400256c0(pcVar7);
  FUN_140024fd0(puVar12,(undefined8 *)pcVar7,uVar5 & 0xffffffff);
  *(undefined1 *)((uVar5 & 0xffffffff) + (longlong)puVar12) = 0;
  lVar8 = (uVar5 & 0xffffffff) + uVar10;
  puVar12 = (undefined8 *)(puVar14 + lVar8 + 3);
  local_res10[0] = puVar12;
  FUN_14001c548(param_3,local_res10);
  if (*(uint *)(param_1 + 0x1cf) < 4) {
    pcVar7 = (&PTR_s_disabled_14002a1c0)[(int)*(uint *)(param_1 + 0x1cf)];
  }
  else {
    pcVar7 = "";
  }
  uVar5 = FUN_1400256c0(pcVar7);
  uVar10 = uVar5 & 0xffffffff;
  FUN_140024fd0(puVar12,(undefined8 *)pcVar7,uVar10);
  *(undefined1 *)((uVar5 & 0xffffffff) + (longlong)puVar12) = 0;
  local_res10[0] = (undefined8 *)(puVar14 + (uVar5 & 0xffffffff) + 4 + lVar8);
  FUN_14001c548(param_3,local_res10);
  puVar12 = (undefined8 *)
            FUN_14001a0f8((undefined8 *)(puVar14 + (uVar5 & 0xffffffff) + 4 + lVar8),
                          *(uint *)(param_1 + 0x1d3),uVar10,uVar13);
  local_res10[0] = puVar12;
  FUN_14001c548(param_3,local_res10);
  if (*(uint *)(param_1 + 0x1d7) < 3) {
    pcVar7 = (&PTR_s_appdriven_14002a218)[(int)*(uint *)(param_1 + 0x1d7)];
  }
  else {
    pcVar7 = "";
  }
  uVar5 = FUN_1400256c0(pcVar7);
  FUN_140024fd0(puVar12,(undefined8 *)pcVar7,uVar5 & 0xffffffff);
  puVar14 = (undefined1 *)((uVar5 & 0xffffffff) + (longlong)puVar12);
  puVar12 = (undefined8 *)(puVar14 + 1);
  *puVar14 = 0;
  local_res10[0] = puVar12;
  FUN_14001c548(param_3,local_res10);
  if (*(uint *)(param_1 + 0x1db) < 4) {
    pcVar15 = (&PTR_DAT_14002a1f8)[(int)*(uint *)(param_1 + 0x1db)];
  }
  uVar5 = FUN_1400256c0(pcVar15);
  uVar10 = uVar5 & 0xffffffff;
  FUN_140024fd0(puVar12,(undefined8 *)pcVar15,uVar10);
  *(undefined1 *)((uVar5 & 0xffffffff) + (longlong)puVar12) = 0;
  local_res10[0] = (undefined8 *)(puVar14 + (uVar5 & 0xffffffff) + 2);
  FUN_14001c548(param_3,local_res10);
  puVar12 = (undefined8 *)
            FUN_14001a0f8((undefined8 *)(puVar14 + (uVar5 & 0xffffffff) + 2),
                          *(uint *)(param_1 + 0x1e7),uVar10,uVar13);
  local_res10[0] = puVar12;
  FUN_14001c548(param_3,local_res10);
  pcVar7 = "false";
  pcVar15 = "false";
  if (*(char *)(param_1 + 0x1f9) != '\0') {
    pcVar15 = "true";
  }
  uVar5 = FUN_1400256c0(pcVar15);
  FUN_140024fd0(puVar12,(undefined8 *)pcVar15,uVar5 & 0xffffffff);
  puVar14 = (undefined1 *)((uVar5 & 0xffffffff) + (longlong)puVar12);
  puVar12 = (undefined8 *)(puVar14 + 1);
  *puVar14 = 0;
  local_res10[0] = puVar12;
  FUN_14001c548(param_3,local_res10);
  pcVar15 = "false";
  if (*(char *)(param_1 + 0x1fa) != '\0') {
    pcVar15 = "true";
  }
  uVar5 = FUN_1400256c0(pcVar15);
  uVar10 = uVar5 & 0xffffffff;
  FUN_140024fd0(puVar12,(undefined8 *)pcVar15,uVar10);
  *(undefined1 *)((uVar5 & 0xffffffff) + (longlong)puVar12) = 0;
  local_res10[0] = (undefined8 *)(puVar14 + (uVar5 & 0xffffffff) + 2);
  FUN_14001c548(param_3,local_res10);
  puVar12 = (undefined8 *)
            FUN_14001a0f8((undefined8 *)(puVar14 + (uVar5 & 0xffffffff) + 2),
                          *(uint *)(param_1 + 0x1eb),uVar10,uVar13);
  local_res10[0] = puVar12;
  FUN_14001c548(param_3,local_res10);
  puVar12 = (undefined8 *)FUN_14001a14c(puVar12,*(uint *)(param_1 + 0x1ef),uVar10,uVar13);
  local_res10[0] = puVar12;
  FUN_14001c548(param_3,local_res10);
  pcVar15 = "false";
  if (*(char *)(param_1 + 499) != '\0') {
    pcVar15 = "true";
  }
  uVar5 = FUN_1400256c0(pcVar15);
  FUN_140024fd0(puVar12,(undefined8 *)pcVar15,uVar5 & 0xffffffff);
  puVar14 = (undefined1 *)((uVar5 & 0xffffffff) + (longlong)puVar12);
  puVar12 = (undefined8 *)(puVar14 + 1);
  *puVar14 = 0;
  local_res10[0] = puVar12;
  FUN_14001c548(param_3,local_res10);
  pcVar15 = "false";
  if (*(char *)(param_1 + 500) != '\0') {
    pcVar15 = "true";
  }
  uVar5 = FUN_1400256c0(pcVar15);
  uVar10 = uVar5 & 0xffffffff;
  FUN_140024fd0(puVar12,(undefined8 *)pcVar15,uVar5 & 0xffffffff);
  *(undefined1 *)(uVar10 + (longlong)puVar12) = 0;
  puVar12 = (undefined8 *)(puVar14 + uVar10 + 2);
  local_res10[0] = puVar12;
  FUN_14001c548(param_3,local_res10);
  pcVar15 = "false";
  if (*(char *)(param_1 + 0x1f5) != '\0') {
    pcVar15 = "true";
  }
  uVar5 = FUN_1400256c0(pcVar15);
  FUN_140024fd0(puVar12,(undefined8 *)pcVar15,uVar5 & 0xffffffff);
  *(undefined1 *)((uVar5 & 0xffffffff) + (longlong)puVar12) = 0;
  lVar8 = (uVar5 & 0xffffffff) + uVar10;
  puVar12 = (undefined8 *)(puVar14 + lVar8 + 3);
  local_res10[0] = puVar12;
  FUN_14001c548(param_3,local_res10);
  pcVar15 = "false";
  if (*(char *)(param_1 + 0x1f6) != '\0') {
    pcVar15 = "true";
  }
  uVar5 = FUN_1400256c0(pcVar15);
  FUN_140024fd0(puVar12,(undefined8 *)pcVar15,uVar5 & 0xffffffff);
  *(undefined1 *)((uVar5 & 0xffffffff) + (longlong)puVar12) = 0;
  lVar8 = (uVar5 & 0xffffffff) + lVar8;
  puVar12 = (undefined8 *)(puVar14 + lVar8 + 4);
  local_res10[0] = puVar12;
  FUN_14001c548(param_3,local_res10);
  pcVar15 = "false";
  if (*(char *)(param_1 + 0x1f7) != '\0') {
    pcVar15 = "true";
  }
  uVar5 = FUN_1400256c0(pcVar15);
  FUN_140024fd0(puVar12,(undefined8 *)pcVar15,uVar5 & 0xffffffff);
  *(undefined1 *)((uVar5 & 0xffffffff) + (longlong)puVar12) = 0;
  lVar8 = (uVar5 & 0xffffffff) + lVar8;
  puVar12 = (undefined8 *)(puVar14 + lVar8 + 5);
  local_res10[0] = puVar12;
  FUN_14001c548(param_3,local_res10);
  if (*(char *)(param_1 + 0x1f8) != '\0') {
    pcVar7 = "true";
  }
  uVar5 = FUN_1400256c0(pcVar7);
  FUN_140024fd0(puVar12,(undefined8 *)pcVar7,uVar5 & 0xffffffff);
  *(undefined1 *)((uVar5 & 0xffffffff) + (longlong)puVar12) = 0;
  return puVar14 + (uVar5 & 0xffffffff) + lVar8 + 6;
}


/*
 * FUN_14001c298 at 14001c298
 * longlong __fastcall FUN_14001c298(longlong param_1, undefined8 * param_2, longlong * param_3, undefined8 param_4)
 * Address ranges: 14001c298-14001c38b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


longlong FUN_14001c298(longlong param_1,undefined8 *param_2,longlong *param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  ulonglong uVar2;
  char *pcVar3;
  longlong *plVar4;
  undefined8 *local_res10 [3];
  
  plVar4 = param_3;
  local_res10[0] = param_2;
  FUN_14001c548(param_3,local_res10);
  puVar1 = (undefined8 *)FUN_14001a3f0(param_2,*(int *)(param_1 + 0x1fb));
  local_res10[0] = puVar1;
  FUN_14001c548(param_3,local_res10);
  puVar1 = (undefined8 *)FUN_14001a3f0(puVar1,*(int *)(param_1 + 0x1ff));
  local_res10[0] = puVar1;
  FUN_14001c548(param_3,local_res10);
  puVar1 = (undefined8 *)FUN_14001a3f0(puVar1,*(int *)(param_1 + 0x203));
  local_res10[0] = puVar1;
  FUN_14001c548(param_3,local_res10);
  puVar1 = (undefined8 *)FUN_14001a0f8(puVar1,*(uint *)(param_1 + 0x207),plVar4,param_4);
  local_res10[0] = puVar1;
  FUN_14001c548(param_3,local_res10);
  pcVar3 = "false";
  if (*(char *)(param_1 + 0x20b) != '\0') {
    pcVar3 = "true";
  }
  uVar2 = FUN_1400256c0(pcVar3);
  FUN_140024fd0(puVar1,(undefined8 *)pcVar3,uVar2 & 0xffffffff);
  *(undefined1 *)((uVar2 & 0xffffffff) + (longlong)puVar1) = 0;
  return (longlong)puVar1 + (uVar2 & 0xffffffff) + 1;
}


/*
 * FUN_14001c38c at 14001c38c
 * undefined1 __fastcall FUN_14001c38c(uint * param_1, longlong * param_2, char * param_3, undefined8 * param_4)
 * Address ranges: 14001c38c-14001c545
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


undefined1 FUN_14001c38c(uint *param_1,longlong *param_2,char *param_3,undefined8 *param_4)

{
  char cVar1;
  LPVOID pvVar2;
  int iVar3;
  undefined8 *puVar4;
  longlong lVar5;
  char *pcVar6;
  undefined8 *puVar7;
  ulonglong uVar8;
  char *pcVar9;
  char *pcVar10;
  ulonglong uVar11;
  undefined1 uVar12;
  ulonglong uVar13;
  undefined8 *local_res20;
  LPVOID local_38;
  undefined8 local_30;
  
  uVar12 = 0;
  pcVar9 = param_3;
  local_res20 = param_4;
  puVar4 = (undefined8 *)thunk_FUN_140024bf4(0x1000);
  if (puVar4 != (undefined8 *)0x0) {
    lVar5 = FUN_1400256c0(param_3);
    pcVar6 = (char *)thunk_FUN_140024bf4((ulonglong)(uint)((int)lVar5 * 2));
    if (pcVar6 != (char *)0x0) {
      local_38 = (LPVOID)0x0;
      local_30 = 0;
      local_res20 = puVar4;
      FUN_14001c548((longlong *)&local_38,&local_res20);
      puVar7 = (undefined8 *)FUN_14001a14c(puVar4,0x287,pcVar9,param_4);
      puVar7 = (undefined8 *)FUN_14001a540(param_1,puVar7,(longlong *)&local_38,param_4);
      puVar7 = (undefined8 *)
               FUN_14001a97c((longlong)param_1,puVar7,(longlong *)&local_38,(ulonglong)param_4);
      puVar7 = (undefined8 *)FUN_14001af04((longlong)param_1,puVar7,(longlong *)&local_38,param_4);
      puVar7 = (undefined8 *)FUN_14001b31c((longlong)param_1,puVar7,(longlong *)&local_38,param_4);
      puVar7 = (undefined8 *)FUN_14001b418((longlong)param_1,puVar7,(longlong *)&local_38,param_4);
      puVar7 = (undefined8 *)FUN_14001b91c((longlong)param_1,puVar7,(longlong *)&local_38,param_4);
      FUN_14001c298((longlong)param_1,puVar7,(longlong *)&local_38,param_4);
      pvVar2 = local_38;
      if ((int)local_30 == 0x60) {
        uVar13 = 0;
        uVar8 = 0;
        cVar1 = *param_3;
        pcVar9 = pcVar6;
        while (cVar1 != '\0') {
          if ((param_3[uVar8] == '%') &&
             (uVar11 = (ulonglong)((int)uVar8 + 1), param_3[uVar11] == 's')) {
            lVar5 = uVar13 * 8;
            uVar13 = (ulonglong)((int)uVar13 + 1);
            for (pcVar10 = *(char **)((longlong)local_38 + lVar5); *pcVar10 != '\0';
                pcVar10 = pcVar10 + 1) {
              *pcVar9 = *pcVar10;
              pcVar9 = pcVar9 + 1;
            }
          }
          else {
            *pcVar9 = param_3[uVar8];
            pcVar9 = pcVar9 + 1;
            uVar11 = uVar8;
          }
          uVar8 = (ulonglong)((int)uVar11 + 1);
          cVar1 = param_3[uVar8];
        }
        *pcVar9 = '\0';
        uVar8 = FUN_1400256c0(pcVar6);
        local_res20 = (undefined8 *)((ulonglong)local_res20 & 0xffffffff00000000);
        iVar3 = (**(code **)(*param_2 + 0x10))(param_2,uVar8 & 0xffffffff,pcVar6,&local_res20);
        if (iVar3 == 0) {
          uVar12 = 0;
          if ((int)local_res20 == (int)uVar8) {
            uVar12 = 1;
          }
        }
      }
      FUN_140024c18(pcVar6);
      FUN_140024c18(pvVar2);
    }
    FUN_140024c18(puVar4);
  }
  return uVar12;
}


/*
 * FUN_14001c548 at 14001c548
 * undefined8 __fastcall FUN_14001c548(longlong * param_1, undefined8 * param_2)
 * Address ranges: 14001c548-14001c5c1
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


undefined8 FUN_14001c548(longlong *param_1,undefined8 *param_2)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  ulonglong uVar4;
  
  iVar1 = *(int *)((longlong)param_1 + 0xc);
  if ((int)param_1[1] == iVar1) {
    uVar4 = 0x10;
    if (iVar1 != 0) {
      uVar4 = (ulonglong)(uint)(iVar1 * 2);
    }
    puVar3 = (undefined8 *)thunk_FUN_140024bf4(uVar4 * 8);
    if (puVar3 == (undefined8 *)0x0) {
      return 0;
    }
    FUN_140024fd0(puVar3,(undefined8 *)*param_1,(ulonglong)*(uint *)((longlong)param_1 + 0xc) << 3);
    FUN_140024c18((LPVOID)*param_1);
    *param_1 = (longlong)puVar3;
    *(int *)((longlong)param_1 + 0xc) = (int)uVar4;
  }
  uVar2 = *param_2;
  *(undefined8 *)(*param_1 + (ulonglong)*(uint *)(param_1 + 1) * 8) = uVar2;
  *(int *)(param_1 + 1) = (int)param_1[1] + 1;
  return CONCAT71((int7)((ulonglong)uVar2 >> 8),1);
}


/*
 * FUN_14001c5c4 at 14001c5c4
 * undefined1 __fastcall FUN_14001c5c4(int * param_1, longlong * param_2, ulonglong param_3)
 * Address ranges: 14001c5c4-14001e6ab
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


undefined1 FUN_14001c5c4(int *param_1,longlong *param_2,ulonglong param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int local_res10;
  int local_res14;
  ulonglong local_res18 [2];
  int local_250 [9];
  undefined2 local_22c;
  undefined4 local_22a;
  undefined4 uStack_226;
  undefined4 uStack_222;
  undefined1 uStack_21e;
  undefined7 uStack_21d;
  undefined1 uStack_216;
  undefined7 uStack_215;
  undefined1 uStack_20e;
  undefined7 local_20d;
  undefined4 uStack_206;
  undefined4 uStack_202;
  undefined1 uStack_1fe;
  undefined1 uStack_1fd;
  undefined1 uStack_1fc;
  undefined1 uStack_1fb;
  undefined1 uStack_1fa;
  undefined1 local_1f9;
  undefined1 uStack_1f8;
  undefined2 uStack_1f7;
  undefined1 uStack_1f5;
  undefined4 uStack_1f4;
  undefined1 uStack_1f0;
  undefined2 uStack_1ef;
  undefined1 uStack_1ed;
  undefined4 uStack_1ec;
  undefined1 uStack_1e8;
  undefined2 uStack_1e7;
  undefined1 uStack_1e5;
  undefined4 local_1e4;
  undefined1 uStack_1e0;
  undefined2 uStack_1df;
  undefined1 uStack_1dd;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  undefined1 local_1d4;
  undefined1 uStack_1d3;
  undefined1 uStack_1d2;
  undefined1 uStack_1d1;
  undefined1 uStack_1d0;
  undefined2 uStack_1cf;
  undefined1 uStack_1cd;
  undefined1 uStack_1cc;
  undefined1 uStack_1cb;
  undefined1 uStack_1ca;
  undefined1 uStack_1c9;
  undefined1 uStack_1c8;
  undefined1 uStack_1c7;
  undefined2 uStack_1c6;
  undefined1 uStack_1c4;
  undefined1 uStack_1c3;
  undefined2 uStack_1c2;
  undefined1 uStack_1c0;
  undefined1 uStack_1bf;
  undefined2 local_1be;
  undefined1 uStack_1bc;
  undefined1 uStack_1bb;
  undefined2 uStack_1ba;
  undefined1 uStack_1b8;
  undefined1 uStack_1b7;
  undefined2 uStack_1b6;
  undefined1 uStack_1b4;
  undefined1 uStack_1b3;
  undefined1 uStack_1b2;
  undefined1 uStack_1b1;
  undefined1 uStack_1b0;
  undefined1 uStack_1af;
  undefined1 uStack_1ae;
  undefined1 uStack_1ad;
  undefined1 uStack_1ac;
  undefined1 uStack_1ab;
  undefined2 uStack_1aa;
  undefined1 uStack_1a8;
  undefined2 uStack_1a7;
  undefined1 uStack_1a5;
  undefined1 uStack_1a4;
  undefined1 uStack_1a3;
  undefined2 local_1a2;
  undefined1 uStack_1a0;
  undefined2 uStack_19f;
  undefined1 uStack_19d;
  undefined1 uStack_19c;
  undefined1 uStack_19b;
  undefined2 uStack_19a;
  undefined1 uStack_198;
  undefined2 uStack_197;
  undefined1 uStack_195;
  undefined1 uStack_194;
  undefined1 uStack_193;
  undefined2 local_192;
  undefined1 uStack_190;
  undefined1 uStack_18f;
  undefined2 uStack_18e;
  undefined1 uStack_18c;
  undefined1 uStack_18b;
  undefined2 uStack_18a;
  undefined1 uStack_188;
  undefined1 uStack_187;
  undefined2 uStack_186;
  undefined1 uStack_184;
  undefined1 uStack_183;
  undefined2 uStack_182;
  undefined1 uStack_180;
  undefined1 uStack_17f;
  undefined2 local_17e;
  undefined1 uStack_17c;
  undefined1 uStack_17b;
  undefined1 uStack_17a;
  undefined1 uStack_179;
  undefined1 uStack_178;
  undefined1 uStack_177;
  undefined1 uStack_176;
  undefined1 uStack_175;
  undefined1 uStack_174;
  undefined1 uStack_173;
  undefined2 uStack_172;
  undefined1 uStack_170;
  undefined1 uStack_16f;
  undefined1 local_16e;
  undefined2 uStack_16d;
  undefined1 uStack_16b;
  undefined4 uStack_16a;
  undefined1 uStack_166;
  undefined2 uStack_165;
  undefined1 uStack_163;
  undefined4 uStack_162;
  undefined1 uStack_15e;
  undefined2 uStack_15d;
  undefined1 uStack_15b;
  undefined1 uStack_15a;
  undefined2 local_159;
  undefined1 uStack_157;
  undefined1 uStack_156;
  undefined2 local_155;
  undefined1 uStack_153;
  undefined1 uStack_152;
  undefined2 local_151;
  undefined1 uStack_14f;
  undefined1 uStack_14e;
  undefined2 local_14d;
  undefined1 uStack_14b;
  undefined1 uStack_14a;
  undefined1 local_149 [113];
  uint uStack_d8;
  undefined3 uStack_d4;
  undefined5 uStack_d1;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 local_c4;
  undefined2 local_c0;
  undefined1 uStack_be;
  undefined2 uStack_bd;
  undefined1 uStack_bb;
  undefined1 uStack_ba;
  undefined1 uStack_b9;
  undefined2 uStack_b8;
  undefined1 uStack_b6;
  undefined1 uStack_b5;
  undefined2 uStack_b4;
  undefined2 uStack_b2;
  undefined2 uStack_b0;
  undefined1 uStack_ae;
  undefined1 uStack_ad;
  undefined2 uStack_ac;
  undefined1 uStack_aa;
  undefined1 uStack_a9;
  undefined2 uStack_a8;
  undefined2 uStack_a6;
  undefined1 uStack_a4;
  undefined1 uStack_a3;
  undefined2 uStack_a2;
  undefined1 uStack_a0;
  undefined1 uStack_9f;
  undefined2 local_9e;
  undefined1 uStack_9c;
  undefined1 uStack_9b;
  undefined1 uStack_9a;
  undefined1 uStack_99;
  undefined2 uStack_98;
  undefined1 uStack_96;
  undefined1 uStack_95;
  undefined1 uStack_94;
  uint uStack_93;
  undefined1 uStack_8f;
  undefined1 uStack_8e;
  undefined2 uStack_8d;
  undefined1 uStack_8b;
  undefined1 uStack_8a;
  undefined2 uStack_89;
  undefined1 uStack_87;
  undefined1 uStack_86;
  undefined2 uStack_85;
  undefined1 uStack_83;
  undefined1 uStack_82;
  undefined2 uStack_81;
  undefined1 uStack_7f;
  undefined1 uStack_7e;
  undefined1 uStack_7d;
  undefined2 uStack_7c;
  undefined1 uStack_7a;
  undefined1 uStack_79;
  undefined1 uStack_78;
  undefined1 uStack_77;
  undefined1 uStack_76;
  undefined2 local_75;
  undefined1 uStack_73;
  undefined1 uStack_72;
  undefined2 uStack_71;
  undefined1 uStack_6f;
  undefined1 uStack_6e;
  undefined1 uStack_6d;
  undefined2 uStack_6c;
  undefined1 uStack_6a;
  undefined1 uStack_69;
  undefined1 uStack_68;
  undefined1 uStack_67;
  undefined1 uStack_66;
  undefined1 uStack_65;
  undefined1 uStack_64;
  undefined1 uStack_63;
  undefined1 uStack_62;
  undefined1 uStack_61;
  undefined1 uStack_60;
  undefined2 uStack_5f;
  undefined1 uStack_5d;
  undefined1 uStack_5c;
  undefined1 uStack_5b;
  undefined1 uStack_5a;
  undefined1 local_59;
  undefined2 uStack_58;
  undefined1 uStack_56;
  undefined1 uStack_55;
  undefined2 uStack_54;
  undefined1 uStack_52;
  undefined1 uStack_51;
  undefined1 uStack_50;
  undefined2 uStack_4f;
  undefined1 uStack_4d;
  undefined1 uStack_4c;
  undefined1 uStack_4b;
  undefined1 uStack_4a;
  undefined1 local_49;
  
  local_res18[0] = param_3 & 0xffffffff00000000;
  iVar1 = (**(code **)*param_2)(param_2,0,0,0);
  if (iVar1 != 0) {
    return 0;
  }
  iVar2 = (**(code **)(*param_2 + 0x18))(param_2);
  local_res10 = 0x45474544;
  local_res14 = 0x287;
  iVar3 = (**(code **)(*param_2 + 8))(param_2,8,&local_res10,local_res18);
  iVar1 = local_res14;
  if (iVar3 != 0) {
    return 0;
  }
  if (iVar2 == 0x214) {
    FUN_140009d74((undefined8 *)local_250);
    iVar1 = local_res14;
    iVar2 = local_res10;
    iVar3 = (**(code **)(*param_2 + 8))(param_2,0x20c,local_250,local_res18);
    if (iVar3 != 0) {
      return 0;
    }
    if (iVar2 == 0x45474544) {
      if (iVar1 == 0x287) {
        FUN_140024fd0((undefined8 *)param_1,(undefined8 *)local_250,0x20c);
        return 1;
      }
      return 0;
    }
    return 0;
  }
  if (iVar2 == 0x210) {
    local_250[0] = 0;
    local_250[1] = 0;
    local_250[3] = 100;
    local_250[4] = 100;
    local_250[5] = 100;
    local_250[6] = 0;
    local_159 = 0xffff;
    uStack_157 = 0xff;
    uStack_156 = 0xff;
    local_155 = 0xffff;
    uStack_153 = 0xff;
    uStack_152 = 0xff;
    local_151 = 0xffff;
    uStack_14f = 0xff;
    uStack_14e = 0xff;
    local_14d = 0xffff;
    uStack_14b = 0xff;
    uStack_14a = 0xff;
    uStack_65 = 0xff;
    uStack_64 = 0xff;
    uStack_63 = 0xff;
    uStack_62 = 0xff;
    uStack_21d = 2;
    uStack_216 = 0;
    uStack_166 = 0;
    uStack_165 = 0;
    uStack_163 = 0;
    local_75 = 2;
    uStack_73 = 0;
    uStack_72 = 0;
    local_250[2] = 0;
    local_250[7] = 0;
    local_250[8] = 0x1000100;
    local_22c = 0;
    local_22a = 0x201;
    uStack_226 = 0x80000000;
    uStack_222 = 0x40000000;
    uStack_21e = 0;
    uStack_215 = 0;
    uStack_20e = 0;
    local_20d = 0;
    uStack_206 = 0;
    uStack_202 = 0x10000;
    uStack_1fe = 1;
    uStack_1fd = 0;
    uStack_1fc = 0;
    uStack_1fb = 1;
    uStack_1fa = 0;
    local_1f9 = 0;
    uStack_1f8 = 1;
    uStack_1f7 = 0;
    uStack_1f5 = 0;
    uStack_1f4 = 0x10000000;
    uStack_1f0 = 0;
    uStack_1ef = 0;
    uStack_1ed = 0;
    uStack_1ec = 0;
    uStack_1e8 = 0;
    uStack_1e7 = 0;
    uStack_1e5 = 0;
    local_1e4 = 0;
    uStack_1e0 = 0;
    uStack_1df = 0;
    uStack_1dd = 0;
    uStack_1dc = 0;
    uStack_1d8 = 0;
    local_1d4 = 0;
    uStack_1d3 = 0;
    uStack_1d2 = 0;
    uStack_1d1 = 0;
    uStack_1d0 = 0;
    uStack_1cf = 0x101;
    uStack_1cd = 1;
    uStack_1cc = 0;
    uStack_1cb = 0;
    uStack_1ca = 0;
    uStack_1c9 = 0;
    uStack_1c8 = 0;
    uStack_1c7 = 0;
    uStack_1c6 = 0;
    uStack_1c4 = 0;
    uStack_1c3 = 0;
    uStack_1c2 = 0;
    uStack_1c0 = 0;
    uStack_1bf = 0;
    local_1be = 0;
    uStack_1bc = 0;
    uStack_1bb = 0;
    uStack_1ba = 0;
    uStack_1b8 = 0;
    uStack_1b7 = 0;
    uStack_1b6 = 0;
    uStack_1b4 = 0;
    uStack_1b3 = 0;
    uStack_1b2 = 1;
    uStack_1b1 = 0;
    uStack_1b0 = 0;
    uStack_1af = 0;
    uStack_1ae = 1;
    uStack_1ad = 0;
    uStack_1ac = 0;
    uStack_1ab = 0;
    uStack_1aa = 1;
    uStack_1a8 = 0;
    uStack_1a7 = 0;
    uStack_1a5 = 0;
    uStack_1a4 = 0;
    uStack_1a3 = 0;
    local_1a2 = 0;
    uStack_1a0 = 0;
    uStack_19f = 0;
    uStack_19d = 0;
    uStack_19c = 0;
    uStack_19b = 0;
    uStack_19a = 0;
    uStack_198 = 0;
    uStack_197 = 0;
    uStack_195 = 0;
    uStack_194 = 0;
    uStack_193 = 0;
    local_192 = 0;
    uStack_190 = 0;
    uStack_18f = 0;
    uStack_18e = 0;
    uStack_18c = 0;
    uStack_18b = 0;
    uStack_18a = 0;
    uStack_188 = 0;
    uStack_187 = 0;
    uStack_186 = 1;
    uStack_184 = 0;
    uStack_183 = 0;
    uStack_182 = 0;
    uStack_180 = 0;
    uStack_17f = 0;
    local_17e = 0;
    uStack_17c = 0;
    uStack_17b = 0;
    uStack_17a = 0;
    uStack_179 = 0;
    uStack_178 = 0;
    uStack_177 = 0;
    uStack_176 = 0;
    uStack_175 = 0;
    uStack_174 = 0;
    uStack_173 = 0;
    uStack_172 = 0;
    uStack_170 = 0;
    uStack_16f = 0;
    local_16e = 0;
    uStack_16d = 0;
    uStack_16b = 0;
    uStack_16a = 0x200;
    uStack_162 = 0;
    uStack_15e = 0;
    uStack_15d = 0;
    uStack_15b = 0;
    uStack_15a = 0;
    uStack_89 = 0;
    uStack_87 = 0;
    uStack_86 = 0;
    uStack_85 = 3;
    uStack_83 = 0;
    uStack_82 = 0;
    uStack_81 = 0;
    uStack_7f = 0;
    uStack_7e = 0;
    uStack_7d = 0;
    uStack_7c = 0;
    uStack_7a = 0;
    uStack_79 = 0;
    uStack_78 = 0;
    uStack_77 = 0;
    uStack_76 = 0;
    uStack_71 = 7;
    uStack_6f = 0;
    uStack_6e = 0;
    uStack_6d = 0;
    uStack_6c = 1;
    uStack_6a = 0;
    uStack_69 = 0;
    uStack_68 = 0;
    uStack_67 = 0;
    uStack_66 = 0;
    uStack_61 = 0;
    uStack_60 = 1;
    uStack_5f = 1;
    uStack_5d = 0;
    uStack_5c = 0;
    uStack_5b = 0;
    uStack_5a = 0;
    FUN_140025ac8(local_149,0,0xc0);
    iVar1 = local_res14;
    local_59 = 1;
    uStack_58 = 0;
    uStack_56 = 0;
    uStack_55 = 1;
    uStack_54 = 0;
    uStack_52 = 0;
    uStack_51 = 1;
    uStack_50 = 0;
    uStack_4f = 0;
    uStack_4d = 0;
    uStack_4c = 0;
    uStack_4b = 0;
    uStack_4a = 0;
    local_49 = 0;
    iVar2 = local_res10;
    iVar3 = (**(code **)(*param_2 + 8))(param_2,0x208,local_250,local_res18);
    if (iVar3 != 0) {
      return 0;
    }
    if (iVar2 != 0x45474544) {
      return 0;
    }
    if (iVar1 != 0x286) {
      return 0;
    }
    FUN_14001eebc(param_1,local_250);
  }
  else if (iVar2 == 0x20f) {
    local_250[0] = 0;
    local_250[1] = 0;
    local_250[3] = 100;
    local_250[4] = 100;
    local_250[5] = 100;
    local_250[6] = 0;
    uStack_15a = 0xff;
    local_159 = 0xffff;
    uStack_157 = 0xff;
    uStack_156 = 0xff;
    local_155 = 0xffff;
    uStack_153 = 0xff;
    uStack_152 = 0xff;
    local_151 = 0xffff;
    uStack_14f = 0xff;
    uStack_14e = 0xff;
    local_14d = 0xffff;
    uStack_14b = 0xff;
    uStack_66 = 0xff;
    uStack_65 = 0xff;
    uStack_64 = 0xff;
    uStack_63 = 0xff;
    uStack_21d = 2;
    uStack_216 = 0;
    uStack_16a = 2;
    uStack_166 = 0;
    uStack_165 = 0;
    uStack_163 = 0;
    uStack_76 = 2;
    local_75 = 0;
    uStack_73 = 0;
    local_250[2] = 0;
    local_250[7] = 0;
    local_250[8] = 0x1000100;
    local_22c = 0;
    local_22a = 0x201;
    uStack_226 = 0x80000000;
    uStack_222 = 0x40000000;
    uStack_21e = 0;
    uStack_215 = 0;
    uStack_20e = 0;
    local_20d = 0;
    uStack_206 = 0;
    uStack_202 = 0x10000;
    uStack_1fe = 1;
    uStack_1fd = 0;
    uStack_1fc = 0;
    uStack_1fb = 1;
    uStack_1fa = 0;
    local_1f9 = 0;
    uStack_1f8 = 1;
    uStack_1f7 = 0;
    uStack_1f5 = 0;
    uStack_1f4 = 0x10000000;
    uStack_1f0 = 0;
    uStack_1ef = 0;
    uStack_1ed = 0;
    uStack_1ec = 0;
    uStack_1e8 = 0;
    uStack_1e7 = 0;
    uStack_1e5 = 0;
    local_1e4 = 0;
    uStack_1e0 = 0;
    uStack_1df = 0;
    uStack_1dd = 0;
    uStack_1dc = 0;
    uStack_1d8 = 0;
    local_1d4 = 0;
    uStack_1d3 = 0;
    uStack_1d2 = 0;
    uStack_1d1 = 0;
    uStack_1d0 = 0;
    uStack_1cf = 0x101;
    uStack_1cd = 1;
    uStack_1cc = 0;
    uStack_1cb = 0;
    uStack_1ca = 0;
    uStack_1c9 = 0;
    uStack_1c8 = 0;
    uStack_1c7 = 0;
    uStack_1c6 = 0;
    uStack_1c4 = 0;
    uStack_1c3 = 0;
    uStack_1c2 = 0;
    uStack_1c0 = 0;
    uStack_1bf = 0;
    local_1be = 0;
    uStack_1bc = 0;
    uStack_1bb = 0;
    uStack_1ba = 0;
    uStack_1b8 = 0;
    uStack_1b7 = 0;
    uStack_1b6 = 0;
    uStack_1b4 = 0;
    uStack_1b3 = 1;
    uStack_1b2 = 0;
    uStack_1b1 = 0;
    uStack_1b0 = 0;
    uStack_1af = 1;
    uStack_1ae = 0;
    uStack_1ad = 0;
    uStack_1ac = 0;
    uStack_1ab = 1;
    uStack_1aa = 0;
    uStack_1a8 = 0;
    uStack_1a7 = 0;
    uStack_1a5 = 0;
    uStack_1a4 = 0;
    uStack_1a3 = 0;
    local_1a2 = 0;
    uStack_1a0 = 0;
    uStack_19f = 0;
    uStack_19d = 0;
    uStack_19c = 0;
    uStack_19b = 0;
    uStack_19a = 0;
    uStack_198 = 0;
    uStack_197 = 0;
    uStack_195 = 0;
    uStack_194 = 0;
    uStack_193 = 0;
    local_192 = 0;
    uStack_190 = 0;
    uStack_18f = 0;
    uStack_18e = 0;
    uStack_18c = 0;
    uStack_18b = 0;
    uStack_18a = 0;
    uStack_188 = 0;
    uStack_187 = 1;
    uStack_186 = 0;
    uStack_184 = 0;
    uStack_183 = 0;
    uStack_182 = 0;
    uStack_180 = 0;
    uStack_17f = 0;
    local_17e = 0;
    uStack_17c = 0;
    uStack_17b = 0;
    uStack_17a = 0;
    uStack_179 = 0;
    uStack_178 = 0;
    uStack_177 = 0;
    uStack_176 = 0;
    uStack_175 = 0;
    uStack_174 = 0;
    uStack_173 = 0;
    uStack_172 = 0;
    uStack_170 = 0;
    uStack_16f = 0;
    local_16e = 0;
    uStack_16d = 0;
    uStack_16b = 0;
    uStack_162 = 0;
    uStack_15e = 0;
    uStack_15d = 0;
    uStack_15b = 0;
    uStack_8a = 0;
    uStack_89 = 0;
    uStack_87 = 0;
    uStack_86 = 3;
    uStack_85 = 0;
    uStack_83 = 0;
    uStack_82 = 0;
    uStack_81 = 0;
    uStack_7f = 0;
    uStack_7e = 0;
    uStack_7d = 0;
    uStack_7c = 0;
    uStack_7a = 0;
    uStack_79 = 0;
    uStack_78 = 0;
    uStack_77 = 0;
    uStack_72 = 7;
    uStack_71 = 0;
    uStack_6f = 0;
    uStack_6e = 0;
    uStack_6d = 1;
    uStack_6c = 0;
    uStack_6a = 0;
    uStack_69 = 0;
    uStack_68 = 0;
    uStack_67 = 0;
    uStack_62 = 0;
    uStack_61 = 1;
    uStack_60 = 1;
    uStack_5f = 0;
    uStack_5d = 0;
    uStack_5c = 0;
    uStack_5b = 0;
    FUN_140025ac8(&uStack_14a,0,0xc0);
    iVar1 = local_res14;
    uStack_5a = 1;
    local_59 = 0;
    uStack_58 = 0;
    uStack_56 = 1;
    uStack_55 = 0;
    uStack_54 = 0;
    uStack_52 = 1;
    uStack_51 = 0;
    uStack_50 = 0;
    uStack_4f = 0;
    uStack_4d = 0;
    uStack_4c = 0;
    uStack_4b = 0;
    uStack_4a = 0;
    iVar2 = local_res10;
    iVar3 = (**(code **)(*param_2 + 8))(param_2,0x207,local_250,local_res18);
    if (iVar3 != 0) {
      return 0;
    }
    if (iVar2 != 0x45474544) {
      return 0;
    }
    if (iVar1 != 0x285) {
      return 0;
    }
    FUN_14001f32c(param_1,local_250);
  }
  else if (iVar2 == 0x20d) {
    local_250[0] = 0;
    local_250[1] = 0;
    local_250[3] = 100;
    local_250[4] = 100;
    local_250[5] = 100;
    local_250[6] = 0;
    uStack_15b = 0xff;
    uStack_15a = 0xff;
    local_159 = 0xffff;
    uStack_157 = 0xff;
    uStack_156 = 0xff;
    local_155 = 0xffff;
    uStack_153 = 0xff;
    uStack_152 = 0xff;
    local_151 = 0xffff;
    uStack_14f = 0xff;
    uStack_14e = 0xff;
    local_14d = 0xffff;
    uStack_67 = 0xff;
    uStack_66 = 0xff;
    uStack_65 = 0xff;
    uStack_64 = 0xff;
    local_22a = 2;
    uStack_21e = 2;
    uStack_21d = 0;
    uStack_16b = 2;
    uStack_16a = 0;
    uStack_166 = 0;
    uStack_165 = 0;
    uStack_77 = 2;
    uStack_76 = 0;
    local_75 = 0;
    local_250[2] = 0;
    local_250[7] = 0;
    local_250[8] = 0x1000100;
    local_22c = 0x100;
    uStack_226 = 0x800000;
    uStack_222 = 0x400000;
    uStack_216 = 0;
    uStack_215 = 0;
    uStack_20e = 0;
    local_20d = 0;
    uStack_206 = 0;
    uStack_202 = 0x1000100;
    uStack_1fe = 0;
    uStack_1fd = 0;
    uStack_1fc = 1;
    uStack_1fb = 0;
    uStack_1fa = 0;
    local_1f9 = 1;
    uStack_1f8 = 0;
    uStack_1f7 = 0;
    uStack_1f5 = 0;
    uStack_1f4 = 0x100000;
    uStack_1f0 = 0;
    uStack_1ef = 0;
    uStack_1ed = 0;
    uStack_1ec = 0;
    uStack_1e8 = 0;
    uStack_1e7 = 0;
    uStack_1e5 = 0;
    local_1e4 = 0;
    uStack_1e0 = 0;
    uStack_1df = 0;
    uStack_1dd = 0;
    uStack_1dc = 0;
    uStack_1d8 = 0;
    local_1d4 = 0;
    uStack_1d3 = 0;
    uStack_1d2 = 0;
    uStack_1d1 = 0;
    uStack_1d0 = 1;
    uStack_1cf = 0x101;
    uStack_1cd = 0;
    uStack_1cc = 0;
    uStack_1cb = 0;
    uStack_1ca = 0;
    uStack_1c9 = 0;
    uStack_1c8 = 0;
    uStack_1c7 = 0;
    uStack_1c6 = 0;
    uStack_1c4 = 0;
    uStack_1c3 = 0;
    uStack_1c2 = 0;
    uStack_1c0 = 0;
    uStack_1bf = 0;
    local_1be = 0;
    uStack_1bc = 0;
    uStack_1bb = 0;
    uStack_1ba = 0;
    uStack_1b8 = 0;
    uStack_1b7 = 0;
    uStack_1b6 = 0;
    uStack_1b4 = 1;
    uStack_1b3 = 0;
    uStack_1b2 = 0;
    uStack_1b1 = 0;
    uStack_1b0 = 1;
    uStack_1af = 0;
    uStack_1ae = 0;
    uStack_1ad = 0;
    uStack_1ac = 1;
    uStack_1ab = 0;
    uStack_1aa = 0;
    uStack_1a8 = 0;
    uStack_1a7 = 0;
    uStack_1a5 = 0;
    uStack_1a4 = 0;
    uStack_1a3 = 0;
    local_1a2 = 0;
    uStack_1a0 = 0;
    uStack_19f = 0;
    uStack_19d = 0;
    uStack_19c = 0;
    uStack_19b = 0;
    uStack_19a = 0;
    uStack_198 = 0;
    uStack_197 = 0;
    uStack_195 = 0;
    uStack_194 = 0;
    uStack_193 = 0;
    local_192 = 0;
    uStack_190 = 0;
    uStack_18f = 0;
    uStack_18e = 0;
    uStack_18c = 0;
    uStack_18b = 0;
    uStack_18a = 0;
    uStack_188 = 1;
    uStack_187 = 0;
    uStack_186 = 0;
    uStack_184 = 0;
    uStack_183 = 0;
    uStack_182 = 0;
    uStack_180 = 0;
    uStack_17f = 0;
    local_17e = 0;
    uStack_17c = 0;
    uStack_17b = 0;
    uStack_17a = 0;
    uStack_179 = 0;
    uStack_178 = 0;
    uStack_177 = 0;
    uStack_176 = 0;
    uStack_175 = 0;
    uStack_174 = 0;
    uStack_173 = 0;
    uStack_172 = 0;
    uStack_170 = 0;
    uStack_16f = 0;
    local_16e = 0;
    uStack_16d = 0;
    uStack_163 = 0;
    uStack_162 = 0;
    uStack_15e = 0;
    uStack_15d = 0;
    uStack_8b = 0;
    uStack_8a = 0;
    uStack_89 = 0;
    uStack_87 = 3;
    uStack_86 = 0;
    uStack_85 = 0;
    uStack_83 = 0;
    uStack_82 = 0;
    uStack_81 = 0;
    uStack_7f = 0;
    uStack_7e = 0;
    uStack_7d = 0;
    uStack_7c = 0;
    uStack_7a = 0;
    uStack_79 = 0;
    uStack_78 = 0;
    uStack_73 = 7;
    uStack_72 = 0;
    uStack_71 = 0;
    uStack_6f = 0;
    uStack_6e = 1;
    uStack_6d = 0;
    uStack_6c = 0;
    uStack_6a = 0;
    uStack_69 = 0;
    uStack_68 = 0;
    uStack_63 = 0;
    uStack_62 = 1;
    uStack_61 = 1;
    uStack_60 = 0;
    uStack_5f = 0;
    uStack_5d = 0;
    FUN_140025ac8(&uStack_14b,0,0xc0);
    iVar1 = local_res14;
    uStack_5c = 1;
    uStack_5b = 0;
    uStack_5a = 0;
    local_59 = 0;
    uStack_58 = 1;
    uStack_56 = 0;
    uStack_55 = 0;
    uStack_54 = 1;
    uStack_52 = 0;
    uStack_51 = 0;
    uStack_50 = 0;
    uStack_4f = 0;
    uStack_4d = 0;
    uStack_4c = 0;
    iVar2 = local_res10;
    iVar3 = (**(code **)(*param_2 + 8))(param_2,0x205,local_250,local_res18);
    if (iVar3 != 0) {
      return 0;
    }
    if (iVar2 != 0x45474544) {
      return 0;
    }
    if (iVar1 != 0x283) {
      return 0;
    }
    FUN_14001f798(param_1,local_250);
  }
  else if (iVar2 == 0x20c) {
    local_250[0] = 0;
    local_250[1] = 0;
    local_250[3] = 100;
    local_250[4] = 100;
    local_250[5] = 100;
    local_250[6] = 0;
    uStack_15b = 0xff;
    uStack_15a = 0xff;
    local_159 = 0xffff;
    uStack_157 = 0xff;
    uStack_156 = 0xff;
    local_155 = 0xffff;
    uStack_153 = 0xff;
    uStack_152 = 0xff;
    local_151 = 0xffff;
    uStack_14f = 0xff;
    uStack_14e = 0xff;
    local_14d = 0xffff;
    uStack_67 = 0xff;
    uStack_66 = 0xff;
    uStack_65 = 0xff;
    uStack_64 = 0xff;
    local_22a = 2;
    uStack_21e = 2;
    uStack_21d = 0;
    uStack_16b = 2;
    uStack_16a = 0;
    uStack_166 = 0;
    uStack_165 = 0;
    uStack_77 = 2;
    uStack_76 = 0;
    local_75 = 0;
    local_250[2] = 0;
    local_250[7] = 0;
    local_250[8] = 0x1000100;
    local_22c = 0x100;
    uStack_226 = 0x800000;
    uStack_222 = 0x400000;
    uStack_216 = 0;
    uStack_215 = 0;
    uStack_20e = 0;
    local_20d = 0;
    uStack_206 = 0;
    uStack_202 = 0x1000100;
    uStack_1fe = 0;
    uStack_1fd = 0;
    uStack_1fc = 1;
    uStack_1fb = 0;
    uStack_1fa = 0;
    local_1f9 = 1;
    uStack_1f8 = 0;
    uStack_1f7 = 0;
    uStack_1f5 = 0;
    uStack_1f4 = 0x100000;
    uStack_1f0 = 0;
    uStack_1ef = 0;
    uStack_1ed = 0;
    uStack_1ec = 0;
    uStack_1e8 = 0;
    uStack_1e7 = 0;
    uStack_1e5 = 0;
    local_1e4 = 0;
    uStack_1e0 = 0;
    uStack_1df = 0;
    uStack_1dd = 0;
    uStack_1dc = 0;
    uStack_1d8 = 0;
    local_1d4 = 0;
    uStack_1d3 = 0;
    uStack_1d2 = 0;
    uStack_1d1 = 0;
    uStack_1d0 = 1;
    uStack_1cf = 0x101;
    uStack_1cd = 0;
    uStack_1cc = 0;
    uStack_1cb = 0;
    uStack_1ca = 0;
    uStack_1c9 = 0;
    uStack_1c8 = 0;
    uStack_1c7 = 0;
    uStack_1c6 = 0;
    uStack_1c4 = 0;
    uStack_1c3 = 0;
    uStack_1c2 = 0;
    uStack_1c0 = 0;
    uStack_1bf = 0;
    local_1be = 0;
    uStack_1bc = 0;
    uStack_1bb = 0;
    uStack_1ba = 0;
    uStack_1b8 = 0;
    uStack_1b7 = 0;
    uStack_1b6 = 0;
    uStack_1b4 = 1;
    uStack_1b3 = 0;
    uStack_1b2 = 0;
    uStack_1b1 = 0;
    uStack_1b0 = 1;
    uStack_1af = 0;
    uStack_1ae = 0;
    uStack_1ad = 0;
    uStack_1ac = 1;
    uStack_1ab = 0;
    uStack_1aa = 0;
    uStack_1a8 = 0;
    uStack_1a7 = 0;
    uStack_1a5 = 0;
    uStack_1a4 = 0;
    uStack_1a3 = 0;
    local_1a2 = 0;
    uStack_1a0 = 0;
    uStack_19f = 0;
    uStack_19d = 0;
    uStack_19c = 0;
    uStack_19b = 0;
    uStack_19a = 0;
    uStack_198 = 0;
    uStack_197 = 0;
    uStack_195 = 0;
    uStack_194 = 0;
    uStack_193 = 0;
    local_192 = 0;
    uStack_190 = 0;
    uStack_18f = 0;
    uStack_18e = 0;
    uStack_18c = 0;
    uStack_18b = 0;
    uStack_18a = 0;
    uStack_188 = 1;
    uStack_187 = 0;
    uStack_186 = 0;
    uStack_184 = 0;
    uStack_183 = 0;
    uStack_182 = 0;
    uStack_180 = 0;
    uStack_17f = 0;
    local_17e = 0;
    uStack_17c = 0;
    uStack_17b = 0;
    uStack_17a = 0;
    uStack_179 = 0;
    uStack_178 = 0;
    uStack_177 = 0;
    uStack_176 = 0;
    uStack_175 = 0;
    uStack_174 = 0;
    uStack_173 = 0;
    uStack_172 = 0;
    uStack_170 = 0;
    uStack_16f = 0;
    local_16e = 0;
    uStack_16d = 0;
    uStack_163 = 0;
    uStack_162 = 0;
    uStack_15e = 0;
    uStack_15d = 0;
    uStack_8b = 0;
    uStack_8a = 0;
    uStack_89 = 0;
    uStack_87 = 3;
    uStack_86 = 0;
    uStack_85 = 0;
    uStack_83 = 0;
    uStack_82 = 0;
    uStack_81 = 0;
    uStack_7f = 0;
    uStack_7e = 0;
    uStack_7d = 0;
    uStack_7c = 0;
    uStack_7a = 0;
    uStack_79 = 0;
    uStack_78 = 0;
    uStack_73 = 7;
    uStack_72 = 0;
    uStack_71 = 0;
    uStack_6f = 0;
    uStack_6e = 1;
    uStack_6d = 0;
    uStack_6c = 0;
    uStack_6a = 0;
    uStack_69 = 0;
    uStack_68 = 0;
    uStack_63 = 0;
    uStack_62 = 1;
    uStack_61 = 1;
    uStack_60 = 0;
    uStack_5f = 0;
    FUN_140025ac8(&uStack_14b,0,0xc0);
    iVar1 = local_res14;
    uStack_5d = 1;
    uStack_5c = 0;
    uStack_5b = 0;
    uStack_5a = 0;
    local_59 = 1;
    uStack_58 = 0;
    uStack_56 = 0;
    uStack_55 = 1;
    uStack_54 = 0;
    uStack_52 = 0;
    uStack_51 = 0;
    uStack_50 = 0;
    uStack_4f = 0;
    uStack_4d = 0;
    iVar2 = local_res10;
    iVar3 = (**(code **)(*param_2 + 8))(param_2,0x204,local_250,local_res18);
    if (iVar3 != 0) {
      return 0;
    }
    if (iVar2 != 0x45474544) {
      return 0;
    }
    if (iVar1 != 0x282) {
      return 0;
    }
    FUN_14001fc00(param_1,local_250);
  }
  else if (iVar2 == 0x209) {
    local_250[0] = 0;
    local_250[1] = 0;
    local_250[3] = 100;
    local_250[4] = 100;
    local_250[5] = 100;
    local_250[6] = 0;
    uStack_15e = 0xff;
    uStack_15d = 0xffff;
    uStack_15b = 0xff;
    uStack_15a = 0xff;
    local_159 = 0xffff;
    uStack_157 = 0xff;
    uStack_156 = 0xff;
    local_155 = 0xffff;
    uStack_153 = 0xff;
    uStack_152 = 0xff;
    local_151 = 0xffff;
    uStack_14f = 0xff;
    uStack_6a = 0xff;
    uStack_69 = 0xff;
    uStack_68 = 0xff;
    uStack_67 = 0xff;
    local_22a = 2;
    uStack_21e = 2;
    uStack_21d = 0;
    local_16e = 2;
    uStack_16d = 0;
    uStack_16b = 0;
    uStack_16a = 0;
    uStack_7a = 2;
    uStack_79 = 0;
    uStack_78 = 0;
    uStack_77 = 0;
    local_250[2] = 0;
    local_250[7] = 0;
    local_250[8] = 0x1000100;
    local_22c = 0x100;
    uStack_226 = 0x800000;
    uStack_222 = 0x400000;
    uStack_216 = 0;
    uStack_215 = 0;
    uStack_20e = 0;
    local_20d = 0;
    uStack_206 = 0;
    uStack_202 = 0x1000100;
    uStack_1fe = 0;
    uStack_1fd = 0;
    uStack_1fc = 1;
    uStack_1fb = 0;
    uStack_1fa = 0;
    local_1f9 = 1;
    uStack_1f8 = 0;
    uStack_1f7 = 0;
    uStack_1f5 = 0;
    uStack_1f4 = 0x100000;
    uStack_1f0 = 0;
    uStack_1ef = 0;
    uStack_1ed = 0;
    uStack_1ec = 0;
    uStack_1e8 = 0;
    uStack_1e7 = 0;
    uStack_1e5 = 0;
    local_1e4 = 0;
    uStack_1e0 = 0;
    uStack_1df = 0;
    uStack_1dd = 0;
    uStack_1dc = 0;
    uStack_1d8 = 0;
    local_1d4 = 1;
    uStack_1d3 = 1;
    uStack_1d2 = 1;
    uStack_1d1 = 0;
    uStack_1d0 = 0;
    uStack_1cf = 0;
    uStack_1cd = 0;
    uStack_1cc = 0;
    uStack_1cb = 0;
    uStack_1ca = 0;
    uStack_1c9 = 0;
    uStack_1c8 = 0;
    uStack_1c7 = 0;
    uStack_1c6 = 0;
    uStack_1c4 = 0;
    uStack_1c3 = 0;
    uStack_1c2 = 0;
    uStack_1c0 = 0;
    uStack_1bf = 0;
    local_1be = 0;
    uStack_1bc = 0;
    uStack_1bb = 0;
    uStack_1ba = 0;
    uStack_1b8 = 0;
    uStack_1b7 = 1;
    uStack_1b6 = 0;
    uStack_1b4 = 0;
    uStack_1b3 = 1;
    uStack_1b2 = 0;
    uStack_1b1 = 0;
    uStack_1b0 = 0;
    uStack_1af = 1;
    uStack_1ae = 0;
    uStack_1ad = 0;
    uStack_1ac = 0;
    uStack_1ab = 0;
    uStack_1aa = 0;
    uStack_1a8 = 0;
    uStack_1a7 = 0;
    uStack_1a5 = 0;
    uStack_1a4 = 0;
    uStack_1a3 = 0;
    local_1a2 = 0;
    uStack_1a0 = 0;
    uStack_19f = 0;
    uStack_19d = 0;
    uStack_19c = 0;
    uStack_19b = 0;
    uStack_19a = 0;
    uStack_198 = 0;
    uStack_197 = 0;
    uStack_195 = 0;
    uStack_194 = 0;
    uStack_193 = 0;
    local_192 = 0;
    uStack_190 = 0;
    uStack_18f = 0;
    uStack_18e = 0;
    uStack_18c = 0;
    uStack_18b = 1;
    uStack_18a = 0;
    uStack_188 = 0;
    uStack_187 = 0;
    uStack_186 = 0;
    uStack_184 = 0;
    uStack_183 = 0;
    uStack_182 = 0;
    uStack_180 = 0;
    uStack_17f = 0;
    local_17e = 0;
    uStack_17c = 0;
    uStack_17b = 0;
    uStack_17a = 0;
    uStack_179 = 0;
    uStack_178 = 0;
    uStack_177 = 0;
    uStack_176 = 0;
    uStack_175 = 0;
    uStack_174 = 0;
    uStack_173 = 0;
    uStack_172 = 0;
    uStack_170 = 0;
    uStack_16f = 0;
    uStack_166 = 0;
    uStack_165 = 0;
    uStack_163 = 0;
    uStack_162 = 0;
    uStack_8e = 0;
    uStack_8d = 0;
    uStack_8b = 0;
    uStack_8a = 3;
    uStack_89 = 0;
    uStack_87 = 0;
    uStack_86 = 0;
    uStack_85 = 0;
    uStack_83 = 0;
    uStack_82 = 0;
    uStack_81 = 0;
    uStack_7f = 0;
    uStack_7e = 0;
    uStack_7d = 0;
    uStack_7c = 0;
    uStack_76 = 7;
    local_75 = 0;
    uStack_73 = 0;
    uStack_72 = 0;
    uStack_71 = 1;
    uStack_6f = 0;
    uStack_6e = 0;
    uStack_6d = 0;
    uStack_6c = 0;
    uStack_66 = 0;
    uStack_65 = 1;
    uStack_64 = 1;
    uStack_63 = 0;
    uStack_62 = 0;
    uStack_61 = 0;
    FUN_140025ac8(&uStack_14e,0,0xc0);
    iVar1 = local_res14;
    uStack_60 = 1;
    uStack_5f = 0;
    uStack_5d = 0;
    uStack_5c = 1;
    uStack_5b = 0;
    uStack_5a = 0;
    local_59 = 0;
    uStack_58 = 1;
    uStack_56 = 0;
    uStack_55 = 0;
    uStack_54 = 0;
    uStack_52 = 0;
    uStack_51 = 0;
    uStack_50 = 0;
    iVar2 = local_res10;
    iVar3 = (**(code **)(*param_2 + 8))(param_2,0x201,local_250,local_res18);
    if (iVar3 != 0) {
      return 0;
    }
    if (iVar2 != 0x45474544) {
      return 0;
    }
    if (iVar1 != 0x281) {
      return 0;
    }
    FUN_14002005c(param_1,local_250);
  }
  else if (iVar2 == 0x200) {
    local_250[0] = 0;
    local_250[1] = 0;
    local_250[3] = 100;
    local_250[4] = 100;
    local_250[5] = 100;
    local_250[6] = 0;
    uStack_166 = 0xff;
    uStack_165 = 0xffff;
    uStack_163 = 0xff;
    uStack_162 = 0xffffffff;
    uStack_15e = 0xff;
    uStack_15d = 0xffff;
    uStack_15b = 0xff;
    uStack_15a = 0xff;
    local_159 = 0xffff;
    uStack_157 = 0xff;
    uStack_72 = 0xff;
    uStack_71 = 0xffff;
    uStack_6f = 0xff;
    local_22a = 2;
    uStack_21e = 2;
    uStack_21d = 0;
    uStack_172 = 2;
    uStack_170 = 0;
    uStack_16f = 0;
    local_16e = 0;
    uStack_16d = 0;
    uStack_16b = 0;
    uStack_82 = 2;
    uStack_81 = 0;
    uStack_7f = 0;
    local_250[2] = 0;
    local_250[7] = 0;
    local_250[8] = 0x1000100;
    local_22c = 0x100;
    uStack_226 = 0x800000;
    uStack_222 = 0x400000;
    uStack_216 = 0;
    uStack_215 = 0;
    uStack_20e = 0;
    local_20d = 0;
    uStack_206 = 0;
    uStack_202 = 0x1000100;
    uStack_1fe = 0;
    uStack_1fd = 0;
    uStack_1fc = 1;
    uStack_1fb = 0;
    uStack_1fa = 0;
    local_1f9 = 1;
    uStack_1f8 = 0;
    uStack_1f7 = 0;
    uStack_1f5 = 0;
    uStack_1f4 = 0x100000;
    uStack_1f0 = 0;
    uStack_1ef = 0;
    uStack_1ed = 0;
    uStack_1ec = 0;
    uStack_1e8 = 0;
    uStack_1e7 = 0;
    uStack_1e5 = 0;
    local_1e4 = 0;
    uStack_1e0 = 0;
    uStack_1df = 0;
    uStack_1dd = 0;
    uStack_1dc = 0;
    uStack_1d8 = 0;
    local_1d4 = 1;
    uStack_1d3 = 1;
    uStack_1d2 = 1;
    uStack_1d1 = 0;
    uStack_1d0 = 0;
    uStack_1cf = 0;
    uStack_1cd = 0;
    uStack_1cc = 0;
    uStack_1cb = 0;
    uStack_1ca = 0;
    uStack_1c9 = 0;
    uStack_1c8 = 0;
    uStack_1c7 = 0;
    uStack_1c6 = 0;
    uStack_1c4 = 0;
    uStack_1c3 = 0;
    uStack_1c2 = 0;
    uStack_1c0 = 0;
    uStack_1bf = 0;
    local_1be = 0;
    uStack_1bc = 0;
    uStack_1bb = 0;
    uStack_1ba = 0;
    uStack_1b8 = 0;
    uStack_1b7 = 1;
    uStack_1b6 = 0;
    uStack_1b4 = 0;
    uStack_1b3 = 1;
    uStack_1b2 = 0;
    uStack_1b1 = 0;
    uStack_1b0 = 0;
    uStack_1af = 1;
    uStack_1ae = 0;
    uStack_1ad = 0;
    uStack_1ac = 0;
    uStack_1ab = 0;
    uStack_1aa = 0;
    uStack_1a8 = 0;
    uStack_1a7 = 0;
    uStack_1a5 = 0;
    uStack_1a4 = 0;
    uStack_1a3 = 0;
    local_1a2 = 0;
    uStack_1a0 = 0;
    uStack_19f = 0;
    uStack_19d = 0;
    uStack_19c = 0;
    uStack_19b = 0;
    uStack_19a = 0;
    uStack_198 = 0;
    uStack_197 = 0;
    uStack_195 = 0;
    uStack_194 = 0;
    uStack_193 = 0;
    local_192 = 0;
    uStack_190 = 0;
    uStack_18f = 0;
    uStack_18e = 0;
    uStack_18c = 0;
    uStack_18b = 1;
    uStack_18a = 0;
    uStack_188 = 0;
    uStack_187 = 0;
    uStack_186 = 0;
    uStack_184 = 0;
    uStack_183 = 0;
    uStack_182 = 0;
    uStack_180 = 0;
    uStack_17f = 0;
    local_17e = 0;
    uStack_17c = 0;
    uStack_17b = 0;
    uStack_17a = 0;
    uStack_179 = 0;
    uStack_178 = 0;
    uStack_177 = 0;
    uStack_176 = 0;
    uStack_175 = 0;
    uStack_174 = 0;
    uStack_173 = 0;
    uStack_16a = 0;
    uStack_96 = 0;
    uStack_95 = 0;
    uStack_94 = 0;
    uStack_93 = 0x300;
    uStack_8f = 0;
    uStack_8e = 0;
    uStack_8d = 0;
    uStack_8b = 0;
    uStack_8a = 0;
    uStack_89 = 0;
    uStack_87 = 0;
    uStack_86 = 0;
    uStack_85 = 0;
    uStack_83 = 0;
    uStack_7e = 7;
    uStack_7d = 0;
    uStack_7c = 0;
    uStack_7a = 0;
    uStack_79 = 1;
    uStack_78 = 0;
    uStack_77 = 0;
    uStack_76 = 0;
    local_75 = 0;
    uStack_73 = 0;
    uStack_6e = 0;
    uStack_6d = 1;
    uStack_6c = 1;
    uStack_6a = 0;
    FUN_140025ac8(&uStack_156,0,0xc0);
    iVar1 = local_res14;
    uStack_69 = 1;
    uStack_68 = 0;
    uStack_67 = 0;
    uStack_66 = 0;
    uStack_65 = 1;
    uStack_64 = 0;
    uStack_63 = 0;
    uStack_62 = 0;
    uStack_61 = 1;
    uStack_60 = 0;
    uStack_5f = 0;
    uStack_5d = 0;
    uStack_5c = 0;
    uStack_5b = 0;
    uStack_5a = 0;
    local_59 = 0;
    iVar2 = local_res10;
    iVar3 = (**(code **)(*param_2 + 8))(param_2,0x1f8,local_250,local_res18);
    if (iVar3 != 0) {
      return 0;
    }
    if (iVar2 != 0x45474544) {
      return 0;
    }
    if (iVar1 != 0x280) {
      return 0;
    }
    FUN_1400204b4(param_1,local_250);
  }
  else if (iVar2 == 0x1fd) {
    local_250[0] = 0;
    local_250[1] = 0;
    local_250[3] = 100;
    local_250[4] = 100;
    local_250[5] = 100;
    local_250[6] = 0;
    uStack_166 = 0xff;
    uStack_165 = 0xffff;
    uStack_163 = 0xff;
    uStack_162 = 0xffffffff;
    uStack_15e = 0xff;
    uStack_15d = 0xffff;
    uStack_15b = 0xff;
    uStack_15a = 0xff;
    local_75 = 0xffff;
    uStack_73 = 0xff;
    uStack_72 = 0xff;
    local_22a = 2;
    uStack_21e = 2;
    uStack_21d = 0;
    uStack_175 = 2;
    uStack_174 = 0;
    uStack_173 = 0;
    uStack_172 = 0;
    uStack_170 = 0;
    uStack_16f = 0;
    local_16e = 0;
    uStack_85 = 2;
    uStack_83 = 0;
    uStack_82 = 0;
    local_250[2] = 0;
    local_250[7] = 0;
    local_250[8] = 0x1000100;
    local_22c = 0x100;
    uStack_226 = 0x800000;
    uStack_222 = 0x400000;
    uStack_216 = 0;
    uStack_215 = 0;
    uStack_20e = 0;
    local_20d = 0;
    uStack_206 = 0;
    uStack_202 = 0x1000100;
    uStack_1fe = 0;
    uStack_1fd = 0;
    uStack_1fc = 1;
    uStack_1fb = 0;
    uStack_1fa = 0;
    local_1f9 = 1;
    uStack_1f8 = 0;
    uStack_1f7 = 0;
    uStack_1f5 = 0;
    uStack_1f4 = 0x100000;
    uStack_1f0 = 0;
    uStack_1ef = 0;
    uStack_1ed = 0;
    uStack_1ec = 0;
    uStack_1e8 = 0;
    uStack_1e7 = 0;
    uStack_1e5 = 0;
    local_1e4 = 0;
    uStack_1e0 = 0;
    uStack_1df = 0;
    uStack_1dd = 0;
    uStack_1dc = 0;
    uStack_1d8 = 0;
    local_1d4 = 1;
    uStack_1d3 = 1;
    uStack_1d2 = 1;
    uStack_1d1 = 0;
    uStack_1d0 = 0;
    uStack_1cf = 0;
    uStack_1cd = 0;
    uStack_1cc = 0;
    uStack_1cb = 0;
    uStack_1ca = 0;
    uStack_1c9 = 0;
    uStack_1c8 = 0;
    uStack_1c7 = 0;
    uStack_1c6 = 0;
    uStack_1c4 = 0;
    uStack_1c3 = 0;
    uStack_1c2 = 0;
    uStack_1c0 = 0;
    uStack_1bf = 0;
    local_1be = 0;
    uStack_1bc = 0;
    uStack_1bb = 0;
    uStack_1ba = 0;
    uStack_1b8 = 0;
    uStack_1b7 = 1;
    uStack_1b6 = 0;
    uStack_1b4 = 0;
    uStack_1b3 = 1;
    uStack_1b2 = 0;
    uStack_1b1 = 0;
    uStack_1b0 = 0;
    uStack_1af = 1;
    uStack_1ae = 0;
    uStack_1ad = 0;
    uStack_1ac = 0;
    uStack_1ab = 0;
    uStack_1aa = 0;
    uStack_1a8 = 0;
    uStack_1a7 = 0;
    uStack_1a5 = 0;
    uStack_1a4 = 0;
    uStack_1a3 = 0;
    local_1a2 = 0;
    uStack_1a0 = 0;
    uStack_19f = 0;
    uStack_19d = 0;
    uStack_19c = 0;
    uStack_19b = 0;
    uStack_19a = 0;
    uStack_198 = 0;
    uStack_197 = 0;
    uStack_195 = 0;
    uStack_194 = 0;
    uStack_193 = 0;
    local_192 = 0;
    uStack_190 = 0;
    uStack_18f = 0;
    uStack_18e = 0;
    uStack_18c = 0;
    uStack_18b = 1;
    uStack_18a = 0;
    uStack_188 = 0;
    uStack_187 = 0;
    uStack_186 = 0;
    uStack_184 = 0;
    uStack_183 = 0;
    uStack_182 = 0;
    uStack_180 = 0;
    uStack_17f = 0;
    local_17e = 0;
    uStack_17c = 0;
    uStack_17b = 0;
    uStack_17a = 0;
    uStack_179 = 0;
    uStack_178 = 0;
    uStack_177 = 0;
    uStack_176 = 0;
    uStack_16d = 0;
    uStack_16b = 0;
    uStack_16a = 0xffffff00;
    uStack_99 = 0;
    uStack_98 = 0;
    uStack_96 = 0;
    uStack_95 = 3;
    uStack_94 = 0;
    uStack_93 = 0;
    uStack_8f = 0;
    uStack_8e = 0;
    uStack_8d = 0;
    uStack_8b = 0;
    uStack_8a = 0;
    uStack_89 = 0;
    uStack_87 = 0;
    uStack_86 = 0;
    uStack_81 = 7;
    uStack_7f = 0;
    uStack_7e = 0;
    uStack_7d = 0;
    uStack_7c = 1;
    uStack_7a = 0;
    uStack_79 = 0;
    uStack_78 = 0;
    uStack_77 = 0;
    uStack_76 = 0;
    uStack_71 = 0x100;
    uStack_6f = 1;
    uStack_6e = 0;
    uStack_6d = 0;
    FUN_140025ac8((undefined1 *)&local_159,0,0xc0);
    iVar1 = local_res14;
    uStack_6c = 1;
    uStack_6a = 0;
    uStack_69 = 0;
    uStack_68 = 1;
    uStack_67 = 0;
    uStack_66 = 0;
    uStack_65 = 0;
    uStack_64 = 1;
    uStack_63 = 0;
    uStack_62 = 0;
    uStack_61 = 0;
    uStack_60 = 0;
    uStack_5f = 0;
    uStack_5d = 0;
    uStack_5c = 0;
    iVar2 = local_res10;
    iVar3 = (**(code **)(*param_2 + 8))(param_2,0x1f5,local_250,local_res18);
    if (iVar3 != 0) {
      return 0;
    }
    if (iVar2 != 0x45474544) {
      return 0;
    }
    if (iVar1 != 0x279) {
      return 0;
    }
    FUN_140020908(param_1,local_250);
  }
  else if (iVar2 == 0x1f6) {
    FUN_140009d74((undefined8 *)local_250);
    iVar1 = local_res14;
    iVar2 = local_res10;
    iVar3 = (**(code **)(*param_2 + 8))(param_2,0x1ee,local_250,local_res18);
    if (iVar3 != 0) {
      return 0;
    }
    if (iVar2 != 0x45474544) {
      return 0;
    }
    if (iVar1 == 0x276) {
      FUN_140020d60(param_1,local_250);
      return 1;
    }
    if (iVar1 != 0x277 && iVar1 != 0x278) {
      return 0;
    }
    FUN_140020d60(param_1,local_250);
  }
  else if (iVar2 == 0x1f0) {
    local_250[0] = 0;
    local_250[1] = 0;
    local_250[3] = 100;
    local_250[4] = 100;
    local_250[5] = 100;
    local_250[6] = 0;
    local_16e = 0xff;
    uStack_16d = 0xffff;
    uStack_16b = 0xff;
    uStack_16a = 0xffffffff;
    uStack_166 = 0xff;
    uStack_165 = 0xffff;
    uStack_163 = 0xff;
    uStack_162 = 0xffffffff;
    local_22a = 2;
    uStack_21e = 2;
    uStack_21d = 0;
    uStack_17a = 2;
    uStack_179 = 0;
    uStack_178 = 0;
    uStack_177 = 0;
    uStack_176 = 0;
    uStack_175 = 0;
    uStack_174 = 0;
    uStack_173 = 0;
    uStack_8a = 2;
    uStack_89 = 0;
    uStack_87 = 0;
    local_250[2] = 0;
    local_250[7] = 0;
    local_250[8] = 0x1000100;
    local_22c = 0x100;
    uStack_226 = 0x800000;
    uStack_222 = 0x400000;
    uStack_216 = 0;
    uStack_215 = 0;
    uStack_20e = 0;
    local_20d = 0;
    uStack_206 = 0;
    uStack_202 = 0x1000100;
    uStack_1fe = 0;
    uStack_1fd = 0;
    uStack_1fc = 1;
    uStack_1fb = 0;
    uStack_1fa = 0;
    local_1f9 = 1;
    uStack_1f8 = 0;
    uStack_1f7 = 0;
    uStack_1f5 = 0;
    uStack_1f4 = 0x100000;
    uStack_1f0 = 0;
    uStack_1ef = 0;
    uStack_1ed = 0;
    uStack_1ec = 0;
    uStack_1e8 = 0;
    uStack_1e7 = 0;
    uStack_1e5 = 0;
    local_1e4 = 0;
    uStack_1e0 = 0;
    uStack_1df = 0;
    uStack_1dd = 0;
    uStack_1dc = 0;
    uStack_1d8 = 0;
    local_1d4 = 1;
    uStack_1d3 = 1;
    uStack_1d2 = 1;
    uStack_1d1 = 0;
    uStack_1d0 = 0;
    uStack_1cf = 0;
    uStack_1cd = 0;
    uStack_1cc = 0;
    uStack_1cb = 0;
    uStack_1ca = 0;
    uStack_1c9 = 0;
    uStack_1c8 = 0;
    uStack_1c7 = 0;
    uStack_1c6 = 0;
    uStack_1c4 = 0;
    uStack_1c3 = 0;
    uStack_1c2 = 0;
    uStack_1c0 = 0;
    uStack_1bf = 0;
    local_1be = 0;
    uStack_1bc = 0;
    uStack_1bb = 0;
    uStack_1ba = 0;
    uStack_1b8 = 1;
    uStack_1b7 = 0;
    uStack_1b6 = 0;
    uStack_1b4 = 1;
    uStack_1b3 = 0;
    uStack_1b2 = 0;
    uStack_1b1 = 0;
    uStack_1b0 = 1;
    uStack_1af = 0;
    uStack_1ae = 0;
    uStack_1ad = 0;
    uStack_1ac = 0;
    uStack_1ab = 0;
    uStack_1aa = 0;
    uStack_1a8 = 0;
    uStack_1a7 = 0;
    uStack_1a5 = 0;
    uStack_1a4 = 0;
    uStack_1a3 = 0;
    local_1a2 = 0;
    uStack_1a0 = 0;
    uStack_19f = 0;
    uStack_19d = 0;
    uStack_19c = 0;
    uStack_19b = 0;
    uStack_19a = 0;
    uStack_198 = 0;
    uStack_197 = 0;
    uStack_195 = 0;
    uStack_194 = 0;
    uStack_193 = 0;
    local_192 = 0;
    uStack_190 = 0;
    uStack_18f = 0;
    uStack_18e = 0;
    uStack_18c = 1;
    uStack_18b = 0;
    uStack_18a = 0;
    uStack_188 = 0;
    uStack_187 = 0;
    uStack_186 = 0;
    uStack_184 = 0;
    uStack_183 = 0;
    uStack_182 = 0;
    uStack_180 = 0;
    uStack_17f = 0;
    local_17e = 0;
    uStack_17c = 0;
    uStack_17b = 0;
    uStack_172 = 0;
    uStack_170 = 0;
    uStack_16f = 0;
    local_9e = 0;
    uStack_9c = 0;
    uStack_9b = 0;
    uStack_9a = 3;
    uStack_99 = 0;
    uStack_98 = 0;
    uStack_96 = 0;
    uStack_95 = 0;
    uStack_94 = 0;
    uStack_93 = 0;
    uStack_8f = 0;
    uStack_8e = 0;
    uStack_8d = 0;
    uStack_8b = 0;
    uStack_86 = 7;
    uStack_85 = 0;
    uStack_83 = 0;
    uStack_82 = 0;
    uStack_81 = 1;
    uStack_7f = 0;
    uStack_7e = 0;
    uStack_7d = 1;
    uStack_7c = 1;
    uStack_7a = 0;
    FUN_140025ac8(&uStack_15e,0,0xc0);
    iVar1 = local_res14;
    uStack_79 = 1;
    uStack_78 = 0;
    uStack_77 = 0;
    uStack_76 = 0;
    local_75 = 1;
    uStack_73 = 0;
    uStack_72 = 0;
    uStack_71 = 1;
    uStack_6f = 0;
    uStack_6e = 0;
    uStack_6d = 0;
    uStack_6c = 0;
    uStack_6a = 0;
    uStack_69 = 0;
    iVar2 = local_res10;
    iVar3 = (**(code **)(*param_2 + 8))(param_2,0x1e8,local_250,local_res18);
    if (iVar3 != 0) {
      return 0;
    }
    if (iVar2 != 0x45474544) {
      return 0;
    }
    if (iVar1 != 0x275) {
      return 0;
    }
    FUN_1400211b4(param_1,local_250);
  }
  else if (iVar2 == 0x1ec) {
    local_250[0] = 0;
    local_250[1] = 0;
    local_250[3] = 100;
    local_250[4] = 100;
    local_250[5] = 100;
    local_250[6] = 0;
    uStack_172 = 0xffff;
    uStack_170 = 0xff;
    uStack_16f = 0xff;
    local_16e = 0xff;
    uStack_16d = 0xffff;
    uStack_16b = 0xff;
    uStack_16a = 0xffffffff;
    uStack_166 = 0xff;
    uStack_165 = 0xffff;
    uStack_163 = 0xff;
    local_22a = 2;
    uStack_21e = 2;
    uStack_21d = 0;
    local_17e = 2;
    uStack_17c = 0;
    uStack_17b = 0;
    uStack_17a = 0;
    uStack_179 = 0;
    uStack_178 = 0;
    uStack_177 = 0;
    uStack_8e = 2;
    uStack_8d = 0;
    uStack_8b = 0;
    local_250[2] = 0;
    local_250[7] = 0;
    local_250[8] = 0x1000100;
    local_22c = 0x100;
    uStack_226 = 0x800000;
    uStack_222 = 0x400000;
    uStack_216 = 0;
    uStack_215 = 0;
    uStack_20e = 0;
    local_20d = 0;
    uStack_206 = 0;
    uStack_202 = 0x1000100;
    uStack_1fe = 0;
    uStack_1fd = 0;
    uStack_1fc = 1;
    uStack_1fb = 0;
    uStack_1fa = 0;
    local_1f9 = 1;
    uStack_1f8 = 0;
    uStack_1f7 = 0;
    uStack_1f5 = 0;
    uStack_1f4 = 0x100000;
    uStack_1f0 = 0;
    uStack_1ef = 0;
    uStack_1ed = 0;
    uStack_1ec = 0;
    uStack_1e8 = 0;
    uStack_1e7 = 0;
    uStack_1e5 = 0;
    local_1e4 = 0;
    uStack_1e0 = 0;
    uStack_1df = 0;
    uStack_1dd = 0;
    uStack_1dc = 0;
    uStack_1d8 = 0;
    local_1d4 = 1;
    uStack_1d3 = 1;
    uStack_1d2 = 1;
    uStack_1d1 = 0;
    uStack_1d0 = 0;
    uStack_1cf = 0;
    uStack_1cd = 0;
    uStack_1cc = 0;
    uStack_1cb = 0;
    uStack_1ca = 0;
    uStack_1c9 = 0;
    uStack_1c8 = 0;
    uStack_1c7 = 0;
    uStack_1c6 = 0;
    uStack_1c4 = 0;
    uStack_1c3 = 0;
    uStack_1c2 = 0;
    uStack_1c0 = 0;
    uStack_1bf = 0;
    local_1be = 0;
    uStack_1bc = 0;
    uStack_1bb = 0;
    uStack_1ba = 0;
    uStack_1b8 = 1;
    uStack_1b7 = 0;
    uStack_1b6 = 0;
    uStack_1b4 = 1;
    uStack_1b3 = 0;
    uStack_1b2 = 0;
    uStack_1b1 = 0;
    uStack_1b0 = 1;
    uStack_1af = 0;
    uStack_1ae = 0;
    uStack_1ad = 0;
    uStack_1ac = 0;
    uStack_1ab = 0;
    uStack_1aa = 0;
    uStack_1a8 = 0;
    uStack_1a7 = 0;
    uStack_1a5 = 0;
    uStack_1a4 = 0;
    uStack_1a3 = 0;
    local_1a2 = 0;
    uStack_1a0 = 0;
    uStack_19f = 0;
    uStack_19d = 0;
    uStack_19c = 0;
    uStack_19b = 0;
    uStack_19a = 0;
    uStack_198 = 0;
    uStack_197 = 0;
    uStack_195 = 0;
    uStack_194 = 0;
    uStack_193 = 0;
    local_192 = 0;
    uStack_190 = 0;
    uStack_18f = 0;
    uStack_18e = 0;
    uStack_18c = 1;
    uStack_18b = 0;
    uStack_18a = 0;
    uStack_188 = 0;
    uStack_187 = 0;
    uStack_186 = 0;
    uStack_184 = 0;
    uStack_183 = 0;
    uStack_182 = 0;
    uStack_180 = 0;
    uStack_17f = 0;
    uStack_176 = 0;
    uStack_175 = 0;
    uStack_174 = 0;
    uStack_173 = 0;
    uStack_a2 = 0;
    uStack_a0 = 0;
    uStack_9f = 0;
    local_9e = 3;
    uStack_9c = 0;
    uStack_9b = 0;
    uStack_9a = 0;
    uStack_99 = 0;
    uStack_98 = 0;
    uStack_96 = 0;
    uStack_95 = 0;
    uStack_94 = 0;
    uStack_93 = 0;
    uStack_8f = 0;
    uStack_8a = 7;
    uStack_89 = 0;
    uStack_87 = 0;
    uStack_86 = 0;
    uStack_85 = 1;
    uStack_83 = 0;
    uStack_82 = 0;
    uStack_81 = 0x101;
    uStack_7f = 0;
    uStack_7e = 0;
    FUN_140025ac8((undefined1 *)&uStack_162,0,0xc0);
    iVar1 = local_res14;
    uStack_7d = 1;
    uStack_7c = 0;
    uStack_7a = 0;
    uStack_79 = 1;
    uStack_78 = 0;
    uStack_77 = 0;
    uStack_76 = 0;
    local_75 = 1;
    uStack_73 = 0;
    uStack_72 = 0;
    uStack_71 = 0;
    uStack_6f = 0;
    uStack_6e = 0;
    uStack_6d = 0;
    iVar2 = local_res10;
    iVar3 = (**(code **)(*param_2 + 8))(param_2,0x1e4,local_250,local_res18);
    if (iVar3 != 0) {
      return 0;
    }
    if (iVar2 != 0x45474544) {
      return 0;
    }
    if (iVar1 != 0x274) {
      return 0;
    }
    FUN_1400215fc(param_1,local_250);
  }
  else if (iVar2 == 0x1e0) {
    local_250[0] = 0;
    local_250[1] = 0;
    local_250[3] = 100;
    local_250[4] = 100;
    local_250[5] = 100;
    local_250[6] = 0;
    uStack_17a = 0xff;
    uStack_179 = 0xff;
    uStack_178 = 0xff;
    uStack_177 = 0xff;
    uStack_176 = 0xff;
    uStack_175 = 0xff;
    uStack_174 = 0xff;
    uStack_173 = 0xff;
    uStack_172 = 0xffff;
    uStack_170 = 0xff;
    uStack_16f = 0xff;
    local_16e = 0xff;
    uStack_16d = 0xffff;
    uStack_16b = 0xff;
    local_22a = 2;
    uStack_21e = 2;
    uStack_21d = 0;
    uStack_186 = 2;
    uStack_184 = 0;
    uStack_183 = 0;
    uStack_182 = 0;
    uStack_180 = 0;
    uStack_17f = 0;
    uStack_9a = 2;
    uStack_99 = 0;
    uStack_98 = 0;
    local_250[2] = 0;
    local_250[7] = 0;
    local_250[8] = 0x1000100;
    local_22c = 0x100;
    uStack_226 = 0x800000;
    uStack_222 = 0x400000;
    uStack_216 = 0;
    uStack_215 = 0;
    uStack_20e = 0;
    local_20d = 0;
    uStack_206 = 0;
    uStack_202 = 0x1000100;
    uStack_1fe = 0;
    uStack_1fd = 0;
    uStack_1fc = 1;
    uStack_1fb = 0;
    uStack_1fa = 0;
    local_1f9 = 1;
    uStack_1f8 = 0;
    uStack_1f7 = 0;
    uStack_1f5 = 0;
    uStack_1f4 = 0x100000;
    uStack_1f0 = 0;
    uStack_1ef = 0;
    uStack_1ed = 0;
    uStack_1ec = 0;
    uStack_1e8 = 0;
    uStack_1e7 = 0;
    uStack_1e5 = 0;
    local_1e4 = 0;
    uStack_1e0 = 0;
    uStack_1df = 0;
    uStack_1dd = 0;
    uStack_1dc = 0;
    uStack_1d8 = 0;
    local_1d4 = 1;
    uStack_1d3 = 1;
    uStack_1d2 = 1;
    uStack_1d1 = 0;
    uStack_1d0 = 0;
    uStack_1cf = 0;
    uStack_1cd = 0;
    uStack_1cc = 0;
    uStack_1cb = 0;
    uStack_1ca = 0;
    uStack_1c9 = 0;
    uStack_1c8 = 0;
    uStack_1c7 = 0;
    uStack_1c6 = 0;
    uStack_1c4 = 0;
    uStack_1c3 = 0;
    uStack_1c2 = 0;
    uStack_1c0 = 0;
    uStack_1bf = 0;
    local_1be = 0;
    uStack_1bc = 0;
    uStack_1bb = 0;
    uStack_1ba = 0;
    uStack_1b8 = 1;
    uStack_1b7 = 0;
    uStack_1b6 = 0;
    uStack_1b4 = 1;
    uStack_1b3 = 0;
    uStack_1b2 = 0;
    uStack_1b1 = 0;
    uStack_1b0 = 1;
    uStack_1af = 0;
    uStack_1ae = 0;
    uStack_1ad = 0;
    uStack_1ac = 0;
    uStack_1ab = 0;
    uStack_1aa = 0;
    uStack_1a8 = 0;
    uStack_1a7 = 0;
    uStack_1a5 = 0;
    uStack_1a4 = 0;
    uStack_1a3 = 0;
    local_1a2 = 0;
    uStack_1a0 = 0;
    uStack_19f = 0;
    uStack_19d = 0;
    uStack_19c = 0;
    uStack_19b = 0;
    uStack_19a = 0;
    uStack_198 = 0;
    uStack_197 = 0;
    uStack_195 = 0;
    uStack_194 = 0;
    uStack_193 = 0;
    local_192 = 0;
    uStack_190 = 1;
    uStack_18f = 0;
    uStack_18e = 0;
    uStack_18c = 0;
    uStack_18b = 0;
    uStack_18a = 0;
    uStack_188 = 0;
    uStack_187 = 0;
    local_17e = 0;
    uStack_17c = 0;
    uStack_17b = 0;
    uStack_aa = 0;
    uStack_a9 = 0;
    uStack_a8 = 0;
    uStack_a6 = 3;
    uStack_a4 = 0;
    uStack_a3 = 0;
    uStack_a2 = 0;
    uStack_a0 = 0;
    uStack_9f = 0;
    local_9e = 0;
    uStack_9c = 0;
    uStack_9b = 0;
    uStack_96 = 7;
    uStack_95 = 0;
    uStack_94 = 0;
    uStack_93 = 0x10000;
    uStack_8f = 0;
    uStack_8e = 0;
    uStack_8d = 0x101;
    uStack_8b = 0;
    uStack_8a = 0;
    FUN_140025ac8((undefined1 *)&uStack_16a,0,0xc0);
    iVar1 = local_res14;
    uStack_89 = 1;
    uStack_87 = 0;
    uStack_86 = 0;
    uStack_85 = 1;
    uStack_83 = 0;
    uStack_82 = 0;
    uStack_81 = 1;
    uStack_7f = 0;
    uStack_7e = 0;
    uStack_7d = 0;
    uStack_7c = 0;
    uStack_7a = 0;
    uStack_79 = 0;
    iVar2 = local_res10;
    iVar3 = (**(code **)(*param_2 + 8))(param_2,0x1d8,local_250,local_res18);
    if (iVar3 != 0) {
      return 0;
    }
    if (iVar2 != 0x45474544) {
      return 0;
    }
    if (iVar1 != 0x273) {
      return 0;
    }
    FUN_140021a44(param_1,local_250);
  }
  else if (iVar2 == 0x1dc) {
    if (local_res10 != 0x45474544) {
      return 0;
    }
    if (local_res14 == 0x270) {
      local_250[0] = 0;
      local_250[1] = 0;
      local_250[3] = 100;
      local_250[4] = 100;
      local_250[5] = 100;
      local_250[6] = 0;
      local_17e = 0xffff;
      uStack_17c = 0xff;
      uStack_17b = 0xff;
      uStack_17a = 0xff;
      uStack_179 = 0xff;
      uStack_178 = 0xff;
      uStack_177 = 0xff;
      uStack_176 = 0xff;
      uStack_175 = 0xff;
      uStack_174 = 0xff;
      uStack_173 = 0xff;
      uStack_172 = 0xffff;
      uStack_170 = 0xff;
      uStack_16f = 0xff;
      local_22a = 2;
      uStack_21e = 2;
      uStack_21d = 0;
      uStack_18a = 2;
      uStack_188 = 0;
      uStack_187 = 0;
      uStack_186 = 0;
      uStack_184 = 0;
      uStack_183 = 0;
      local_9e = 2;
      uStack_9c = 0;
      uStack_9b = 0;
      local_250[2] = 0;
      local_250[7] = 0;
      local_250[8] = 0x1000100;
      local_22c = 0x100;
      uStack_226 = 0x800000;
      uStack_222 = 0x400000;
      uStack_216 = 0;
      uStack_215 = 0;
      uStack_20e = 0;
      local_20d = 0;
      uStack_206 = 0;
      uStack_202 = 0x1000100;
      uStack_1fe = 0;
      uStack_1fd = 0;
      uStack_1fc = 1;
      uStack_1fb = 0;
      uStack_1fa = 0;
      local_1f9 = 1;
      uStack_1f8 = 0;
      uStack_1f7 = 0;
      uStack_1f5 = 0;
      uStack_1f4 = 0x100000;
      uStack_1f0 = 0;
      uStack_1ef = 0;
      uStack_1ed = 0;
      uStack_1ec = 0;
      uStack_1e8 = 0;
      uStack_1e7 = 0;
      uStack_1e5 = 0;
      local_1e4 = 0;
      uStack_1e0 = 0;
      uStack_1df = 0;
      uStack_1dd = 0;
      uStack_1dc = 0;
      uStack_1d8 = 0;
      local_1d4 = 1;
      uStack_1d3 = 1;
      uStack_1d2 = 1;
      uStack_1d1 = 0;
      uStack_1d0 = 0;
      uStack_1cf = 0;
      uStack_1cd = 0;
      uStack_1cc = 0;
      uStack_1cb = 0;
      uStack_1ca = 0;
      uStack_1c9 = 0;
      uStack_1c8 = 0;
      uStack_1c7 = 0;
      uStack_1c6 = 0;
      uStack_1c4 = 0;
      uStack_1c3 = 0;
      uStack_1c2 = 0;
      uStack_1c0 = 0;
      uStack_1bf = 0;
      local_1be = 0;
      uStack_1bc = 0;
      uStack_1bb = 0;
      uStack_1ba = 0;
      uStack_1b8 = 1;
      uStack_1b7 = 0;
      uStack_1b6 = 0;
      uStack_1b4 = 1;
      uStack_1b3 = 0;
      uStack_1b2 = 0;
      uStack_1b1 = 0;
      uStack_1b0 = 1;
      uStack_1af = 0;
      uStack_1ae = 0;
      uStack_1ad = 0;
      uStack_1ac = 0;
      uStack_1ab = 0;
      uStack_1aa = 0;
      uStack_1a8 = 0;
      uStack_1a7 = 0;
      uStack_1a5 = 0;
      uStack_1a4 = 0;
      uStack_1a3 = 0;
      local_1a2 = 0;
      uStack_1a0 = 0;
      uStack_19f = 0;
      uStack_19d = 0;
      uStack_19c = 0;
      uStack_19b = 0;
      uStack_19a = 0;
      uStack_198 = 0;
      uStack_197 = 0;
      uStack_195 = 0;
      uStack_194 = 1;
      uStack_193 = 0;
      local_192 = 0;
      uStack_190 = 0;
      uStack_18f = 0;
      uStack_18e = 0;
      uStack_18c = 0;
      uStack_18b = 0;
      uStack_182 = 0;
      uStack_180 = 0;
      uStack_17f = 0;
      uStack_ae = 0;
      uStack_ad = 0;
      uStack_ac = 0;
      uStack_aa = 3;
      uStack_a9 = 0;
      uStack_a8 = 0;
      uStack_a6 = 0;
      uStack_a4 = 0;
      uStack_a3 = 0;
      uStack_a2 = 0;
      uStack_a0 = 0;
      uStack_9f = 0;
      uStack_9a = 7;
      uStack_99 = 0;
      uStack_98 = 0;
      uStack_96 = 0;
      uStack_95 = 1;
      uStack_94 = 0;
      uStack_93 = 0x1010000;
      uStack_8f = 0;
      uStack_8e = 0;
      FUN_140025ac8(&local_16e,0,0xc0);
      uStack_8d = 1;
      uStack_8b = 0;
      uStack_8a = 0;
      uStack_89 = 1;
      uStack_87 = 0;
      uStack_86 = 0;
      uStack_85 = 1;
      uStack_83 = 0;
      uStack_82 = 0;
      uStack_81 = 0;
      uStack_7f = 0;
      uStack_7e = 0;
      uStack_7d = 0;
      iVar1 = (**(code **)(*param_2 + 8))(param_2,0x1d4,local_250,local_res18,0x45474544);
      if (iVar1 != 0) {
        return 0;
      }
      FUN_140021e60(param_1,local_250);
    }
    else {
      if (local_res14 != 0x263) {
        return 0;
      }
      local_250[0] = 0;
      local_250[1] = 0;
      local_250[3] = 100;
      local_250[4] = 100;
      local_250[5] = 100;
      local_250[6] = 0;
      local_17e = 0xffff;
      uStack_17c = 0xff;
      uStack_17b = 0xff;
      uStack_17a = 0xff;
      uStack_179 = 0xff;
      uStack_178 = 0xff;
      uStack_177 = 0xff;
      uStack_176 = 0xff;
      uStack_175 = 0xff;
      uStack_174 = 0xff;
      uStack_173 = 0xff;
      uStack_172 = 0xffff;
      uStack_170 = 0xff;
      uStack_16f = 0xff;
      local_22a = 2;
      uStack_21e = 2;
      uStack_21d = 0;
      uStack_18a = 2;
      uStack_188 = 0;
      uStack_187 = 0;
      uStack_186 = 0;
      uStack_184 = 0;
      uStack_183 = 0;
      local_9e = 2;
      uStack_9c = 0;
      uStack_9b = 0;
      local_250[2] = 0;
      local_250[7] = 0;
      local_250[8] = 0x1000100;
      local_22c = 0;
      uStack_226 = 0x800000;
      uStack_222 = 0x400000;
      uStack_216 = 0;
      uStack_215 = 0;
      uStack_20e = 0;
      local_20d = 0;
      uStack_206 = 0;
      uStack_202 = 0x1000100;
      uStack_1fe = 0;
      uStack_1fd = 0;
      uStack_1fc = 1;
      uStack_1fb = 0;
      uStack_1fa = 0;
      local_1f9 = 1;
      uStack_1f8 = 0;
      uStack_1f7 = 0;
      uStack_1f5 = 0;
      uStack_1f4 = 0x100000;
      uStack_1f0 = 0;
      uStack_1ef = 0;
      uStack_1ed = 0;
      uStack_1ec = 0;
      uStack_1e8 = 0;
      uStack_1e7 = 0;
      uStack_1e5 = 0;
      local_1e4 = 0;
      uStack_1e0 = 0;
      uStack_1df = 0;
      uStack_1dd = 0;
      uStack_1dc = 0;
      uStack_1d8 = 0;
      local_1d4 = 1;
      uStack_1d3 = 1;
      uStack_1d2 = 1;
      uStack_1d1 = 0;
      uStack_1d0 = 0;
      uStack_1cf = 0;
      uStack_1cd = 0;
      uStack_1cc = 0;
      uStack_1cb = 0;
      uStack_1ca = 0;
      uStack_1c9 = 0;
      uStack_1c8 = 0;
      uStack_1c7 = 0;
      uStack_1c6 = 0;
      uStack_1c4 = 0;
      uStack_1c3 = 0;
      uStack_1c2 = 0;
      uStack_1c0 = 0;
      uStack_1bf = 0;
      local_1be = 0;
      uStack_1bc = 0;
      uStack_1bb = 0;
      uStack_1ba = 0;
      uStack_1b8 = 1;
      uStack_1b7 = 0;
      uStack_1b6 = 0;
      uStack_1b4 = 1;
      uStack_1b3 = 0;
      uStack_1b2 = 0;
      uStack_1b1 = 0;
      uStack_1b0 = 1;
      uStack_1af = 0;
      uStack_1ae = 0;
      uStack_1ad = 0;
      uStack_1ac = 0;
      uStack_1ab = 0;
      uStack_1aa = 0;
      uStack_1a8 = 0;
      uStack_1a7 = 0;
      uStack_1a5 = 0;
      uStack_1a4 = 0;
      uStack_1a3 = 0;
      local_1a2 = 0;
      uStack_1a0 = 0;
      uStack_19f = 0;
      uStack_19d = 0;
      uStack_19c = 0;
      uStack_19b = 0;
      uStack_19a = 0;
      uStack_198 = 0;
      uStack_197 = 0;
      uStack_195 = 0;
      uStack_194 = 1;
      uStack_193 = 0;
      local_192 = 0;
      uStack_190 = 0;
      uStack_18f = 0;
      uStack_18e = 0;
      uStack_18c = 0;
      uStack_18b = 0;
      uStack_182 = 0;
      uStack_180 = 0;
      uStack_17f = 0;
      uStack_ae = 0;
      uStack_ad = 0;
      uStack_ac = 0;
      uStack_aa = 3;
      uStack_a9 = 0;
      uStack_a8 = 0;
      uStack_a6 = 0;
      uStack_a4 = 0;
      uStack_a3 = 0;
      uStack_a2 = 0;
      uStack_a0 = 0;
      uStack_9f = 0;
      uStack_9a = 7;
      uStack_99 = 0;
      uStack_98 = 0;
      uStack_96 = 0;
      uStack_95 = 1;
      uStack_94 = 0;
      uStack_93 = 0x1010000;
      uStack_8f = 0;
      uStack_8e = 0;
      FUN_140025ac8(&local_16e,0,0xc0);
      uStack_8d = 1;
      uStack_8b = 0;
      uStack_8a = 0;
      uStack_89 = 1;
      uStack_87 = 0;
      uStack_86 = 0;
      uStack_85 = 1;
      uStack_83 = 0;
      uStack_82 = 0;
      uStack_81 = 0;
      uStack_7f = 0;
      uStack_7e = 0;
      uStack_7d = 0;
      iVar1 = (**(code **)(*param_2 + 8))(param_2,0x1d4,local_250,local_res18,0x45474544);
      if (iVar1 != 0) {
        return 0;
      }
      FUN_140022274(param_1,local_250);
    }
  }
  else if (iVar2 == 0x1d6) {
    local_250[0] = 0;
    local_250[1] = 0;
    local_250[3] = 100;
    local_250[4] = 100;
    local_250[5] = 100;
    local_250[6] = 0;
    uStack_184 = 0xff;
    uStack_183 = 0xff;
    uStack_182 = 0xffff;
    uStack_180 = 0xff;
    uStack_17f = 0xff;
    local_17e = 0xffff;
    uStack_17c = 0xff;
    uStack_17b = 0xff;
    uStack_17a = 0xff;
    uStack_179 = 0xff;
    uStack_178 = 0xff;
    uStack_177 = 0xff;
    uStack_176 = 0xff;
    uStack_175 = 0xff;
    local_22a = 2;
    uStack_21e = 2;
    uStack_21d = 0;
    uStack_190 = 2;
    uStack_18f = 0;
    uStack_18e = 0;
    uStack_18c = 0;
    uStack_18b = 0;
    uStack_18a = 0;
    uStack_a4 = 2;
    uStack_a3 = 0;
    uStack_a2 = 0;
    local_250[2] = 0;
    local_250[7] = 0;
    local_250[8] = 0x1000100;
    local_22c = 0;
    uStack_226 = 0x800000;
    uStack_222 = 0x400000;
    uStack_216 = 0;
    uStack_215 = 0;
    uStack_20e = 0;
    local_20d = 0;
    uStack_206 = 0x10000;
    uStack_202 = 0x1000001;
    uStack_1fe = 0;
    uStack_1fd = 0;
    uStack_1fc = 1;
    uStack_1fb = 0;
    uStack_1fa = 0;
    local_1f9 = 0;
    uStack_1f8 = 0;
    uStack_1f7 = 0;
    uStack_1f5 = 0x10;
    uStack_1f4 = 0;
    uStack_1f0 = 0;
    uStack_1ef = 0;
    uStack_1ed = 0;
    uStack_1ec = 0;
    uStack_1e8 = 0;
    uStack_1e7 = 0;
    uStack_1e5 = 0;
    local_1e4 = 0;
    uStack_1e0 = 0;
    uStack_1df = 0;
    uStack_1dd = 0;
    uStack_1dc = 0;
    uStack_1d8 = 0x1010100;
    local_1d4 = 0;
    uStack_1d3 = 0;
    uStack_1d2 = 0;
    uStack_1d1 = 0;
    uStack_1d0 = 0;
    uStack_1cf = 0;
    uStack_1cd = 0;
    uStack_1cc = 0;
    uStack_1cb = 0;
    uStack_1ca = 0;
    uStack_1c9 = 0;
    uStack_1c8 = 0;
    uStack_1c7 = 0;
    uStack_1c6 = 0;
    uStack_1c4 = 0;
    uStack_1c3 = 0;
    uStack_1c2 = 0;
    uStack_1c0 = 0;
    uStack_1bf = 0;
    local_1be = 0;
    uStack_1bc = 0;
    uStack_1bb = 1;
    uStack_1ba = 0;
    uStack_1b8 = 0;
    uStack_1b7 = 1;
    uStack_1b6 = 0;
    uStack_1b4 = 0;
    uStack_1b3 = 1;
    uStack_1b2 = 0;
    uStack_1b1 = 0;
    uStack_1b0 = 0;
    uStack_1af = 0;
    uStack_1ae = 0;
    uStack_1ad = 0;
    uStack_1ac = 0;
    uStack_1ab = 0;
    uStack_1aa = 0;
    uStack_1a8 = 0;
    uStack_1a7 = 0;
    uStack_1a5 = 0;
    uStack_1a4 = 0;
    uStack_1a3 = 0;
    local_1a2 = 0;
    uStack_1a0 = 0;
    uStack_19f = 0;
    uStack_19d = 0;
    uStack_19c = 0;
    uStack_19b = 0;
    uStack_19a = 0;
    uStack_198 = 0;
    uStack_197 = 0;
    uStack_195 = 0;
    uStack_194 = 0;
    uStack_193 = 0;
    local_192 = 0;
    uStack_188 = 0;
    uStack_187 = 0;
    uStack_186 = 0;
    uStack_b4 = 0;
    uStack_b2 = 0;
    uStack_b0 = 3;
    uStack_ae = 0;
    uStack_ad = 0;
    uStack_ac = 0;
    uStack_aa = 0;
    uStack_a9 = 0;
    uStack_a8 = 0;
    uStack_a6 = 0;
    uStack_a0 = 7;
    uStack_9f = 0;
    local_9e = 0;
    uStack_9c = 0;
    uStack_9b = 1;
    uStack_9a = 0;
    uStack_99 = 0;
    uStack_98 = 0x100;
    uStack_96 = 1;
    uStack_95 = 0;
    uStack_94 = 1;
    FUN_140025ac8(&uStack_174,0,0xc0);
    iVar1 = local_res14;
    uStack_93 = 1;
    uStack_8f = 1;
    uStack_8e = 0;
    uStack_8d = 0;
    uStack_8b = 1;
    uStack_8a = 0;
    uStack_89 = 0;
    uStack_87 = 0;
    uStack_86 = 0;
    uStack_85 = 0;
    uStack_83 = 0;
    iVar2 = local_res10;
    iVar3 = (**(code **)(*param_2 + 8))(param_2,0x1ce,local_250,local_res18);
    if (iVar3 != 0) {
      return 0;
    }
    if (iVar2 != 0x45474544) {
      return 0;
    }
    if (iVar1 != 0x262) {
      return 0;
    }
    FUN_140022694(param_1,local_250);
  }
  else if (iVar2 == 0x1c6) {
    if (local_res10 != 0x45474544) {
      return 0;
    }
    if (local_res14 == 0x261) {
      local_250[0] = 0;
      local_250[1] = 0;
      local_250[3] = 100;
      local_250[4] = 100;
      local_250[5] = 100;
      local_250[6] = 0;
      uStack_194 = 0xff;
      uStack_193 = 0xff;
      local_192 = 0xffff;
      uStack_190 = 0xff;
      uStack_18f = 0xff;
      uStack_18e = 0xffff;
      uStack_18c = 0xff;
      uStack_18b = 0xff;
      uStack_18a = 0xffff;
      uStack_188 = 0xff;
      uStack_187 = 0xff;
      uStack_186 = 0xffff;
      local_22a = 2;
      uStack_21e = 2;
      uStack_21d = 0;
      uStack_1a0 = 2;
      uStack_19f = 0;
      uStack_19d = 0;
      uStack_19c = 0;
      uStack_19b = 0;
      uStack_19a = 0;
      uStack_b4 = 2;
      uStack_b2 = 0;
      local_250[2] = 0;
      local_250[7] = 0;
      local_250[8] = 0x1000100;
      local_22c = 0;
      uStack_226 = 0x800000;
      uStack_222 = 0x400000;
      uStack_216 = 0;
      uStack_215 = 0;
      uStack_20e = 0;
      local_20d = 0;
      uStack_206 = 0x10000;
      uStack_202 = 0x1000001;
      uStack_1fe = 0;
      uStack_1fd = 0;
      uStack_1fc = 1;
      uStack_1fb = 0;
      uStack_1fa = 0;
      local_1f9 = 0;
      uStack_1f8 = 0;
      uStack_1f7 = 0;
      uStack_1f5 = 0x10;
      uStack_1f4 = 0;
      uStack_1f0 = 0;
      uStack_1ef = 0;
      uStack_1ed = 0;
      uStack_1ec = 0;
      uStack_1e8 = 0;
      uStack_1e7 = 0;
      uStack_1e5 = 0;
      local_1e4 = 0;
      uStack_1e0 = 0;
      uStack_1df = 0;
      uStack_1dd = 0;
      uStack_1dc = 0;
      uStack_1d8 = 0x1010100;
      local_1d4 = 0;
      uStack_1d3 = 0;
      uStack_1d2 = 0;
      uStack_1d1 = 0;
      uStack_1d0 = 0;
      uStack_1cf = 0;
      uStack_1cd = 0;
      uStack_1cc = 0;
      uStack_1cb = 0;
      uStack_1ca = 0;
      uStack_1c9 = 0;
      uStack_1c8 = 0;
      uStack_1c7 = 0;
      uStack_1c6 = 0;
      uStack_1c4 = 0;
      uStack_1c3 = 0;
      uStack_1c2 = 0;
      uStack_1c0 = 0;
      uStack_1bf = 0;
      local_1be = 0;
      uStack_1bc = 0;
      uStack_1bb = 1;
      uStack_1ba = 0;
      uStack_1b8 = 0;
      uStack_1b7 = 1;
      uStack_1b6 = 0;
      uStack_1b4 = 0;
      uStack_1b3 = 1;
      uStack_1b2 = 0;
      uStack_1b1 = 0;
      uStack_1b0 = 0;
      uStack_1af = 0;
      uStack_1ae = 0;
      uStack_1ad = 0;
      uStack_1ac = 0;
      uStack_1ab = 0;
      uStack_1aa = 0;
      uStack_1a8 = 0;
      uStack_1a7 = 0;
      uStack_1a5 = 0;
      uStack_1a4 = 0;
      uStack_1a3 = 0;
      local_1a2 = 0;
      uStack_198 = 0;
      uStack_197 = 0;
      uStack_195 = 0;
      local_c4 = 0;
      local_c0 = 3;
      uStack_be = 0;
      uStack_bd = 0;
      uStack_bb = 0;
      uStack_ba = 0;
      uStack_b9 = 0;
      uStack_b8 = 0;
      uStack_b6 = 0;
      uStack_b5 = 0;
      uStack_b0 = 7;
      uStack_ae = 0;
      uStack_ad = 0;
      uStack_ac = 0x100;
      uStack_aa = 0;
      uStack_a9 = 0;
      uStack_a8 = 0x100;
      uStack_a6 = 1;
      uStack_a4 = 1;
      FUN_140025ac8(&uStack_184,0,0xc0);
      uStack_a3 = 1;
      uStack_a2 = 0;
      uStack_a0 = 0;
      uStack_9f = 1;
      local_9e = 0;
      uStack_9c = 0;
      uStack_9b = 1;
      uStack_9a = 0;
      uStack_99 = 0;
      uStack_98 = 0;
      uStack_96 = 0;
      uStack_95 = 0;
      uStack_94 = 0;
      uStack_93 = uStack_93 & 0xffffff00;
      iVar1 = (**(code **)(*param_2 + 8))(param_2,0x1be,local_250,local_res18,0x45474544);
      if (iVar1 != 0) {
        return 0;
      }
      FUN_140022aac(param_1,local_250);
    }
    else {
      if (local_res14 != 0x260) {
        return 0;
      }
      local_250[0] = 0;
      local_250[1] = 0;
      local_250[3] = 100;
      local_250[4] = 100;
      local_250[5] = 100;
      local_250[6] = 0;
      uStack_194 = 0xff;
      uStack_193 = 0xff;
      local_192 = 0xffff;
      uStack_190 = 0xff;
      uStack_18f = 0xff;
      uStack_18e = 0xffff;
      uStack_18c = 0xff;
      uStack_18b = 0xff;
      uStack_18a = 0xffff;
      uStack_188 = 0xff;
      uStack_187 = 0xff;
      uStack_186 = 0xffff;
      local_22a = 2;
      uStack_21e = 2;
      uStack_21d = 0;
      uStack_1a0 = 2;
      uStack_19f = 0;
      uStack_19d = 0;
      uStack_19c = 0;
      uStack_19b = 0;
      uStack_19a = 0;
      uStack_b4 = 2;
      uStack_b2 = 0;
      local_250[2] = 0;
      local_250[7] = 0;
      local_250[8] = 0x1000100;
      local_22c = 0;
      uStack_226 = 0x800000;
      uStack_222 = 0x400000;
      uStack_216 = 0;
      uStack_215 = 0;
      uStack_20e = 0;
      local_20d = 0;
      uStack_206 = 0x10000;
      uStack_202 = 0x1000001;
      uStack_1fe = 0;
      uStack_1fd = 0;
      uStack_1fc = 1;
      uStack_1fb = 0;
      uStack_1fa = 0;
      local_1f9 = 0;
      uStack_1f8 = 0;
      uStack_1f7 = 0;
      uStack_1f5 = 0x10;
      uStack_1f4 = 0;
      uStack_1f0 = 0;
      uStack_1ef = 0;
      uStack_1ed = 0;
      uStack_1ec = 0;
      uStack_1e8 = 0;
      uStack_1e7 = 0;
      uStack_1e5 = 0;
      local_1e4 = 0;
      uStack_1e0 = 0;
      uStack_1df = 0;
      uStack_1dd = 0;
      uStack_1dc = 0;
      uStack_1d8 = 0x1010100;
      local_1d4 = 0;
      uStack_1d3 = 0;
      uStack_1d2 = 0;
      uStack_1d1 = 0;
      uStack_1d0 = 0;
      uStack_1cf = 0;
      uStack_1cd = 0;
      uStack_1cc = 0;
      uStack_1cb = 0;
      uStack_1ca = 0;
      uStack_1c9 = 0;
      uStack_1c8 = 0;
      uStack_1c7 = 0;
      uStack_1c6 = 0;
      uStack_1c4 = 0;
      uStack_1c3 = 0;
      uStack_1c2 = 0;
      uStack_1c0 = 0;
      uStack_1bf = 0;
      local_1be = 0;
      uStack_1bc = 0;
      uStack_1bb = 1;
      uStack_1ba = 0;
      uStack_1b8 = 0;
      uStack_1b7 = 1;
      uStack_1b6 = 0;
      uStack_1b4 = 0;
      uStack_1b3 = 1;
      uStack_1b2 = 0;
      uStack_1b1 = 0;
      uStack_1b0 = 0;
      uStack_1af = 0;
      uStack_1ae = 0;
      uStack_1ad = 0;
      uStack_1ac = 0;
      uStack_1ab = 0;
      uStack_1aa = 0;
      uStack_1a8 = 0;
      uStack_1a7 = 0;
      uStack_1a5 = 0;
      uStack_1a4 = 0;
      uStack_1a3 = 0;
      local_1a2 = 0;
      uStack_198 = 0;
      uStack_197 = 0;
      uStack_195 = 0;
      local_c4 = 0;
      local_c0 = 3;
      uStack_be = 0;
      uStack_bd = 0;
      uStack_bb = 0;
      uStack_ba = 0;
      uStack_b9 = 0;
      uStack_b8 = 0;
      uStack_b6 = 0;
      uStack_b5 = 0;
      uStack_b0 = 7;
      uStack_ae = 0;
      uStack_ad = 0;
      uStack_ac = 0;
      uStack_aa = 0;
      uStack_a9 = 0;
      uStack_a8 = 0x100;
      uStack_a6 = 1;
      FUN_140025ac8(&uStack_184,0,0xc0);
      uStack_a4 = 1;
      uStack_a3 = 0;
      uStack_a2 = 0;
      uStack_a0 = 1;
      uStack_9f = 0;
      local_9e = 0;
      uStack_9c = 1;
      uStack_9b = 0;
      uStack_9a = 0;
      uStack_99 = 0;
      uStack_98 = 0;
      uStack_96 = 0;
      uStack_95 = 0;
      uStack_94 = 0;
      iVar1 = (**(code **)(*param_2 + 8))(param_2,0x1bd,local_250,local_res18,0x45474544);
      if (iVar1 != 0) {
        return 0;
      }
      FUN_140022ea0(param_1,local_250);
    }
  }
  else {
    if (iVar2 == 0x1b3) {
      iVar2 = local_res10;
      iVar3 = (**(code **)(*param_2 + 8))(param_2,0x1ab,local_250,local_res18);
      if (iVar3 != 0) {
        return 0;
      }
      if (iVar2 == 0x45474544) {
        if (iVar1 == 0x255) {
          FUN_14002328c(param_1,local_250);
          return 1;
        }
        return 0;
      }
      return 0;
    }
    if (iVar2 == 0x1af) {
      local_250[0] = 0;
      local_250[1] = 0;
      local_250[3] = 100;
      local_250[4] = 100;
      local_250[5] = 100;
      local_250[6] = 0;
      local_250[2] = 0;
      local_250[7] = 0;
      local_22a = 2;
      uStack_21e = 2;
      uStack_21d = 0;
      uStack_1ad = 2;
      uStack_1ac = 0;
      uStack_1ab = 0;
      uStack_1aa = 0;
      uStack_1a8 = 0;
      uStack_1a7 = 0;
      local_250[8] = 0x1000100;
      local_22c = 0;
      uStack_226 = 0x800000;
      uStack_222 = 0x400000;
      uStack_216 = 0;
      uStack_215 = 0;
      uStack_20e = 0;
      local_20d = 0;
      uStack_206 = 0x10000;
      uStack_202 = 0x1000001;
      uStack_1fe = 0;
      uStack_1fd = 0;
      uStack_1fc = 1;
      uStack_1fb = 0;
      uStack_1fa = 0;
      local_1f9 = 0;
      uStack_1f8 = 0;
      uStack_1f7 = 0;
      uStack_1f5 = 4;
      uStack_1f4 = 0;
      uStack_1f0 = 0;
      uStack_1ef = 0;
      uStack_1ed = 0;
      uStack_1ec = 0;
      uStack_1e8 = 0;
      uStack_1e7 = 0;
      uStack_1e5 = 0;
      local_1e4 = 0;
      uStack_1e0 = 0;
      uStack_1df = 0;
      uStack_1dd = 0;
      uStack_1dc = 0x1010100;
      uStack_1d8 = 0;
      local_1d4 = 0;
      uStack_1d3 = 0;
      uStack_1d2 = 0;
      uStack_1d1 = 0;
      uStack_1d0 = 0;
      uStack_1cf = 0;
      uStack_1cd = 0;
      uStack_1cc = 0;
      uStack_1cb = 0;
      uStack_1ca = 0;
      uStack_1c9 = 0;
      uStack_1c8 = 0;
      uStack_1c7 = 0;
      uStack_1c6 = 0;
      uStack_1c4 = 0;
      uStack_1c3 = 1;
      uStack_1c2 = 0;
      uStack_1c0 = 0;
      uStack_1bf = 1;
      local_1be = 0;
      uStack_1bc = 0;
      uStack_1bb = 1;
      uStack_1ba = 0;
      uStack_1b8 = 0;
      uStack_1b7 = 0;
      uStack_1b6 = 0;
      uStack_1b4 = 0;
      uStack_1b3 = 0;
      uStack_1b2 = 0;
      uStack_1b1 = 0;
      uStack_1b0 = 0;
      uStack_1af = 0;
      uStack_1ae = 0;
      uStack_1a5 = 0;
      uStack_1a4 = 0;
      uStack_1a3 = 0;
      local_1a2 = 0;
      uStack_1a0 = 0;
      uStack_19f = 0;
      uStack_19d = 0;
      uStack_19c = 0;
      uStack_19b = 0;
      uStack_19a = 0;
      uStack_198 = 0;
      uStack_197 = 0;
      uStack_d8 = uStack_d8 & 0xffffff;
      uStack_d4 = 0;
      uStack_d1 = 3;
      uStack_cc = 0;
      uStack_c8 = 0x2000000;
      local_c4 = 0x7000000;
      local_c0 = 0;
      uStack_be = 0;
      uStack_bd = 0x100;
      uStack_bb = 1;
      FUN_140025ac8(&uStack_195,0,0xc0);
      iVar1 = local_res14;
      uStack_ba = 1;
      uStack_b9 = 0;
      uStack_b8 = 0;
      uStack_b6 = 1;
      uStack_b5 = 0;
      uStack_b4 = 0;
      uStack_b2 = 1;
      uStack_b0 = 0;
      uStack_ae = 0;
      uStack_ad = 0;
      uStack_ac = 0;
      uStack_aa = 0;
      iVar2 = local_res10;
      iVar3 = (**(code **)(*param_2 + 8))(param_2,0x1a7,local_250,local_res18);
      if (iVar3 != 0) {
        return 0;
      }
      if (iVar2 != 0x45474544) {
        return 0;
      }
      if (iVar1 != 0x255) {
        return 0;
      }
      FUN_140023644(param_1,local_250);
    }
    else {
      if (iVar2 != 0x1ac) {
        if (iVar2 == 0x141) {
          iVar2 = local_res10;
          iVar3 = (**(code **)(*param_2 + 8))(param_2,0x139,local_250,local_res18);
          if (iVar3 != 0) {
            return 0;
          }
          if (iVar2 == 0x45474544) {
            if (iVar1 == 0x255) {
              FUN_140023db8(param_1,local_250);
              return 1;
            }
            return 0;
          }
          return 0;
        }
        if (iVar2 == 0x8a) {
          iVar2 = local_res10;
          iVar3 = (**(code **)(*param_2 + 8))(param_2,0x82,local_250,local_res18);
          if (iVar3 != 0) {
            return 0;
          }
          if (iVar2 == 0x45474544) {
            if (iVar1 == 0x254) {
              FUN_140024170((undefined8 *)param_1,local_250);
              return 1;
            }
            return 0;
          }
          return 0;
        }
        if (iVar2 == 0x80) {
          iVar2 = local_res10;
          iVar3 = (**(code **)(*param_2 + 8))(param_2,0x78,local_250,local_res18);
          if (iVar3 != 0) {
            return 0;
          }
          if (iVar2 == 0x45474544) {
            if (iVar1 == 0x253) {
              FUN_140024338((undefined8 *)param_1,local_250);
              return 1;
            }
            return 0;
          }
          return 0;
        }
        if (iVar2 != 0x7f) {
          return 0;
        }
        iVar2 = local_res10;
        iVar3 = (**(code **)(*param_2 + 8))(param_2,0x77,local_250,local_res18);
        if (iVar3 != 0) {
          return 0;
        }
        if (iVar2 != 0x45474544) {
          return 0;
        }
        if (iVar1 == 0x251 || iVar1 == 0x252) {
          FUN_140024510((undefined8 *)param_1,local_250);
          return 1;
        }
        return 0;
      }
      local_250[0] = 0;
      local_250[1] = 0;
      local_250[3] = 100;
      local_250[4] = 100;
      local_250[5] = 100;
      local_250[6] = 0;
      local_250[2] = 0;
      local_250[7] = 0;
      uStack_21d = 2;
      uStack_216 = 0;
      uStack_1b0 = 2;
      uStack_1af = 0;
      uStack_1ae = 0;
      uStack_1ad = 0;
      uStack_1ac = 0;
      uStack_1ab = 0;
      uStack_1aa = 0;
      uStack_c8 = 2;
      local_250[8] = 0x10100;
      local_22c = 1;
      local_22a = 0x200;
      uStack_226 = 0x80000000;
      uStack_222 = 0x40000000;
      uStack_21e = 0;
      uStack_215 = 0;
      uStack_20e = 0;
      local_20d = 0;
      uStack_206 = 0x1000000;
      uStack_202 = 0x100;
      uStack_1fe = 1;
      uStack_1fd = 0;
      uStack_1fc = 0;
      uStack_1fb = 1;
      uStack_1fa = 0;
      local_1f9 = 0;
      uStack_1f8 = 0;
      uStack_1f7 = 0;
      uStack_1f5 = 0;
      uStack_1f4 = 4;
      uStack_1f0 = 0;
      uStack_1ef = 0;
      uStack_1ed = 0;
      uStack_1ec = 0;
      uStack_1e8 = 0;
      uStack_1e7 = 0;
      uStack_1e5 = 0;
      local_1e4 = 0;
      uStack_1e0 = 0;
      uStack_1df = 0;
      uStack_1dd = 0;
      uStack_1dc = 0x1010000;
      uStack_1d8 = 1;
      local_1d4 = 0;
      uStack_1d3 = 0;
      uStack_1d2 = 0;
      uStack_1d1 = 0;
      uStack_1d0 = 0;
      uStack_1cf = 0;
      uStack_1cd = 0;
      uStack_1cc = 0;
      uStack_1cb = 0;
      uStack_1ca = 0;
      uStack_1c9 = 0;
      uStack_1c8 = 0;
      uStack_1c7 = 0;
      uStack_1c6 = 0;
      uStack_1c4 = 0;
      uStack_1c3 = 0;
      uStack_1c2 = 1;
      uStack_1c0 = 0;
      uStack_1bf = 0;
      local_1be = 1;
      uStack_1bc = 0;
      uStack_1bb = 0;
      uStack_1ba = 1;
      uStack_1b8 = 0;
      uStack_1b7 = 0;
      uStack_1b6 = 0;
      uStack_1b4 = 0;
      uStack_1b3 = 0;
      uStack_1b2 = 0;
      uStack_1b1 = 0;
      uStack_1a8 = 0;
      uStack_1a7 = 0;
      uStack_1a5 = 0;
      uStack_1a4 = 0;
      uStack_1a3 = 0;
      local_1a2 = 0;
      uStack_1a0 = 0;
      uStack_19f = 0;
      uStack_19d = 0;
      uStack_19c = 0;
      uStack_19b = 0;
      uStack_19a = 0;
      uStack_d8 = 0;
      uStack_d4 = 3;
      uStack_d1 = 0;
      uStack_cc = 0;
      local_c4 = 7;
      local_c0 = 0x100;
      uStack_be = 1;
      FUN_140025ac8(&uStack_198,0,0xc0);
      iVar1 = local_res14;
      uStack_bd = 1;
      uStack_bb = 0;
      uStack_ba = 0;
      uStack_b9 = 1;
      uStack_b8 = 0;
      uStack_b6 = 0;
      uStack_b5 = 1;
      uStack_b4 = 0;
      uStack_b2 = 0;
      uStack_b0 = 0;
      uStack_ae = 0;
      uStack_ad = 0;
      iVar2 = local_res10;
      iVar3 = (**(code **)(*param_2 + 8))(param_2,0x1a4,local_250,local_res18);
      if (iVar3 != 0) {
        return 0;
      }
      if (iVar2 != 0x45474544) {
        return 0;
      }
      if (iVar1 != 0x255) {
        return 0;
      }
      FUN_1400239fc(param_1,local_250);
    }
  }
  return 1;
}


/*
 * FUN_14001e6ac at 14001e6ac
 * bool __fastcall FUN_14001e6ac(undefined8 * param_1, longlong * param_2, ulonglong param_3)
 * Address ranges: 14001e6ac-14001e73b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


bool FUN_14001e6ac(undefined8 *param_1,longlong *param_2,ulonglong param_3)

{
  int iVar1;
  bool bVar2;
  ulonglong local_res18 [2];
  undefined4 local_228;
  undefined4 local_224;
  undefined8 local_220 [67];
  
  local_res18[0] = param_3;
  FUN_140009d74(local_220);
  local_228 = 0x45474544;
  local_224 = 0x287;
  FUN_140024fd0(local_220,param_1,0x20c);
  local_res18[0] = local_res18[0] & 0xffffffff00000000;
  iVar1 = (**(code **)(*param_2 + 0x10))(param_2,0x214,&local_228,local_res18);
  if (iVar1 == 0) {
    bVar2 = (int)local_res18[0] == 0x214;
  }
  else {
    bVar2 = false;
  }
  return bVar2;
}


/*
 * FUN_14001e73c at 14001e73c
 * ulonglong __fastcall FUN_14001e73c(uint * param_1)
 * Address ranges: 14001e73c-14001eea3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


ulonglong FUN_14001e73c(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  ulonglong uVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  ulonglong uVar8;
  byte bVar9;
  ulonglong uVar10;
  byte bVar11;
  ulonglong uVar12;
  bool bVar13;
  CHAR local_b8 [136];
  
  uVar12 = 0;
  uVar4 = uVar12;
  if (param_1[1] < 5) {
    uVar4 = (ulonglong)(*param_1 < 7);
  }
  uVar8 = uVar12;
  if (param_1[2] < 5) {
    uVar8 = uVar4;
  }
  uVar4 = uVar12;
  if (param_1[3] < 0x191) {
    uVar4 = uVar8;
  }
  uVar8 = uVar12;
  if (param_1[4] < 0x191) {
    uVar8 = uVar4;
  }
  uVar1 = param_1[6];
  uVar4 = uVar12;
  if (param_1[5] < 0x191) {
    uVar4 = uVar8;
  }
  if ((uVar1 == 0) || (uVar1 == 1)) {
    bVar5 = (byte)uVar4;
  }
  else {
    if (uVar1 != 2) {
      uVar4 = uVar12;
    }
    bVar5 = (byte)uVar4;
  }
  bVar6 = 0;
  if (7 < param_1[7]) {
    bVar5 = bVar6;
  }
  bVar7 = bVar6;
  if (*(byte *)((longlong)param_1 + 0x21) < 2) {
    bVar7 = (byte)param_1[8] < 2 & bVar5;
  }
  bVar11 = 0;
  bVar5 = bVar11;
  if (*(byte *)((longlong)param_1 + 0x23) < 2) {
    bVar5 = *(byte *)((longlong)param_1 + 0x22) < 2 & bVar7;
  }
  bVar7 = bVar11;
  if (*(byte *)((longlong)param_1 + 0x25) < 2) {
    bVar7 = (byte)param_1[9] < 2 & bVar5;
  }
  uVar1 = *(uint *)((longlong)param_1 + 0x8a);
  uVar2 = *(uint *)((longlong)param_1 + 0x8e);
  if (uVar1 == 0xfffffff9) {
    if (0x400 < uVar2) goto LAB_14001e851;
LAB_14001e909:
    bVar7 = *(byte *)((longlong)param_1 + 0x26) < 2 & bVar7;
  }
  else {
    if (((0xfffffff6 < uVar1 - 1) && (uVar1 != 0xfffffff9)) ||
       ((uVar1 < 0x80000001 && ((uVar2 < 0x80000001 && (uVar2 != 0)))))) goto LAB_14001e909;
LAB_14001e851:
    bVar7 = 0;
  }
  iVar3 = *(int *)((longlong)param_1 + 0xbe);
  if (4 < *(uint *)((longlong)param_1 + 0xca)) {
    bVar7 = bVar11;
  }
  uVar4 = (ulonglong)bVar7;
  if (4 < *(uint *)((longlong)param_1 + 0xce)) {
    uVar4 = uVar12;
  }
  bVar5 = (byte)uVar4;
  if (4 < *(uint *)((longlong)param_1 + 0xd2)) {
    bVar5 = bVar11;
  }
  uVar4 = uVar12;
  if (*(uint *)((longlong)param_1 + 0xaa) < 0x11) {
    uVar4 = (ulonglong)(*(byte *)((longlong)param_1 + 0xe6) < 2 & bVar5);
  }
  uVar8 = uVar12;
  if (*(uint *)((longlong)param_1 + 0x9e) < 0x11) {
    uVar8 = uVar4;
  }
  uVar4 = uVar12;
  if ((*(uint *)((longlong)param_1 + 0xc2) & 0xfffffff8) == 0) {
    uVar4 = uVar8;
  }
  uVar8 = uVar12;
  if ((*(uint *)((longlong)param_1 + 0xc6) & 0xfffffffe) == 0) {
    uVar8 = uVar4;
  }
  if (((iVar3 != 0) && (iVar3 != 1)) && (iVar3 != 2)) {
    uVar8 = uVar12;
  }
  uVar1 = *(uint *)((longlong)param_1 + 0xde);
  uVar4 = 1;
  if (uVar1 != 0) {
    uVar4 = (ulonglong)uVar1;
  }
  if (5000 < (uint)(*(uint *)((longlong)param_1 + 0xda) / uVar4)) {
    FUN_140014854(*(uint *)((longlong)param_1 + 0xda),uVar1,local_b8);
    uVar8 = 0;
  }
  iVar3 = *(int *)((longlong)param_1 + 0x27);
  uVar4 = uVar12;
  if ((*(uint *)((longlong)param_1 + 0xe2) & 0xfffffffc) == 0) {
    uVar4 = uVar8;
  }
  bVar5 = 0;
  if (iVar3 == 0) {
LAB_14001ea8f:
    uVar8 = uVar4;
    if ((*(int *)((longlong)param_1 + 0x2b) != 0x200000) &&
       (uVar8 = uVar12, *(int *)((longlong)param_1 + 0x2b) == 0x400000)) {
      uVar8 = uVar4;
    }
    bVar11 = (byte)uVar8;
    if (((*(int *)((longlong)param_1 + 0x2f) != 0x100000) &&
        (*(int *)((longlong)param_1 + 0x2f) != 0x200000)) &&
       (*(int *)((longlong)param_1 + 0x2f) != 0x400000)) {
      bVar11 = bVar5;
    }
LAB_14001eac9:
    if (*(int *)((longlong)param_1 + 0x33) != 1) {
      bVar11 = bVar5;
    }
  }
  else {
    if (iVar3 == 1) {
LAB_14001ea54:
      uVar8 = uVar4;
      if ((*(int *)((longlong)param_1 + 0x2b) != 0x200000) &&
         (uVar8 = uVar12, *(int *)((longlong)param_1 + 0x2b) == 0x400000)) {
        uVar8 = uVar4;
      }
      if (*(int *)((longlong)param_1 + 0x2f) == 0x200000) {
        bVar11 = (byte)uVar8;
      }
      else {
        uVar4 = uVar12;
        if (*(int *)((longlong)param_1 + 0x2f) == 0x400000) {
          uVar4 = uVar8;
        }
        bVar11 = (byte)uVar4;
      }
      goto LAB_14001eac9;
    }
    if (iVar3 == 2) {
LAB_14001ea0c:
      uVar8 = uVar4;
      if ((*(int *)((longlong)param_1 + 0x2b) != 0x800000) &&
         (uVar8 = uVar12, *(int *)((longlong)param_1 + 0x2b) == 0xc00000)) {
        uVar8 = uVar4;
      }
      if (((*(int *)((longlong)param_1 + 0x2f) != 0x100000) &&
          (*(int *)((longlong)param_1 + 0x2f) != 0x200000)) &&
         (*(int *)((longlong)param_1 + 0x2f) != 0x400000)) {
        uVar8 = uVar12;
      }
      bVar11 = (byte)uVar8;
      bVar13 = *(int *)((longlong)param_1 + 0x33) == 2;
LAB_14001ea47:
      if (!bVar13) {
LAB_14001e9c2:
        bVar11 = bVar5;
      }
    }
    else {
      if (iVar3 == 3) {
LAB_14001e9ca:
        uVar8 = uVar4;
        if ((*(int *)((longlong)param_1 + 0x2b) != 0x800000) &&
           (uVar8 = uVar12, *(int *)((longlong)param_1 + 0x2b) == 0x1000000)) {
          uVar8 = uVar4;
        }
        if (((*(int *)((longlong)param_1 + 0x2f) != 0x100000) &&
            (*(int *)((longlong)param_1 + 0x2f) != 0x200000)) &&
           (*(int *)((longlong)param_1 + 0x2f) != 0x400000)) {
          uVar8 = uVar12;
        }
        bVar11 = (byte)uVar8;
        bVar13 = *(int *)((longlong)param_1 + 0x33) == 1;
        goto LAB_14001ea47;
      }
      if (iVar3 == 4) {
        bVar7 = (byte)uVar4;
LAB_14001e9b8:
        bVar11 = bVar7;
        if (*(int *)((longlong)param_1 + 0x33) < 4) goto LAB_14001eacf;
        goto LAB_14001e9c2;
      }
      uVar4 = 0;
      bVar7 = 0;
      if (iVar3 == 0) goto LAB_14001ea8f;
      if (iVar3 == 1) goto LAB_14001ea54;
      if (iVar3 == 2) goto LAB_14001ea0c;
      if (iVar3 == 3) goto LAB_14001e9ca;
      bVar11 = bVar5;
      if (iVar3 == 4) goto LAB_14001e9b8;
    }
  }
LAB_14001eacf:
  uVar1 = *(uint *)((longlong)param_1 + 0x37);
  uVar2 = *(uint *)((longlong)param_1 + 0x3b);
  bVar7 = bVar5;
  if (uVar1 == 0xfffffff9) {
    if (uVar2 < 0x401) {
LAB_14001eb17:
      bVar7 = 1;
    }
  }
  else if (((0xfffffff6 < uVar1 - 1) && (uVar1 != 0xfffffff9)) ||
          ((uVar1 < 0x80000001 && ((uVar2 < 0x80000001 && (uVar2 != 0)))))) goto LAB_14001eb17;
  bVar9 = bVar6;
  if ((*(uint *)((longlong)param_1 + 0x3f) < 0x11) &&
     ((0x10117U >> (*(uint *)((longlong)param_1 + 0x3f) & 0x1f) & 1) != 0)) {
    bVar9 = bVar7 & bVar11;
  }
  if (((*(uint *)((longlong)param_1 + 0x4b) & 0xfffffcff) != 0) ||
     (*(int *)((longlong)param_1 + 0x4b) == 0x300)) {
    bVar9 = bVar6;
  }
  bVar7 = bVar5;
  if (*(byte *)((longlong)param_1 + 0x52) < 2) {
    bVar7 = (byte)param_1[0x14] < 2 & bVar9;
  }
  bVar11 = bVar5;
  if ((byte)param_1[0x15] < 2) {
    bVar11 = *(byte *)((longlong)param_1 + 0x53) < 2 & bVar7;
  }
  bVar7 = bVar5;
  if (*(byte *)((longlong)param_1 + 0x56) < 2) {
    bVar7 = *(byte *)((longlong)param_1 + 0x55) < 2 & bVar11;
  }
  if (*(byte *)((longlong)param_1 + 0x57) < 2) {
    bVar7 = *(byte *)((longlong)param_1 + 0x51) < 2 & bVar7;
  }
  else {
    bVar7 = 0;
  }
  if (2 < *(uint *)((longlong)param_1 + 0xe7)) {
    bVar7 = bVar5;
  }
  uVar4 = (ulonglong)bVar7;
  if (2 < *(uint *)((longlong)param_1 + 0xeb)) {
    uVar4 = uVar12;
  }
  if (*(uint *)((longlong)param_1 + 0xef) < 0x11) {
    bVar5 = (byte)uVar4;
  }
  uVar1 = param_1[0x19];
  bVar7 = 0;
  if (1 < (byte)param_1[0x20]) {
    bVar5 = bVar7;
  }
  uVar2 = param_1[0x1a];
  if (6 < param_1[0x16]) {
    bVar5 = bVar7;
  }
  bVar11 = 1;
  if (uVar1 == 0xfffffff9) {
    if (uVar2 < 0x401) goto LAB_14001ebf3;
  }
  else if (((0xfffffff6 < uVar1 - 1) && (uVar1 != 0xfffffff9)) ||
          ((uVar1 < 0x80000001 && ((uVar2 < 0x80000001 && (uVar2 != 0)))))) goto LAB_14001ebf3;
  bVar11 = bVar7;
LAB_14001ebf3:
  bVar9 = bVar6;
  if ((param_1[0x1b] < 0x11) && ((0x10117U >> (param_1[0x1b] & 0x1f) & 1) != 0)) {
    bVar9 = bVar11 & bVar5;
  }
  if ((0x400 < param_1[0x1e]) || ((char)param_1[0x1e] != '\0')) {
    bVar9 = bVar6;
  }
  bVar5 = bVar7;
  if (*(byte *)((longlong)param_1 + 0x81) < 2) {
    bVar5 = *(byte *)((longlong)param_1 + 0x87) < 2 & -(param_1[0x1f] < 4) & bVar9;
  }
  bVar6 = bVar7;
  if ((byte)param_1[0x21] < 2) {
    bVar6 = *(byte *)((longlong)param_1 + 0x82) < 2 & bVar5;
  }
  bVar5 = bVar7;
  if (*(byte *)((longlong)param_1 + 0x86) < 2) {
    bVar5 = *(byte *)((longlong)param_1 + 0x85) < 2 & bVar6;
  }
  bVar6 = bVar7;
  if ((byte)param_1[0x22] < 2) {
    bVar6 = *(byte *)((longlong)param_1 + 0x83) < 2 & bVar5;
  }
  uVar4 = (ulonglong)bVar6;
  if (3 < *(uint *)((longlong)param_1 + 0xf7)) {
    uVar4 = uVar12;
  }
  uVar8 = uVar4;
  if ((0xffff < *(uint *)((longlong)param_1 + 0xfb)) &&
     (uVar8 = uVar12, *(uint *)((longlong)param_1 + 0xfb) == 0xffffffff)) {
    uVar8 = uVar4;
  }
  iVar3 = *(int *)((longlong)param_1 + 0x1cb);
  if (((iVar3 != 0) && (iVar3 != 1)) && (iVar3 != 2)) {
    uVar8 = uVar12;
  }
  iVar3 = *(int *)((longlong)param_1 + 0x1d7);
  if (3 < *(uint *)((longlong)param_1 + 0x1cf)) {
    uVar8 = uVar12;
  }
  uVar4 = uVar12;
  if (*(uint *)((longlong)param_1 + 0x1d3) < 0x11) {
    uVar4 = uVar8;
  }
  if ((iVar3 == 0) || (iVar3 == 1)) {
    bVar5 = (byte)uVar4;
  }
  else {
    if (iVar3 != 2) {
      uVar4 = uVar12;
    }
    bVar5 = (byte)uVar4;
  }
  uVar4 = (ulonglong)bVar5;
  if (3 < *(uint *)((longlong)param_1 + 0x1db)) {
    uVar4 = uVar12;
  }
  bVar5 = (byte)uVar4;
  if (((*(int *)((longlong)param_1 + 0x1e7) - 0x100U & 0xfffffcff) != 0) ||
     (*(int *)((longlong)param_1 + 0x1e7) == 0x300)) {
    bVar5 = 0;
  }
  bVar6 = bVar7;
  if (*(uint *)((longlong)param_1 + 0x1eb) < 9) {
    bVar6 = bVar5;
  }
  bVar5 = bVar7;
  if ((byte)param_1[0x7d] < 2) {
    bVar5 = *(byte *)((longlong)param_1 + 499) < 2 & bVar6;
  }
  bVar6 = bVar7;
  if (*(byte *)((longlong)param_1 + 0x1f6) < 2) {
    bVar6 = *(byte *)((longlong)param_1 + 0x1f5) < 2 & bVar5;
  }
  bVar5 = bVar7;
  if ((byte)param_1[0x7e] < 2) {
    bVar5 = *(byte *)((longlong)param_1 + 0x1f7) < 2 & bVar6;
  }
  if (*(byte *)((longlong)param_1 + 0x1fa) < 2) {
    uVar4 = (ulonglong)(*(byte *)((longlong)param_1 + 0x1f9) < 2 & bVar5);
  }
  else {
    uVar4 = 0;
  }
  if (2 < *(uint *)((longlong)param_1 + 0x1df)) {
    uVar4 = uVar12;
  }
  uVar8 = uVar12;
  uVar10 = uVar12;
  if ((*(uint *)((longlong)param_1 + 0x1e3) & 0xfffffff8) == 0) {
    uVar10 = uVar4;
  }
  do {
    uVar1 = *(uint *)((longlong)param_1 + uVar8 * 0xc + 0x10b);
    if (uVar1 == 0xffffffff) {
      uVar1 = *(uint *)((longlong)param_1 + uVar8 * 0xc + 0x10f);
      if ((uVar1 < 0x100) || (uVar1 - 0x102 < 0xfffffefd)) {
LAB_14001ee48:
        uVar10 = 0;
      }
    }
    else if ((0x80000000 < uVar1) ||
            (0x80000000 < *(uint *)((longlong)param_1 + uVar8 * 0xc + 0x10f))) goto LAB_14001ee48;
    uVar8 = uVar8 + 1;
    if (uVar8 == 0x10) {
      if (*(uint *)((longlong)param_1 + 0x1ff) < 3) {
        bVar7 = *(uint *)((longlong)param_1 + 0x1fb) < 3 & (byte)uVar10;
      }
      uVar4 = uVar12;
      if (*(uint *)((longlong)param_1 + 0x207) < 3) {
        uVar4 = (ulonglong)(*(uint *)((longlong)param_1 + 0x203) < 3 & bVar7);
      }
      if (1 < *(byte *)((longlong)param_1 + 0x20b)) {
        uVar4 = uVar12;
      }
      return uVar4;
    }
  } while( true );
}


/*
 * FUN_14001eea4 at 14001eea4
 * undefined __fastcall FUN_14001eea4(undefined8 * param_1)
 * Address ranges: 14001eea4-14001eebb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


void FUN_14001eea4(undefined8 *param_1)

{
  if (param_1 != (undefined8 *)0x0) {
    (**(code **)*param_1)(param_1,1);
  }
  return;
}


/*
 * FUN_14001eebc at 14001eebc
 * undefined __fastcall FUN_14001eebc(undefined4 * param_1, undefined4 * param_2)
 * Address ranges: 14001eebc-14001f32b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


void FUN_14001eebc(undefined4 *param_1,undefined4 *param_2)

{
  longlong lVar1;
  longlong lVar2;
  
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  *(undefined1 *)(param_1 + 8) = *(undefined1 *)(param_2 + 8);
  *(undefined1 *)((longlong)param_1 + 0x21) = *(undefined1 *)((longlong)param_2 + 0x21);
  *(undefined1 *)((longlong)param_1 + 0x22) = *(undefined1 *)((longlong)param_2 + 0x22);
  *(undefined1 *)((longlong)param_1 + 0x23) = *(undefined1 *)((longlong)param_2 + 0x23);
  *(undefined1 *)(param_1 + 9) = *(undefined1 *)(param_2 + 9);
  *(undefined1 *)((longlong)param_1 + 0x25) = *(undefined1 *)((longlong)param_2 + 0x25);
  *(undefined1 *)((longlong)param_1 + 0x26) = *(undefined1 *)((longlong)param_2 + 0x26);
  *(undefined4 *)((longlong)param_1 + 0x27) = *(undefined4 *)((longlong)param_2 + 0x27);
  *(undefined4 *)((longlong)param_1 + 0x2b) = *(undefined4 *)((longlong)param_2 + 0x2b);
  *(undefined4 *)((longlong)param_1 + 0x2f) = *(undefined4 *)((longlong)param_2 + 0x2f);
  *(undefined4 *)((longlong)param_1 + 0x33) = *(undefined4 *)((longlong)param_2 + 0x33);
  *(undefined4 *)((longlong)param_1 + 0x37) = *(undefined4 *)((longlong)param_2 + 0x37);
  *(undefined4 *)((longlong)param_1 + 0x3b) = *(undefined4 *)((longlong)param_2 + 0x3b);
  *(undefined4 *)((longlong)param_1 + 0x3f) = *(undefined4 *)((longlong)param_2 + 0x3f);
  *(undefined4 *)((longlong)param_1 + 0x43) = *(undefined4 *)((longlong)param_2 + 0x43);
  *(undefined4 *)((longlong)param_1 + 0x47) = *(undefined4 *)((longlong)param_2 + 0x47);
  *(undefined4 *)((longlong)param_1 + 0x4b) = *(undefined4 *)((longlong)param_2 + 0x4b);
  *(undefined1 *)((longlong)param_1 + 0x4f) = *(undefined1 *)((longlong)param_2 + 0x4f);
  *(undefined1 *)(param_1 + 0x14) = *(undefined1 *)(param_2 + 0x14);
  *(undefined1 *)((longlong)param_1 + 0x51) = *(undefined1 *)((longlong)param_2 + 0x51);
  *(undefined1 *)((longlong)param_1 + 0x52) = *(undefined1 *)((longlong)param_2 + 0x52);
  *(undefined1 *)((longlong)param_1 + 0x53) = *(undefined1 *)((longlong)param_2 + 0x53);
  *(undefined1 *)(param_1 + 0x15) = *(undefined1 *)(param_2 + 0x15);
  *(undefined1 *)((longlong)param_1 + 0x55) = *(undefined1 *)((longlong)param_2 + 0x55);
  *(undefined1 *)((longlong)param_1 + 0x56) = *(undefined1 *)((longlong)param_2 + 0x56);
  *(undefined1 *)((longlong)param_1 + 0x57) = *(undefined1 *)((longlong)param_2 + 0x57);
  param_1[0x16] = param_2[0x16];
  *(undefined8 *)(param_1 + 0x17) = *(undefined8 *)(param_2 + 0x17);
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
  param_1[0x1f] = param_2[0x1f];
  *(undefined1 *)(param_1 + 0x20) = *(undefined1 *)(param_2 + 0x20);
  *(undefined1 *)((longlong)param_1 + 0x81) = *(undefined1 *)((longlong)param_2 + 0x81);
  *(undefined1 *)((longlong)param_1 + 0x82) = *(undefined1 *)((longlong)param_2 + 0x82);
  *(undefined1 *)((longlong)param_1 + 0x83) = *(undefined1 *)((longlong)param_2 + 0x83);
  *(undefined1 *)(param_1 + 0x21) = *(undefined1 *)(param_2 + 0x21);
  *(undefined1 *)((longlong)param_1 + 0x85) = *(undefined1 *)((longlong)param_2 + 0x85);
  *(undefined1 *)((longlong)param_1 + 0x86) = *(undefined1 *)((longlong)param_2 + 0x86);
  *(undefined1 *)((longlong)param_1 + 0x87) = *(undefined1 *)((longlong)param_2 + 0x87);
  *(undefined1 *)(param_1 + 0x22) = *(undefined1 *)(param_2 + 0x22);
  *(undefined1 *)((longlong)param_1 + 0x89) = *(undefined1 *)((longlong)param_2 + 0x89);
  *(undefined4 *)((longlong)param_1 + 0x8a) = *(undefined4 *)((longlong)param_2 + 0x8a);
  *(undefined4 *)((longlong)param_1 + 0x8e) = *(undefined4 *)((longlong)param_2 + 0x8e);
  *(undefined4 *)((longlong)param_1 + 0x92) = *(undefined4 *)((longlong)param_2 + 0x92);
  *(undefined4 *)((longlong)param_1 + 0x96) = *(undefined4 *)((longlong)param_2 + 0x96);
  *(undefined4 *)((longlong)param_1 + 0x9a) = *(undefined4 *)((longlong)param_2 + 0x9a);
  *(undefined4 *)((longlong)param_1 + 0x9e) = *(undefined4 *)((longlong)param_2 + 0x9e);
  *(undefined4 *)((longlong)param_1 + 0xa2) = *(undefined4 *)((longlong)param_2 + 0xa2);
  *(undefined4 *)((longlong)param_1 + 0xa6) = *(undefined4 *)((longlong)param_2 + 0xa6);
  *(undefined4 *)((longlong)param_1 + 0xaa) = *(undefined4 *)((longlong)param_2 + 0xaa);
  *(undefined4 *)((longlong)param_1 + 0xae) = *(undefined4 *)((longlong)param_2 + 0xae);
  *(undefined4 *)((longlong)param_1 + 0xb2) = *(undefined4 *)((longlong)param_2 + 0xb2);
  *(undefined4 *)((longlong)param_1 + 0xb6) = *(undefined4 *)((longlong)param_2 + 0xb6);
  *(undefined4 *)((longlong)param_1 + 0xba) = *(undefined4 *)((longlong)param_2 + 0xba);
  *(undefined4 *)((longlong)param_1 + 0xbe) = *(undefined4 *)((longlong)param_2 + 0xbe);
  *(undefined4 *)((longlong)param_1 + 0xc2) = *(undefined4 *)((longlong)param_2 + 0xc2);
  *(undefined4 *)((longlong)param_1 + 0xc6) = *(undefined4 *)((longlong)param_2 + 0xc6);
  *(undefined4 *)((longlong)param_1 + 0xca) = *(undefined4 *)((longlong)param_2 + 0xca);
  *(undefined4 *)((longlong)param_1 + 0xce) = *(undefined4 *)((longlong)param_2 + 0xce);
  *(undefined4 *)((longlong)param_1 + 0xd2) = *(undefined4 *)((longlong)param_2 + 0xd2);
  *(undefined4 *)((longlong)param_1 + 0xe2) = *(undefined4 *)((longlong)param_2 + 0xde);
  *(undefined4 *)((longlong)param_1 + 0xda) = *(undefined4 *)((longlong)param_2 + 0xd6);
  *(undefined4 *)((longlong)param_1 + 0xde) = *(undefined4 *)((longlong)param_2 + 0xda);
  *(undefined1 *)((longlong)param_1 + 0xe6) = *(undefined1 *)((longlong)param_2 + 0xe2);
  *(undefined4 *)((longlong)param_1 + 0xe7) = *(undefined4 *)((longlong)param_2 + 0xe3);
  *(undefined4 *)((longlong)param_1 + 0xeb) = *(undefined4 *)((longlong)param_2 + 0xe7);
  *(undefined4 *)((longlong)param_1 + 0xef) = *(undefined4 *)((longlong)param_2 + 0xeb);
  *(undefined4 *)((longlong)param_1 + 0xf7) = *(undefined4 *)((longlong)param_2 + 0xf3);
  *(undefined4 *)((longlong)param_1 + 0xfb) = *(undefined4 *)((longlong)param_2 + 0xf7);
  *(undefined4 *)((longlong)param_1 + 0xff) = *(undefined4 *)((longlong)param_2 + 0xfb);
  *(undefined4 *)((longlong)param_1 + 0x103) = *(undefined4 *)((longlong)param_2 + 0xff);
  *(undefined4 *)((longlong)param_1 + 0x107) = *(undefined4 *)((longlong)param_2 + 0x103);
  *(undefined4 *)((longlong)param_1 + 0x1cb) = *(undefined4 *)((longlong)param_2 + 0x1c7);
  *(undefined4 *)((longlong)param_1 + 0x1cf) = *(undefined4 *)((longlong)param_2 + 0x1cb);
  *(undefined4 *)((longlong)param_1 + 0x1d3) = *(undefined4 *)((longlong)param_2 + 0x1cf);
  *(undefined4 *)((longlong)param_1 + 0x1d7) = *(undefined4 *)((longlong)param_2 + 0x1d3);
  *(int *)((longlong)param_1 + 0x1db) = *(int *)((longlong)param_2 + 0x1d7) + 1;
  *(undefined4 *)((longlong)param_1 + 0x1df) = *(undefined4 *)((longlong)param_2 + 0x1db);
  *(undefined4 *)((longlong)param_1 + 0x1e3) = *(undefined4 *)((longlong)param_2 + 0x1df);
  *(undefined4 *)((longlong)param_1 + 0x1e7) = *(undefined4 *)((longlong)param_2 + 0x1e3);
  *(undefined4 *)((longlong)param_1 + 0x1eb) = *(undefined4 *)((longlong)param_2 + 0x1e7);
  *(undefined4 *)((longlong)param_1 + 0x1ef) = *(undefined4 *)((longlong)param_2 + 0x1eb);
  *(undefined1 *)((longlong)param_1 + 499) = *(undefined1 *)((longlong)param_2 + 0x1ef);
  *(undefined1 *)(param_1 + 0x7d) = *(undefined1 *)(param_2 + 0x7c);
  *(undefined1 *)((longlong)param_1 + 0x1f5) = *(undefined1 *)((longlong)param_2 + 0x1f1);
  *(undefined1 *)((longlong)param_1 + 0x1f6) = *(undefined1 *)((longlong)param_2 + 0x1f2);
  *(undefined1 *)((longlong)param_1 + 0x1f7) = *(undefined1 *)((longlong)param_2 + 499);
  *(undefined1 *)(param_1 + 0x7e) = *(undefined1 *)(param_2 + 0x7d);
  *(undefined1 *)((longlong)param_1 + 0x1f9) = *(undefined1 *)((longlong)param_2 + 0x1f5);
  *(undefined1 *)((longlong)param_1 + 0x1fa) = 0;
  FUN_140025ac8((undefined1 *)((longlong)param_1 + 0x10b),0,0xc0);
  lVar1 = 0;
  do {
    lVar2 = lVar1 + 1;
    *(undefined4 *)((undefined1 *)((longlong)param_1 + 0x10b) + lVar1 * 0xc) =
         *(undefined4 *)((longlong)param_2 + lVar1 * 0xc + 0x107);
    *(undefined4 *)((longlong)param_1 + lVar1 * 0xc + 0x10f) =
         *(undefined4 *)((longlong)param_2 + lVar1 * 0xc + 0x10b);
    *(undefined4 *)((longlong)param_1 + lVar1 * 0xc + 0x113) =
         *(undefined4 *)((longlong)param_2 + lVar1 * 0xc + 0x10f);
    lVar1 = lVar2;
  } while (lVar2 != 0x10);
  *(undefined4 *)((longlong)param_1 + 0x1fb) = *(undefined4 *)((longlong)param_2 + 0x1f7);
  *(undefined4 *)((longlong)param_1 + 0x1ff) = *(undefined4 *)((longlong)param_2 + 0x1fb);
  *(undefined4 *)((longlong)param_1 + 0x203) = *(undefined4 *)((longlong)param_2 + 0x1ff);
  *(undefined4 *)((longlong)param_1 + 0x207) = *(undefined4 *)((longlong)param_2 + 0x203);
  *(undefined1 *)((longlong)param_1 + 0x20b) = *(undefined1 *)((longlong)param_2 + 0x207);
  return;
}


/*
 * FUN_14001f32c at 14001f32c
 * undefined __fastcall FUN_14001f32c(undefined4 * param_1, undefined4 * param_2)
 * Address ranges: 14001f32c-14001f794
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


void FUN_14001f32c(undefined4 *param_1,undefined4 *param_2)

{
  longlong lVar1;
  longlong lVar2;
  
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  *(undefined1 *)(param_1 + 8) = *(undefined1 *)(param_2 + 8);
  *(undefined1 *)((longlong)param_1 + 0x21) = *(undefined1 *)((longlong)param_2 + 0x21);
  *(undefined1 *)((longlong)param_1 + 0x22) = *(undefined1 *)((longlong)param_2 + 0x22);
  *(undefined1 *)((longlong)param_1 + 0x23) = *(undefined1 *)((longlong)param_2 + 0x23);
  *(undefined1 *)(param_1 + 9) = *(undefined1 *)(param_2 + 9);
  *(undefined1 *)((longlong)param_1 + 0x25) = 0;
  *(undefined1 *)((longlong)param_1 + 0x26) = *(undefined1 *)((longlong)param_2 + 0x26);
  *(undefined4 *)((longlong)param_1 + 0x27) = *(undefined4 *)((longlong)param_2 + 0x27);
  *(undefined4 *)((longlong)param_1 + 0x2b) = *(undefined4 *)((longlong)param_2 + 0x2b);
  *(undefined4 *)((longlong)param_1 + 0x2f) = *(undefined4 *)((longlong)param_2 + 0x2f);
  *(undefined4 *)((longlong)param_1 + 0x33) = *(undefined4 *)((longlong)param_2 + 0x33);
  *(undefined4 *)((longlong)param_1 + 0x37) = *(undefined4 *)((longlong)param_2 + 0x37);
  *(undefined4 *)((longlong)param_1 + 0x3b) = *(undefined4 *)((longlong)param_2 + 0x3b);
  *(undefined4 *)((longlong)param_1 + 0x3f) = *(undefined4 *)((longlong)param_2 + 0x3f);
  *(undefined4 *)((longlong)param_1 + 0x43) = *(undefined4 *)((longlong)param_2 + 0x43);
  *(undefined4 *)((longlong)param_1 + 0x47) = *(undefined4 *)((longlong)param_2 + 0x47);
  *(undefined4 *)((longlong)param_1 + 0x4b) = *(undefined4 *)((longlong)param_2 + 0x4b);
  *(undefined1 *)((longlong)param_1 + 0x4f) = *(undefined1 *)((longlong)param_2 + 0x4f);
  *(undefined1 *)(param_1 + 0x14) = *(undefined1 *)(param_2 + 0x14);
  *(undefined1 *)((longlong)param_1 + 0x51) = *(undefined1 *)((longlong)param_2 + 0x51);
  *(undefined1 *)((longlong)param_1 + 0x52) = *(undefined1 *)((longlong)param_2 + 0x52);
  *(undefined1 *)((longlong)param_1 + 0x53) = *(undefined1 *)((longlong)param_2 + 0x53);
  *(undefined1 *)(param_1 + 0x15) = *(undefined1 *)(param_2 + 0x15);
  *(undefined1 *)((longlong)param_1 + 0x55) = *(undefined1 *)((longlong)param_2 + 0x55);
  *(undefined1 *)((longlong)param_1 + 0x56) = *(undefined1 *)((longlong)param_2 + 0x56);
  *(undefined1 *)((longlong)param_1 + 0x57) = *(undefined1 *)((longlong)param_2 + 0x57);
  param_1[0x16] = param_2[0x16];
  *(undefined8 *)(param_1 + 0x17) = *(undefined8 *)(param_2 + 0x17);
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
  param_1[0x1f] = param_2[0x1f];
  *(undefined1 *)(param_1 + 0x20) = *(undefined1 *)(param_2 + 0x20);
  *(undefined1 *)((longlong)param_1 + 0x81) = *(undefined1 *)((longlong)param_2 + 0x81);
  *(undefined1 *)((longlong)param_1 + 0x82) = *(undefined1 *)((longlong)param_2 + 0x82);
  *(undefined1 *)((longlong)param_1 + 0x83) = *(undefined1 *)((longlong)param_2 + 0x83);
  *(undefined1 *)(param_1 + 0x21) = *(undefined1 *)(param_2 + 0x21);
  *(undefined1 *)((longlong)param_1 + 0x85) = *(undefined1 *)((longlong)param_2 + 0x85);
  *(undefined1 *)((longlong)param_1 + 0x86) = *(undefined1 *)((longlong)param_2 + 0x86);
  *(undefined1 *)((longlong)param_1 + 0x87) = *(undefined1 *)((longlong)param_2 + 0x87);
  *(undefined1 *)(param_1 + 0x22) = *(undefined1 *)(param_2 + 0x22);
  *(undefined1 *)((longlong)param_1 + 0x89) = 0;
  *(undefined4 *)((longlong)param_1 + 0x8a) = *(undefined4 *)((longlong)param_2 + 0x89);
  *(undefined4 *)((longlong)param_1 + 0x8e) = *(undefined4 *)((longlong)param_2 + 0x8d);
  *(undefined4 *)((longlong)param_1 + 0x92) = *(undefined4 *)((longlong)param_2 + 0x91);
  *(undefined4 *)((longlong)param_1 + 0x96) = *(undefined4 *)((longlong)param_2 + 0x95);
  *(undefined4 *)((longlong)param_1 + 0x9a) = *(undefined4 *)((longlong)param_2 + 0x99);
  *(undefined4 *)((longlong)param_1 + 0x9e) = *(undefined4 *)((longlong)param_2 + 0x9d);
  *(undefined4 *)((longlong)param_1 + 0xa2) = *(undefined4 *)((longlong)param_2 + 0xa1);
  *(undefined4 *)((longlong)param_1 + 0xa6) = *(undefined4 *)((longlong)param_2 + 0xa5);
  *(undefined4 *)((longlong)param_1 + 0xaa) = *(undefined4 *)((longlong)param_2 + 0xa9);
  *(undefined4 *)((longlong)param_1 + 0xae) = *(undefined4 *)((longlong)param_2 + 0xad);
  *(undefined4 *)((longlong)param_1 + 0xb2) = *(undefined4 *)((longlong)param_2 + 0xb1);
  *(undefined4 *)((longlong)param_1 + 0xb6) = *(undefined4 *)((longlong)param_2 + 0xb5);
  *(undefined4 *)((longlong)param_1 + 0xba) = *(undefined4 *)((longlong)param_2 + 0xb9);
  *(undefined4 *)((longlong)param_1 + 0xbe) = *(undefined4 *)((longlong)param_2 + 0xbd);
  *(undefined4 *)((longlong)param_1 + 0xc2) = *(undefined4 *)((longlong)param_2 + 0xc1);
  *(undefined4 *)((longlong)param_1 + 0xc6) = *(undefined4 *)((longlong)param_2 + 0xc5);
  *(undefined4 *)((longlong)param_1 + 0xca) = *(undefined4 *)((longlong)param_2 + 0xc9);
  *(undefined4 *)((longlong)param_1 + 0xce) = *(undefined4 *)((longlong)param_2 + 0xcd);
  *(undefined4 *)((longlong)param_1 + 0xd2) = *(undefined4 *)((longlong)param_2 + 0xd1);
  *(undefined4 *)((longlong)param_1 + 0xe2) = *(undefined4 *)((longlong)param_2 + 0xdd);
  *(undefined4 *)((longlong)param_1 + 0xda) = *(undefined4 *)((longlong)param_2 + 0xd5);
  *(undefined4 *)((longlong)param_1 + 0xde) = *(undefined4 *)((longlong)param_2 + 0xd9);
  *(undefined1 *)((longlong)param_1 + 0xe6) = *(undefined1 *)((longlong)param_2 + 0xe1);
  *(undefined4 *)((longlong)param_1 + 0xe7) = *(undefined4 *)((longlong)param_2 + 0xe2);
  *(undefined4 *)((longlong)param_1 + 0xeb) = *(undefined4 *)((longlong)param_2 + 0xe6);
  *(undefined4 *)((longlong)param_1 + 0xef) = *(undefined4 *)((longlong)param_2 + 0xea);
  *(undefined4 *)((longlong)param_1 + 0xf7) = *(undefined4 *)((longlong)param_2 + 0xf2);
  *(undefined4 *)((longlong)param_1 + 0xfb) = *(undefined4 *)((longlong)param_2 + 0xf6);
  *(undefined4 *)((longlong)param_1 + 0xff) = *(undefined4 *)((longlong)param_2 + 0xfa);
  *(undefined4 *)((longlong)param_1 + 0x103) = *(undefined4 *)((longlong)param_2 + 0xfe);
  *(undefined4 *)((longlong)param_1 + 0x107) = *(undefined4 *)((longlong)param_2 + 0x102);
  *(undefined4 *)((longlong)param_1 + 0x1cb) = *(undefined4 *)((longlong)param_2 + 0x1c6);
  *(undefined4 *)((longlong)param_1 + 0x1cf) = *(undefined4 *)((longlong)param_2 + 0x1ca);
  *(undefined4 *)((longlong)param_1 + 0x1d3) = *(undefined4 *)((longlong)param_2 + 0x1ce);
  *(undefined4 *)((longlong)param_1 + 0x1d7) = *(undefined4 *)((longlong)param_2 + 0x1d2);
  *(int *)((longlong)param_1 + 0x1db) = *(int *)((longlong)param_2 + 0x1d6) + 1;
  *(undefined4 *)((longlong)param_1 + 0x1df) = *(undefined4 *)((longlong)param_2 + 0x1da);
  *(undefined4 *)((longlong)param_1 + 0x1e3) = *(undefined4 *)((longlong)param_2 + 0x1de);
  *(undefined4 *)((longlong)param_1 + 0x1e7) = *(undefined4 *)((longlong)param_2 + 0x1e2);
  *(undefined4 *)((longlong)param_1 + 0x1eb) = *(undefined4 *)((longlong)param_2 + 0x1e6);
  *(undefined4 *)((longlong)param_1 + 0x1ef) = *(undefined4 *)((longlong)param_2 + 0x1ea);
  *(undefined1 *)((longlong)param_1 + 499) = *(undefined1 *)((longlong)param_2 + 0x1ee);
  *(undefined1 *)(param_1 + 0x7d) = *(undefined1 *)((longlong)param_2 + 0x1ef);
  *(undefined1 *)((longlong)param_1 + 0x1f5) = *(undefined1 *)(param_2 + 0x7c);
  *(undefined1 *)((longlong)param_1 + 0x1f6) = *(undefined1 *)((longlong)param_2 + 0x1f1);
  *(undefined1 *)((longlong)param_1 + 0x1f7) = *(undefined1 *)((longlong)param_2 + 0x1f2);
  *(undefined1 *)(param_1 + 0x7e) = *(undefined1 *)((longlong)param_2 + 499);
  *(undefined1 *)((longlong)param_1 + 0x1f9) = *(undefined1 *)(param_2 + 0x7d);
  *(undefined1 *)((longlong)param_1 + 0x1fa) = 0;
  FUN_140025ac8((undefined1 *)((longlong)param_1 + 0x10b),0,0xc0);
  lVar1 = 0;
  do {
    lVar2 = lVar1 + 1;
    *(undefined4 *)((undefined1 *)((longlong)param_1 + 0x10b) + lVar1 * 0xc) =
         *(undefined4 *)((longlong)param_2 + lVar1 * 0xc + 0x106);
    *(undefined4 *)((longlong)param_1 + lVar1 * 0xc + 0x10f) =
         *(undefined4 *)((longlong)param_2 + lVar1 * 0xc + 0x10a);
    *(undefined4 *)((longlong)param_1 + lVar1 * 0xc + 0x113) =
         *(undefined4 *)((longlong)param_2 + lVar1 * 0xc + 0x10e);
    lVar1 = lVar2;
  } while (lVar2 != 0x10);
  *(undefined4 *)((longlong)param_1 + 0x1fb) = *(undefined4 *)((longlong)param_2 + 0x1f6);
  *(undefined4 *)((longlong)param_1 + 0x1ff) = *(undefined4 *)((longlong)param_2 + 0x1fa);
  *(undefined4 *)((longlong)param_1 + 0x203) = *(undefined4 *)((longlong)param_2 + 0x1fe);
  *(undefined4 *)((longlong)param_1 + 0x207) = *(undefined4 *)((longlong)param_2 + 0x202);
  *(undefined1 *)((longlong)param_1 + 0x20b) = *(undefined1 *)((longlong)param_2 + 0x206);
  return;
}


/*
 * FUN_14001f798 at 14001f798
 * undefined __fastcall FUN_14001f798(undefined4 * param_1, undefined4 * param_2)
 * Address ranges: 14001f798-14001fbfd
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


void FUN_14001f798(undefined4 *param_1,undefined4 *param_2)

{
  longlong lVar1;
  longlong lVar2;
  
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  *(undefined1 *)(param_1 + 8) = *(undefined1 *)(param_2 + 8);
  *(undefined1 *)((longlong)param_1 + 0x21) = *(undefined1 *)((longlong)param_2 + 0x21);
  *(undefined1 *)((longlong)param_1 + 0x22) = *(undefined1 *)((longlong)param_2 + 0x22);
  *(undefined1 *)((longlong)param_1 + 0x23) = *(undefined1 *)((longlong)param_2 + 0x23);
  *(undefined1 *)(param_1 + 9) = *(undefined1 *)(param_2 + 9);
  *(undefined1 *)((longlong)param_1 + 0x25) = 0;
  *(undefined1 *)((longlong)param_1 + 0x26) = *(undefined1 *)((longlong)param_2 + 0x25);
  *(undefined4 *)((longlong)param_1 + 0x27) = *(undefined4 *)((longlong)param_2 + 0x26);
  *(undefined4 *)((longlong)param_1 + 0x2b) = *(undefined4 *)((longlong)param_2 + 0x2a);
  *(undefined4 *)((longlong)param_1 + 0x2f) = *(undefined4 *)((longlong)param_2 + 0x2e);
  *(undefined4 *)((longlong)param_1 + 0x33) = *(undefined4 *)((longlong)param_2 + 0x32);
  *(undefined4 *)((longlong)param_1 + 0x37) = *(undefined4 *)((longlong)param_2 + 0x36);
  *(undefined4 *)((longlong)param_1 + 0x3b) = *(undefined4 *)((longlong)param_2 + 0x3a);
  *(undefined4 *)((longlong)param_1 + 0x3f) = *(undefined4 *)((longlong)param_2 + 0x3e);
  *(undefined4 *)((longlong)param_1 + 0x43) = *(undefined4 *)((longlong)param_2 + 0x42);
  *(undefined4 *)((longlong)param_1 + 0x47) = *(undefined4 *)((longlong)param_2 + 0x46);
  *(undefined4 *)((longlong)param_1 + 0x4b) = *(undefined4 *)((longlong)param_2 + 0x4a);
  *(undefined1 *)((longlong)param_1 + 0x4f) = *(undefined1 *)((longlong)param_2 + 0x4e);
  *(undefined1 *)(param_1 + 0x14) = *(undefined1 *)((longlong)param_2 + 0x4f);
  *(undefined1 *)((longlong)param_1 + 0x51) = *(undefined1 *)(param_2 + 0x14);
  *(undefined1 *)((longlong)param_1 + 0x52) = *(undefined1 *)((longlong)param_2 + 0x51);
  *(undefined1 *)((longlong)param_1 + 0x53) = *(undefined1 *)((longlong)param_2 + 0x52);
  *(undefined1 *)(param_1 + 0x15) = *(undefined1 *)((longlong)param_2 + 0x53);
  *(undefined1 *)((longlong)param_1 + 0x55) = *(undefined1 *)(param_2 + 0x15);
  *(undefined1 *)((longlong)param_1 + 0x56) = *(undefined1 *)((longlong)param_2 + 0x55);
  *(undefined1 *)((longlong)param_1 + 0x57) = *(undefined1 *)((longlong)param_2 + 0x56);
  param_1[0x16] = *(undefined4 *)((longlong)param_2 + 0x57);
  *(undefined8 *)(param_1 + 0x17) = *(undefined8 *)((longlong)param_2 + 0x5b);
  param_1[0x19] = *(undefined4 *)((longlong)param_2 + 99);
  param_1[0x1a] = *(undefined4 *)((longlong)param_2 + 0x67);
  param_1[0x1b] = *(undefined4 *)((longlong)param_2 + 0x6b);
  param_1[0x1c] = *(undefined4 *)((longlong)param_2 + 0x6f);
  param_1[0x1d] = *(undefined4 *)((longlong)param_2 + 0x73);
  param_1[0x1e] = *(undefined4 *)((longlong)param_2 + 0x77);
  param_1[0x1f] = *(undefined4 *)((longlong)param_2 + 0x7b);
  *(undefined1 *)(param_1 + 0x20) = *(undefined1 *)((longlong)param_2 + 0x7f);
  *(undefined1 *)((longlong)param_1 + 0x81) = *(undefined1 *)(param_2 + 0x20);
  *(undefined1 *)((longlong)param_1 + 0x82) = *(undefined1 *)((longlong)param_2 + 0x81);
  *(undefined1 *)((longlong)param_1 + 0x83) = *(undefined1 *)((longlong)param_2 + 0x82);
  *(undefined1 *)(param_1 + 0x21) = *(undefined1 *)((longlong)param_2 + 0x83);
  *(undefined1 *)((longlong)param_1 + 0x85) = *(undefined1 *)(param_2 + 0x21);
  *(undefined1 *)((longlong)param_1 + 0x86) = *(undefined1 *)((longlong)param_2 + 0x85);
  *(undefined1 *)((longlong)param_1 + 0x87) = *(undefined1 *)((longlong)param_2 + 0x86);
  *(undefined1 *)(param_1 + 0x22) = *(undefined1 *)((longlong)param_2 + 0x87);
  *(undefined1 *)((longlong)param_1 + 0x89) = 0;
  *(undefined4 *)((longlong)param_1 + 0x8a) = param_2[0x22];
  *(undefined4 *)((longlong)param_1 + 0x8e) = param_2[0x23];
  *(undefined4 *)((longlong)param_1 + 0x92) = param_2[0x24];
  *(undefined4 *)((longlong)param_1 + 0x96) = param_2[0x25];
  *(undefined4 *)((longlong)param_1 + 0x9a) = param_2[0x26];
  *(undefined4 *)((longlong)param_1 + 0x9e) = param_2[0x27];
  *(undefined4 *)((longlong)param_1 + 0xa2) = param_2[0x28];
  *(undefined4 *)((longlong)param_1 + 0xa6) = param_2[0x29];
  *(undefined4 *)((longlong)param_1 + 0xaa) = param_2[0x2a];
  *(undefined4 *)((longlong)param_1 + 0xae) = param_2[0x2b];
  *(undefined4 *)((longlong)param_1 + 0xb2) = param_2[0x2c];
  *(undefined4 *)((longlong)param_1 + 0xb6) = param_2[0x2d];
  *(undefined4 *)((longlong)param_1 + 0xba) = param_2[0x2e];
  *(undefined4 *)((longlong)param_1 + 0xbe) = param_2[0x2f];
  *(undefined4 *)((longlong)param_1 + 0xc2) = param_2[0x30];
  *(undefined4 *)((longlong)param_1 + 0xc6) = param_2[0x31];
  *(undefined4 *)((longlong)param_1 + 0xca) = param_2[0x32];
  *(undefined4 *)((longlong)param_1 + 0xce) = param_2[0x33];
  *(undefined4 *)((longlong)param_1 + 0xd2) = param_2[0x34];
  *(undefined4 *)((longlong)param_1 + 0xe2) = param_2[0x37];
  *(undefined4 *)((longlong)param_1 + 0xda) = param_2[0x35];
  *(undefined4 *)((longlong)param_1 + 0xde) = param_2[0x36];
  *(undefined1 *)((longlong)param_1 + 0xe6) = *(undefined1 *)(param_2 + 0x38);
  *(undefined4 *)((longlong)param_1 + 0xe7) = *(undefined4 *)((longlong)param_2 + 0xe1);
  *(undefined4 *)((longlong)param_1 + 0xeb) = *(undefined4 *)((longlong)param_2 + 0xe5);
  *(undefined4 *)((longlong)param_1 + 0xef) = *(undefined4 *)((longlong)param_2 + 0xe9);
  *(undefined4 *)((longlong)param_1 + 0xf7) = *(undefined4 *)((longlong)param_2 + 0xf1);
  *(undefined4 *)((longlong)param_1 + 0xfb) = *(undefined4 *)((longlong)param_2 + 0xf5);
  *(undefined4 *)((longlong)param_1 + 0xff) = *(undefined4 *)((longlong)param_2 + 0xf9);
  *(undefined4 *)((longlong)param_1 + 0x103) = *(undefined4 *)((longlong)param_2 + 0xfd);
  *(undefined4 *)((longlong)param_1 + 0x107) = *(undefined4 *)((longlong)param_2 + 0x101);
  *(undefined4 *)((longlong)param_1 + 0x1cb) = *(undefined4 *)((longlong)param_2 + 0x1c5);
  *(undefined4 *)((longlong)param_1 + 0x1cf) = *(undefined4 *)((longlong)param_2 + 0x1c9);
  *(undefined4 *)((longlong)param_1 + 0x1d3) = *(undefined4 *)((longlong)param_2 + 0x1cd);
  *(undefined4 *)((longlong)param_1 + 0x1d7) = *(undefined4 *)((longlong)param_2 + 0x1d1);
  *(int *)((longlong)param_1 + 0x1db) = *(int *)((longlong)param_2 + 0x1d5) + 1;
  *(undefined4 *)((longlong)param_1 + 0x1df) = *(undefined4 *)((longlong)param_2 + 0x1d9);
  *(undefined4 *)((longlong)param_1 + 0x1e3) = *(undefined4 *)((longlong)param_2 + 0x1dd);
  *(undefined4 *)((longlong)param_1 + 0x1e7) = *(undefined4 *)((longlong)param_2 + 0x1e1);
  *(undefined4 *)((longlong)param_1 + 0x1eb) = *(undefined4 *)((longlong)param_2 + 0x1e5);
  *(undefined4 *)((longlong)param_1 + 0x1ef) = *(undefined4 *)((longlong)param_2 + 0x1e9);
  *(undefined1 *)((longlong)param_1 + 499) = *(undefined1 *)((longlong)param_2 + 0x1ed);
  *(undefined1 *)(param_1 + 0x7d) = *(undefined1 *)((longlong)param_2 + 0x1ee);
  *(undefined1 *)((longlong)param_1 + 0x1f5) = *(undefined1 *)((longlong)param_2 + 0x1ef);
  *(undefined1 *)((longlong)param_1 + 0x1f6) = *(undefined1 *)(param_2 + 0x7c);
  *(undefined1 *)((longlong)param_1 + 0x1f7) = *(undefined1 *)((longlong)param_2 + 0x1f1);
  *(undefined1 *)(param_1 + 0x7e) = *(undefined1 *)((longlong)param_2 + 0x1f2);
  *(undefined1 *)((longlong)param_1 + 0x1f9) = *(undefined1 *)((longlong)param_2 + 499);
  *(undefined1 *)((longlong)param_1 + 0x1fa) = 0;
  FUN_140025ac8((undefined1 *)((longlong)param_1 + 0x10b),0,0xc0);
  lVar1 = 0;
  do {
    lVar2 = lVar1 + 1;
    *(undefined4 *)((undefined1 *)((longlong)param_1 + 0x10b) + lVar1 * 0xc) =
         *(undefined4 *)((longlong)param_2 + lVar1 * 0xc + 0x105);
    *(undefined4 *)((longlong)param_1 + lVar1 * 0xc + 0x10f) =
         *(undefined4 *)((longlong)param_2 + lVar1 * 0xc + 0x109);
    *(undefined4 *)((longlong)param_1 + lVar1 * 0xc + 0x113) =
         *(undefined4 *)((longlong)param_2 + lVar1 * 0xc + 0x10d);
    lVar1 = lVar2;
  } while (lVar2 != 0x10);
  *(undefined4 *)((longlong)param_1 + 0x1fb) = param_2[0x7d];
  *(undefined4 *)((longlong)param_1 + 0x1ff) = param_2[0x7e];
  *(undefined4 *)((longlong)param_1 + 0x203) = param_2[0x7f];
  *(undefined4 *)((longlong)param_1 + 0x207) = param_2[0x80];
  *(undefined1 *)((longlong)param_1 + 0x20b) = *(undefined1 *)(param_2 + 0x81);
  return;
}


/*
 * FUN_14001fc00 at 14001fc00
 * undefined __fastcall FUN_14001fc00(undefined4 * param_1, undefined4 * param_2)
 * Address ranges: 14001fc00-14002005b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


void FUN_14001fc00(undefined4 *param_1,undefined4 *param_2)

{
  longlong lVar1;
  longlong lVar2;
  
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  *(undefined1 *)(param_1 + 8) = *(undefined1 *)(param_2 + 8);
  *(undefined1 *)((longlong)param_1 + 0x21) = *(undefined1 *)((longlong)param_2 + 0x21);
  *(undefined1 *)((longlong)param_1 + 0x22) = *(undefined1 *)((longlong)param_2 + 0x22);
  *(undefined1 *)((longlong)param_1 + 0x23) = *(undefined1 *)((longlong)param_2 + 0x23);
  *(undefined1 *)(param_1 + 9) = *(undefined1 *)(param_2 + 9);
  *(undefined1 *)((longlong)param_1 + 0x25) = 0;
  *(undefined1 *)((longlong)param_1 + 0x26) = *(undefined1 *)((longlong)param_2 + 0x25);
  *(undefined4 *)((longlong)param_1 + 0x27) = *(undefined4 *)((longlong)param_2 + 0x26);
  *(undefined4 *)((longlong)param_1 + 0x2b) = *(undefined4 *)((longlong)param_2 + 0x2a);
  *(undefined4 *)((longlong)param_1 + 0x2f) = *(undefined4 *)((longlong)param_2 + 0x2e);
  *(undefined4 *)((longlong)param_1 + 0x33) = *(undefined4 *)((longlong)param_2 + 0x32);
  *(undefined4 *)((longlong)param_1 + 0x37) = *(undefined4 *)((longlong)param_2 + 0x36);
  *(undefined4 *)((longlong)param_1 + 0x3b) = *(undefined4 *)((longlong)param_2 + 0x3a);
  *(undefined4 *)((longlong)param_1 + 0x3f) = *(undefined4 *)((longlong)param_2 + 0x3e);
  *(undefined4 *)((longlong)param_1 + 0x43) = *(undefined4 *)((longlong)param_2 + 0x42);
  *(undefined4 *)((longlong)param_1 + 0x47) = *(undefined4 *)((longlong)param_2 + 0x46);
  *(undefined4 *)((longlong)param_1 + 0x4b) = *(undefined4 *)((longlong)param_2 + 0x4a);
  *(undefined1 *)((longlong)param_1 + 0x4f) = *(undefined1 *)((longlong)param_2 + 0x4e);
  *(undefined1 *)(param_1 + 0x14) = *(undefined1 *)((longlong)param_2 + 0x4f);
  *(undefined1 *)((longlong)param_1 + 0x51) = *(undefined1 *)(param_2 + 0x14);
  *(undefined1 *)((longlong)param_1 + 0x52) = *(undefined1 *)((longlong)param_2 + 0x51);
  *(undefined1 *)((longlong)param_1 + 0x53) = *(undefined1 *)((longlong)param_2 + 0x52);
  *(undefined1 *)(param_1 + 0x15) = *(undefined1 *)((longlong)param_2 + 0x53);
  *(undefined1 *)((longlong)param_1 + 0x55) = *(undefined1 *)(param_2 + 0x15);
  *(undefined1 *)((longlong)param_1 + 0x56) = *(undefined1 *)((longlong)param_2 + 0x55);
  *(undefined1 *)((longlong)param_1 + 0x57) = *(undefined1 *)((longlong)param_2 + 0x56);
  param_1[0x16] = *(undefined4 *)((longlong)param_2 + 0x57);
  *(undefined8 *)(param_1 + 0x17) = *(undefined8 *)((longlong)param_2 + 0x5b);
  param_1[0x19] = *(undefined4 *)((longlong)param_2 + 99);
  param_1[0x1a] = *(undefined4 *)((longlong)param_2 + 0x67);
  param_1[0x1b] = *(undefined4 *)((longlong)param_2 + 0x6b);
  param_1[0x1c] = *(undefined4 *)((longlong)param_2 + 0x6f);
  param_1[0x1d] = *(undefined4 *)((longlong)param_2 + 0x73);
  param_1[0x1e] = *(undefined4 *)((longlong)param_2 + 0x77);
  param_1[0x1f] = *(undefined4 *)((longlong)param_2 + 0x7b);
  *(undefined1 *)(param_1 + 0x20) = *(undefined1 *)((longlong)param_2 + 0x7f);
  *(undefined1 *)((longlong)param_1 + 0x81) = *(undefined1 *)(param_2 + 0x20);
  *(undefined1 *)((longlong)param_1 + 0x82) = *(undefined1 *)((longlong)param_2 + 0x81);
  *(undefined1 *)((longlong)param_1 + 0x83) = *(undefined1 *)((longlong)param_2 + 0x82);
  *(undefined1 *)(param_1 + 0x21) = *(undefined1 *)((longlong)param_2 + 0x83);
  *(undefined1 *)((longlong)param_1 + 0x85) = *(undefined1 *)(param_2 + 0x21);
  *(undefined1 *)((longlong)param_1 + 0x86) = *(undefined1 *)((longlong)param_2 + 0x85);
  *(undefined1 *)((longlong)param_1 + 0x87) = *(undefined1 *)((longlong)param_2 + 0x86);
  *(undefined1 *)(param_1 + 0x22) = *(undefined1 *)((longlong)param_2 + 0x87);
  *(undefined1 *)((longlong)param_1 + 0x89) = 0;
  *(undefined4 *)((longlong)param_1 + 0x8a) = param_2[0x22];
  *(undefined4 *)((longlong)param_1 + 0x8e) = param_2[0x23];
  *(undefined4 *)((longlong)param_1 + 0x92) = param_2[0x24];
  *(undefined4 *)((longlong)param_1 + 0x96) = param_2[0x25];
  *(undefined4 *)((longlong)param_1 + 0x9a) = param_2[0x26];
  *(undefined4 *)((longlong)param_1 + 0x9e) = param_2[0x27];
  *(undefined4 *)((longlong)param_1 + 0xa2) = param_2[0x28];
  *(undefined4 *)((longlong)param_1 + 0xa6) = param_2[0x29];
  *(undefined4 *)((longlong)param_1 + 0xaa) = param_2[0x2a];
  *(undefined4 *)((longlong)param_1 + 0xae) = param_2[0x2b];
  *(undefined4 *)((longlong)param_1 + 0xb2) = param_2[0x2c];
  *(undefined4 *)((longlong)param_1 + 0xb6) = param_2[0x2d];
  *(undefined4 *)((longlong)param_1 + 0xba) = param_2[0x2e];
  *(undefined4 *)((longlong)param_1 + 0xbe) = param_2[0x2f];
  *(undefined4 *)((longlong)param_1 + 0xc2) = param_2[0x30];
  *(undefined4 *)((longlong)param_1 + 0xc6) = param_2[0x31];
  *(undefined4 *)((longlong)param_1 + 0xca) = param_2[0x32];
  *(undefined4 *)((longlong)param_1 + 0xce) = param_2[0x33];
  *(undefined4 *)((longlong)param_1 + 0xd2) = param_2[0x34];
  *(undefined4 *)((longlong)param_1 + 0xe2) = param_2[0x37];
  *(undefined4 *)((longlong)param_1 + 0xda) = param_2[0x35];
  *(undefined4 *)((longlong)param_1 + 0xde) = param_2[0x36];
  *(undefined1 *)((longlong)param_1 + 0xe6) = *(undefined1 *)(param_2 + 0x38);
  *(undefined4 *)((longlong)param_1 + 0xe7) = *(undefined4 *)((longlong)param_2 + 0xe1);
  *(undefined4 *)((longlong)param_1 + 0xeb) = *(undefined4 *)((longlong)param_2 + 0xe5);
  *(undefined4 *)((longlong)param_1 + 0xef) = *(undefined4 *)((longlong)param_2 + 0xe9);
  *(undefined4 *)((longlong)param_1 + 0xf7) = *(undefined4 *)((longlong)param_2 + 0xf1);
  *(undefined4 *)((longlong)param_1 + 0xfb) = *(undefined4 *)((longlong)param_2 + 0xf5);
  *(undefined4 *)((longlong)param_1 + 0xff) = *(undefined4 *)((longlong)param_2 + 0xf9);
  *(undefined4 *)((longlong)param_1 + 0x103) = *(undefined4 *)((longlong)param_2 + 0xfd);
  *(undefined4 *)((longlong)param_1 + 0x107) = *(undefined4 *)((longlong)param_2 + 0x101);
  *(undefined4 *)((longlong)param_1 + 0x1cb) = *(undefined4 *)((longlong)param_2 + 0x1c5);
  *(undefined4 *)((longlong)param_1 + 0x1cf) = *(undefined4 *)((longlong)param_2 + 0x1c9);
  *(undefined4 *)((longlong)param_1 + 0x1d3) = *(undefined4 *)((longlong)param_2 + 0x1cd);
  *(undefined4 *)((longlong)param_1 + 0x1d7) = *(undefined4 *)((longlong)param_2 + 0x1d1);
  *(int *)((longlong)param_1 + 0x1db) = *(int *)((longlong)param_2 + 0x1d5) + 1;
  *(undefined4 *)((longlong)param_1 + 0x1df) = *(undefined4 *)((longlong)param_2 + 0x1d9);
  *(undefined4 *)((longlong)param_1 + 0x1e3) = *(undefined4 *)((longlong)param_2 + 0x1dd);
  *(undefined4 *)((longlong)param_1 + 0x1e7) = *(undefined4 *)((longlong)param_2 + 0x1e1);
  *(undefined4 *)((longlong)param_1 + 0x1eb) = *(undefined4 *)((longlong)param_2 + 0x1e5);
  *(undefined4 *)((longlong)param_1 + 0x1ef) = *(undefined4 *)((longlong)param_2 + 0x1e9);
  *(undefined1 *)((longlong)param_1 + 499) = *(undefined1 *)((longlong)param_2 + 0x1ed);
  *(undefined1 *)(param_1 + 0x7d) = *(undefined1 *)((longlong)param_2 + 0x1ee);
  *(undefined1 *)((longlong)param_1 + 0x1f5) = *(undefined1 *)((longlong)param_2 + 0x1ef);
  *(undefined1 *)((longlong)param_1 + 0x1f6) = *(undefined1 *)(param_2 + 0x7c);
  *(undefined1 *)((longlong)param_1 + 0x1f7) = *(undefined1 *)((longlong)param_2 + 0x1f1);
  *(undefined1 *)(param_1 + 0x7e) = *(undefined1 *)((longlong)param_2 + 0x1f2);
  *(undefined2 *)((longlong)param_1 + 0x1f9) = 0;
  FUN_140025ac8((undefined1 *)((longlong)param_1 + 0x10b),0,0xc0);
  lVar1 = 0;
  do {
    lVar2 = lVar1 + 1;
    *(undefined4 *)((undefined1 *)((longlong)param_1 + 0x10b) + lVar1 * 0xc) =
         *(undefined4 *)((longlong)param_2 + lVar1 * 0xc + 0x105);
    *(undefined4 *)((longlong)param_1 + lVar1 * 0xc + 0x10f) =
         *(undefined4 *)((longlong)param_2 + lVar1 * 0xc + 0x109);
    *(undefined4 *)((longlong)param_1 + lVar1 * 0xc + 0x113) =
         *(undefined4 *)((longlong)param_2 + lVar1 * 0xc + 0x10d);
    lVar1 = lVar2;
  } while (lVar2 != 0x10);
  *(undefined4 *)((longlong)param_1 + 0x1fb) = *(undefined4 *)((longlong)param_2 + 499);
  *(undefined4 *)((longlong)param_1 + 0x1ff) = *(undefined4 *)((longlong)param_2 + 0x1f7);
  *(undefined4 *)((longlong)param_1 + 0x203) = *(undefined4 *)((longlong)param_2 + 0x1fb);
  *(undefined4 *)((longlong)param_1 + 0x207) = *(undefined4 *)((longlong)param_2 + 0x1ff);
  *(undefined1 *)((longlong)param_1 + 0x20b) = *(undefined1 *)((longlong)param_2 + 0x203);
  return;
}


/*
 * FUN_14002005c at 14002005c
 * undefined __fastcall FUN_14002005c(undefined4 * param_1, undefined4 * param_2)
 * Address ranges: 14002005c-1400204b3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


void FUN_14002005c(undefined4 *param_1,undefined4 *param_2)

{
  longlong lVar1;
  longlong lVar2;
  
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  *(undefined1 *)(param_1 + 8) = *(undefined1 *)(param_2 + 8);
  *(undefined1 *)((longlong)param_1 + 0x21) = *(undefined1 *)((longlong)param_2 + 0x21);
  *(undefined1 *)((longlong)param_1 + 0x22) = *(undefined1 *)((longlong)param_2 + 0x22);
  *(undefined1 *)((longlong)param_1 + 0x23) = *(undefined1 *)((longlong)param_2 + 0x23);
  *(undefined1 *)(param_1 + 9) = *(undefined1 *)(param_2 + 9);
  *(undefined1 *)((longlong)param_1 + 0x25) = 0;
  *(undefined1 *)((longlong)param_1 + 0x26) = *(undefined1 *)((longlong)param_2 + 0x25);
  *(undefined4 *)((longlong)param_1 + 0x27) = *(undefined4 *)((longlong)param_2 + 0x26);
  *(undefined4 *)((longlong)param_1 + 0x2b) = *(undefined4 *)((longlong)param_2 + 0x2a);
  *(undefined4 *)((longlong)param_1 + 0x2f) = *(undefined4 *)((longlong)param_2 + 0x2e);
  *(undefined4 *)((longlong)param_1 + 0x33) = *(undefined4 *)((longlong)param_2 + 0x32);
  *(undefined4 *)((longlong)param_1 + 0x37) = *(undefined4 *)((longlong)param_2 + 0x36);
  *(undefined4 *)((longlong)param_1 + 0x3b) = *(undefined4 *)((longlong)param_2 + 0x3a);
  *(undefined4 *)((longlong)param_1 + 0x3f) = *(undefined4 *)((longlong)param_2 + 0x3e);
  *(undefined4 *)((longlong)param_1 + 0x43) = *(undefined4 *)((longlong)param_2 + 0x42);
  *(undefined4 *)((longlong)param_1 + 0x47) = *(undefined4 *)((longlong)param_2 + 0x46);
  *(undefined4 *)((longlong)param_1 + 0x4b) = *(undefined4 *)((longlong)param_2 + 0x4a);
  *(undefined1 *)((longlong)param_1 + 0x4f) = *(undefined1 *)((longlong)param_2 + 0x4e);
  *(undefined1 *)(param_1 + 0x14) = *(undefined1 *)((longlong)param_2 + 0x4f);
  *(undefined1 *)((longlong)param_1 + 0x51) = *(undefined1 *)(param_2 + 0x14);
  *(undefined1 *)((longlong)param_1 + 0x52) = *(undefined1 *)((longlong)param_2 + 0x51);
  *(undefined1 *)((longlong)param_1 + 0x53) = *(undefined1 *)((longlong)param_2 + 0x52);
  *(undefined1 *)(param_1 + 0x15) = *(undefined1 *)((longlong)param_2 + 0x53);
  *(undefined1 *)((longlong)param_1 + 0x55) = *(undefined1 *)(param_2 + 0x15);
  *(undefined1 *)((longlong)param_1 + 0x56) = *(undefined1 *)((longlong)param_2 + 0x55);
  *(undefined1 *)((longlong)param_1 + 0x57) = *(undefined1 *)((longlong)param_2 + 0x56);
  param_1[0x16] = *(undefined4 *)((longlong)param_2 + 0x57);
  *(undefined8 *)(param_1 + 0x17) = *(undefined8 *)((longlong)param_2 + 0x5b);
  param_1[0x19] = *(undefined4 *)((longlong)param_2 + 99);
  param_1[0x1a] = *(undefined4 *)((longlong)param_2 + 0x67);
  param_1[0x1b] = *(undefined4 *)((longlong)param_2 + 0x6b);
  param_1[0x1c] = *(undefined4 *)((longlong)param_2 + 0x6f);
  param_1[0x1d] = *(undefined4 *)((longlong)param_2 + 0x73);
  param_1[0x1e] = *(undefined4 *)((longlong)param_2 + 0x77);
  param_1[0x1f] = (uint)(*(char *)((longlong)param_2 + 0x82) != '\0');
  *(undefined1 *)(param_1 + 0x20) = *(undefined1 *)((longlong)param_2 + 0x7b);
  *(undefined1 *)((longlong)param_1 + 0x81) = *(undefined1 *)(param_2 + 0x1f);
  *(undefined1 *)((longlong)param_1 + 0x82) = *(undefined1 *)((longlong)param_2 + 0x7d);
  *(undefined1 *)((longlong)param_1 + 0x83) = *(undefined1 *)((longlong)param_2 + 0x7e);
  *(undefined1 *)(param_1 + 0x21) = *(undefined1 *)((longlong)param_2 + 0x7f);
  *(undefined1 *)((longlong)param_1 + 0x85) = *(undefined1 *)(param_2 + 0x20);
  *(undefined1 *)((longlong)param_1 + 0x86) = *(undefined1 *)((longlong)param_2 + 0x81);
  *(undefined1 *)((longlong)param_1 + 0x87) = *(undefined1 *)((longlong)param_2 + 0x83);
  *(undefined1 *)(param_1 + 0x22) = *(undefined1 *)(param_2 + 0x21);
  *(undefined1 *)((longlong)param_1 + 0x89) = 0;
  *(undefined4 *)((longlong)param_1 + 0x8a) = *(undefined4 *)((longlong)param_2 + 0x85);
  *(undefined4 *)((longlong)param_1 + 0x8e) = *(undefined4 *)((longlong)param_2 + 0x89);
  *(undefined4 *)((longlong)param_1 + 0x92) = *(undefined4 *)((longlong)param_2 + 0x8d);
  *(undefined4 *)((longlong)param_1 + 0x96) = *(undefined4 *)((longlong)param_2 + 0x91);
  *(undefined4 *)((longlong)param_1 + 0x9a) = *(undefined4 *)((longlong)param_2 + 0x95);
  *(undefined4 *)((longlong)param_1 + 0x9e) = *(undefined4 *)((longlong)param_2 + 0x99);
  *(undefined4 *)((longlong)param_1 + 0xa2) = *(undefined4 *)((longlong)param_2 + 0x9d);
  *(undefined4 *)((longlong)param_1 + 0xa6) = *(undefined4 *)((longlong)param_2 + 0xa1);
  *(undefined4 *)((longlong)param_1 + 0xaa) = *(undefined4 *)((longlong)param_2 + 0xa5);
  *(undefined4 *)((longlong)param_1 + 0xae) = *(undefined4 *)((longlong)param_2 + 0xa9);
  *(undefined4 *)((longlong)param_1 + 0xb2) = *(undefined4 *)((longlong)param_2 + 0xad);
  *(undefined4 *)((longlong)param_1 + 0xb6) = *(undefined4 *)((longlong)param_2 + 0xb1);
  *(undefined4 *)((longlong)param_1 + 0xba) = *(undefined4 *)((longlong)param_2 + 0xb5);
  *(undefined4 *)((longlong)param_1 + 0xbe) = *(undefined4 *)((longlong)param_2 + 0xb9);
  *(undefined4 *)((longlong)param_1 + 0xc2) = *(undefined4 *)((longlong)param_2 + 0xbd);
  *(undefined4 *)((longlong)param_1 + 0xc6) = *(undefined4 *)((longlong)param_2 + 0xc1);
  *(undefined4 *)((longlong)param_1 + 0xca) = *(undefined4 *)((longlong)param_2 + 0xc5);
  *(undefined4 *)((longlong)param_1 + 0xce) = *(undefined4 *)((longlong)param_2 + 0xc9);
  *(undefined4 *)((longlong)param_1 + 0xd2) = *(undefined4 *)((longlong)param_2 + 0xcd);
  *(undefined4 *)((longlong)param_1 + 0xe2) = *(undefined4 *)((longlong)param_2 + 0xd9);
  *(undefined4 *)((longlong)param_1 + 0xda) = *(undefined4 *)((longlong)param_2 + 0xd1);
  *(undefined4 *)((longlong)param_1 + 0xde) = *(undefined4 *)((longlong)param_2 + 0xd5);
  *(undefined1 *)((longlong)param_1 + 0xe6) = *(undefined1 *)((longlong)param_2 + 0xdd);
  *(undefined4 *)((longlong)param_1 + 0xe7) = *(undefined4 *)((longlong)param_2 + 0xde);
  *(undefined4 *)((longlong)param_1 + 0xeb) = *(undefined4 *)((longlong)param_2 + 0xe2);
  *(undefined4 *)((longlong)param_1 + 0xef) = *(undefined4 *)((longlong)param_2 + 0xe6);
  *(undefined4 *)((longlong)param_1 + 0xf7) = *(undefined4 *)((longlong)param_2 + 0xee);
  *(undefined4 *)((longlong)param_1 + 0xfb) = *(undefined4 *)((longlong)param_2 + 0xf2);
  *(undefined4 *)((longlong)param_1 + 0xff) = *(undefined4 *)((longlong)param_2 + 0xf6);
  *(undefined4 *)((longlong)param_1 + 0x103) = *(undefined4 *)((longlong)param_2 + 0xfa);
  *(undefined4 *)((longlong)param_1 + 0x107) = *(undefined4 *)((longlong)param_2 + 0xfe);
  *(undefined4 *)((longlong)param_1 + 0x1cb) = *(undefined4 *)((longlong)param_2 + 0x1c2);
  *(undefined4 *)((longlong)param_1 + 0x1cf) = *(undefined4 *)((longlong)param_2 + 0x1c6);
  *(undefined4 *)((longlong)param_1 + 0x1d3) = *(undefined4 *)((longlong)param_2 + 0x1ca);
  *(undefined4 *)((longlong)param_1 + 0x1d7) = *(undefined4 *)((longlong)param_2 + 0x1ce);
  *(int *)((longlong)param_1 + 0x1db) = *(int *)((longlong)param_2 + 0x1d2) + 1;
  *(undefined4 *)((longlong)param_1 + 0x1df) = *(undefined4 *)((longlong)param_2 + 0x1d6);
  *(undefined4 *)((longlong)param_1 + 0x1e3) = *(undefined4 *)((longlong)param_2 + 0x1da);
  *(undefined4 *)((longlong)param_1 + 0x1e7) = *(undefined4 *)((longlong)param_2 + 0x1de);
  *(undefined4 *)((longlong)param_1 + 0x1eb) = *(undefined4 *)((longlong)param_2 + 0x1e2);
  *(undefined4 *)((longlong)param_1 + 0x1ef) = *(undefined4 *)((longlong)param_2 + 0x1e6);
  *(undefined1 *)((longlong)param_1 + 499) = *(undefined1 *)((longlong)param_2 + 0x1ea);
  *(undefined1 *)(param_1 + 0x7d) = *(undefined1 *)((longlong)param_2 + 0x1eb);
  *(undefined1 *)((longlong)param_1 + 0x1f5) = *(undefined1 *)(param_2 + 0x7b);
  *(undefined1 *)((longlong)param_1 + 0x1f6) = *(undefined1 *)((longlong)param_2 + 0x1ed);
  *(undefined1 *)((longlong)param_1 + 0x1f7) = *(undefined1 *)((longlong)param_2 + 0x1ee);
  *(undefined1 *)(param_1 + 0x7e) = *(undefined1 *)((longlong)param_2 + 0x1ef);
  *(undefined2 *)((longlong)param_1 + 0x1f9) = 0;
  FUN_140025ac8((undefined1 *)((longlong)param_1 + 0x10b),0,0xc0);
  lVar1 = 0;
  do {
    lVar2 = lVar1 + 1;
    *(undefined4 *)((undefined1 *)((longlong)param_1 + 0x10b) + lVar1 * 0xc) =
         *(undefined4 *)((longlong)param_2 + lVar1 * 0xc + 0x102);
    *(undefined4 *)((longlong)param_1 + lVar1 * 0xc + 0x10f) =
         *(undefined4 *)((longlong)param_2 + lVar1 * 0xc + 0x106);
    *(undefined4 *)((longlong)param_1 + lVar1 * 0xc + 0x113) =
         *(undefined4 *)((longlong)param_2 + lVar1 * 0xc + 0x10a);
    lVar1 = lVar2;
  } while (lVar2 != 0x10);
  *(undefined4 *)((longlong)param_1 + 0x1fb) = param_2[0x7c];
  *(undefined4 *)((longlong)param_1 + 0x1ff) = param_2[0x7d];
  *(undefined4 *)((longlong)param_1 + 0x203) = param_2[0x7e];
  *(undefined4 *)((longlong)param_1 + 0x207) = param_2[0x7f];
  *(undefined1 *)((longlong)param_1 + 0x20b) = *(undefined1 *)(param_2 + 0x80);
  return;
}


/*
 * FUN_1400204b4 at 1400204b4
 * undefined __fastcall FUN_1400204b4(undefined4 * param_1, undefined4 * param_2)
 * Address ranges: 1400204b4-140020904
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


void FUN_1400204b4(undefined4 *param_1,undefined4 *param_2)

{
  longlong lVar1;
  longlong lVar2;
  
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  *(undefined1 *)(param_1 + 8) = *(undefined1 *)(param_2 + 8);
  *(undefined1 *)((longlong)param_1 + 0x21) = *(undefined1 *)((longlong)param_2 + 0x21);
  *(undefined1 *)((longlong)param_1 + 0x22) = *(undefined1 *)((longlong)param_2 + 0x22);
  *(undefined1 *)((longlong)param_1 + 0x23) = *(undefined1 *)((longlong)param_2 + 0x23);
  *(undefined1 *)(param_1 + 9) = *(undefined1 *)(param_2 + 9);
  *(undefined1 *)((longlong)param_1 + 0x25) = 0;
  *(undefined1 *)((longlong)param_1 + 0x26) = *(undefined1 *)((longlong)param_2 + 0x25);
  *(undefined4 *)((longlong)param_1 + 0x27) = *(undefined4 *)((longlong)param_2 + 0x26);
  *(undefined4 *)((longlong)param_1 + 0x2b) = *(undefined4 *)((longlong)param_2 + 0x2a);
  *(undefined4 *)((longlong)param_1 + 0x2f) = *(undefined4 *)((longlong)param_2 + 0x2e);
  *(undefined4 *)((longlong)param_1 + 0x33) = *(undefined4 *)((longlong)param_2 + 0x32);
  *(undefined4 *)((longlong)param_1 + 0x37) = *(undefined4 *)((longlong)param_2 + 0x36);
  *(undefined4 *)((longlong)param_1 + 0x3b) = *(undefined4 *)((longlong)param_2 + 0x3a);
  *(undefined4 *)((longlong)param_1 + 0x3f) = *(undefined4 *)((longlong)param_2 + 0x3e);
  *(undefined4 *)((longlong)param_1 + 0x43) = *(undefined4 *)((longlong)param_2 + 0x42);
  *(undefined4 *)((longlong)param_1 + 0x47) = *(undefined4 *)((longlong)param_2 + 0x46);
  *(undefined4 *)((longlong)param_1 + 0x4b) = *(undefined4 *)((longlong)param_2 + 0x4a);
  *(undefined1 *)((longlong)param_1 + 0x4f) = *(undefined1 *)((longlong)param_2 + 0x4e);
  *(undefined1 *)(param_1 + 0x14) = *(undefined1 *)((longlong)param_2 + 0x4f);
  *(undefined1 *)((longlong)param_1 + 0x51) = *(undefined1 *)(param_2 + 0x14);
  *(undefined1 *)((longlong)param_1 + 0x52) = *(undefined1 *)((longlong)param_2 + 0x51);
  *(undefined1 *)((longlong)param_1 + 0x53) = *(undefined1 *)((longlong)param_2 + 0x52);
  *(undefined1 *)(param_1 + 0x15) = *(undefined1 *)((longlong)param_2 + 0x53);
  *(undefined1 *)((longlong)param_1 + 0x55) = *(undefined1 *)(param_2 + 0x15);
  *(undefined1 *)((longlong)param_1 + 0x56) = *(undefined1 *)((longlong)param_2 + 0x55);
  *(undefined1 *)((longlong)param_1 + 0x57) = *(undefined1 *)((longlong)param_2 + 0x56);
  param_1[0x16] = *(undefined4 *)((longlong)param_2 + 0x57);
  *(undefined8 *)(param_1 + 0x17) = *(undefined8 *)((longlong)param_2 + 0x5b);
  param_1[0x19] = *(undefined4 *)((longlong)param_2 + 99);
  param_1[0x1a] = *(undefined4 *)((longlong)param_2 + 0x67);
  param_1[0x1b] = *(undefined4 *)((longlong)param_2 + 0x6b);
  param_1[0x1c] = *(undefined4 *)((longlong)param_2 + 0x6f);
  param_1[0x1d] = *(undefined4 *)((longlong)param_2 + 0x73);
  param_1[0x1e] = *(undefined4 *)((longlong)param_2 + 0x77);
  param_1[0x1f] = (uint)(*(char *)((longlong)param_2 + 0x82) != '\0');
  *(undefined1 *)(param_1 + 0x20) = *(undefined1 *)((longlong)param_2 + 0x7b);
  *(undefined1 *)((longlong)param_1 + 0x81) = *(undefined1 *)(param_2 + 0x1f);
  *(undefined1 *)((longlong)param_1 + 0x82) = *(undefined1 *)((longlong)param_2 + 0x7d);
  *(undefined1 *)((longlong)param_1 + 0x83) = *(undefined1 *)((longlong)param_2 + 0x7e);
  *(undefined1 *)(param_1 + 0x21) = *(undefined1 *)((longlong)param_2 + 0x7f);
  *(undefined1 *)((longlong)param_1 + 0x85) = *(undefined1 *)(param_2 + 0x20);
  *(undefined1 *)((longlong)param_1 + 0x86) = *(undefined1 *)((longlong)param_2 + 0x81);
  *(undefined1 *)((longlong)param_1 + 0x87) = *(undefined1 *)((longlong)param_2 + 0x83);
  *(undefined1 *)(param_1 + 0x22) = *(undefined1 *)(param_2 + 0x21);
  *(undefined1 *)((longlong)param_1 + 0x89) = 0;
  *(undefined4 *)((longlong)param_1 + 0x8a) = *(undefined4 *)((longlong)param_2 + 0x85);
  *(undefined4 *)((longlong)param_1 + 0x8e) = *(undefined4 *)((longlong)param_2 + 0x89);
  *(undefined4 *)((longlong)param_1 + 0x92) = *(undefined4 *)((longlong)param_2 + 0x8d);
  *(undefined4 *)((longlong)param_1 + 0x96) = *(undefined4 *)((longlong)param_2 + 0x91);
  *(undefined4 *)((longlong)param_1 + 0x9a) = *(undefined4 *)((longlong)param_2 + 0x95);
  *(undefined4 *)((longlong)param_1 + 0x9e) = *(undefined4 *)((longlong)param_2 + 0x99);
  *(undefined4 *)((longlong)param_1 + 0xa2) = *(undefined4 *)((longlong)param_2 + 0x9d);
  *(undefined4 *)((longlong)param_1 + 0xa6) = *(undefined4 *)((longlong)param_2 + 0xa1);
  *(undefined4 *)((longlong)param_1 + 0xaa) = *(undefined4 *)((longlong)param_2 + 0xa5);
  *(undefined4 *)((longlong)param_1 + 0xae) = *(undefined4 *)((longlong)param_2 + 0xa9);
  *(undefined4 *)((longlong)param_1 + 0xb2) = *(undefined4 *)((longlong)param_2 + 0xad);
  *(undefined4 *)((longlong)param_1 + 0xb6) = *(undefined4 *)((longlong)param_2 + 0xb1);
  *(undefined4 *)((longlong)param_1 + 0xba) = *(undefined4 *)((longlong)param_2 + 0xb5);
  *(undefined4 *)((longlong)param_1 + 0xbe) = *(undefined4 *)((longlong)param_2 + 0xb9);
  *(undefined4 *)((longlong)param_1 + 0xc2) = *(undefined4 *)((longlong)param_2 + 0xbd);
  *(undefined4 *)((longlong)param_1 + 0xc6) = *(undefined4 *)((longlong)param_2 + 0xc1);
  *(undefined4 *)((longlong)param_1 + 0xca) = *(undefined4 *)((longlong)param_2 + 0xc5);
  *(undefined4 *)((longlong)param_1 + 0xce) = *(undefined4 *)((longlong)param_2 + 0xc9);
  *(undefined4 *)((longlong)param_1 + 0xd2) = 1;
  *(undefined4 *)((longlong)param_1 + 0xe2) = *(undefined4 *)((longlong)param_2 + 0xd5);
  *(undefined4 *)((longlong)param_1 + 0xda) = *(undefined4 *)((longlong)param_2 + 0xcd);
  *(undefined4 *)((longlong)param_1 + 0xde) = *(undefined4 *)((longlong)param_2 + 0xd1);
  *(undefined1 *)((longlong)param_1 + 0xe6) = *(undefined1 *)((longlong)param_2 + 0xd9);
  *(undefined4 *)((longlong)param_1 + 0xe7) = *(undefined4 *)((longlong)param_2 + 0xda);
  *(undefined4 *)((longlong)param_1 + 0xeb) = *(undefined4 *)((longlong)param_2 + 0xde);
  *(undefined4 *)((longlong)param_1 + 0xef) = *(undefined4 *)((longlong)param_2 + 0xe2);
  *(undefined4 *)((longlong)param_1 + 0xf7) = *(undefined4 *)((longlong)param_2 + 0xe6);
  *(undefined4 *)((longlong)param_1 + 0xfb) = *(undefined4 *)((longlong)param_2 + 0xea);
  *(undefined4 *)((longlong)param_1 + 0xff) = *(undefined4 *)((longlong)param_2 + 0xee);
  *(undefined4 *)((longlong)param_1 + 0x103) = *(undefined4 *)((longlong)param_2 + 0xf2);
  *(undefined4 *)((longlong)param_1 + 0x107) = *(undefined4 *)((longlong)param_2 + 0xf6);
  *(undefined4 *)((longlong)param_1 + 0x1cb) = *(undefined4 *)((longlong)param_2 + 0x1ba);
  *(undefined4 *)((longlong)param_1 + 0x1cf) = *(undefined4 *)((longlong)param_2 + 0x1be);
  *(undefined4 *)((longlong)param_1 + 0x1d3) = *(undefined4 *)((longlong)param_2 + 0x1c2);
  *(undefined4 *)((longlong)param_1 + 0x1d7) = *(undefined4 *)((longlong)param_2 + 0x1c6);
  *(int *)((longlong)param_1 + 0x1db) = *(int *)((longlong)param_2 + 0x1ca) + 1;
  *(undefined4 *)((longlong)param_1 + 0x1df) = *(undefined4 *)((longlong)param_2 + 0x1ce);
  *(undefined4 *)((longlong)param_1 + 0x1e3) = *(undefined4 *)((longlong)param_2 + 0x1d2);
  *(undefined4 *)((longlong)param_1 + 0x1e7) = *(undefined4 *)((longlong)param_2 + 0x1d6);
  *(undefined4 *)((longlong)param_1 + 0x1eb) = *(undefined4 *)((longlong)param_2 + 0x1da);
  *(undefined4 *)((longlong)param_1 + 0x1ef) = *(undefined4 *)((longlong)param_2 + 0x1de);
  *(undefined1 *)((longlong)param_1 + 499) = *(undefined1 *)((longlong)param_2 + 0x1e2);
  *(undefined1 *)(param_1 + 0x7d) = *(undefined1 *)((longlong)param_2 + 0x1e3);
  *(undefined1 *)((longlong)param_1 + 0x1f5) = *(undefined1 *)(param_2 + 0x79);
  *(undefined1 *)((longlong)param_1 + 0x1f6) = *(undefined1 *)((longlong)param_2 + 0x1e5);
  *(undefined1 *)((longlong)param_1 + 0x1f7) = *(undefined1 *)((longlong)param_2 + 0x1e6);
  *(undefined2 *)(param_1 + 0x7e) = 0;
  *(undefined1 *)((longlong)param_1 + 0x1fa) = 0;
  FUN_140025ac8((undefined1 *)((longlong)param_1 + 0x10b),0,0xc0);
  lVar1 = 0;
  do {
    lVar2 = lVar1 + 1;
    *(undefined4 *)((undefined1 *)((longlong)param_1 + 0x10b) + lVar1 * 0xc) =
         *(undefined4 *)((longlong)param_2 + lVar1 * 0xc + 0xfa);
    *(undefined4 *)((longlong)param_1 + lVar1 * 0xc + 0x10f) =
         *(undefined4 *)((longlong)param_2 + lVar1 * 0xc + 0xfe);
    *(undefined4 *)((longlong)param_1 + lVar1 * 0xc + 0x113) =
         *(undefined4 *)((longlong)param_2 + lVar1 * 0xc + 0x102);
    lVar1 = lVar2;
  } while (lVar2 != 0x10);
  *(undefined4 *)((longlong)param_1 + 0x1fb) = *(undefined4 *)((longlong)param_2 + 0x1e7);
  *(undefined4 *)((longlong)param_1 + 0x1ff) = *(undefined4 *)((longlong)param_2 + 0x1eb);
  *(undefined4 *)((longlong)param_1 + 0x203) = *(undefined4 *)((longlong)param_2 + 0x1ef);
  *(undefined4 *)((longlong)param_1 + 0x207) = *(undefined4 *)((longlong)param_2 + 499);
  *(undefined1 *)((longlong)param_1 + 0x20b) = *(undefined1 *)((longlong)param_2 + 0x1f7);
  return;
}


/*
 * FUN_140020908 at 140020908
 * undefined __fastcall FUN_140020908(undefined4 * param_1, undefined4 * param_2)
 * Address ranges: 140020908-140020d5d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


void FUN_140020908(undefined4 *param_1,undefined4 *param_2)

{
  longlong lVar1;
  longlong lVar2;
  
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  *(undefined1 *)(param_1 + 8) = *(undefined1 *)(param_2 + 8);
  *(undefined1 *)((longlong)param_1 + 0x21) = *(undefined1 *)((longlong)param_2 + 0x21);
  *(undefined1 *)((longlong)param_1 + 0x22) = *(undefined1 *)((longlong)param_2 + 0x22);
  *(undefined1 *)((longlong)param_1 + 0x23) = *(undefined1 *)((longlong)param_2 + 0x23);
  *(undefined1 *)(param_1 + 9) = *(undefined1 *)(param_2 + 9);
  *(undefined1 *)((longlong)param_1 + 0x25) = 0;
  *(undefined1 *)((longlong)param_1 + 0x26) = *(undefined1 *)((longlong)param_2 + 0x25);
  *(undefined4 *)((longlong)param_1 + 0x27) = *(undefined4 *)((longlong)param_2 + 0x26);
  *(undefined4 *)((longlong)param_1 + 0x2b) = *(undefined4 *)((longlong)param_2 + 0x2a);
  *(undefined4 *)((longlong)param_1 + 0x2f) = *(undefined4 *)((longlong)param_2 + 0x2e);
  *(undefined4 *)((longlong)param_1 + 0x33) = *(undefined4 *)((longlong)param_2 + 0x32);
  *(undefined4 *)((longlong)param_1 + 0x37) = *(undefined4 *)((longlong)param_2 + 0x36);
  *(undefined4 *)((longlong)param_1 + 0x3b) = *(undefined4 *)((longlong)param_2 + 0x3a);
  *(undefined4 *)((longlong)param_1 + 0x3f) = *(undefined4 *)((longlong)param_2 + 0x3e);
  *(undefined4 *)((longlong)param_1 + 0x43) = *(undefined4 *)((longlong)param_2 + 0x42);
  *(undefined4 *)((longlong)param_1 + 0x47) = *(undefined4 *)((longlong)param_2 + 0x46);
  *(undefined4 *)((longlong)param_1 + 0x4b) = *(undefined4 *)((longlong)param_2 + 0x4a);
  *(undefined1 *)((longlong)param_1 + 0x4f) = *(undefined1 *)((longlong)param_2 + 0x4e);
  *(undefined1 *)(param_1 + 0x14) = *(undefined1 *)((longlong)param_2 + 0x4f);
  *(undefined1 *)((longlong)param_1 + 0x51) = *(undefined1 *)(param_2 + 0x14);
  *(undefined1 *)((longlong)param_1 + 0x52) = *(undefined1 *)((longlong)param_2 + 0x51);
  *(undefined1 *)((longlong)param_1 + 0x53) = *(undefined1 *)((longlong)param_2 + 0x52);
  *(undefined1 *)(param_1 + 0x15) = *(undefined1 *)((longlong)param_2 + 0x53);
  *(undefined1 *)((longlong)param_1 + 0x55) = *(undefined1 *)(param_2 + 0x15);
  *(undefined1 *)((longlong)param_1 + 0x56) = *(undefined1 *)((longlong)param_2 + 0x55);
  *(undefined1 *)((longlong)param_1 + 0x57) = *(undefined1 *)((longlong)param_2 + 0x56);
  param_1[0x16] = *(undefined4 *)((longlong)param_2 + 0x57);
  *(undefined8 *)(param_1 + 0x17) = *(undefined8 *)((longlong)param_2 + 0x5b);
  param_1[0x19] = *(undefined4 *)((longlong)param_2 + 99);
  param_1[0x1a] = *(undefined4 *)((longlong)param_2 + 0x67);
  param_1[0x1b] = *(undefined4 *)((longlong)param_2 + 0x6b);
  param_1[0x1c] = *(undefined4 *)((longlong)param_2 + 0x6f);
  param_1[0x1d] = *(undefined4 *)((longlong)param_2 + 0x73);
  param_1[0x1e] = *(undefined4 *)((longlong)param_2 + 0x77);
  param_1[0x1f] = (uint)(*(char *)((longlong)param_2 + 0x82) != '\0');
  *(undefined1 *)(param_1 + 0x20) = *(undefined1 *)((longlong)param_2 + 0x7b);
  *(undefined1 *)((longlong)param_1 + 0x81) = *(undefined1 *)(param_2 + 0x1f);
  *(undefined1 *)((longlong)param_1 + 0x82) = *(undefined1 *)((longlong)param_2 + 0x7d);
  *(undefined1 *)((longlong)param_1 + 0x83) = *(undefined1 *)((longlong)param_2 + 0x7e);
  *(undefined1 *)(param_1 + 0x21) = *(undefined1 *)((longlong)param_2 + 0x7f);
  *(undefined1 *)((longlong)param_1 + 0x85) = *(undefined1 *)(param_2 + 0x20);
  *(undefined1 *)((longlong)param_1 + 0x86) = *(undefined1 *)((longlong)param_2 + 0x81);
  *(undefined1 *)((longlong)param_1 + 0x87) = *(undefined1 *)((longlong)param_2 + 0x83);
  *(undefined1 *)(param_1 + 0x22) = *(undefined1 *)(param_2 + 0x21);
  *(undefined1 *)((longlong)param_1 + 0x89) = 0;
  *(undefined4 *)((longlong)param_1 + 0x8a) = *(undefined4 *)((longlong)param_2 + 0x85);
  *(undefined4 *)((longlong)param_1 + 0x8e) = *(undefined4 *)((longlong)param_2 + 0x89);
  *(undefined4 *)((longlong)param_1 + 0x92) = *(undefined4 *)((longlong)param_2 + 0x8d);
  *(undefined4 *)((longlong)param_1 + 0x96) = *(undefined4 *)((longlong)param_2 + 0x91);
  *(undefined4 *)((longlong)param_1 + 0x9a) = *(undefined4 *)((longlong)param_2 + 0x95);
  *(undefined4 *)((longlong)param_1 + 0x9e) = *(undefined4 *)((longlong)param_2 + 0x99);
  *(undefined4 *)((longlong)param_1 + 0xa2) = *(undefined4 *)((longlong)param_2 + 0x9d);
  *(undefined4 *)((longlong)param_1 + 0xa6) = *(undefined4 *)((longlong)param_2 + 0xa1);
  *(undefined4 *)((longlong)param_1 + 0xaa) = *(undefined4 *)((longlong)param_2 + 0xa5);
  *(undefined4 *)((longlong)param_1 + 0xae) = *(undefined4 *)((longlong)param_2 + 0xa9);
  *(undefined4 *)((longlong)param_1 + 0xb2) = *(undefined4 *)((longlong)param_2 + 0xad);
  *(undefined4 *)((longlong)param_1 + 0xb6) = *(undefined4 *)((longlong)param_2 + 0xb1);
  *(undefined4 *)((longlong)param_1 + 0xba) = *(undefined4 *)((longlong)param_2 + 0xb5);
  *(undefined4 *)((longlong)param_1 + 0xbe) = *(undefined4 *)((longlong)param_2 + 0xb9);
  *(undefined4 *)((longlong)param_1 + 0xc2) = *(undefined4 *)((longlong)param_2 + 0xbd);
  *(undefined4 *)((longlong)param_1 + 0xc6) = *(undefined4 *)((longlong)param_2 + 0xc1);
  *(undefined4 *)((longlong)param_1 + 0xca) = *(undefined4 *)((longlong)param_2 + 0xc5);
  *(undefined4 *)((longlong)param_1 + 0xce) = 0;
  *(undefined4 *)((longlong)param_1 + 0xd2) = 1;
  *(uint *)((longlong)param_1 + 0xe2) = -(uint)(*(char *)((longlong)param_2 + 0xd6) != '\0') & 3;
  *(undefined4 *)((longlong)param_1 + 0xda) = *(undefined4 *)((longlong)param_2 + 0xcd);
  *(undefined4 *)((longlong)param_1 + 0xde) = *(undefined4 *)((longlong)param_2 + 0xd1);
  *(undefined1 *)((longlong)param_1 + 0xe6) = *(undefined1 *)((longlong)param_2 + 0xd5);
  *(undefined4 *)((longlong)param_1 + 0xe7) = *(undefined4 *)((longlong)param_2 + 0xd7);
  *(undefined4 *)((longlong)param_1 + 0xeb) = *(undefined4 *)((longlong)param_2 + 0xdb);
  *(undefined4 *)((longlong)param_1 + 0xef) = *(undefined4 *)((longlong)param_2 + 0xdf);
  *(undefined4 *)((longlong)param_1 + 0xf7) = *(undefined4 *)((longlong)param_2 + 0xe3);
  *(undefined4 *)((longlong)param_1 + 0xfb) = *(undefined4 *)((longlong)param_2 + 0xe7);
  *(undefined4 *)((longlong)param_1 + 0xff) = *(undefined4 *)((longlong)param_2 + 0xeb);
  *(undefined4 *)((longlong)param_1 + 0x103) = *(undefined4 *)((longlong)param_2 + 0xef);
  *(undefined4 *)((longlong)param_1 + 0x107) = *(undefined4 *)((longlong)param_2 + 0xf3);
  *(undefined4 *)((longlong)param_1 + 0x1cb) = *(undefined4 *)((longlong)param_2 + 0x1b7);
  *(undefined4 *)((longlong)param_1 + 0x1cf) = *(undefined4 *)((longlong)param_2 + 0x1bb);
  *(undefined4 *)((longlong)param_1 + 0x1d3) = *(undefined4 *)((longlong)param_2 + 0x1bf);
  *(undefined4 *)((longlong)param_1 + 0x1d7) = *(undefined4 *)((longlong)param_2 + 0x1c3);
  *(int *)((longlong)param_1 + 0x1db) = *(int *)((longlong)param_2 + 0x1c7) + 1;
  *(undefined4 *)((longlong)param_1 + 0x1df) = *(undefined4 *)((longlong)param_2 + 0x1cb);
  *(undefined4 *)((longlong)param_1 + 0x1e3) = *(undefined4 *)((longlong)param_2 + 0x1cf);
  *(undefined4 *)((longlong)param_1 + 0x1e7) = *(undefined4 *)((longlong)param_2 + 0x1d3);
  *(undefined4 *)((longlong)param_1 + 0x1eb) = *(undefined4 *)((longlong)param_2 + 0x1d7);
  *(undefined4 *)((longlong)param_1 + 0x1ef) = *(undefined4 *)((longlong)param_2 + 0x1db);
  *(undefined1 *)((longlong)param_1 + 499) = *(undefined1 *)((longlong)param_2 + 0x1df);
  *(undefined1 *)(param_1 + 0x7d) = *(undefined1 *)(param_2 + 0x78);
  *(undefined1 *)((longlong)param_1 + 0x1f5) = *(undefined1 *)((longlong)param_2 + 0x1e1);
  *(undefined1 *)((longlong)param_1 + 0x1f6) = *(undefined1 *)((longlong)param_2 + 0x1e2);
  *(undefined1 *)((longlong)param_1 + 0x1f7) = *(undefined1 *)((longlong)param_2 + 0x1e3);
  *(undefined2 *)(param_1 + 0x7e) = 0;
  *(undefined1 *)((longlong)param_1 + 0x1fa) = 0;
  FUN_140025ac8((undefined1 *)((longlong)param_1 + 0x10b),0,0xc0);
  lVar1 = 0;
  do {
    lVar2 = lVar1 + 1;
    *(undefined4 *)((undefined1 *)((longlong)param_1 + 0x10b) + lVar1 * 0xc) =
         *(undefined4 *)((longlong)param_2 + lVar1 * 0xc + 0xf7);
    *(undefined4 *)((longlong)param_1 + lVar1 * 0xc + 0x10f) =
         *(undefined4 *)((longlong)param_2 + lVar1 * 0xc + 0xfb);
    *(undefined4 *)((longlong)param_1 + lVar1 * 0xc + 0x113) =
         *(undefined4 *)((longlong)param_2 + lVar1 * 0xc + 0xff);
    lVar1 = lVar2;
  } while (lVar2 != 0x10);
  *(undefined4 *)((longlong)param_1 + 0x1fb) = param_2[0x79];
  *(undefined4 *)((longlong)param_1 + 0x1ff) = param_2[0x7a];
  *(undefined4 *)((longlong)param_1 + 0x203) = param_2[0x7b];
  *(undefined4 *)((longlong)param_1 + 0x207) = param_2[0x7c];
  *(undefined1 *)((longlong)param_1 + 0x20b) = *(undefined1 *)(param_2 + 0x7d);
  return;
}


/*
 * FUN_140020d60 at 140020d60
 * undefined __fastcall FUN_140020d60(undefined4 * param_1, undefined4 * param_2)
 * Address ranges: 140020d60-1400211b1
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


void FUN_140020d60(undefined4 *param_1,undefined4 *param_2)

{
  longlong lVar1;
  longlong lVar2;
  
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  *(undefined1 *)(param_1 + 8) = *(undefined1 *)(param_2 + 8);
  *(undefined1 *)((longlong)param_1 + 0x21) = *(undefined1 *)((longlong)param_2 + 0x21);
  *(undefined1 *)((longlong)param_1 + 0x22) = *(undefined1 *)((longlong)param_2 + 0x22);
  *(undefined1 *)((longlong)param_1 + 0x23) = *(undefined1 *)((longlong)param_2 + 0x23);
  *(undefined1 *)(param_1 + 9) = *(undefined1 *)(param_2 + 9);
  *(undefined1 *)((longlong)param_1 + 0x25) = 0;
  *(undefined1 *)((longlong)param_1 + 0x26) = *(undefined1 *)((longlong)param_2 + 0x25);
  *(undefined4 *)((longlong)param_1 + 0x27) = *(undefined4 *)((longlong)param_2 + 0x26);
  *(undefined4 *)((longlong)param_1 + 0x2b) = *(undefined4 *)((longlong)param_2 + 0x2a);
  *(undefined4 *)((longlong)param_1 + 0x2f) = *(undefined4 *)((longlong)param_2 + 0x2e);
  *(undefined4 *)((longlong)param_1 + 0x33) = *(undefined4 *)((longlong)param_2 + 0x32);
  *(undefined4 *)((longlong)param_1 + 0x37) = *(undefined4 *)((longlong)param_2 + 0x36);
  *(undefined4 *)((longlong)param_1 + 0x3b) = *(undefined4 *)((longlong)param_2 + 0x3a);
  *(undefined4 *)((longlong)param_1 + 0x3f) = *(undefined4 *)((longlong)param_2 + 0x3e);
  *(undefined4 *)((longlong)param_1 + 0x43) = *(undefined4 *)((longlong)param_2 + 0x42);
  *(undefined4 *)((longlong)param_1 + 0x47) = *(undefined4 *)((longlong)param_2 + 0x46);
  *(undefined4 *)((longlong)param_1 + 0x4b) = *(undefined4 *)((longlong)param_2 + 0x4a);
  *(undefined1 *)((longlong)param_1 + 0x4f) = *(undefined1 *)((longlong)param_2 + 0x4e);
  *(undefined1 *)(param_1 + 0x14) = *(undefined1 *)((longlong)param_2 + 0x4f);
  *(undefined1 *)((longlong)param_1 + 0x51) = *(undefined1 *)(param_2 + 0x14);
  *(undefined1 *)((longlong)param_1 + 0x52) = *(undefined1 *)((longlong)param_2 + 0x51);
  *(undefined1 *)((longlong)param_1 + 0x53) = *(undefined1 *)((longlong)param_2 + 0x52);
  *(undefined1 *)(param_1 + 0x15) = *(undefined1 *)((longlong)param_2 + 0x53);
  *(undefined1 *)((longlong)param_1 + 0x55) = *(undefined1 *)(param_2 + 0x15);
  *(undefined1 *)((longlong)param_1 + 0x56) = *(undefined1 *)((longlong)param_2 + 0x55);
  *(undefined1 *)((longlong)param_1 + 0x57) = *(undefined1 *)((longlong)param_2 + 0x56);
  param_1[0x16] = *(undefined4 *)((longlong)param_2 + 0x57);
  *(undefined8 *)(param_1 + 0x17) = *(undefined8 *)((longlong)param_2 + 0x5b);
  param_1[0x19] = *(undefined4 *)((longlong)param_2 + 99);
  param_1[0x1a] = *(undefined4 *)((longlong)param_2 + 0x67);
  param_1[0x1b] = *(undefined4 *)((longlong)param_2 + 0x6b);
  param_1[0x1c] = *(undefined4 *)((longlong)param_2 + 0x6f);
  param_1[0x1d] = *(undefined4 *)((longlong)param_2 + 0x73);
  param_1[0x1e] = *(undefined4 *)((longlong)param_2 + 0x77);
  param_1[0x1f] = (uint)(*(char *)((longlong)param_2 + 0x82) != '\0');
  *(undefined1 *)(param_1 + 0x20) = *(undefined1 *)((longlong)param_2 + 0x7b);
  *(undefined1 *)((longlong)param_1 + 0x81) = *(undefined1 *)(param_2 + 0x1f);
  *(undefined1 *)((longlong)param_1 + 0x82) = *(undefined1 *)((longlong)param_2 + 0x7d);
  *(undefined1 *)((longlong)param_1 + 0x83) = *(undefined1 *)((longlong)param_2 + 0x7e);
  *(undefined1 *)(param_1 + 0x21) = *(undefined1 *)((longlong)param_2 + 0x7f);
  *(undefined1 *)((longlong)param_1 + 0x85) = *(undefined1 *)(param_2 + 0x20);
  *(undefined1 *)((longlong)param_1 + 0x86) = *(undefined1 *)((longlong)param_2 + 0x81);
  *(undefined1 *)((longlong)param_1 + 0x87) = *(undefined1 *)((longlong)param_2 + 0x83);
  *(undefined1 *)(param_1 + 0x22) = *(undefined1 *)(param_2 + 0x21);
  *(undefined1 *)((longlong)param_1 + 0x89) = 0;
  *(undefined4 *)((longlong)param_1 + 0x8a) = *(undefined4 *)((longlong)param_2 + 0x85);
  *(undefined4 *)((longlong)param_1 + 0x8e) = *(undefined4 *)((longlong)param_2 + 0x89);
  *(undefined4 *)((longlong)param_1 + 0x92) = *(undefined4 *)((longlong)param_2 + 0x8d);
  *(undefined4 *)((longlong)param_1 + 0x96) = *(undefined4 *)((longlong)param_2 + 0x91);
  *(undefined4 *)((longlong)param_1 + 0x9a) = *(undefined4 *)((longlong)param_2 + 0x95);
  *(undefined4 *)((longlong)param_1 + 0x9e) = *(undefined4 *)((longlong)param_2 + 0x99);
  *(undefined4 *)((longlong)param_1 + 0xa2) = *(undefined4 *)((longlong)param_2 + 0x9d);
  *(undefined4 *)((longlong)param_1 + 0xa6) = *(undefined4 *)((longlong)param_2 + 0xa1);
  *(undefined4 *)((longlong)param_1 + 0xaa) = *(undefined4 *)((longlong)param_2 + 0xa5);
  *(undefined4 *)((longlong)param_1 + 0xae) = *(undefined4 *)((longlong)param_2 + 0xa9);
  *(undefined4 *)((longlong)param_1 + 0xb2) = *(undefined4 *)((longlong)param_2 + 0xad);
  *(undefined4 *)((longlong)param_1 + 0xb6) = *(undefined4 *)((longlong)param_2 + 0xb1);
  *(undefined4 *)((longlong)param_1 + 0xba) = *(undefined4 *)((longlong)param_2 + 0xb5);
  *(undefined4 *)((longlong)param_1 + 0xbe) = *(undefined4 *)((longlong)param_2 + 0xb9);
  *(undefined4 *)((longlong)param_1 + 0xc2) = *(undefined4 *)((longlong)param_2 + 0xbd);
  *(undefined4 *)((longlong)param_1 + 0xc6) = *(undefined4 *)((longlong)param_2 + 0xc1);
  *(undefined4 *)((longlong)param_1 + 0xca) = *(undefined4 *)((longlong)param_2 + 0xc5);
  *(undefined4 *)((longlong)param_1 + 0xce) = 0;
  *(undefined4 *)((longlong)param_1 + 0xd2) = 1;
  *(undefined4 *)((longlong)param_1 + 0xda) = *(undefined4 *)((longlong)param_2 + 0xc9);
  *(undefined4 *)((longlong)param_1 + 0xde) = *(undefined4 *)((longlong)param_2 + 0xcd);
  *(undefined1 *)((longlong)param_1 + 0xe6) = *(undefined1 *)((longlong)param_2 + 0xd1);
  *(uint *)((longlong)param_1 + 0xe2) = (uint)(*(char *)((longlong)param_2 + 0xd2) != '\0');
  *(undefined4 *)((longlong)param_1 + 0xe7) = *(undefined4 *)((longlong)param_2 + 0xd3);
  *(undefined4 *)((longlong)param_1 + 0xeb) = *(undefined4 *)((longlong)param_2 + 0xd7);
  *(undefined4 *)((longlong)param_1 + 0xef) = *(undefined4 *)((longlong)param_2 + 0xdb);
  *(undefined4 *)((longlong)param_1 + 0xf7) = *(undefined4 *)((longlong)param_2 + 0xdf);
  *(undefined4 *)((longlong)param_1 + 0xfb) = *(undefined4 *)((longlong)param_2 + 0xe3);
  *(undefined4 *)((longlong)param_1 + 0xff) = *(undefined4 *)((longlong)param_2 + 0xe7);
  *(undefined4 *)((longlong)param_1 + 0x103) = *(undefined4 *)((longlong)param_2 + 0xeb);
  *(undefined4 *)((longlong)param_1 + 0x107) = *(undefined4 *)((longlong)param_2 + 0xef);
  *(undefined4 *)((longlong)param_1 + 0x1cb) = *(undefined4 *)((longlong)param_2 + 0x1b3);
  *(undefined4 *)((longlong)param_1 + 0x1cf) = *(undefined4 *)((longlong)param_2 + 0x1b7);
  *(undefined4 *)((longlong)param_1 + 0x1d3) = *(undefined4 *)((longlong)param_2 + 0x1bb);
  *(undefined4 *)((longlong)param_1 + 0x1d7) = *(undefined4 *)((longlong)param_2 + 0x1bf);
  *(int *)((longlong)param_1 + 0x1db) = *(int *)((longlong)param_2 + 0x1c3) + 1;
  *(undefined4 *)((longlong)param_1 + 0x1df) = *(undefined4 *)((longlong)param_2 + 0x1c7);
  *(undefined4 *)((longlong)param_1 + 0x1e3) = *(undefined4 *)((longlong)param_2 + 0x1cb);
  *(undefined4 *)((longlong)param_1 + 0x1e7) = *(undefined4 *)((longlong)param_2 + 0x1cf);
  *(undefined4 *)((longlong)param_1 + 0x1eb) = *(undefined4 *)((longlong)param_2 + 0x1d3);
  *(undefined4 *)((longlong)param_1 + 0x1ef) = 0xffffffff;
  *(undefined1 *)((longlong)param_1 + 499) = *(undefined1 *)((longlong)param_2 + 0x1d7);
  *(undefined1 *)(param_1 + 0x7d) = *(undefined1 *)(param_2 + 0x76);
  *(undefined1 *)((longlong)param_1 + 0x1f5) = *(undefined1 *)((longlong)param_2 + 0x1d9);
  *(undefined1 *)((longlong)param_1 + 0x1f6) = *(undefined1 *)((longlong)param_2 + 0x1da);
  *(undefined1 *)((longlong)param_1 + 0x1f7) = *(undefined1 *)((longlong)param_2 + 0x1db);
  *(undefined2 *)(param_1 + 0x7e) = 0;
  *(undefined1 *)((longlong)param_1 + 0x1fa) = 0;
  FUN_140025ac8((undefined1 *)((longlong)param_1 + 0x10b),0,0xc0);
  lVar1 = 0;
  do {
    lVar2 = lVar1 + 1;
    *(undefined4 *)((undefined1 *)((longlong)param_1 + 0x10b) + lVar1 * 0xc) =
         *(undefined4 *)((longlong)param_2 + lVar1 * 0xc + 0xf3);
    *(undefined4 *)((longlong)param_1 + lVar1 * 0xc + 0x10f) =
         *(undefined4 *)((longlong)param_2 + lVar1 * 0xc + 0xf7);
    *(undefined4 *)((longlong)param_1 + lVar1 * 0xc + 0x113) =
         *(undefined4 *)((longlong)param_2 + lVar1 * 0xc + 0xfb);
    lVar1 = lVar2;
  } while (lVar2 != 0x10);
  *(undefined4 *)((longlong)param_1 + 0x1fb) = *(undefined4 *)((longlong)param_2 + 0x1dd);
  *(undefined4 *)((longlong)param_1 + 0x1ff) = *(undefined4 *)((longlong)param_2 + 0x1e1);
  *(undefined4 *)((longlong)param_1 + 0x203) = *(undefined4 *)((longlong)param_2 + 0x1e5);
  *(undefined4 *)((longlong)param_1 + 0x207) = *(undefined4 *)((longlong)param_2 + 0x1e9);
  *(undefined1 *)((longlong)param_1 + 0x20b) = *(undefined1 *)((longlong)param_2 + 0x1ed);
  return;
}


/*
 * FUN_1400211b4 at 1400211b4
 * undefined __fastcall FUN_1400211b4(undefined4 * param_1, undefined4 * param_2)
 * Address ranges: 1400211b4-1400215fa
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


void FUN_1400211b4(undefined4 *param_1,undefined4 *param_2)

{
  longlong lVar1;
  longlong lVar2;
  
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  *(undefined1 *)(param_1 + 8) = *(undefined1 *)(param_2 + 8);
  *(undefined1 *)((longlong)param_1 + 0x21) = *(undefined1 *)((longlong)param_2 + 0x21);
  *(undefined1 *)((longlong)param_1 + 0x22) = *(undefined1 *)((longlong)param_2 + 0x22);
  *(undefined1 *)((longlong)param_1 + 0x23) = *(undefined1 *)((longlong)param_2 + 0x23);
  *(undefined1 *)(param_1 + 9) = *(undefined1 *)(param_2 + 9);
  *(undefined1 *)((longlong)param_1 + 0x25) = 0;
  *(undefined1 *)((longlong)param_1 + 0x26) = *(undefined1 *)((longlong)param_2 + 0x25);
  *(undefined4 *)((longlong)param_1 + 0x27) = *(undefined4 *)((longlong)param_2 + 0x26);
  *(undefined4 *)((longlong)param_1 + 0x2b) = *(undefined4 *)((longlong)param_2 + 0x2a);
  *(undefined4 *)((longlong)param_1 + 0x2f) = *(undefined4 *)((longlong)param_2 + 0x2e);
  *(undefined4 *)((longlong)param_1 + 0x33) = *(undefined4 *)((longlong)param_2 + 0x32);
  *(undefined4 *)((longlong)param_1 + 0x37) = *(undefined4 *)((longlong)param_2 + 0x36);
  *(undefined4 *)((longlong)param_1 + 0x3b) = *(undefined4 *)((longlong)param_2 + 0x3a);
  *(undefined4 *)((longlong)param_1 + 0x3f) = *(undefined4 *)((longlong)param_2 + 0x3e);
  *(undefined4 *)((longlong)param_1 + 0x43) = *(undefined4 *)((longlong)param_2 + 0x42);
  *(undefined4 *)((longlong)param_1 + 0x47) = *(undefined4 *)((longlong)param_2 + 0x46);
  *(undefined4 *)((longlong)param_1 + 0x4b) = *(undefined4 *)((longlong)param_2 + 0x4a);
  *(undefined1 *)((longlong)param_1 + 0x4f) = *(undefined1 *)((longlong)param_2 + 0x4e);
  *(undefined1 *)(param_1 + 0x14) = *(undefined1 *)((longlong)param_2 + 0x4f);
  *(undefined1 *)((longlong)param_1 + 0x51) = *(undefined1 *)(param_2 + 0x14);
  *(undefined1 *)((longlong)param_1 + 0x52) = *(undefined1 *)((longlong)param_2 + 0x51);
  *(undefined1 *)((longlong)param_1 + 0x53) = *(undefined1 *)((longlong)param_2 + 0x52);
  *(undefined1 *)(param_1 + 0x15) = *(undefined1 *)((longlong)param_2 + 0x53);
  *(undefined1 *)((longlong)param_1 + 0x55) = *(undefined1 *)(param_2 + 0x15);
  *(undefined1 *)((longlong)param_1 + 0x56) = *(undefined1 *)((longlong)param_2 + 0x55);
  *(undefined1 *)((longlong)param_1 + 0x57) = *(undefined1 *)((longlong)param_2 + 0x56);
  param_1[0x16] = *(undefined4 *)((longlong)param_2 + 0x57);
  *(undefined8 *)(param_1 + 0x17) = *(undefined8 *)((longlong)param_2 + 0x5b);
  param_1[0x19] = *(undefined4 *)((longlong)param_2 + 99);
  param_1[0x1a] = *(undefined4 *)((longlong)param_2 + 0x67);
  param_1[0x1b] = *(undefined4 *)((longlong)param_2 + 0x6b);
  param_1[0x1c] = *(undefined4 *)((longlong)param_2 + 0x6f);
  param_1[0x1d] = *(undefined4 *)((longlong)param_2 + 0x73);
  param_1[0x1e] = *(undefined4 *)((longlong)param_2 + 0x77);
  param_1[0x1f] = (uint)(*(char *)((longlong)param_2 + 0x82) != '\0');
  *(undefined1 *)(param_1 + 0x20) = *(undefined1 *)((longlong)param_2 + 0x7b);
  *(undefined1 *)((longlong)param_1 + 0x81) = *(undefined1 *)(param_2 + 0x1f);
  *(undefined1 *)((longlong)param_1 + 0x82) = *(undefined1 *)((longlong)param_2 + 0x7d);
  *(undefined1 *)((longlong)param_1 + 0x83) = *(undefined1 *)((longlong)param_2 + 0x7e);
  *(undefined1 *)(param_1 + 0x21) = *(undefined1 *)((longlong)param_2 + 0x7f);
  *(undefined1 *)((longlong)param_1 + 0x85) = *(undefined1 *)(param_2 + 0x20);
  *(undefined1 *)((longlong)param_1 + 0x86) = *(undefined1 *)((longlong)param_2 + 0x81);
  *(undefined1 *)((longlong)param_1 + 0x87) = 0;
  *(undefined1 *)(param_1 + 0x22) = *(undefined1 *)((longlong)param_2 + 0x83);
  *(undefined1 *)((longlong)param_1 + 0x89) = 0;
  *(undefined4 *)((longlong)param_1 + 0x8a) = param_2[0x21];
  *(undefined4 *)((longlong)param_1 + 0x8e) = param_2[0x22];
  *(undefined4 *)((longlong)param_1 + 0x92) = param_2[0x23];
  *(undefined4 *)((longlong)param_1 + 0x96) = param_2[0x24];
  *(undefined4 *)((longlong)param_1 + 0x9a) = param_2[0x25];
  *(undefined4 *)((longlong)param_1 + 0x9e) = param_2[0x26];
  *(undefined4 *)((longlong)param_1 + 0xa2) = param_2[0x27];
  *(undefined4 *)((longlong)param_1 + 0xa6) = param_2[0x28];
  *(undefined4 *)((longlong)param_1 + 0xaa) = param_2[0x29];
  *(undefined4 *)((longlong)param_1 + 0xae) = param_2[0x2a];
  *(undefined4 *)((longlong)param_1 + 0xb2) = param_2[0x2b];
  *(undefined4 *)((longlong)param_1 + 0xb6) = param_2[0x2c];
  *(undefined4 *)((longlong)param_1 + 0xba) = param_2[0x2d];
  *(undefined4 *)((longlong)param_1 + 0xbe) = param_2[0x2e];
  *(undefined4 *)((longlong)param_1 + 0xc2) = param_2[0x2f];
  *(undefined4 *)((longlong)param_1 + 0xc6) = param_2[0x30];
  *(undefined4 *)((longlong)param_1 + 0xca) = param_2[0x31];
  *(undefined4 *)((longlong)param_1 + 0xce) = 0;
  *(undefined4 *)((longlong)param_1 + 0xd2) = 1;
  *(undefined4 *)((longlong)param_1 + 0xda) = param_2[0x32];
  *(undefined4 *)((longlong)param_1 + 0xde) = param_2[0x33];
  *(undefined1 *)((longlong)param_1 + 0xe6) = *(undefined1 *)(param_2 + 0x34);
  *(uint *)((longlong)param_1 + 0xe2) = (uint)(*(char *)((longlong)param_2 + 0xd1) != '\0');
  *(undefined4 *)((longlong)param_1 + 0xe7) = *(undefined4 *)((longlong)param_2 + 0xd2);
  *(undefined4 *)((longlong)param_1 + 0xeb) = *(undefined4 *)((longlong)param_2 + 0xd6);
  *(undefined4 *)((longlong)param_1 + 0xef) = *(undefined4 *)((longlong)param_2 + 0xda);
  *(undefined4 *)((longlong)param_1 + 0xf7) = *(undefined4 *)((longlong)param_2 + 0xde);
  *(undefined4 *)((longlong)param_1 + 0xfb) = *(undefined4 *)((longlong)param_2 + 0xe2);
  *(undefined4 *)((longlong)param_1 + 0xff) = *(undefined4 *)((longlong)param_2 + 0xe6);
  *(undefined4 *)((longlong)param_1 + 0x103) = *(undefined4 *)((longlong)param_2 + 0xea);
  *(undefined4 *)((longlong)param_1 + 0x107) = *(undefined4 *)((longlong)param_2 + 0xee);
  *(undefined4 *)((longlong)param_1 + 0x1cb) = *(undefined4 *)((longlong)param_2 + 0x1b2);
  *(undefined4 *)((longlong)param_1 + 0x1cf) = *(undefined4 *)((longlong)param_2 + 0x1b6);
  *(undefined4 *)((longlong)param_1 + 0x1d3) = *(undefined4 *)((longlong)param_2 + 0x1ba);
  *(undefined4 *)((longlong)param_1 + 0x1d7) = *(undefined4 *)((longlong)param_2 + 0x1be);
  *(undefined4 *)((longlong)param_1 + 0x1db) = 0;
  *(undefined4 *)((longlong)param_1 + 0x1df) = *(undefined4 *)((longlong)param_2 + 0x1c6);
  *(undefined4 *)((longlong)param_1 + 0x1e3) = *(undefined4 *)((longlong)param_2 + 0x1ca);
  *(undefined4 *)((longlong)param_1 + 0x1e7) = *(undefined4 *)((longlong)param_2 + 0x1ce);
  *(undefined4 *)((longlong)param_1 + 0x1eb) = 0;
  *(undefined4 *)((longlong)param_1 + 0x1ef) = 0xffffffff;
  *(undefined1 *)((longlong)param_1 + 499) = *(undefined1 *)((longlong)param_2 + 0x1d2);
  *(undefined1 *)(param_1 + 0x7d) = *(undefined1 *)((longlong)param_2 + 0x1d3);
  *(undefined1 *)((longlong)param_1 + 0x1f5) = *(undefined1 *)(param_2 + 0x75);
  *(undefined1 *)((longlong)param_1 + 0x1f6) = *(undefined1 *)((longlong)param_2 + 0x1d5);
  *(undefined1 *)((longlong)param_1 + 0x1f7) = *(undefined1 *)((longlong)param_2 + 0x1d6);
  *(undefined2 *)(param_1 + 0x7e) = 0;
  *(undefined1 *)((longlong)param_1 + 0x1fa) = 0;
  FUN_140025ac8((undefined1 *)((longlong)param_1 + 0x10b),0,0xc0);
  lVar1 = 0;
  do {
    lVar2 = lVar1 + 1;
    *(undefined4 *)((undefined1 *)((longlong)param_1 + 0x10b) + lVar1 * 0xc) =
         *(undefined4 *)((longlong)param_2 + lVar1 * 0xc + 0xf2);
    *(undefined4 *)((longlong)param_1 + lVar1 * 0xc + 0x10f) =
         *(undefined4 *)((longlong)param_2 + lVar1 * 0xc + 0xf6);
    *(undefined4 *)((longlong)param_1 + lVar1 * 0xc + 0x113) =
         *(undefined4 *)((longlong)param_2 + lVar1 * 0xc + 0xfa);
    lVar1 = lVar2;
  } while (lVar2 != 0x10);
  *(undefined4 *)((longlong)param_1 + 0x1fb) = *(undefined4 *)((longlong)param_2 + 0x1d7);
  *(undefined4 *)((longlong)param_1 + 0x1ff) = *(undefined4 *)((longlong)param_2 + 0x1db);
  *(undefined4 *)((longlong)param_1 + 0x203) = *(undefined4 *)((longlong)param_2 + 0x1df);
  *(undefined4 *)((longlong)param_1 + 0x207) = *(undefined4 *)((longlong)param_2 + 0x1e3);
  *(undefined1 *)((longlong)param_1 + 0x20b) = *(undefined1 *)((longlong)param_2 + 0x1e7);
  return;
}


/*
 * FUN_1400215fc at 1400215fc
 * undefined __fastcall FUN_1400215fc(undefined4 * param_1, undefined4 * param_2)
 * Address ranges: 1400215fc-140021a40
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


void FUN_1400215fc(undefined4 *param_1,undefined4 *param_2)

{
  longlong lVar1;
  longlong lVar2;
  
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  *(undefined1 *)(param_1 + 8) = *(undefined1 *)(param_2 + 8);
  *(undefined1 *)((longlong)param_1 + 0x21) = *(undefined1 *)((longlong)param_2 + 0x21);
  *(undefined1 *)((longlong)param_1 + 0x22) = *(undefined1 *)((longlong)param_2 + 0x22);
  *(undefined1 *)((longlong)param_1 + 0x23) = *(undefined1 *)((longlong)param_2 + 0x23);
  *(undefined1 *)(param_1 + 9) = *(undefined1 *)(param_2 + 9);
  *(undefined1 *)((longlong)param_1 + 0x25) = 0;
  *(undefined1 *)((longlong)param_1 + 0x26) = *(undefined1 *)((longlong)param_2 + 0x25);
  *(undefined4 *)((longlong)param_1 + 0x27) = *(undefined4 *)((longlong)param_2 + 0x26);
  *(undefined4 *)((longlong)param_1 + 0x2b) = *(undefined4 *)((longlong)param_2 + 0x2a);
  *(undefined4 *)((longlong)param_1 + 0x2f) = *(undefined4 *)((longlong)param_2 + 0x2e);
  *(undefined4 *)((longlong)param_1 + 0x33) = *(undefined4 *)((longlong)param_2 + 0x32);
  *(undefined4 *)((longlong)param_1 + 0x37) = *(undefined4 *)((longlong)param_2 + 0x36);
  *(undefined4 *)((longlong)param_1 + 0x3b) = *(undefined4 *)((longlong)param_2 + 0x3a);
  *(undefined4 *)((longlong)param_1 + 0x3f) = *(undefined4 *)((longlong)param_2 + 0x3e);
  *(undefined4 *)((longlong)param_1 + 0x43) = *(undefined4 *)((longlong)param_2 + 0x42);
  *(undefined4 *)((longlong)param_1 + 0x47) = *(undefined4 *)((longlong)param_2 + 0x46);
  *(undefined4 *)((longlong)param_1 + 0x4b) = *(undefined4 *)((longlong)param_2 + 0x4a);
  *(undefined1 *)((longlong)param_1 + 0x4f) = *(undefined1 *)((longlong)param_2 + 0x4e);
  *(undefined1 *)(param_1 + 0x14) = *(undefined1 *)((longlong)param_2 + 0x4f);
  *(undefined1 *)((longlong)param_1 + 0x51) = *(undefined1 *)(param_2 + 0x14);
  *(undefined1 *)((longlong)param_1 + 0x52) = *(undefined1 *)((longlong)param_2 + 0x51);
  *(undefined1 *)((longlong)param_1 + 0x53) = *(undefined1 *)((longlong)param_2 + 0x52);
  *(undefined1 *)(param_1 + 0x15) = *(undefined1 *)((longlong)param_2 + 0x53);
  *(undefined1 *)((longlong)param_1 + 0x55) = *(undefined1 *)(param_2 + 0x15);
  *(undefined1 *)((longlong)param_1 + 0x56) = *(undefined1 *)((longlong)param_2 + 0x55);
  *(undefined1 *)((longlong)param_1 + 0x57) = *(undefined1 *)((longlong)param_2 + 0x56);
  param_1[0x16] = *(undefined4 *)((longlong)param_2 + 0x57);
  *(undefined8 *)(param_1 + 0x17) = *(undefined8 *)((longlong)param_2 + 0x5b);
  param_1[0x19] = *(undefined4 *)((longlong)param_2 + 99);
  param_1[0x1a] = *(undefined4 *)((longlong)param_2 + 0x67);
  param_1[0x1b] = *(undefined4 *)((longlong)param_2 + 0x6b);
  param_1[0x1c] = *(undefined4 *)((longlong)param_2 + 0x6f);
  param_1[0x1d] = *(undefined4 *)((longlong)param_2 + 0x73);
  param_1[0x1e] = *(undefined4 *)((longlong)param_2 + 0x77);
  param_1[0x1f] = (uint)(*(char *)((longlong)param_2 + 0x82) != '\0');
  *(undefined1 *)(param_1 + 0x20) = *(undefined1 *)((longlong)param_2 + 0x7b);
  *(undefined1 *)((longlong)param_1 + 0x81) = *(undefined1 *)(param_2 + 0x1f);
  *(undefined1 *)((longlong)param_1 + 0x82) = *(undefined1 *)((longlong)param_2 + 0x7d);
  *(undefined1 *)((longlong)param_1 + 0x83) = *(undefined1 *)((longlong)param_2 + 0x7e);
  *(undefined1 *)(param_1 + 0x21) = *(undefined1 *)((longlong)param_2 + 0x7f);
  *(undefined1 *)((longlong)param_1 + 0x85) = *(undefined1 *)(param_2 + 0x20);
  *(undefined1 *)((longlong)param_1 + 0x86) = *(undefined1 *)((longlong)param_2 + 0x81);
  *(undefined1 *)((longlong)param_1 + 0x87) = 0;
  *(undefined1 *)(param_1 + 0x22) = *(undefined1 *)((longlong)param_2 + 0x83);
  *(undefined1 *)((longlong)param_1 + 0x89) = 0;
  *(undefined4 *)((longlong)param_1 + 0x8a) = param_2[0x21];
  *(undefined4 *)((longlong)param_1 + 0x8e) = param_2[0x22];
  *(undefined4 *)((longlong)param_1 + 0x92) = param_2[0x23];
  *(undefined4 *)((longlong)param_1 + 0x96) = param_2[0x24];
  *(undefined4 *)((longlong)param_1 + 0x9a) = param_2[0x25];
  *(undefined4 *)((longlong)param_1 + 0x9e) = param_2[0x26];
  *(undefined4 *)((longlong)param_1 + 0xa2) = param_2[0x27];
  *(undefined4 *)((longlong)param_1 + 0xa6) = param_2[0x28];
  *(undefined4 *)((longlong)param_1 + 0xaa) = param_2[0x29];
  *(undefined4 *)((longlong)param_1 + 0xae) = param_2[0x2a];
  *(undefined4 *)((longlong)param_1 + 0xb2) = param_2[0x2b];
  *(undefined4 *)((longlong)param_1 + 0xb6) = param_2[0x2c];
  *(undefined4 *)((longlong)param_1 + 0xba) = param_2[0x2d];
  *(undefined4 *)((longlong)param_1 + 0xbe) = param_2[0x2e];
  *(undefined4 *)((longlong)param_1 + 0xc2) = param_2[0x2f];
  *(undefined4 *)((longlong)param_1 + 0xc6) = param_2[0x30];
  *(undefined4 *)((longlong)param_1 + 0xca) = param_2[0x31];
  *(undefined4 *)((longlong)param_1 + 0xce) = 0;
  *(undefined4 *)((longlong)param_1 + 0xd2) = 1;
  *(undefined4 *)((longlong)param_1 + 0xda) = param_2[0x32];
  *(undefined4 *)((longlong)param_1 + 0xde) = 1;
  *(undefined1 *)((longlong)param_1 + 0xe6) = *(undefined1 *)(param_2 + 0x33);
  *(uint *)((longlong)param_1 + 0xe2) = (uint)(*(char *)((longlong)param_2 + 0xcd) != '\0');
  *(undefined4 *)((longlong)param_1 + 0xe7) = *(undefined4 *)((longlong)param_2 + 0xce);
  *(undefined4 *)((longlong)param_1 + 0xeb) = *(undefined4 *)((longlong)param_2 + 0xd2);
  *(undefined4 *)((longlong)param_1 + 0xef) = *(undefined4 *)((longlong)param_2 + 0xd6);
  *(undefined4 *)((longlong)param_1 + 0xf7) = *(undefined4 *)((longlong)param_2 + 0xda);
  *(undefined4 *)((longlong)param_1 + 0xfb) = *(undefined4 *)((longlong)param_2 + 0xde);
  *(undefined4 *)((longlong)param_1 + 0xff) = *(undefined4 *)((longlong)param_2 + 0xe2);
  *(undefined4 *)((longlong)param_1 + 0x103) = *(undefined4 *)((longlong)param_2 + 0xe6);
  *(undefined4 *)((longlong)param_1 + 0x107) = *(undefined4 *)((longlong)param_2 + 0xea);
  *(undefined4 *)((longlong)param_1 + 0x1cb) = *(undefined4 *)((longlong)param_2 + 0x1ae);
  *(undefined4 *)((longlong)param_1 + 0x1cf) = *(undefined4 *)((longlong)param_2 + 0x1b2);
  *(undefined4 *)((longlong)param_1 + 0x1d3) = *(undefined4 *)((longlong)param_2 + 0x1b6);
  *(undefined4 *)((longlong)param_1 + 0x1d7) = *(undefined4 *)((longlong)param_2 + 0x1ba);
  *(undefined4 *)((longlong)param_1 + 0x1db) = 0;
  *(undefined4 *)((longlong)param_1 + 0x1df) = *(undefined4 *)((longlong)param_2 + 0x1c2);
  *(undefined4 *)((longlong)param_1 + 0x1e3) = *(undefined4 *)((longlong)param_2 + 0x1c6);
  *(undefined4 *)((longlong)param_1 + 0x1e7) = *(undefined4 *)((longlong)param_2 + 0x1ca);
  *(undefined4 *)((longlong)param_1 + 0x1eb) = 0;
  *(undefined4 *)((longlong)param_1 + 0x1ef) = 0xffffffff;
  *(undefined1 *)((longlong)param_1 + 499) = *(undefined1 *)((longlong)param_2 + 0x1ce);
  *(undefined1 *)(param_1 + 0x7d) = *(undefined1 *)((longlong)param_2 + 0x1cf);
  *(undefined1 *)((longlong)param_1 + 0x1f5) = *(undefined1 *)(param_2 + 0x74);
  *(undefined1 *)((longlong)param_1 + 0x1f6) = *(undefined1 *)((longlong)param_2 + 0x1d1);
  *(undefined1 *)((longlong)param_1 + 0x1f7) = *(undefined1 *)((longlong)param_2 + 0x1d2);
  *(undefined2 *)(param_1 + 0x7e) = 0;
  *(undefined1 *)((longlong)param_1 + 0x1fa) = 0;
  FUN_140025ac8((undefined1 *)((longlong)param_1 + 0x10b),0,0xc0);
  lVar1 = 0;
  do {
    lVar2 = lVar1 + 1;
    *(undefined4 *)((undefined1 *)((longlong)param_1 + 0x10b) + lVar1 * 0xc) =
         *(undefined4 *)((longlong)param_2 + lVar1 * 0xc + 0xee);
    *(undefined4 *)((longlong)param_1 + lVar1 * 0xc + 0x10f) =
         *(undefined4 *)((longlong)param_2 + lVar1 * 0xc + 0xf2);
    *(undefined4 *)((longlong)param_1 + lVar1 * 0xc + 0x113) =
         *(undefined4 *)((longlong)param_2 + lVar1 * 0xc + 0xf6);
    lVar1 = lVar2;
  } while (lVar2 != 0x10);
  *(undefined4 *)((longlong)param_1 + 0x1fb) = *(undefined4 *)((longlong)param_2 + 0x1d3);
  *(undefined4 *)((longlong)param_1 + 0x1ff) = *(undefined4 *)((longlong)param_2 + 0x1d7);
  *(undefined4 *)((longlong)param_1 + 0x203) = *(undefined4 *)((longlong)param_2 + 0x1db);
  *(undefined4 *)((longlong)param_1 + 0x207) = *(undefined4 *)((longlong)param_2 + 0x1df);
  *(undefined1 *)((longlong)param_1 + 0x20b) = *(undefined1 *)((longlong)param_2 + 0x1e3);
  return;
}


/*
 * FUN_140021a44 at 140021a44
 * undefined __fastcall FUN_140021a44(undefined4 * param_1, undefined4 * param_2)
 * Address ranges: 140021a44-140021e5c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


void FUN_140021a44(undefined4 *param_1,undefined4 *param_2)

{
  longlong lVar1;
  longlong lVar2;
  
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  *(undefined1 *)(param_1 + 8) = *(undefined1 *)(param_2 + 8);
  *(undefined1 *)((longlong)param_1 + 0x21) = *(undefined1 *)((longlong)param_2 + 0x21);
  *(undefined1 *)((longlong)param_1 + 0x22) = *(undefined1 *)((longlong)param_2 + 0x22);
  *(undefined1 *)((longlong)param_1 + 0x23) = *(undefined1 *)((longlong)param_2 + 0x23);
  *(undefined1 *)(param_1 + 9) = *(undefined1 *)(param_2 + 9);
  *(undefined1 *)((longlong)param_1 + 0x25) = 0;
  *(undefined1 *)((longlong)param_1 + 0x26) = *(undefined1 *)((longlong)param_2 + 0x25);
  *(undefined4 *)((longlong)param_1 + 0x27) = *(undefined4 *)((longlong)param_2 + 0x26);
  *(undefined4 *)((longlong)param_1 + 0x2b) = *(undefined4 *)((longlong)param_2 + 0x2a);
  *(undefined4 *)((longlong)param_1 + 0x2f) = *(undefined4 *)((longlong)param_2 + 0x2e);
  *(undefined4 *)((longlong)param_1 + 0x33) = *(undefined4 *)((longlong)param_2 + 0x32);
  *(undefined4 *)((longlong)param_1 + 0x37) = *(undefined4 *)((longlong)param_2 + 0x36);
  *(undefined4 *)((longlong)param_1 + 0x3b) = *(undefined4 *)((longlong)param_2 + 0x3a);
  *(undefined4 *)((longlong)param_1 + 0x3f) = *(undefined4 *)((longlong)param_2 + 0x3e);
  *(undefined4 *)((longlong)param_1 + 0x43) = *(undefined4 *)((longlong)param_2 + 0x42);
  *(undefined4 *)((longlong)param_1 + 0x47) = *(undefined4 *)((longlong)param_2 + 0x46);
  *(undefined4 *)((longlong)param_1 + 0x4b) = *(undefined4 *)((longlong)param_2 + 0x4a);
  *(undefined1 *)((longlong)param_1 + 0x4f) = *(undefined1 *)((longlong)param_2 + 0x4e);
  *(undefined1 *)(param_1 + 0x14) = *(undefined1 *)((longlong)param_2 + 0x4f);
  *(undefined1 *)((longlong)param_1 + 0x51) = *(undefined1 *)(param_2 + 0x14);
  *(undefined1 *)((longlong)param_1 + 0x52) = *(undefined1 *)((longlong)param_2 + 0x51);
  *(undefined1 *)((longlong)param_1 + 0x53) = *(undefined1 *)((longlong)param_2 + 0x52);
  *(undefined1 *)(param_1 + 0x15) = *(undefined1 *)((longlong)param_2 + 0x53);
  *(undefined1 *)((longlong)param_1 + 0x55) = *(undefined1 *)(param_2 + 0x15);
  *(undefined1 *)((longlong)param_1 + 0x56) = *(undefined1 *)((longlong)param_2 + 0x55);
  *(undefined1 *)((longlong)param_1 + 0x57) = *(undefined1 *)((longlong)param_2 + 0x56);
  param_1[0x16] = *(undefined4 *)((longlong)param_2 + 0x57);
  *(undefined8 *)(param_1 + 0x17) = *(undefined8 *)((longlong)param_2 + 0x5b);
  param_1[0x19] = *(undefined4 *)((longlong)param_2 + 99);
  param_1[0x1a] = *(undefined4 *)((longlong)param_2 + 0x67);
  param_1[0x1b] = *(undefined4 *)((longlong)param_2 + 0x6b);
  param_1[0x1c] = *(undefined4 *)((longlong)param_2 + 0x6f);
  param_1[0x1d] = *(undefined4 *)((longlong)param_2 + 0x73);
  param_1[0x1e] = *(undefined4 *)((longlong)param_2 + 0x77);
  param_1[0x1f] = (uint)(*(char *)((longlong)param_2 + 0x82) != '\0');
  *(undefined1 *)(param_1 + 0x20) = *(undefined1 *)((longlong)param_2 + 0x7b);
  *(undefined1 *)((longlong)param_1 + 0x81) = *(undefined1 *)(param_2 + 0x1f);
  *(undefined1 *)((longlong)param_1 + 0x82) = *(undefined1 *)((longlong)param_2 + 0x7d);
  *(undefined1 *)((longlong)param_1 + 0x83) = *(undefined1 *)((longlong)param_2 + 0x7e);
  *(undefined1 *)(param_1 + 0x21) = *(undefined1 *)((longlong)param_2 + 0x7f);
  *(undefined1 *)((longlong)param_1 + 0x85) = *(undefined1 *)(param_2 + 0x20);
  *(undefined1 *)((longlong)param_1 + 0x86) = *(undefined1 *)((longlong)param_2 + 0x81);
  *(undefined1 *)((longlong)param_1 + 0x87) = 0;
  *(undefined1 *)(param_1 + 0x22) = *(undefined1 *)((longlong)param_2 + 0x83);
  *(undefined1 *)((longlong)param_1 + 0x89) = 0;
  *(undefined4 *)((longlong)param_1 + 0x8a) = param_2[0x21];
  *(undefined4 *)((longlong)param_1 + 0x8e) = param_2[0x22];
  *(undefined4 *)((longlong)param_1 + 0x92) = param_2[0x23];
  *(undefined4 *)((longlong)param_1 + 0x96) = param_2[0x24];
  *(undefined4 *)((longlong)param_1 + 0x9a) = param_2[0x25];
  *(undefined4 *)((longlong)param_1 + 0x9e) = param_2[0x26];
  *(undefined4 *)((longlong)param_1 + 0xa2) = param_2[0x27];
  *(undefined4 *)((longlong)param_1 + 0xa6) = param_2[0x28];
  *(undefined4 *)((longlong)param_1 + 0xaa) = 0;
  *(undefined4 *)((longlong)param_1 + 0xae) = param_2[0x29];
  *(undefined4 *)((longlong)param_1 + 0xb2) = param_2[0x2a];
  *(undefined4 *)((longlong)param_1 + 0xb6) = param_2[0x2b];
  *(undefined4 *)((longlong)param_1 + 0xba) = param_2[0x2c];
  *(undefined4 *)((longlong)param_1 + 0xbe) = param_2[0x2d];
  *(undefined4 *)((longlong)param_1 + 0xc2) = param_2[0x2e];
  *(undefined4 *)((longlong)param_1 + 0xc6) = param_2[0x2f];
  *(undefined4 *)((longlong)param_1 + 0xca) = param_2[0x30];
  *(undefined4 *)((longlong)param_1 + 0xce) = 0;
  *(undefined4 *)((longlong)param_1 + 0xd2) = 1;
  *(undefined8 *)((longlong)param_1 + 0xda) = 0;
  *(undefined1 *)((longlong)param_1 + 0xe6) = *(undefined1 *)(param_2 + 0x31);
  *(uint *)((longlong)param_1 + 0xe2) = (uint)(*(char *)((longlong)param_2 + 0xc5) != '\0');
  *(undefined4 *)((longlong)param_1 + 0xe7) = *(undefined4 *)((longlong)param_2 + 0xc6);
  *(undefined4 *)((longlong)param_1 + 0xeb) = *(undefined4 *)((longlong)param_2 + 0xca);
  *(undefined4 *)((longlong)param_1 + 0xef) = *(undefined4 *)((longlong)param_2 + 0xce);
  *(undefined4 *)((longlong)param_1 + 0xf7) = *(undefined4 *)((longlong)param_2 + 0xd2);
  *(undefined4 *)((longlong)param_1 + 0xfb) = *(undefined4 *)((longlong)param_2 + 0xd6);
  *(undefined4 *)((longlong)param_1 + 0xff) = *(undefined4 *)((longlong)param_2 + 0xda);
  *(undefined4 *)((longlong)param_1 + 0x103) = *(undefined4 *)((longlong)param_2 + 0xde);
  *(undefined4 *)((longlong)param_1 + 0x107) = *(undefined4 *)((longlong)param_2 + 0xe2);
  *(undefined4 *)((longlong)param_1 + 0x1cb) = *(undefined4 *)((longlong)param_2 + 0x1a6);
  *(undefined4 *)((longlong)param_1 + 0x1cf) = *(undefined4 *)((longlong)param_2 + 0x1aa);
  *(undefined4 *)((longlong)param_1 + 0x1d3) = *(undefined4 *)((longlong)param_2 + 0x1ae);
  *(undefined4 *)((longlong)param_1 + 0x1d7) = *(undefined4 *)((longlong)param_2 + 0x1b2);
  *(undefined4 *)((longlong)param_1 + 0x1db) = 0;
  *(undefined4 *)((longlong)param_1 + 0x1df) = *(undefined4 *)((longlong)param_2 + 0x1b6);
  *(undefined4 *)((longlong)param_1 + 0x1e3) = *(undefined4 *)((longlong)param_2 + 0x1ba);
  *(undefined4 *)((longlong)param_1 + 0x1e7) = *(undefined4 *)((longlong)param_2 + 0x1be);
  *(undefined4 *)((longlong)param_1 + 0x1eb) = 0;
  *(undefined4 *)((longlong)param_1 + 0x1ef) = 0xffffffff;
  *(undefined1 *)((longlong)param_1 + 499) = *(undefined1 *)((longlong)param_2 + 0x1c2);
  *(undefined1 *)(param_1 + 0x7d) = *(undefined1 *)((longlong)param_2 + 0x1c3);
  *(undefined1 *)((longlong)param_1 + 0x1f5) = *(undefined1 *)(param_2 + 0x71);
  *(undefined1 *)((longlong)param_1 + 0x1f6) = *(undefined1 *)((longlong)param_2 + 0x1c5);
  *(undefined1 *)((longlong)param_1 + 0x1f7) = *(undefined1 *)((longlong)param_2 + 0x1c6);
  *(undefined2 *)(param_1 + 0x7e) = 0;
  *(undefined1 *)((longlong)param_1 + 0x1fa) = 0;
  FUN_140025ac8((undefined1 *)((longlong)param_1 + 0x10b),0,0xc0);
  lVar1 = 0;
  do {
    lVar2 = lVar1 + 1;
    *(undefined4 *)((undefined1 *)((longlong)param_1 + 0x10b) + lVar1 * 0xc) =
         *(undefined4 *)((longlong)param_2 + lVar1 * 0xc + 0xe6);
    *(undefined4 *)((longlong)param_1 + lVar1 * 0xc + 0x10f) =
         *(undefined4 *)((longlong)param_2 + lVar1 * 0xc + 0xea);
    *(undefined4 *)((longlong)param_1 + lVar1 * 0xc + 0x113) =
         *(undefined4 *)((longlong)param_2 + lVar1 * 0xc + 0xee);
    lVar1 = lVar2;
  } while (lVar2 != 0x10);
  *(undefined4 *)((longlong)param_1 + 0x1fb) = *(undefined4 *)((longlong)param_2 + 0x1c7);
  *(undefined4 *)((longlong)param_1 + 0x1ff) = *(undefined4 *)((longlong)param_2 + 0x1cb);
  *(undefined4 *)((longlong)param_1 + 0x203) = *(undefined4 *)((longlong)param_2 + 0x1cf);
  *(undefined4 *)((longlong)param_1 + 0x207) = *(undefined4 *)((longlong)param_2 + 0x1d3);
  *(undefined1 *)((longlong)param_1 + 0x20b) = *(undefined1 *)((longlong)param_2 + 0x1d7);
  return;
}


/*
 * FUN_140021e60 at 140021e60
 * undefined __fastcall FUN_140021e60(undefined4 * param_1, undefined4 * param_2)
 * Address ranges: 140021e60-140022272
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


void FUN_140021e60(undefined4 *param_1,undefined4 *param_2)

{
  longlong lVar1;
  longlong lVar2;
  
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  *(undefined1 *)(param_1 + 8) = *(undefined1 *)(param_2 + 8);
  *(undefined1 *)((longlong)param_1 + 0x21) = *(undefined1 *)((longlong)param_2 + 0x21);
  *(undefined1 *)((longlong)param_1 + 0x22) = *(undefined1 *)((longlong)param_2 + 0x22);
  *(undefined1 *)((longlong)param_1 + 0x23) = *(undefined1 *)((longlong)param_2 + 0x23);
  *(undefined1 *)(param_1 + 9) = *(undefined1 *)(param_2 + 9);
  *(undefined1 *)((longlong)param_1 + 0x25) = 0;
  *(undefined1 *)((longlong)param_1 + 0x26) = *(undefined1 *)((longlong)param_2 + 0x25);
  *(undefined4 *)((longlong)param_1 + 0x27) = *(undefined4 *)((longlong)param_2 + 0x26);
  *(undefined4 *)((longlong)param_1 + 0x2b) = *(undefined4 *)((longlong)param_2 + 0x2a);
  *(undefined4 *)((longlong)param_1 + 0x2f) = *(undefined4 *)((longlong)param_2 + 0x2e);
  *(undefined4 *)((longlong)param_1 + 0x33) = *(undefined4 *)((longlong)param_2 + 0x32);
  *(undefined4 *)((longlong)param_1 + 0x37) = *(undefined4 *)((longlong)param_2 + 0x36);
  *(undefined4 *)((longlong)param_1 + 0x3b) = *(undefined4 *)((longlong)param_2 + 0x3a);
  *(undefined4 *)((longlong)param_1 + 0x3f) = *(undefined4 *)((longlong)param_2 + 0x3e);
  *(undefined4 *)((longlong)param_1 + 0x43) = *(undefined4 *)((longlong)param_2 + 0x42);
  *(undefined4 *)((longlong)param_1 + 0x47) = *(undefined4 *)((longlong)param_2 + 0x46);
  *(undefined4 *)((longlong)param_1 + 0x4b) = *(undefined4 *)((longlong)param_2 + 0x4a);
  *(undefined1 *)((longlong)param_1 + 0x4f) = *(undefined1 *)((longlong)param_2 + 0x4e);
  *(undefined1 *)(param_1 + 0x14) = *(undefined1 *)((longlong)param_2 + 0x4f);
  *(undefined1 *)((longlong)param_1 + 0x51) = *(undefined1 *)(param_2 + 0x14);
  *(undefined1 *)((longlong)param_1 + 0x52) = *(undefined1 *)((longlong)param_2 + 0x51);
  *(undefined1 *)((longlong)param_1 + 0x53) = *(undefined1 *)((longlong)param_2 + 0x52);
  *(undefined1 *)(param_1 + 0x15) = *(undefined1 *)((longlong)param_2 + 0x53);
  *(undefined1 *)((longlong)param_1 + 0x55) = *(undefined1 *)(param_2 + 0x15);
  *(undefined1 *)((longlong)param_1 + 0x56) = *(undefined1 *)((longlong)param_2 + 0x55);
  *(undefined1 *)((longlong)param_1 + 0x57) = *(undefined1 *)((longlong)param_2 + 0x56);
  param_1[0x16] = *(undefined4 *)((longlong)param_2 + 0x57);
  *(undefined8 *)(param_1 + 0x17) = *(undefined8 *)((longlong)param_2 + 0x5b);
  param_1[0x19] = *(undefined4 *)((longlong)param_2 + 99);
  param_1[0x1a] = *(undefined4 *)((longlong)param_2 + 0x67);
  param_1[0x1b] = *(undefined4 *)((longlong)param_2 + 0x6b);
  param_1[0x1c] = *(undefined4 *)((longlong)param_2 + 0x6f);
  param_1[0x1d] = *(undefined4 *)((longlong)param_2 + 0x73);
  param_1[0x1e] = *(undefined4 *)((longlong)param_2 + 0x77);
  param_1[0x1f] = (uint)(*(char *)((longlong)param_2 + 0x82) != '\0');
  *(undefined1 *)(param_1 + 0x20) = *(undefined1 *)((longlong)param_2 + 0x7b);
  *(undefined1 *)((longlong)param_1 + 0x81) = *(undefined1 *)(param_2 + 0x1f);
  *(undefined1 *)((longlong)param_1 + 0x82) = *(undefined1 *)((longlong)param_2 + 0x7d);
  *(undefined1 *)((longlong)param_1 + 0x83) = *(undefined1 *)((longlong)param_2 + 0x7e);
  *(undefined1 *)(param_1 + 0x21) = *(undefined1 *)((longlong)param_2 + 0x7f);
  *(undefined1 *)((longlong)param_1 + 0x85) = *(undefined1 *)(param_2 + 0x20);
  *(undefined1 *)((longlong)param_1 + 0x86) = *(undefined1 *)((longlong)param_2 + 0x81);
  *(undefined1 *)((longlong)param_1 + 0x87) = 0;
  *(undefined1 *)(param_1 + 0x22) = *(undefined1 *)((longlong)param_2 + 0x83);
  *(undefined1 *)((longlong)param_1 + 0x89) = 0;
  *(undefined4 *)((longlong)param_1 + 0x8a) = param_2[0x21];
  *(undefined4 *)((longlong)param_1 + 0x8e) = param_2[0x22];
  *(undefined4 *)((longlong)param_1 + 0x92) = param_2[0x23];
  *(undefined4 *)((longlong)param_1 + 0x96) = param_2[0x24];
  *(undefined4 *)((longlong)param_1 + 0x9a) = param_2[0x25];
  *(undefined4 *)((longlong)param_1 + 0x9e) = param_2[0x26];
  *(undefined4 *)((longlong)param_1 + 0xa2) = param_2[0x27];
  *(undefined4 *)((longlong)param_1 + 0xa6) = param_2[0x28];
  *(undefined4 *)((longlong)param_1 + 0xaa) = 0;
  *(undefined4 *)((longlong)param_1 + 0xae) = param_2[0x29];
  *(undefined4 *)((longlong)param_1 + 0xb2) = param_2[0x2a];
  *(undefined4 *)((longlong)param_1 + 0xb6) = param_2[0x2b];
  *(undefined4 *)((longlong)param_1 + 0xba) = param_2[0x2c];
  *(undefined4 *)((longlong)param_1 + 0xbe) = param_2[0x2d];
  *(undefined4 *)((longlong)param_1 + 0xc2) = param_2[0x2e];
  *(undefined4 *)((longlong)param_1 + 0xc6) = 0;
  *(undefined4 *)((longlong)param_1 + 0xca) = param_2[0x2f];
  *(undefined4 *)((longlong)param_1 + 0xce) = 0;
  *(undefined4 *)((longlong)param_1 + 0xd2) = 1;
  *(undefined8 *)((longlong)param_1 + 0xda) = 0;
  *(undefined1 *)((longlong)param_1 + 0xe6) = *(undefined1 *)(param_2 + 0x30);
  *(uint *)((longlong)param_1 + 0xe2) = (uint)(*(char *)((longlong)param_2 + 0xc1) != '\0');
  *(undefined4 *)((longlong)param_1 + 0xe7) = *(undefined4 *)((longlong)param_2 + 0xc2);
  *(undefined4 *)((longlong)param_1 + 0xeb) = *(undefined4 *)((longlong)param_2 + 0xc6);
  *(undefined4 *)((longlong)param_1 + 0xef) = *(undefined4 *)((longlong)param_2 + 0xca);
  *(undefined4 *)((longlong)param_1 + 0xf7) = *(undefined4 *)((longlong)param_2 + 0xce);
  *(undefined4 *)((longlong)param_1 + 0xfb) = *(undefined4 *)((longlong)param_2 + 0xd2);
  *(undefined4 *)((longlong)param_1 + 0xff) = *(undefined4 *)((longlong)param_2 + 0xd6);
  *(undefined4 *)((longlong)param_1 + 0x103) = *(undefined4 *)((longlong)param_2 + 0xda);
  *(undefined4 *)((longlong)param_1 + 0x107) = *(undefined4 *)((longlong)param_2 + 0xde);
  *(undefined4 *)((longlong)param_1 + 0x1cb) = *(undefined4 *)((longlong)param_2 + 0x1a2);
  *(undefined4 *)((longlong)param_1 + 0x1cf) = *(undefined4 *)((longlong)param_2 + 0x1a6);
  *(undefined4 *)((longlong)param_1 + 0x1d3) = *(undefined4 *)((longlong)param_2 + 0x1aa);
  *(undefined4 *)((longlong)param_1 + 0x1d7) = *(undefined4 *)((longlong)param_2 + 0x1ae);
  *(undefined4 *)((longlong)param_1 + 0x1db) = 0;
  *(undefined4 *)((longlong)param_1 + 0x1df) = *(undefined4 *)((longlong)param_2 + 0x1b2);
  *(undefined4 *)((longlong)param_1 + 0x1e3) = *(undefined4 *)((longlong)param_2 + 0x1b6);
  *(undefined4 *)((longlong)param_1 + 0x1e7) = *(undefined4 *)((longlong)param_2 + 0x1ba);
  *(undefined4 *)((longlong)param_1 + 0x1eb) = 0;
  *(undefined4 *)((longlong)param_1 + 0x1ef) = 0xffffffff;
  *(undefined1 *)((longlong)param_1 + 499) = *(undefined1 *)((longlong)param_2 + 0x1be);
  *(undefined1 *)(param_1 + 0x7d) = *(undefined1 *)((longlong)param_2 + 0x1bf);
  *(undefined1 *)((longlong)param_1 + 0x1f5) = *(undefined1 *)(param_2 + 0x70);
  *(undefined1 *)((longlong)param_1 + 0x1f6) = *(undefined1 *)((longlong)param_2 + 0x1c1);
  *(undefined1 *)((longlong)param_1 + 0x1f7) = *(undefined1 *)((longlong)param_2 + 0x1c2);
  *(undefined2 *)(param_1 + 0x7e) = 0;
  *(undefined1 *)((longlong)param_1 + 0x1fa) = 0;
  FUN_140025ac8((undefined1 *)((longlong)param_1 + 0x10b),0,0xc0);
  lVar1 = 0;
  do {
    lVar2 = lVar1 + 1;
    *(undefined4 *)((undefined1 *)((longlong)param_1 + 0x10b) + lVar1 * 0xc) =
         *(undefined4 *)((longlong)param_2 + lVar1 * 0xc + 0xe2);
    *(undefined4 *)((longlong)param_1 + lVar1 * 0xc + 0x10f) =
         *(undefined4 *)((longlong)param_2 + lVar1 * 0xc + 0xe6);
    *(undefined4 *)((longlong)param_1 + lVar1 * 0xc + 0x113) =
         *(undefined4 *)((longlong)param_2 + lVar1 * 0xc + 0xea);
    lVar1 = lVar2;
  } while (lVar2 != 0x10);
  *(undefined4 *)((longlong)param_1 + 0x1fb) = *(undefined4 *)((longlong)param_2 + 0x1c3);
  *(undefined4 *)((longlong)param_1 + 0x1ff) = *(undefined4 *)((longlong)param_2 + 0x1c7);
  *(undefined4 *)((longlong)param_1 + 0x203) = *(undefined4 *)((longlong)param_2 + 0x1cb);
  *(undefined4 *)((longlong)param_1 + 0x207) = *(undefined4 *)((longlong)param_2 + 0x1cf);
  *(undefined1 *)((longlong)param_1 + 0x20b) = *(undefined1 *)((longlong)param_2 + 0x1d3);
  return;
}


/*
 * FUN_140022274 at 140022274
 * undefined __fastcall FUN_140022274(int * param_1, int * param_2)
 * Address ranges: 140022274-140022691
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


void FUN_140022274(int *param_1,int *param_2)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  
  iVar1 = *param_2;
  if (iVar1 == 5) {
    iVar1 = 6;
  }
  *param_1 = iVar1;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  *(char *)(param_1 + 8) = (char)param_2[8];
  *(undefined1 *)((longlong)param_1 + 0x21) = *(undefined1 *)((longlong)param_2 + 0x21);
  *(undefined1 *)((longlong)param_1 + 0x22) = *(undefined1 *)((longlong)param_2 + 0x22);
  *(undefined1 *)((longlong)param_1 + 0x23) = *(undefined1 *)((longlong)param_2 + 0x23);
  *(char *)(param_1 + 9) = (char)param_2[9];
  *(undefined1 *)((longlong)param_1 + 0x25) = 0;
  *(undefined1 *)((longlong)param_1 + 0x26) = *(undefined1 *)((longlong)param_2 + 0x25);
  *(undefined4 *)((longlong)param_1 + 0x27) = *(undefined4 *)((longlong)param_2 + 0x26);
  *(undefined4 *)((longlong)param_1 + 0x2b) = *(undefined4 *)((longlong)param_2 + 0x2a);
  *(undefined4 *)((longlong)param_1 + 0x2f) = *(undefined4 *)((longlong)param_2 + 0x2e);
  *(undefined4 *)((longlong)param_1 + 0x33) = *(undefined4 *)((longlong)param_2 + 0x32);
  *(undefined4 *)((longlong)param_1 + 0x37) = *(undefined4 *)((longlong)param_2 + 0x36);
  *(undefined4 *)((longlong)param_1 + 0x3b) = *(undefined4 *)((longlong)param_2 + 0x3a);
  *(undefined4 *)((longlong)param_1 + 0x3f) = *(undefined4 *)((longlong)param_2 + 0x3e);
  *(undefined4 *)((longlong)param_1 + 0x43) = *(undefined4 *)((longlong)param_2 + 0x42);
  *(undefined4 *)((longlong)param_1 + 0x47) = *(undefined4 *)((longlong)param_2 + 0x46);
  *(undefined4 *)((longlong)param_1 + 0x4b) = *(undefined4 *)((longlong)param_2 + 0x4a);
  *(undefined1 *)((longlong)param_1 + 0x4f) = *(undefined1 *)((longlong)param_2 + 0x4e);
  *(undefined1 *)(param_1 + 0x14) = *(undefined1 *)((longlong)param_2 + 0x4f);
  *(char *)((longlong)param_1 + 0x51) = (char)param_2[0x14];
  *(undefined1 *)((longlong)param_1 + 0x52) = *(undefined1 *)((longlong)param_2 + 0x51);
  *(undefined1 *)((longlong)param_1 + 0x53) = *(undefined1 *)((longlong)param_2 + 0x52);
  *(undefined1 *)(param_1 + 0x15) = *(undefined1 *)((longlong)param_2 + 0x53);
  *(char *)((longlong)param_1 + 0x55) = (char)param_2[0x15];
  *(undefined1 *)((longlong)param_1 + 0x56) = *(undefined1 *)((longlong)param_2 + 0x55);
  *(undefined1 *)((longlong)param_1 + 0x57) = *(undefined1 *)((longlong)param_2 + 0x56);
  param_1[0x16] = *(int *)((longlong)param_2 + 0x57);
  *(undefined8 *)(param_1 + 0x17) = *(undefined8 *)((longlong)param_2 + 0x5b);
  param_1[0x19] = *(int *)((longlong)param_2 + 99);
  param_1[0x1a] = *(int *)((longlong)param_2 + 0x67);
  param_1[0x1b] = *(int *)((longlong)param_2 + 0x6b);
  param_1[0x1c] = *(int *)((longlong)param_2 + 0x6f);
  param_1[0x1d] = *(int *)((longlong)param_2 + 0x73);
  param_1[0x1e] = *(int *)((longlong)param_2 + 0x77);
  param_1[0x1f] = (uint)(*(char *)((longlong)param_2 + 0x82) != '\0');
  *(undefined1 *)(param_1 + 0x20) = *(undefined1 *)((longlong)param_2 + 0x7b);
  *(char *)((longlong)param_1 + 0x81) = (char)param_2[0x1f];
  *(undefined1 *)((longlong)param_1 + 0x82) = *(undefined1 *)((longlong)param_2 + 0x7d);
  *(undefined1 *)((longlong)param_1 + 0x83) = *(undefined1 *)((longlong)param_2 + 0x7e);
  *(undefined1 *)(param_1 + 0x21) = *(undefined1 *)((longlong)param_2 + 0x7f);
  *(char *)((longlong)param_1 + 0x85) = (char)param_2[0x20];
  *(undefined1 *)((longlong)param_1 + 0x86) = *(undefined1 *)((longlong)param_2 + 0x81);
  *(undefined1 *)((longlong)param_1 + 0x87) = 0;
  *(undefined1 *)(param_1 + 0x22) = *(undefined1 *)((longlong)param_2 + 0x83);
  *(undefined1 *)((longlong)param_1 + 0x89) = 0;
  *(int *)((longlong)param_1 + 0x8a) = param_2[0x21];
  *(int *)((longlong)param_1 + 0x8e) = param_2[0x22];
  *(int *)((longlong)param_1 + 0x92) = param_2[0x23];
  *(int *)((longlong)param_1 + 0x96) = param_2[0x24];
  *(int *)((longlong)param_1 + 0x9a) = param_2[0x25];
  *(int *)((longlong)param_1 + 0x9e) = param_2[0x26];
  *(int *)((longlong)param_1 + 0xa2) = param_2[0x27];
  *(int *)((longlong)param_1 + 0xa6) = param_2[0x28];
  *(undefined4 *)((longlong)param_1 + 0xaa) = 0;
  *(int *)((longlong)param_1 + 0xae) = param_2[0x29];
  *(int *)((longlong)param_1 + 0xb2) = param_2[0x2a];
  *(int *)((longlong)param_1 + 0xb6) = param_2[0x2b];
  *(int *)((longlong)param_1 + 0xba) = param_2[0x2c];
  *(int *)((longlong)param_1 + 0xbe) = param_2[0x2d];
  *(int *)((longlong)param_1 + 0xc2) = param_2[0x2e];
  *(undefined4 *)((longlong)param_1 + 0xc6) = 0;
  *(int *)((longlong)param_1 + 0xca) = param_2[0x2f];
  *(undefined4 *)((longlong)param_1 + 0xce) = 0;
  *(undefined4 *)((longlong)param_1 + 0xd2) = 1;
  *(undefined8 *)((longlong)param_1 + 0xda) = 0;
  *(char *)((longlong)param_1 + 0xe6) = (char)param_2[0x30];
  *(uint *)((longlong)param_1 + 0xe2) = (uint)(*(char *)((longlong)param_2 + 0xc1) != '\0');
  *(undefined4 *)((longlong)param_1 + 0xe7) = *(undefined4 *)((longlong)param_2 + 0xc2);
  *(undefined4 *)((longlong)param_1 + 0xeb) = *(undefined4 *)((longlong)param_2 + 0xc6);
  *(undefined4 *)((longlong)param_1 + 0xef) = *(undefined4 *)((longlong)param_2 + 0xca);
  *(undefined4 *)((longlong)param_1 + 0xf7) = *(undefined4 *)((longlong)param_2 + 0xce);
  *(undefined4 *)((longlong)param_1 + 0xfb) = *(undefined4 *)((longlong)param_2 + 0xd2);
  *(undefined4 *)((longlong)param_1 + 0xff) = *(undefined4 *)((longlong)param_2 + 0xd6);
  *(undefined4 *)((longlong)param_1 + 0x103) = *(undefined4 *)((longlong)param_2 + 0xda);
  *(undefined4 *)((longlong)param_1 + 0x107) = *(undefined4 *)((longlong)param_2 + 0xde);
  *(undefined4 *)((longlong)param_1 + 0x1cb) = *(undefined4 *)((longlong)param_2 + 0x1a2);
  *(undefined4 *)((longlong)param_1 + 0x1cf) = *(undefined4 *)((longlong)param_2 + 0x1a6);
  *(undefined4 *)((longlong)param_1 + 0x1d3) = *(undefined4 *)((longlong)param_2 + 0x1aa);
  *(undefined4 *)((longlong)param_1 + 0x1d7) = *(undefined4 *)((longlong)param_2 + 0x1ae);
  *(undefined4 *)((longlong)param_1 + 0x1db) = 0;
  *(undefined4 *)((longlong)param_1 + 0x1df) = *(undefined4 *)((longlong)param_2 + 0x1b2);
  *(undefined4 *)((longlong)param_1 + 0x1e3) = *(undefined4 *)((longlong)param_2 + 0x1b6);
  *(undefined4 *)((longlong)param_1 + 0x1e7) = *(undefined4 *)((longlong)param_2 + 0x1ba);
  *(undefined4 *)((longlong)param_1 + 0x1eb) = 0;
  *(undefined4 *)((longlong)param_1 + 0x1ef) = 0xffffffff;
  *(undefined1 *)((longlong)param_1 + 499) = *(undefined1 *)((longlong)param_2 + 0x1be);
  *(undefined1 *)(param_1 + 0x7d) = *(undefined1 *)((longlong)param_2 + 0x1bf);
  *(char *)((longlong)param_1 + 0x1f5) = (char)param_2[0x70];
  *(undefined1 *)((longlong)param_1 + 0x1f6) = *(undefined1 *)((longlong)param_2 + 0x1c1);
  *(undefined1 *)((longlong)param_1 + 0x1f7) = *(undefined1 *)((longlong)param_2 + 0x1c2);
  *(undefined2 *)(param_1 + 0x7e) = 0;
  *(undefined1 *)((longlong)param_1 + 0x1fa) = 0;
  FUN_140025ac8((undefined1 *)((longlong)param_1 + 0x10b),0,0xc0);
  lVar2 = 0;
  do {
    lVar3 = lVar2 + 1;
    *(undefined4 *)((undefined1 *)((longlong)param_1 + 0x10b) + lVar2 * 0xc) =
         *(undefined4 *)((longlong)param_2 + lVar2 * 0xc + 0xe2);
    *(undefined4 *)((longlong)param_1 + lVar2 * 0xc + 0x10f) =
         *(undefined4 *)((longlong)param_2 + lVar2 * 0xc + 0xe6);
    *(undefined4 *)((longlong)param_1 + lVar2 * 0xc + 0x113) =
         *(undefined4 *)((longlong)param_2 + lVar2 * 0xc + 0xea);
    lVar2 = lVar3;
  } while (lVar3 != 0x10);
  *(undefined4 *)((longlong)param_1 + 0x1fb) = *(undefined4 *)((longlong)param_2 + 0x1c3);
  *(undefined4 *)((longlong)param_1 + 0x1ff) = *(undefined4 *)((longlong)param_2 + 0x1c7);
  *(undefined4 *)((longlong)param_1 + 0x203) = *(undefined4 *)((longlong)param_2 + 0x1cb);
  *(undefined4 *)((longlong)param_1 + 0x207) = *(undefined4 *)((longlong)param_2 + 0x1cf);
  *(undefined1 *)((longlong)param_1 + 0x20b) = *(undefined1 *)((longlong)param_2 + 0x1d3);
  return;
}


/*
 * FUN_140022694 at 140022694
 * undefined __fastcall FUN_140022694(undefined4 * param_1, undefined4 * param_2)
 * Address ranges: 140022694-140022aa8
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


void FUN_140022694(undefined4 *param_1,undefined4 *param_2)

{
  char cVar1;
  longlong lVar2;
  longlong lVar3;
  
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  *(undefined1 *)(param_1 + 8) = *(undefined1 *)(param_2 + 8);
  *(undefined1 *)((longlong)param_1 + 0x21) = *(undefined1 *)((longlong)param_2 + 0x21);
  param_1[6] = param_2[6];
  *(undefined1 *)((longlong)param_1 + 0x22) = *(undefined1 *)((longlong)param_2 + 0x22);
  param_1[7] = param_2[7];
  *(undefined1 *)((longlong)param_1 + 0x23) = *(undefined1 *)((longlong)param_2 + 0x23);
  param_1[5] = param_2[5];
  *(undefined1 *)(param_1 + 9) = *(undefined1 *)(param_2 + 9);
  *(undefined1 *)((longlong)param_1 + 0x25) = 0;
  *(undefined1 *)((longlong)param_1 + 0x26) = *(undefined1 *)((longlong)param_2 + 0x25);
  *(undefined4 *)((longlong)param_1 + 0x27) = *(undefined4 *)((longlong)param_2 + 0x26);
  *(undefined4 *)((longlong)param_1 + 0x2b) = *(undefined4 *)((longlong)param_2 + 0x2a);
  *(undefined4 *)((longlong)param_1 + 0x37) = *(undefined4 *)((longlong)param_2 + 0x36);
  *(undefined4 *)((longlong)param_1 + 0x3b) = *(undefined4 *)((longlong)param_2 + 0x3a);
  *(undefined4 *)((longlong)param_1 + 0x3f) = *(undefined4 *)((longlong)param_2 + 0x3e);
  *(undefined4 *)((longlong)param_1 + 0x2f) = *(undefined4 *)((longlong)param_2 + 0x2e);
  *(undefined4 *)((longlong)param_1 + 0x33) = *(undefined4 *)((longlong)param_2 + 0x32);
  *(uint *)((longlong)param_1 + 0x4b) = -(uint)(*(char *)((longlong)param_2 + 0x4a) != '\0') & 0x200
  ;
  *(undefined1 *)((longlong)param_1 + 0x4f) = *(undefined1 *)((longlong)param_2 + 0x4b);
  *(undefined1 *)(param_1 + 0x14) = *(undefined1 *)(param_2 + 0x13);
  *(undefined1 *)((longlong)param_1 + 0x51) = *(undefined1 *)((longlong)param_2 + 0x4d);
  *(undefined1 *)((longlong)param_1 + 0x52) = *(undefined1 *)((longlong)param_2 + 0x4e);
  *(undefined1 *)((longlong)param_1 + 0x53) = *(undefined1 *)((longlong)param_2 + 0x4f);
  *(undefined1 *)(param_1 + 0x15) = *(undefined1 *)(param_2 + 0x14);
  *(undefined1 *)((longlong)param_1 + 0x55) = *(undefined1 *)((longlong)param_2 + 0x51);
  *(undefined1 *)((longlong)param_1 + 0x56) = *(undefined1 *)((longlong)param_2 + 0x52);
  *(undefined4 *)((longlong)param_1 + 0x43) = *(undefined4 *)((longlong)param_2 + 0x42);
  *(undefined4 *)((longlong)param_1 + 0x47) = *(undefined4 *)((longlong)param_2 + 0x46);
  *(undefined1 *)((longlong)param_1 + 0x57) = *(undefined1 *)((longlong)param_2 + 0x53);
  *(undefined1 *)(param_1 + 0x20) = *(undefined1 *)(param_2 + 0x1e);
  *(undefined1 *)((longlong)param_1 + 0x81) = *(undefined1 *)((longlong)param_2 + 0x79);
  *(undefined1 *)((longlong)param_1 + 0x82) = *(undefined1 *)((longlong)param_2 + 0x7a);
  *(undefined1 *)((longlong)param_1 + 0x83) = *(undefined1 *)((longlong)param_2 + 0x7b);
  param_1[0x19] = param_2[0x18];
  param_1[0x1a] = param_2[0x19];
  param_1[0x1b] = param_2[0x1a];
  param_1[0x1c] = param_2[0x1b];
  param_1[0x1d] = param_2[0x1c];
  param_1[0x1e] = param_2[0x1d];
  param_1[0x1f] = (uint)(*(char *)((longlong)param_2 + 0x7f) != '\0');
  *(undefined8 *)(param_1 + 0x17) = *(undefined8 *)(param_2 + 0x16);
  param_1[0x16] = param_2[0x15];
  *(undefined1 *)(param_1 + 0x21) = *(undefined1 *)(param_2 + 0x1f);
  *(undefined1 *)((longlong)param_1 + 0x85) = *(undefined1 *)((longlong)param_2 + 0x7d);
  *(undefined1 *)((longlong)param_1 + 0x86) = *(undefined1 *)((longlong)param_2 + 0x7e);
  *(undefined1 *)((longlong)param_1 + 0x87) = 0;
  *(undefined1 *)(param_1 + 0x22) = *(undefined1 *)(param_2 + 0x20);
  *(undefined1 *)((longlong)param_1 + 0x89) = 0;
  *(undefined4 *)((longlong)param_1 + 0x8a) = *(undefined4 *)((longlong)param_2 + 0x81);
  *(undefined4 *)((longlong)param_1 + 0x8e) = *(undefined4 *)((longlong)param_2 + 0x85);
  *(undefined4 *)((longlong)param_1 + 0x92) = *(undefined4 *)((longlong)param_2 + 0x89);
  *(undefined4 *)((longlong)param_1 + 0x96) = *(undefined4 *)((longlong)param_2 + 0x8d);
  *(undefined4 *)((longlong)param_1 + 0x9e) = *(undefined4 *)((longlong)param_2 + 0x95);
  *(undefined4 *)((longlong)param_1 + 0xa2) = *(undefined4 *)((longlong)param_2 + 0x99);
  *(undefined4 *)((longlong)param_1 + 0xa6) = *(undefined4 *)((longlong)param_2 + 0x9d);
  *(undefined4 *)((longlong)param_1 + 0xaa) = 0;
  *(undefined4 *)((longlong)param_1 + 0xae) = *(undefined4 *)((longlong)param_2 + 0xa1);
  *(undefined4 *)((longlong)param_1 + 0xb2) = *(undefined4 *)((longlong)param_2 + 0xa5);
  *(undefined4 *)((longlong)param_1 + 0xb6) = *(undefined4 *)((longlong)param_2 + 0xa9);
  *(undefined4 *)((longlong)param_1 + 0xba) = *(undefined4 *)((longlong)param_2 + 0xad);
  cVar1 = *(char *)((longlong)param_2 + 0xb9);
  *(undefined4 *)((longlong)param_1 + 0xce) = 0;
  *(undefined4 *)((longlong)param_1 + 0xd2) = 1;
  *(uint *)((longlong)param_1 + 0xca) = (uint)(cVar1 == '\0');
  *(undefined8 *)((longlong)param_1 + 0xda) = 0;
  *(undefined1 *)((longlong)param_1 + 0xe6) = *(undefined1 *)((longlong)param_2 + 0xba);
  *(undefined4 *)((longlong)param_1 + 0xbe) = *(undefined4 *)((longlong)param_2 + 0xb1);
  *(undefined4 *)((longlong)param_1 + 0xc2) = *(undefined4 *)((longlong)param_2 + 0xb5);
  *(undefined4 *)((longlong)param_1 + 0xc6) = 0;
  *(undefined4 *)((longlong)param_1 + 0x9a) = *(undefined4 *)((longlong)param_2 + 0x91);
  *(uint *)((longlong)param_1 + 0xe2) = (uint)(*(char *)((longlong)param_2 + 0xbb) != '\0');
  *(undefined4 *)((longlong)param_1 + 0xe7) = param_2[0x2f];
  *(undefined4 *)((longlong)param_1 + 0xeb) = param_2[0x30];
  *(undefined4 *)((longlong)param_1 + 0xef) = param_2[0x31];
  *(undefined4 *)((longlong)param_1 + 0xf7) = param_2[0x32];
  *(undefined4 *)((longlong)param_1 + 0xfb) = param_2[0x33];
  *(undefined4 *)((longlong)param_1 + 0xff) = param_2[0x34];
  *(undefined4 *)((longlong)param_1 + 0x103) = param_2[0x35];
  *(undefined4 *)((longlong)param_1 + 0x107) = param_2[0x36];
  *(undefined4 *)((longlong)param_1 + 0x1cb) = param_2[0x67];
  *(undefined4 *)((longlong)param_1 + 0x1cf) = param_2[0x68];
  *(undefined4 *)((longlong)param_1 + 0x1d3) = param_2[0x69];
  *(undefined4 *)((longlong)param_1 + 0x1d7) = param_2[0x6a];
  *(undefined4 *)((longlong)param_1 + 0x1db) = 0;
  *(undefined4 *)((longlong)param_1 + 0x1e7) = param_2[0x6d];
  *(undefined4 *)((longlong)param_1 + 0x1eb) = 0;
  *(undefined4 *)((longlong)param_1 + 0x1ef) = 0xffffffff;
  *(undefined1 *)((longlong)param_1 + 499) = *(undefined1 *)(param_2 + 0x6e);
  *(undefined1 *)(param_1 + 0x7d) = *(undefined1 *)((longlong)param_2 + 0x1b9);
  *(undefined1 *)((longlong)param_1 + 0x1f5) = *(undefined1 *)((longlong)param_2 + 0x1ba);
  *(undefined4 *)((longlong)param_1 + 0x1df) = param_2[0x6b];
  *(undefined1 *)((longlong)param_1 + 0x1f6) = *(undefined1 *)((longlong)param_2 + 0x1bb);
  *(undefined1 *)((longlong)param_1 + 0x1f7) = 1;
  *(undefined4 *)((longlong)param_1 + 0x1e3) = param_2[0x6c];
  *(undefined2 *)(param_1 + 0x7e) = 0;
  *(undefined1 *)((longlong)param_1 + 0x1fa) = 0;
  FUN_140025ac8((undefined1 *)((longlong)param_1 + 0x10b),0,0xc0);
  lVar2 = 0;
  do {
    lVar3 = lVar2 + 1;
    *(undefined4 *)((undefined1 *)((longlong)param_1 + 0x10b) + lVar2 * 0xc) =
         param_2[lVar2 * 3 + 0x37];
    *(undefined4 *)((longlong)param_1 + lVar2 * 0xc + 0x10f) = param_2[lVar2 * 3 + 0x38];
    *(undefined4 *)((longlong)param_1 + lVar2 * 0xc + 0x113) = param_2[lVar2 * 3 + 0x39];
    lVar2 = lVar3;
  } while (lVar3 != 0x10);
  *(undefined4 *)((longlong)param_1 + 0x1fb) = *(undefined4 *)((longlong)param_2 + 0x1bd);
  *(undefined4 *)((longlong)param_1 + 0x1ff) = *(undefined4 *)((longlong)param_2 + 0x1c1);
  *(undefined4 *)((longlong)param_1 + 0x203) = *(undefined4 *)((longlong)param_2 + 0x1c5);
  *(undefined4 *)((longlong)param_1 + 0x207) = *(undefined4 *)((longlong)param_2 + 0x1c9);
  *(undefined1 *)((longlong)param_1 + 0x20b) = *(undefined1 *)((longlong)param_2 + 0x1cd);
  return;
}


/*
 * FUN_140022aac at 140022aac
 * undefined __fastcall FUN_140022aac(undefined4 * param_1, undefined4 * param_2)
 * Address ranges: 140022aac-140022e9e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


void FUN_140022aac(undefined4 *param_1,undefined4 *param_2)

{
  char cVar1;
  longlong lVar2;
  longlong lVar3;
  
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  *(undefined1 *)(param_1 + 8) = *(undefined1 *)(param_2 + 8);
  *(undefined1 *)((longlong)param_1 + 0x21) = *(undefined1 *)((longlong)param_2 + 0x21);
  param_1[6] = param_2[6];
  *(undefined1 *)((longlong)param_1 + 0x22) = *(undefined1 *)((longlong)param_2 + 0x22);
  param_1[7] = param_2[7];
  *(undefined1 *)((longlong)param_1 + 0x23) = *(undefined1 *)((longlong)param_2 + 0x23);
  param_1[5] = param_2[5];
  *(undefined1 *)(param_1 + 9) = *(undefined1 *)(param_2 + 9);
  *(undefined1 *)((longlong)param_1 + 0x25) = 0;
  *(undefined1 *)((longlong)param_1 + 0x26) = *(undefined1 *)((longlong)param_2 + 0x25);
  *(undefined4 *)((longlong)param_1 + 0x27) = *(undefined4 *)((longlong)param_2 + 0x26);
  *(undefined4 *)((longlong)param_1 + 0x2b) = *(undefined4 *)((longlong)param_2 + 0x2a);
  *(undefined4 *)((longlong)param_1 + 0x37) = *(undefined4 *)((longlong)param_2 + 0x36);
  *(undefined4 *)((longlong)param_1 + 0x3b) = *(undefined4 *)((longlong)param_2 + 0x3a);
  *(undefined4 *)((longlong)param_1 + 0x3f) = *(undefined4 *)((longlong)param_2 + 0x3e);
  *(undefined4 *)((longlong)param_1 + 0x2f) = *(undefined4 *)((longlong)param_2 + 0x2e);
  *(undefined4 *)((longlong)param_1 + 0x33) = *(undefined4 *)((longlong)param_2 + 0x32);
  *(uint *)((longlong)param_1 + 0x4b) = -(uint)(*(char *)((longlong)param_2 + 0x4a) != '\0') & 0x200
  ;
  *(undefined1 *)((longlong)param_1 + 0x4f) = *(undefined1 *)((longlong)param_2 + 0x4b);
  *(undefined1 *)(param_1 + 0x14) = *(undefined1 *)(param_2 + 0x13);
  *(undefined1 *)((longlong)param_1 + 0x51) = *(undefined1 *)((longlong)param_2 + 0x4d);
  *(undefined1 *)((longlong)param_1 + 0x52) = *(undefined1 *)((longlong)param_2 + 0x4e);
  *(undefined1 *)((longlong)param_1 + 0x53) = *(undefined1 *)((longlong)param_2 + 0x4f);
  *(undefined1 *)(param_1 + 0x15) = *(undefined1 *)(param_2 + 0x14);
  *(undefined1 *)((longlong)param_1 + 0x55) = *(undefined1 *)((longlong)param_2 + 0x51);
  *(undefined1 *)((longlong)param_1 + 0x56) = *(undefined1 *)((longlong)param_2 + 0x52);
  *(undefined4 *)((longlong)param_1 + 0x43) = *(undefined4 *)((longlong)param_2 + 0x42);
  *(undefined4 *)((longlong)param_1 + 0x47) = *(undefined4 *)((longlong)param_2 + 0x46);
  *(undefined1 *)((longlong)param_1 + 0x57) = *(undefined1 *)((longlong)param_2 + 0x53);
  *(undefined1 *)(param_1 + 0x20) = *(undefined1 *)(param_2 + 0x1e);
  *(undefined1 *)((longlong)param_1 + 0x81) = *(undefined1 *)((longlong)param_2 + 0x79);
  *(undefined1 *)((longlong)param_1 + 0x82) = *(undefined1 *)((longlong)param_2 + 0x7a);
  *(undefined1 *)((longlong)param_1 + 0x83) = *(undefined1 *)((longlong)param_2 + 0x7b);
  param_1[0x19] = param_2[0x18];
  param_1[0x1a] = param_2[0x19];
  param_1[0x1b] = param_2[0x1a];
  param_1[0x1c] = param_2[0x1b];
  param_1[0x1d] = param_2[0x1c];
  param_1[0x1e] = param_2[0x1d];
  param_1[0x1f] = (uint)(*(char *)((longlong)param_2 + 0x7f) != '\0');
  *(undefined8 *)(param_1 + 0x17) = *(undefined8 *)(param_2 + 0x16);
  param_1[0x16] = param_2[0x15];
  *(undefined1 *)(param_1 + 0x21) = *(undefined1 *)(param_2 + 0x1f);
  *(undefined1 *)((longlong)param_1 + 0x85) = *(undefined1 *)((longlong)param_2 + 0x7d);
  *(undefined1 *)((longlong)param_1 + 0x86) = *(undefined1 *)((longlong)param_2 + 0x7e);
  *(undefined1 *)((longlong)param_1 + 0x87) = 0;
  *(undefined1 *)(param_1 + 0x22) = *(undefined1 *)(param_2 + 0x20);
  *(undefined1 *)((longlong)param_1 + 0x89) = 0;
  *(undefined4 *)((longlong)param_1 + 0x8a) = *(undefined4 *)((longlong)param_2 + 0x81);
  *(undefined4 *)((longlong)param_1 + 0x8e) = *(undefined4 *)((longlong)param_2 + 0x85);
  *(undefined4 *)((longlong)param_1 + 0x92) = *(undefined4 *)((longlong)param_2 + 0x89);
  *(undefined4 *)((longlong)param_1 + 0x96) = *(undefined4 *)((longlong)param_2 + 0x8d);
  *(undefined4 *)((longlong)param_1 + 0x9e) = *(undefined4 *)((longlong)param_2 + 0x95);
  *(undefined4 *)((longlong)param_1 + 0xa2) = *(undefined4 *)((longlong)param_2 + 0x99);
  *(undefined4 *)((longlong)param_1 + 0xa6) = *(undefined4 *)((longlong)param_2 + 0x9d);
  *(undefined8 *)((longlong)param_1 + 0xaa) = 0;
  *(undefined8 *)((longlong)param_1 + 0xb2) = 0;
  *(undefined4 *)((longlong)param_1 + 0xba) = 0;
  cVar1 = *(char *)((longlong)param_2 + 0xa9);
  *(undefined4 *)((longlong)param_1 + 0xce) = 0;
  *(undefined4 *)((longlong)param_1 + 0xd2) = 1;
  *(uint *)((longlong)param_1 + 0xca) = (uint)(cVar1 == '\0');
  *(undefined8 *)((longlong)param_1 + 0xda) = 0;
  *(undefined1 *)((longlong)param_1 + 0xe6) = *(undefined1 *)((longlong)param_2 + 0xaa);
  *(undefined4 *)((longlong)param_1 + 0xbe) = *(undefined4 *)((longlong)param_2 + 0xa1);
  *(undefined4 *)((longlong)param_1 + 0xc2) = *(undefined4 *)((longlong)param_2 + 0xa5);
  *(undefined4 *)((longlong)param_1 + 0xc6) = 0;
  *(undefined4 *)((longlong)param_1 + 0x9a) = *(undefined4 *)((longlong)param_2 + 0x91);
  *(uint *)((longlong)param_1 + 0xe2) = (uint)(*(char *)((longlong)param_2 + 0xab) != '\0');
  *(undefined4 *)((longlong)param_1 + 0xe7) = param_2[0x2b];
  *(undefined4 *)((longlong)param_1 + 0xeb) = param_2[0x2c];
  *(undefined4 *)((longlong)param_1 + 0xef) = param_2[0x2d];
  *(undefined4 *)((longlong)param_1 + 0xf7) = param_2[0x2e];
  *(undefined4 *)((longlong)param_1 + 0xfb) = param_2[0x2f];
  *(undefined4 *)((longlong)param_1 + 0xff) = param_2[0x30];
  *(undefined4 *)((longlong)param_1 + 0x103) = param_2[0x31];
  *(undefined4 *)((longlong)param_1 + 0x107) = param_2[0x32];
  *(undefined4 *)((longlong)param_1 + 0x1cb) = param_2[99];
  *(undefined4 *)((longlong)param_1 + 0x1cf) = param_2[100];
  *(undefined4 *)((longlong)param_1 + 0x1d3) = param_2[0x65];
  *(undefined4 *)((longlong)param_1 + 0x1d7) = param_2[0x66];
  *(undefined4 *)((longlong)param_1 + 0x1db) = 0;
  *(undefined4 *)((longlong)param_1 + 0x1e7) = param_2[0x69];
  *(undefined4 *)((longlong)param_1 + 0x1eb) = 0;
  *(undefined4 *)((longlong)param_1 + 0x1ef) = 0xffffffff;
  *(undefined1 *)((longlong)param_1 + 499) = *(undefined1 *)(param_2 + 0x6a);
  *(undefined1 *)(param_1 + 0x7d) = *(undefined1 *)((longlong)param_2 + 0x1a9);
  *(undefined1 *)((longlong)param_1 + 0x1f5) = *(undefined1 *)((longlong)param_2 + 0x1aa);
  *(undefined4 *)((longlong)param_1 + 0x1df) = param_2[0x67];
  *(undefined1 *)((longlong)param_1 + 0x1f6) = *(undefined1 *)((longlong)param_2 + 0x1ab);
  *(undefined1 *)((longlong)param_1 + 0x1f7) = 1;
  *(undefined4 *)((longlong)param_1 + 0x1e3) = param_2[0x68];
  *(undefined2 *)(param_1 + 0x7e) = 0;
  *(undefined1 *)((longlong)param_1 + 0x1fa) = 0;
  FUN_140025ac8((undefined1 *)((longlong)param_1 + 0x10b),0,0xc0);
  lVar2 = 0;
  do {
    lVar3 = lVar2 + 1;
    *(undefined4 *)((undefined1 *)((longlong)param_1 + 0x10b) + lVar2 * 0xc) =
         param_2[lVar2 * 3 + 0x33];
    *(undefined4 *)((longlong)param_1 + lVar2 * 0xc + 0x10f) = param_2[lVar2 * 3 + 0x34];
    *(undefined4 *)((longlong)param_1 + lVar2 * 0xc + 0x113) = param_2[lVar2 * 3 + 0x35];
    lVar2 = lVar3;
  } while (lVar3 != 0x10);
  *(undefined4 *)((longlong)param_1 + 0x1fb) = *(undefined4 *)((longlong)param_2 + 0x1ad);
  *(undefined4 *)((longlong)param_1 + 0x1ff) = *(undefined4 *)((longlong)param_2 + 0x1b1);
  *(undefined4 *)((longlong)param_1 + 0x203) = *(undefined4 *)((longlong)param_2 + 0x1b5);
  *(undefined4 *)((longlong)param_1 + 0x207) = *(undefined4 *)((longlong)param_2 + 0x1b9);
  *(undefined1 *)((longlong)param_1 + 0x20b) = *(undefined1 *)((longlong)param_2 + 0x1bd);
  return;
}


/*
 * FUN_140022ea0 at 140022ea0
 * undefined __fastcall FUN_140022ea0(undefined4 * param_1, undefined4 * param_2)
 * Address ranges: 140022ea0-14002328b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


void FUN_140022ea0(undefined4 *param_1,undefined4 *param_2)

{
  char cVar1;
  longlong lVar2;
  longlong lVar3;
  
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  *(undefined1 *)(param_1 + 8) = *(undefined1 *)(param_2 + 8);
  *(undefined1 *)((longlong)param_1 + 0x21) = *(undefined1 *)((longlong)param_2 + 0x21);
  param_1[6] = param_2[6];
  *(undefined1 *)((longlong)param_1 + 0x22) = *(undefined1 *)((longlong)param_2 + 0x22);
  param_1[7] = param_2[7];
  *(undefined1 *)((longlong)param_1 + 0x23) = *(undefined1 *)((longlong)param_2 + 0x23);
  param_1[5] = param_2[5];
  *(undefined1 *)(param_1 + 9) = *(undefined1 *)(param_2 + 9);
  *(undefined1 *)((longlong)param_1 + 0x25) = 0;
  *(undefined1 *)((longlong)param_1 + 0x26) = *(undefined1 *)((longlong)param_2 + 0x25);
  *(undefined4 *)((longlong)param_1 + 0x27) = *(undefined4 *)((longlong)param_2 + 0x26);
  *(undefined4 *)((longlong)param_1 + 0x2b) = *(undefined4 *)((longlong)param_2 + 0x2a);
  *(undefined4 *)((longlong)param_1 + 0x37) = *(undefined4 *)((longlong)param_2 + 0x36);
  *(undefined4 *)((longlong)param_1 + 0x3b) = *(undefined4 *)((longlong)param_2 + 0x3a);
  *(undefined4 *)((longlong)param_1 + 0x3f) = *(undefined4 *)((longlong)param_2 + 0x3e);
  *(undefined4 *)((longlong)param_1 + 0x2f) = *(undefined4 *)((longlong)param_2 + 0x2e);
  *(undefined4 *)((longlong)param_1 + 0x33) = *(undefined4 *)((longlong)param_2 + 0x32);
  *(uint *)((longlong)param_1 + 0x4b) = -(uint)(*(char *)((longlong)param_2 + 0x4a) != '\0') & 0x200
  ;
  *(undefined1 *)((longlong)param_1 + 0x4f) = *(undefined1 *)((longlong)param_2 + 0x4b);
  *(undefined1 *)(param_1 + 0x14) = *(undefined1 *)(param_2 + 0x13);
  *(undefined1 *)((longlong)param_1 + 0x51) = *(undefined1 *)((longlong)param_2 + 0x4d);
  *(undefined1 *)((longlong)param_1 + 0x52) = *(undefined1 *)((longlong)param_2 + 0x4e);
  *(undefined1 *)((longlong)param_1 + 0x53) = *(undefined1 *)((longlong)param_2 + 0x4f);
  *(undefined1 *)(param_1 + 0x15) = *(undefined1 *)(param_2 + 0x14);
  *(undefined1 *)((longlong)param_1 + 0x55) = *(undefined1 *)((longlong)param_2 + 0x51);
  *(undefined1 *)((longlong)param_1 + 0x56) = *(undefined1 *)((longlong)param_2 + 0x52);
  *(undefined4 *)((longlong)param_1 + 0x43) = *(undefined4 *)((longlong)param_2 + 0x42);
  *(undefined4 *)((longlong)param_1 + 0x47) = *(undefined4 *)((longlong)param_2 + 0x46);
  *(undefined1 *)((longlong)param_1 + 0x57) = *(undefined1 *)((longlong)param_2 + 0x53);
  *(undefined1 *)(param_1 + 0x20) = *(undefined1 *)(param_2 + 0x1e);
  *(undefined1 *)((longlong)param_1 + 0x81) = *(undefined1 *)((longlong)param_2 + 0x79);
  *(undefined1 *)((longlong)param_1 + 0x82) = *(undefined1 *)((longlong)param_2 + 0x7a);
  *(undefined1 *)((longlong)param_1 + 0x83) = *(undefined1 *)((longlong)param_2 + 0x7b);
  param_1[0x19] = param_2[0x18];
  param_1[0x1a] = param_2[0x19];
  param_1[0x1b] = param_2[0x1a];
  param_1[0x1c] = param_2[0x1b];
  param_1[0x1d] = param_2[0x1c];
  param_1[0x1e] = param_2[0x1d];
  param_1[0x1f] = (uint)(*(char *)((longlong)param_2 + 0x7f) != '\0');
  *(undefined8 *)(param_1 + 0x17) = *(undefined8 *)(param_2 + 0x16);
  param_1[0x16] = param_2[0x15];
  *(undefined1 *)(param_1 + 0x21) = *(undefined1 *)(param_2 + 0x1f);
  *(undefined1 *)((longlong)param_1 + 0x85) = *(undefined1 *)((longlong)param_2 + 0x7d);
  *(undefined1 *)((longlong)param_1 + 0x86) = *(undefined1 *)((longlong)param_2 + 0x7e);
  *(undefined1 *)((longlong)param_1 + 0x87) = 0;
  *(undefined1 *)(param_1 + 0x22) = *(undefined1 *)(param_2 + 0x20);
  *(undefined1 *)((longlong)param_1 + 0x89) = 0;
  *(undefined4 *)((longlong)param_1 + 0x8a) = *(undefined4 *)((longlong)param_2 + 0x81);
  *(undefined4 *)((longlong)param_1 + 0x8e) = *(undefined4 *)((longlong)param_2 + 0x85);
  *(undefined4 *)((longlong)param_1 + 0x92) = *(undefined4 *)((longlong)param_2 + 0x89);
  *(undefined4 *)((longlong)param_1 + 0x96) = *(undefined4 *)((longlong)param_2 + 0x8d);
  *(undefined4 *)((longlong)param_1 + 0x9e) = *(undefined4 *)((longlong)param_2 + 0x95);
  *(undefined4 *)((longlong)param_1 + 0xa2) = *(undefined4 *)((longlong)param_2 + 0x99);
  *(undefined4 *)((longlong)param_1 + 0xa6) = *(undefined4 *)((longlong)param_2 + 0x9d);
  *(undefined8 *)((longlong)param_1 + 0xaa) = 0;
  *(undefined8 *)((longlong)param_1 + 0xb2) = 0;
  *(undefined4 *)((longlong)param_1 + 0xba) = 0;
  cVar1 = *(char *)((longlong)param_2 + 0xa9);
  *(undefined4 *)((longlong)param_1 + 0xce) = 0;
  *(undefined4 *)((longlong)param_1 + 0xd2) = 1;
  *(uint *)((longlong)param_1 + 0xca) = (uint)(cVar1 == '\0');
  *(undefined8 *)((longlong)param_1 + 0xda) = 0;
  *(undefined1 *)((longlong)param_1 + 0xe6) = *(undefined1 *)((longlong)param_2 + 0xaa);
  *(undefined4 *)((longlong)param_1 + 0xbe) = *(undefined4 *)((longlong)param_2 + 0xa1);
  *(undefined4 *)((longlong)param_1 + 0xc2) = *(undefined4 *)((longlong)param_2 + 0xa5);
  *(undefined4 *)((longlong)param_1 + 0xc6) = 0;
  *(undefined4 *)((longlong)param_1 + 0x9a) = *(undefined4 *)((longlong)param_2 + 0x91);
  *(uint *)((longlong)param_1 + 0xe2) = (uint)(*(char *)((longlong)param_2 + 0xab) != '\0');
  *(undefined4 *)((longlong)param_1 + 0xe7) = param_2[0x2b];
  *(undefined4 *)((longlong)param_1 + 0xeb) = param_2[0x2c];
  *(undefined4 *)((longlong)param_1 + 0xef) = param_2[0x2d];
  *(undefined4 *)((longlong)param_1 + 0xf7) = param_2[0x2e];
  *(undefined4 *)((longlong)param_1 + 0xfb) = param_2[0x2f];
  *(undefined4 *)((longlong)param_1 + 0xff) = param_2[0x30];
  *(undefined4 *)((longlong)param_1 + 0x103) = param_2[0x31];
  *(undefined4 *)((longlong)param_1 + 0x107) = param_2[0x32];
  *(undefined4 *)((longlong)param_1 + 0x1cb) = param_2[99];
  *(undefined4 *)((longlong)param_1 + 0x1cf) = param_2[100];
  *(undefined4 *)((longlong)param_1 + 0x1d3) = param_2[0x65];
  *(undefined4 *)((longlong)param_1 + 0x1d7) = param_2[0x66];
  *(undefined4 *)((longlong)param_1 + 0x1db) = 0;
  *(undefined8 *)((longlong)param_1 + 0x1e7) = 0x100;
  *(undefined4 *)((longlong)param_1 + 0x1ef) = 0xffffffff;
  *(undefined1 *)((longlong)param_1 + 499) = *(undefined1 *)(param_2 + 0x6a);
  *(undefined1 *)(param_1 + 0x7d) = *(undefined1 *)((longlong)param_2 + 0x1a9);
  *(undefined1 *)((longlong)param_1 + 0x1f5) = *(undefined1 *)((longlong)param_2 + 0x1aa);
  *(undefined4 *)((longlong)param_1 + 0x1df) = param_2[0x67];
  *(undefined1 *)((longlong)param_1 + 0x1f6) = *(undefined1 *)((longlong)param_2 + 0x1ab);
  *(undefined1 *)((longlong)param_1 + 0x1f7) = 1;
  *(undefined4 *)((longlong)param_1 + 0x1e3) = param_2[0x68];
  *(undefined2 *)(param_1 + 0x7e) = 0;
  *(undefined1 *)((longlong)param_1 + 0x1fa) = 0;
  FUN_140025ac8((undefined1 *)((longlong)param_1 + 0x10b),0,0xc0);
  lVar2 = 0;
  do {
    lVar3 = lVar2 + 1;
    *(undefined4 *)((undefined1 *)((longlong)param_1 + 0x10b) + lVar2 * 0xc) =
         param_2[lVar2 * 3 + 0x33];
    *(undefined4 *)((longlong)param_1 + lVar2 * 0xc + 0x10f) = param_2[lVar2 * 3 + 0x34];
    *(undefined4 *)((longlong)param_1 + lVar2 * 0xc + 0x113) = param_2[lVar2 * 3 + 0x35];
    lVar2 = lVar3;
  } while (lVar3 != 0x10);
  *(undefined4 *)((longlong)param_1 + 0x1fb) = param_2[0x6b];
  *(undefined4 *)((longlong)param_1 + 0x1ff) = param_2[0x6c];
  *(undefined4 *)((longlong)param_1 + 0x203) = param_2[0x6d];
  *(undefined4 *)((longlong)param_1 + 0x207) = param_2[0x6e];
  *(undefined1 *)((longlong)param_1 + 0x20b) = *(undefined1 *)(param_2 + 0x6f);
  return;
}


/*
 * FUN_14002328c at 14002328c
 * undefined __fastcall FUN_14002328c(undefined4 * param_1, undefined4 * param_2)
 * Address ranges: 14002328c-140023643
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


void FUN_14002328c(undefined4 *param_1,undefined4 *param_2)

{
  char cVar1;
  longlong lVar2;
  longlong lVar3;
  
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  *(undefined1 *)(param_1 + 8) = *(undefined1 *)(param_2 + 8);
  *(undefined1 *)((longlong)param_1 + 0x21) = *(undefined1 *)((longlong)param_2 + 0x21);
  param_1[6] = param_2[6];
  *(undefined1 *)((longlong)param_1 + 0x22) = *(undefined1 *)((longlong)param_2 + 0x22);
  param_1[7] = param_2[7];
  *(undefined1 *)((longlong)param_1 + 0x23) = *(undefined1 *)((longlong)param_2 + 0x23);
  param_1[5] = param_2[5];
  *(undefined1 *)(param_1 + 9) = *(undefined1 *)(param_2 + 9);
  *(undefined1 *)((longlong)param_1 + 0x25) = 0;
  *(undefined1 *)((longlong)param_1 + 0x26) = *(undefined1 *)((longlong)param_2 + 0x25);
  *(undefined4 *)((longlong)param_1 + 0x27) = *(undefined4 *)((longlong)param_2 + 0x26);
  *(undefined4 *)((longlong)param_1 + 0x2b) = *(undefined4 *)((longlong)param_2 + 0x2a);
  *(undefined4 *)((longlong)param_1 + 0x37) = *(undefined4 *)((longlong)param_2 + 0x36);
  *(undefined4 *)((longlong)param_1 + 0x3b) = *(undefined4 *)((longlong)param_2 + 0x3a);
  *(undefined4 *)((longlong)param_1 + 0x3f) = *(undefined4 *)((longlong)param_2 + 0x3e);
  *(undefined4 *)((longlong)param_1 + 0x2f) = *(undefined4 *)((longlong)param_2 + 0x2e);
  *(undefined4 *)((longlong)param_1 + 0x33) = *(undefined4 *)((longlong)param_2 + 0x32);
  *(uint *)((longlong)param_1 + 0x4b) = -(uint)(*(char *)((longlong)param_2 + 0x4a) != '\0') & 0x200
  ;
  *(undefined1 *)((longlong)param_1 + 0x4f) = *(undefined1 *)((longlong)param_2 + 0x4b);
  *(undefined1 *)(param_1 + 0x14) = *(undefined1 *)(param_2 + 0x13);
  *(undefined1 *)((longlong)param_1 + 0x51) = *(undefined1 *)((longlong)param_2 + 0x4d);
  *(undefined1 *)((longlong)param_1 + 0x52) = *(undefined1 *)((longlong)param_2 + 0x4e);
  *(undefined1 *)((longlong)param_1 + 0x53) = *(undefined1 *)((longlong)param_2 + 0x4f);
  *(undefined1 *)(param_1 + 0x15) = *(undefined1 *)(param_2 + 0x14);
  *(undefined1 *)((longlong)param_1 + 0x55) = *(undefined1 *)((longlong)param_2 + 0x51);
  *(undefined1 *)((longlong)param_1 + 0x56) = *(undefined1 *)((longlong)param_2 + 0x52);
  *(undefined4 *)((longlong)param_1 + 0x43) = *(undefined4 *)((longlong)param_2 + 0x42);
  *(undefined4 *)((longlong)param_1 + 0x47) = *(undefined4 *)((longlong)param_2 + 0x46);
  *(undefined1 *)((longlong)param_1 + 0x57) = *(undefined1 *)((longlong)param_2 + 0x53);
  *(undefined1 *)(param_1 + 0x20) = *(undefined1 *)(param_2 + 0x1d);
  *(undefined1 *)((longlong)param_1 + 0x81) = *(undefined1 *)((longlong)param_2 + 0x75);
  *(undefined1 *)((longlong)param_1 + 0x82) = *(undefined1 *)((longlong)param_2 + 0x76);
  *(undefined1 *)((longlong)param_1 + 0x83) = *(undefined1 *)((longlong)param_2 + 0x77);
  param_1[0x19] = param_2[0x17];
  param_1[0x1a] = param_2[0x18];
  param_1[0x1b] = param_2[0x19];
  param_1[0x1c] = param_2[0x1a];
  param_1[0x1d] = param_2[0x1b];
  param_1[0x1e] = param_2[0x1c];
  param_1[0x1f] = (uint)(*(char *)((longlong)param_2 + 0x7b) != '\0');
  *(ulonglong *)(param_1 + 0x17) = (ulonglong)(uint)param_2[0x16];
  param_1[0x16] = param_2[0x15];
  *(undefined1 *)(param_1 + 0x21) = *(undefined1 *)(param_2 + 0x1e);
  *(undefined1 *)((longlong)param_1 + 0x85) = *(undefined1 *)((longlong)param_2 + 0x79);
  *(undefined1 *)((longlong)param_1 + 0x86) = *(undefined1 *)((longlong)param_2 + 0x7a);
  *(undefined1 *)((longlong)param_1 + 0x87) = 0;
  *(undefined1 *)(param_1 + 0x22) = *(undefined1 *)(param_2 + 0x1f);
  *(undefined1 *)((longlong)param_1 + 0x89) = 0;
  *(undefined4 *)((longlong)param_1 + 0x8a) = *(undefined4 *)((longlong)param_2 + 0x7d);
  *(undefined4 *)((longlong)param_1 + 0x8e) = *(undefined4 *)((longlong)param_2 + 0x81);
  *(undefined4 *)((longlong)param_1 + 0x92) = *(undefined4 *)((longlong)param_2 + 0x85);
  *(undefined4 *)((longlong)param_1 + 0x96) = *(undefined4 *)((longlong)param_2 + 0x89);
  *(undefined4 *)((longlong)param_1 + 0x9e) = *(undefined4 *)((longlong)param_2 + 0x8d);
  *(undefined4 *)((longlong)param_1 + 0xa2) = *(undefined4 *)((longlong)param_2 + 0x91);
  *(undefined4 *)((longlong)param_1 + 0xa6) = *(undefined4 *)((longlong)param_2 + 0x95);
  *(undefined8 *)((longlong)param_1 + 0xaa) = 0;
  *(undefined8 *)((longlong)param_1 + 0xb2) = 0;
  *(undefined4 *)((longlong)param_1 + 0xba) = 0;
  cVar1 = *(char *)((longlong)param_2 + 0xa1);
  *(undefined4 *)((longlong)param_1 + 0xce) = 0;
  *(undefined4 *)((longlong)param_1 + 0xd2) = 1;
  *(uint *)((longlong)param_1 + 0xca) = (uint)(cVar1 == '\0');
  *(undefined8 *)((longlong)param_1 + 0xda) = 0;
  *(undefined1 *)((longlong)param_1 + 0xe6) = *(undefined1 *)((longlong)param_2 + 0xa2);
  *(undefined4 *)((longlong)param_1 + 0xbe) = *(undefined4 *)((longlong)param_2 + 0x99);
  *(undefined8 *)((longlong)param_1 + 0xc2) = 0;
  *(undefined4 *)((longlong)param_1 + 0x9a) = 0;
  *(undefined4 *)((longlong)param_1 + 0xe2) = 0;
  *(undefined4 *)((longlong)param_1 + 0xe7) = *(undefined4 *)((longlong)param_2 + 0xa3);
  *(undefined4 *)((longlong)param_1 + 0xeb) = *(undefined4 *)((longlong)param_2 + 0xa7);
  *(undefined4 *)((longlong)param_1 + 0xef) = *(undefined4 *)((longlong)param_2 + 0xab);
  *(undefined4 *)((longlong)param_1 + 0xf7) = 0;
  *(undefined4 *)((longlong)param_1 + 0xfb) = *(undefined4 *)((longlong)param_2 + 0xaf);
  *(undefined4 *)((longlong)param_1 + 0xff) = *(undefined4 *)((longlong)param_2 + 0xb3);
  *(undefined4 *)((longlong)param_1 + 0x103) = *(undefined4 *)((longlong)param_2 + 0xb7);
  *(undefined4 *)((longlong)param_1 + 0x107) = *(undefined4 *)((longlong)param_2 + 0xbb);
  *(undefined4 *)((longlong)param_1 + 0x1cb) = *(undefined4 *)((longlong)param_2 + 0x17f);
  *(undefined4 *)((longlong)param_1 + 0x1cf) = *(undefined4 *)((longlong)param_2 + 0x183);
  *(undefined4 *)((longlong)param_1 + 0x1d3) = *(undefined4 *)((longlong)param_2 + 0x187);
  *(undefined4 *)((longlong)param_1 + 0x1d7) = *(undefined4 *)((longlong)param_2 + 0x18b);
  *(undefined4 *)((longlong)param_1 + 0x1db) = 0;
  *(undefined8 *)((longlong)param_1 + 0x1e7) = 0x100;
  *(undefined4 *)((longlong)param_1 + 0x1ef) = 0xffffffff;
  *(undefined1 *)((longlong)param_1 + 499) = *(undefined1 *)((longlong)param_2 + 0x197);
  *(undefined1 *)(param_1 + 0x7d) = *(undefined1 *)(param_2 + 0x66);
  *(undefined1 *)((longlong)param_1 + 0x1f5) = *(undefined1 *)((longlong)param_2 + 0x199);
  *(undefined4 *)((longlong)param_1 + 0x1df) = *(undefined4 *)((longlong)param_2 + 399);
  *(undefined2 *)((longlong)param_1 + 0x1f6) = 0x100;
  *(undefined4 *)((longlong)param_1 + 0x1e3) = *(undefined4 *)((longlong)param_2 + 0x193);
  *(undefined2 *)(param_1 + 0x7e) = 0;
  *(undefined1 *)((longlong)param_1 + 0x1fa) = 0;
  FUN_140025ac8((undefined1 *)((longlong)param_1 + 0x10b),0,0xc0);
  lVar2 = 0;
  do {
    lVar3 = lVar2 + 1;
    *(undefined4 *)((undefined1 *)((longlong)param_1 + 0x10b) + lVar2 * 0xc) =
         *(undefined4 *)((longlong)param_2 + lVar2 * 0xc + 0xbf);
    *(undefined4 *)((longlong)param_1 + lVar2 * 0xc + 0x10f) =
         *(undefined4 *)((longlong)param_2 + lVar2 * 0xc + 0xc3);
    *(undefined4 *)((longlong)param_1 + lVar2 * 0xc + 0x113) =
         *(undefined4 *)((longlong)param_2 + lVar2 * 0xc + 199);
    lVar2 = lVar3;
  } while (lVar3 != 0x10);
  *(undefined4 *)((longlong)param_1 + 0x1fb) = *(undefined4 *)((longlong)param_2 + 0x19a);
  *(undefined4 *)((longlong)param_1 + 0x1ff) = *(undefined4 *)((longlong)param_2 + 0x19e);
  *(undefined4 *)((longlong)param_1 + 0x203) = *(undefined4 *)((longlong)param_2 + 0x1a2);
  *(undefined4 *)((longlong)param_1 + 0x207) = *(undefined4 *)((longlong)param_2 + 0x1a6);
  *(undefined1 *)((longlong)param_1 + 0x20b) = *(undefined1 *)((longlong)param_2 + 0x1aa);
  return;
}


/*
 * FUN_140023644 at 140023644
 * undefined __fastcall FUN_140023644(undefined4 * param_1, undefined4 * param_2)
 * Address ranges: 140023644-1400239fb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


void FUN_140023644(undefined4 *param_1,undefined4 *param_2)

{
  char cVar1;
  longlong lVar2;
  longlong lVar3;
  
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  *(undefined1 *)(param_1 + 8) = *(undefined1 *)(param_2 + 8);
  *(undefined1 *)((longlong)param_1 + 0x21) = *(undefined1 *)((longlong)param_2 + 0x21);
  param_1[6] = param_2[6];
  *(undefined1 *)((longlong)param_1 + 0x22) = *(undefined1 *)((longlong)param_2 + 0x22);
  param_1[7] = param_2[7];
  *(undefined1 *)((longlong)param_1 + 0x23) = *(undefined1 *)((longlong)param_2 + 0x23);
  param_1[5] = param_2[5];
  *(undefined1 *)(param_1 + 9) = *(undefined1 *)(param_2 + 9);
  *(undefined1 *)((longlong)param_1 + 0x25) = 0;
  *(undefined1 *)((longlong)param_1 + 0x26) = *(undefined1 *)((longlong)param_2 + 0x25);
  *(undefined4 *)((longlong)param_1 + 0x27) = *(undefined4 *)((longlong)param_2 + 0x26);
  *(undefined4 *)((longlong)param_1 + 0x2b) = *(undefined4 *)((longlong)param_2 + 0x2a);
  *(undefined4 *)((longlong)param_1 + 0x37) = *(undefined4 *)((longlong)param_2 + 0x36);
  *(undefined4 *)((longlong)param_1 + 0x3b) = *(undefined4 *)((longlong)param_2 + 0x3a);
  *(undefined4 *)((longlong)param_1 + 0x3f) = *(undefined4 *)((longlong)param_2 + 0x3e);
  *(undefined4 *)((longlong)param_1 + 0x2f) = *(undefined4 *)((longlong)param_2 + 0x2e);
  *(undefined4 *)((longlong)param_1 + 0x33) = *(undefined4 *)((longlong)param_2 + 0x32);
  *(uint *)((longlong)param_1 + 0x4b) = -(uint)(*(char *)((longlong)param_2 + 0x4a) != '\0') & 0x200
  ;
  *(undefined1 *)((longlong)param_1 + 0x4f) = *(undefined1 *)((longlong)param_2 + 0x4b);
  *(undefined1 *)(param_1 + 0x14) = *(undefined1 *)(param_2 + 0x13);
  *(undefined1 *)((longlong)param_1 + 0x51) = *(undefined1 *)((longlong)param_2 + 0x4d);
  *(undefined1 *)((longlong)param_1 + 0x52) = *(undefined1 *)((longlong)param_2 + 0x4e);
  *(undefined1 *)((longlong)param_1 + 0x53) = *(undefined1 *)((longlong)param_2 + 0x4f);
  *(undefined1 *)(param_1 + 0x15) = *(undefined1 *)(param_2 + 0x14);
  *(undefined1 *)((longlong)param_1 + 0x55) = *(undefined1 *)((longlong)param_2 + 0x51);
  *(undefined1 *)((longlong)param_1 + 0x56) = *(undefined1 *)((longlong)param_2 + 0x52);
  *(undefined4 *)((longlong)param_1 + 0x43) = *(undefined4 *)((longlong)param_2 + 0x42);
  *(undefined4 *)((longlong)param_1 + 0x47) = *(undefined4 *)((longlong)param_2 + 0x46);
  *(undefined1 *)((longlong)param_1 + 0x57) = *(undefined1 *)((longlong)param_2 + 0x53);
  *(undefined1 *)(param_1 + 0x20) = *(undefined1 *)(param_2 + 0x1d);
  *(undefined1 *)((longlong)param_1 + 0x81) = *(undefined1 *)((longlong)param_2 + 0x75);
  *(undefined1 *)((longlong)param_1 + 0x82) = *(undefined1 *)((longlong)param_2 + 0x76);
  *(undefined1 *)((longlong)param_1 + 0x83) = *(undefined1 *)((longlong)param_2 + 0x77);
  param_1[0x19] = param_2[0x17];
  param_1[0x1a] = param_2[0x18];
  param_1[0x1b] = param_2[0x19];
  param_1[0x1c] = param_2[0x1a];
  param_1[0x1d] = param_2[0x1b];
  param_1[0x1e] = param_2[0x1c];
  param_1[0x1f] = (uint)(*(char *)((longlong)param_2 + 0x7b) != '\0');
  *(ulonglong *)(param_1 + 0x17) = (ulonglong)(uint)param_2[0x16];
  param_1[0x16] = param_2[0x15];
  *(undefined1 *)(param_1 + 0x21) = *(undefined1 *)(param_2 + 0x1e);
  *(undefined1 *)((longlong)param_1 + 0x85) = *(undefined1 *)((longlong)param_2 + 0x79);
  *(undefined1 *)((longlong)param_1 + 0x86) = *(undefined1 *)((longlong)param_2 + 0x7a);
  *(undefined1 *)((longlong)param_1 + 0x87) = 0;
  *(undefined1 *)(param_1 + 0x22) = *(undefined1 *)(param_2 + 0x1f);
  *(undefined1 *)((longlong)param_1 + 0x89) = 0;
  *(undefined4 *)((longlong)param_1 + 0x8a) = *(undefined4 *)((longlong)param_2 + 0x7d);
  *(undefined4 *)((longlong)param_1 + 0x8e) = *(undefined4 *)((longlong)param_2 + 0x81);
  *(undefined4 *)((longlong)param_1 + 0x92) = *(undefined4 *)((longlong)param_2 + 0x85);
  *(undefined4 *)((longlong)param_1 + 0x96) = *(undefined4 *)((longlong)param_2 + 0x89);
  *(undefined4 *)((longlong)param_1 + 0x9e) = *(undefined4 *)((longlong)param_2 + 0x8d);
  *(undefined4 *)((longlong)param_1 + 0xa2) = *(undefined4 *)((longlong)param_2 + 0x91);
  *(undefined4 *)((longlong)param_1 + 0xa6) = *(undefined4 *)((longlong)param_2 + 0x95);
  *(undefined8 *)((longlong)param_1 + 0xaa) = 0;
  *(undefined8 *)((longlong)param_1 + 0xb2) = 0;
  *(undefined4 *)((longlong)param_1 + 0xba) = 0;
  cVar1 = *(char *)((longlong)param_2 + 0x9d);
  *(undefined4 *)((longlong)param_1 + 0xce) = 0;
  *(undefined4 *)((longlong)param_1 + 0xd2) = 1;
  *(uint *)((longlong)param_1 + 0xca) = (uint)(cVar1 == '\0');
  *(undefined8 *)((longlong)param_1 + 0xda) = 0;
  *(undefined1 *)((longlong)param_1 + 0xe6) = *(undefined1 *)((longlong)param_2 + 0x9e);
  *(undefined4 *)((longlong)param_1 + 0xbe) = *(undefined4 *)((longlong)param_2 + 0x99);
  *(undefined8 *)((longlong)param_1 + 0xc2) = 0;
  *(undefined4 *)((longlong)param_1 + 0x9a) = 0;
  *(undefined4 *)((longlong)param_1 + 0xe2) = 0;
  *(undefined4 *)((longlong)param_1 + 0xe7) = *(undefined4 *)((longlong)param_2 + 0x9f);
  *(undefined4 *)((longlong)param_1 + 0xeb) = *(undefined4 *)((longlong)param_2 + 0xa3);
  *(undefined4 *)((longlong)param_1 + 0xef) = *(undefined4 *)((longlong)param_2 + 0xa7);
  *(undefined4 *)((longlong)param_1 + 0xf7) = 0;
  *(undefined4 *)((longlong)param_1 + 0xfb) = *(undefined4 *)((longlong)param_2 + 0xab);
  *(undefined4 *)((longlong)param_1 + 0xff) = *(undefined4 *)((longlong)param_2 + 0xaf);
  *(undefined4 *)((longlong)param_1 + 0x103) = *(undefined4 *)((longlong)param_2 + 0xb3);
  *(undefined4 *)((longlong)param_1 + 0x107) = *(undefined4 *)((longlong)param_2 + 0xb7);
  *(undefined4 *)((longlong)param_1 + 0x1cb) = *(undefined4 *)((longlong)param_2 + 0x17b);
  *(undefined4 *)((longlong)param_1 + 0x1cf) = *(undefined4 *)((longlong)param_2 + 0x17f);
  *(undefined4 *)((longlong)param_1 + 0x1d3) = *(undefined4 *)((longlong)param_2 + 0x183);
  *(undefined4 *)((longlong)param_1 + 0x1d7) = *(undefined4 *)((longlong)param_2 + 0x187);
  *(undefined4 *)((longlong)param_1 + 0x1db) = 0;
  *(undefined8 *)((longlong)param_1 + 0x1e7) = 0x100;
  *(undefined4 *)((longlong)param_1 + 0x1ef) = 0xffffffff;
  *(undefined1 *)((longlong)param_1 + 499) = *(undefined1 *)((longlong)param_2 + 0x193);
  *(undefined1 *)(param_1 + 0x7d) = *(undefined1 *)(param_2 + 0x65);
  *(undefined1 *)((longlong)param_1 + 0x1f5) = *(undefined1 *)((longlong)param_2 + 0x195);
  *(undefined4 *)((longlong)param_1 + 0x1df) = *(undefined4 *)((longlong)param_2 + 0x18b);
  *(undefined2 *)((longlong)param_1 + 0x1f6) = 0x100;
  *(undefined4 *)((longlong)param_1 + 0x1e3) = *(undefined4 *)((longlong)param_2 + 399);
  *(undefined2 *)(param_1 + 0x7e) = 0;
  *(undefined1 *)((longlong)param_1 + 0x1fa) = 0;
  FUN_140025ac8((undefined1 *)((longlong)param_1 + 0x10b),0,0xc0);
  lVar2 = 0;
  do {
    lVar3 = lVar2 + 1;
    *(undefined4 *)((undefined1 *)((longlong)param_1 + 0x10b) + lVar2 * 0xc) =
         *(undefined4 *)((longlong)param_2 + lVar2 * 0xc + 0xbb);
    *(undefined4 *)((longlong)param_1 + lVar2 * 0xc + 0x10f) =
         *(undefined4 *)((longlong)param_2 + lVar2 * 0xc + 0xbf);
    *(undefined4 *)((longlong)param_1 + lVar2 * 0xc + 0x113) =
         *(undefined4 *)((longlong)param_2 + lVar2 * 0xc + 0xc3);
    lVar2 = lVar3;
  } while (lVar3 != 0x10);
  *(undefined4 *)((longlong)param_1 + 0x1fb) = *(undefined4 *)((longlong)param_2 + 0x196);
  *(undefined4 *)((longlong)param_1 + 0x1ff) = *(undefined4 *)((longlong)param_2 + 0x19a);
  *(undefined4 *)((longlong)param_1 + 0x203) = *(undefined4 *)((longlong)param_2 + 0x19e);
  *(undefined4 *)((longlong)param_1 + 0x207) = *(undefined4 *)((longlong)param_2 + 0x1a2);
  *(undefined1 *)((longlong)param_1 + 0x20b) = *(undefined1 *)((longlong)param_2 + 0x1a6);
  return;
}


/*
 * FUN_1400239fc at 1400239fc
 * undefined __fastcall FUN_1400239fc(undefined4 * param_1, undefined4 * param_2)
 * Address ranges: 1400239fc-140023db6
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


void FUN_1400239fc(undefined4 *param_1,undefined4 *param_2)

{
  char cVar1;
  longlong lVar2;
  longlong lVar3;
  
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  *(undefined1 *)(param_1 + 8) = *(undefined1 *)(param_2 + 8);
  *(undefined1 *)((longlong)param_1 + 0x21) = *(undefined1 *)((longlong)param_2 + 0x21);
  param_1[6] = param_2[6];
  *(undefined1 *)((longlong)param_1 + 0x22) = *(undefined1 *)((longlong)param_2 + 0x23);
  param_1[7] = param_2[7];
  *(undefined1 *)((longlong)param_1 + 0x23) = *(undefined1 *)(param_2 + 9);
  param_1[5] = param_2[5];
  *(undefined1 *)(param_1 + 9) = *(undefined1 *)((longlong)param_2 + 0x25);
  *(undefined1 *)((longlong)param_1 + 0x25) = 0;
  *(undefined1 *)((longlong)param_1 + 0x26) = *(undefined1 *)((longlong)param_2 + 0x26);
  *(undefined4 *)((longlong)param_1 + 0x27) = *(undefined4 *)((longlong)param_2 + 0x27);
  *(undefined4 *)((longlong)param_1 + 0x2b) = *(undefined4 *)((longlong)param_2 + 0x2b);
  *(undefined4 *)((longlong)param_1 + 0x37) = *(undefined4 *)((longlong)param_2 + 0x37);
  *(undefined4 *)((longlong)param_1 + 0x3b) = *(undefined4 *)((longlong)param_2 + 0x3b);
  *(undefined4 *)((longlong)param_1 + 0x3f) = *(undefined4 *)((longlong)param_2 + 0x3f);
  *(undefined4 *)((longlong)param_1 + 0x2f) = *(undefined4 *)((longlong)param_2 + 0x2f);
  *(undefined4 *)((longlong)param_1 + 0x33) = *(undefined4 *)((longlong)param_2 + 0x33);
  *(uint *)((longlong)param_1 + 0x4b) = -(uint)(*(char *)((longlong)param_2 + 0x4b) != '\0') & 0x200
  ;
  *(undefined1 *)((longlong)param_1 + 0x4f) = *(undefined1 *)(param_2 + 0x13);
  *(undefined1 *)(param_1 + 0x14) = *(undefined1 *)((longlong)param_2 + 0x4d);
  *(undefined1 *)((longlong)param_1 + 0x51) = *(undefined1 *)((longlong)param_2 + 0x4e);
  *(undefined1 *)((longlong)param_1 + 0x52) = *(undefined1 *)((longlong)param_2 + 0x4f);
  *(undefined1 *)((longlong)param_1 + 0x53) = *(undefined1 *)(param_2 + 0x14);
  *(undefined1 *)(param_1 + 0x15) = *(undefined1 *)((longlong)param_2 + 0x51);
  *(undefined1 *)((longlong)param_1 + 0x55) = *(undefined1 *)((longlong)param_2 + 0x52);
  *(undefined1 *)((longlong)param_1 + 0x56) = *(undefined1 *)((longlong)param_2 + 0x53);
  *(undefined4 *)((longlong)param_1 + 0x43) = *(undefined4 *)((longlong)param_2 + 0x43);
  *(undefined4 *)((longlong)param_1 + 0x47) = *(undefined4 *)((longlong)param_2 + 0x47);
  *(undefined1 *)((longlong)param_1 + 0x57) = *(undefined1 *)(param_2 + 0x15);
  *(undefined1 *)(param_1 + 0x20) = *(undefined1 *)((longlong)param_2 + 0x75);
  *(undefined1 *)((longlong)param_1 + 0x81) = *(undefined1 *)((longlong)param_2 + 0x76);
  *(undefined1 *)((longlong)param_1 + 0x82) = *(undefined1 *)((longlong)param_2 + 0x77);
  *(undefined1 *)((longlong)param_1 + 0x83) = *(undefined1 *)(param_2 + 0x1e);
  param_1[0x19] = *(undefined4 *)((longlong)param_2 + 0x5d);
  param_1[0x1a] = *(undefined4 *)((longlong)param_2 + 0x61);
  param_1[0x1b] = *(undefined4 *)((longlong)param_2 + 0x65);
  param_1[0x1c] = *(undefined4 *)((longlong)param_2 + 0x69);
  param_1[0x1d] = *(undefined4 *)((longlong)param_2 + 0x6d);
  param_1[0x1e] = *(undefined4 *)((longlong)param_2 + 0x71);
  param_1[0x1f] = (uint)(*(char *)(param_2 + 0x1f) != '\0');
  *(ulonglong *)(param_1 + 0x17) = (ulonglong)*(uint *)((longlong)param_2 + 0x59);
  param_1[0x16] = *(undefined4 *)((longlong)param_2 + 0x55);
  *(undefined1 *)(param_1 + 0x21) = *(undefined1 *)((longlong)param_2 + 0x79);
  *(undefined1 *)((longlong)param_1 + 0x85) = *(undefined1 *)((longlong)param_2 + 0x7a);
  *(undefined1 *)((longlong)param_1 + 0x86) = *(undefined1 *)((longlong)param_2 + 0x7b);
  *(undefined1 *)((longlong)param_1 + 0x87) = 0;
  *(undefined1 *)(param_1 + 0x22) = *(undefined1 *)((longlong)param_2 + 0x7d);
  *(undefined1 *)((longlong)param_1 + 0x89) = 0;
  *(undefined4 *)((longlong)param_1 + 0x8a) = *(undefined4 *)((longlong)param_2 + 0x7e);
  *(undefined4 *)((longlong)param_1 + 0x8e) = *(undefined4 *)((longlong)param_2 + 0x82);
  *(undefined4 *)((longlong)param_1 + 0x92) = *(undefined4 *)((longlong)param_2 + 0x86);
  *(undefined4 *)((longlong)param_1 + 0x96) = *(undefined4 *)((longlong)param_2 + 0x8a);
  *(undefined4 *)((longlong)param_1 + 0x9e) = *(undefined4 *)((longlong)param_2 + 0x8e);
  *(undefined4 *)((longlong)param_1 + 0xa2) = *(undefined4 *)((longlong)param_2 + 0x92);
  *(undefined4 *)((longlong)param_1 + 0xa6) = *(undefined4 *)((longlong)param_2 + 0x96);
  *(undefined8 *)((longlong)param_1 + 0xaa) = 0;
  *(undefined8 *)((longlong)param_1 + 0xb2) = 0;
  *(undefined4 *)((longlong)param_1 + 0xba) = 0;
  cVar1 = *(char *)((longlong)param_2 + 0x9a);
  *(undefined4 *)((longlong)param_1 + 0xce) = 0;
  *(undefined4 *)((longlong)param_1 + 0xd2) = 1;
  *(uint *)((longlong)param_1 + 0xca) = (uint)(cVar1 == '\0');
  *(undefined8 *)((longlong)param_1 + 0xda) = 0;
  *(undefined1 *)((longlong)param_1 + 0xe6) = *(undefined1 *)((longlong)param_2 + 0x9b);
  cVar1 = *(char *)((longlong)param_2 + 0x22);
  *(undefined8 *)((longlong)param_1 + 0xc2) = 0;
  *(undefined4 *)((longlong)param_1 + 0x9a) = 0;
  *(uint *)((longlong)param_1 + 0xbe) = (uint)(cVar1 == '\0');
  *(undefined4 *)((longlong)param_1 + 0xe2) = 0;
  *(undefined4 *)((longlong)param_1 + 0xe7) = param_2[0x27];
  *(undefined4 *)((longlong)param_1 + 0xeb) = param_2[0x28];
  *(undefined4 *)((longlong)param_1 + 0xef) = param_2[0x29];
  *(undefined4 *)((longlong)param_1 + 0xf7) = 0;
  *(undefined4 *)((longlong)param_1 + 0xfb) = param_2[0x2a];
  *(undefined4 *)((longlong)param_1 + 0xff) = param_2[0x2b];
  *(undefined4 *)((longlong)param_1 + 0x103) = param_2[0x2c];
  *(undefined4 *)((longlong)param_1 + 0x107) = param_2[0x2d];
  *(undefined4 *)((longlong)param_1 + 0x1cb) = param_2[0x5e];
  *(undefined4 *)((longlong)param_1 + 0x1cf) = param_2[0x5f];
  *(undefined4 *)((longlong)param_1 + 0x1d3) = param_2[0x60];
  *(undefined4 *)((longlong)param_1 + 0x1d7) = param_2[0x61];
  *(undefined4 *)((longlong)param_1 + 0x1db) = 0;
  *(undefined8 *)((longlong)param_1 + 0x1e7) = 0x100;
  *(undefined4 *)((longlong)param_1 + 0x1ef) = 0xffffffff;
  *(undefined1 *)((longlong)param_1 + 499) = *(undefined1 *)(param_2 + 100);
  *(undefined1 *)(param_1 + 0x7d) = *(undefined1 *)((longlong)param_2 + 0x191);
  *(undefined1 *)((longlong)param_1 + 0x1f5) = *(undefined1 *)((longlong)param_2 + 0x192);
  *(undefined4 *)((longlong)param_1 + 0x1df) = param_2[0x62];
  *(undefined2 *)((longlong)param_1 + 0x1f6) = 0x100;
  *(undefined4 *)((longlong)param_1 + 0x1e3) = param_2[99];
  *(undefined2 *)(param_1 + 0x7e) = 0;
  *(undefined1 *)((longlong)param_1 + 0x1fa) = 0;
  FUN_140025ac8((undefined1 *)((longlong)param_1 + 0x10b),0,0xc0);
  lVar2 = 0;
  do {
    lVar3 = lVar2 + 1;
    *(undefined4 *)((undefined1 *)((longlong)param_1 + 0x10b) + lVar2 * 0xc) =
         param_2[lVar2 * 3 + 0x2e];
    *(undefined4 *)((longlong)param_1 + lVar2 * 0xc + 0x10f) = param_2[lVar2 * 3 + 0x2f];
    *(undefined4 *)((longlong)param_1 + lVar2 * 0xc + 0x113) = param_2[lVar2 * 3 + 0x30];
    lVar2 = lVar3;
  } while (lVar3 != 0x10);
  *(undefined4 *)((longlong)param_1 + 0x1fb) = *(undefined4 *)((longlong)param_2 + 0x193);
  *(undefined4 *)((longlong)param_1 + 0x1ff) = *(undefined4 *)((longlong)param_2 + 0x197);
  *(undefined4 *)((longlong)param_1 + 0x203) = *(undefined4 *)((longlong)param_2 + 0x19b);
  *(undefined4 *)((longlong)param_1 + 0x207) = *(undefined4 *)((longlong)param_2 + 0x19f);
  *(undefined1 *)((longlong)param_1 + 0x20b) = *(undefined1 *)((longlong)param_2 + 0x1a3);
  return;
}


/*
 * FUN_140023db8 at 140023db8
 * undefined __fastcall FUN_140023db8(undefined4 * param_1, undefined4 * param_2)
 * Address ranges: 140023db8-14002416e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


void FUN_140023db8(undefined4 *param_1,undefined4 *param_2)

{
  char cVar1;
  longlong lVar2;
  longlong lVar3;
  
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  *(undefined1 *)(param_1 + 8) = *(undefined1 *)(param_2 + 8);
  *(undefined1 *)((longlong)param_1 + 0x21) = *(undefined1 *)((longlong)param_2 + 0x21);
  param_1[6] = param_2[6];
  *(undefined1 *)((longlong)param_1 + 0x22) = *(undefined1 *)((longlong)param_2 + 0x23);
  param_1[7] = param_2[7];
  *(undefined1 *)((longlong)param_1 + 0x23) = *(undefined1 *)(param_2 + 9);
  param_1[5] = param_2[5];
  *(undefined1 *)(param_1 + 9) = *(undefined1 *)((longlong)param_2 + 0x25);
  *(undefined1 *)((longlong)param_1 + 0x25) = 0;
  *(undefined1 *)((longlong)param_1 + 0x26) = *(undefined1 *)((longlong)param_2 + 0x26);
  *(undefined4 *)((longlong)param_1 + 0x27) = *(undefined4 *)((longlong)param_2 + 0x27);
  *(undefined4 *)((longlong)param_1 + 0x2b) = *(undefined4 *)((longlong)param_2 + 0x2b);
  *(undefined4 *)((longlong)param_1 + 0x37) = *(undefined4 *)((longlong)param_2 + 0x37);
  *(undefined4 *)((longlong)param_1 + 0x3b) = *(undefined4 *)((longlong)param_2 + 0x3b);
  *(undefined4 *)((longlong)param_1 + 0x3f) = *(undefined4 *)((longlong)param_2 + 0x3f);
  *(undefined4 *)((longlong)param_1 + 0x2f) = *(undefined4 *)((longlong)param_2 + 0x2f);
  *(undefined4 *)((longlong)param_1 + 0x33) = *(undefined4 *)((longlong)param_2 + 0x33);
  *(uint *)((longlong)param_1 + 0x4b) = -(uint)(*(char *)((longlong)param_2 + 0x4b) != '\0') & 0x200
  ;
  *(undefined1 *)((longlong)param_1 + 0x4f) = *(undefined1 *)(param_2 + 0x13);
  *(undefined1 *)(param_1 + 0x14) = *(undefined1 *)((longlong)param_2 + 0x4d);
  *(undefined1 *)((longlong)param_1 + 0x51) = *(undefined1 *)((longlong)param_2 + 0x4e);
  *(undefined1 *)((longlong)param_1 + 0x52) = *(undefined1 *)((longlong)param_2 + 0x4f);
  *(undefined1 *)((longlong)param_1 + 0x53) = *(undefined1 *)(param_2 + 0x14);
  *(undefined1 *)(param_1 + 0x15) = *(undefined1 *)((longlong)param_2 + 0x51);
  *(undefined1 *)((longlong)param_1 + 0x55) = *(undefined1 *)((longlong)param_2 + 0x52);
  *(undefined1 *)((longlong)param_1 + 0x56) = *(undefined1 *)((longlong)param_2 + 0x53);
  *(undefined4 *)((longlong)param_1 + 0x43) = *(undefined4 *)((longlong)param_2 + 0x43);
  *(undefined4 *)((longlong)param_1 + 0x47) = *(undefined4 *)((longlong)param_2 + 0x47);
  *(undefined1 *)((longlong)param_1 + 0x57) = *(undefined1 *)(param_2 + 0x15);
  *(undefined1 *)(param_1 + 0x20) = *(undefined1 *)((longlong)param_2 + 0x75);
  *(undefined1 *)((longlong)param_1 + 0x81) = *(undefined1 *)((longlong)param_2 + 0x76);
  *(undefined1 *)((longlong)param_1 + 0x82) = *(undefined1 *)((longlong)param_2 + 0x77);
  *(undefined1 *)((longlong)param_1 + 0x83) = *(undefined1 *)(param_2 + 0x1e);
  param_1[0x19] = *(undefined4 *)((longlong)param_2 + 0x5d);
  param_1[0x1a] = *(undefined4 *)((longlong)param_2 + 0x61);
  param_1[0x1b] = *(undefined4 *)((longlong)param_2 + 0x65);
  param_1[0x1c] = *(undefined4 *)((longlong)param_2 + 0x69);
  param_1[0x1d] = *(undefined4 *)((longlong)param_2 + 0x6d);
  param_1[0x1e] = *(undefined4 *)((longlong)param_2 + 0x71);
  param_1[0x1f] = (uint)(*(char *)(param_2 + 0x1f) != '\0');
  *(ulonglong *)(param_1 + 0x17) = (ulonglong)*(uint *)((longlong)param_2 + 0x59);
  param_1[0x16] = *(undefined4 *)((longlong)param_2 + 0x55);
  *(undefined1 *)(param_1 + 0x21) = *(undefined1 *)((longlong)param_2 + 0x79);
  *(undefined1 *)((longlong)param_1 + 0x85) = *(undefined1 *)((longlong)param_2 + 0x7a);
  *(undefined1 *)((longlong)param_1 + 0x86) = *(undefined1 *)((longlong)param_2 + 0x7b);
  *(undefined1 *)((longlong)param_1 + 0x87) = 0;
  *(undefined1 *)(param_1 + 0x22) = *(undefined1 *)((longlong)param_2 + 0x7d);
  *(undefined1 *)((longlong)param_1 + 0x89) = 0;
  *(undefined4 *)((longlong)param_1 + 0x8a) = *(undefined4 *)((longlong)param_2 + 0x7e);
  *(undefined4 *)((longlong)param_1 + 0x8e) = *(undefined4 *)((longlong)param_2 + 0x82);
  *(undefined4 *)((longlong)param_1 + 0x92) = *(undefined4 *)((longlong)param_2 + 0x86);
  *(undefined4 *)((longlong)param_1 + 0x96) = *(undefined4 *)((longlong)param_2 + 0x8a);
  *(undefined4 *)((longlong)param_1 + 0x9e) = *(undefined4 *)((longlong)param_2 + 0x8e);
  *(undefined4 *)((longlong)param_1 + 0xa2) = *(undefined4 *)((longlong)param_2 + 0x92);
  *(undefined4 *)((longlong)param_1 + 0xa6) = *(undefined4 *)((longlong)param_2 + 0x96);
  *(undefined8 *)((longlong)param_1 + 0xaa) = 0;
  *(undefined8 *)((longlong)param_1 + 0xb2) = 0;
  *(undefined4 *)((longlong)param_1 + 0xba) = 0;
  cVar1 = *(char *)((longlong)param_2 + 0x9a);
  *(undefined4 *)((longlong)param_1 + 0xce) = 0;
  *(undefined4 *)((longlong)param_1 + 0xd2) = 1;
  *(uint *)((longlong)param_1 + 0xca) = (uint)(cVar1 == '\0');
  *(undefined8 *)((longlong)param_1 + 0xda) = 0;
  *(undefined1 *)((longlong)param_1 + 0xe6) = *(undefined1 *)((longlong)param_2 + 0x9b);
  cVar1 = *(char *)((longlong)param_2 + 0x22);
  *(undefined8 *)((longlong)param_1 + 0xc2) = 0;
  *(undefined4 *)((longlong)param_1 + 0x9a) = 0;
  *(uint *)((longlong)param_1 + 0xbe) = (uint)(cVar1 == '\0');
  *(undefined4 *)((longlong)param_1 + 0xe2) = 0;
  *(undefined4 *)((longlong)param_1 + 0xe7) = param_2[0x27];
  *(undefined4 *)((longlong)param_1 + 0xeb) = param_2[0x28];
  *(undefined4 *)((longlong)param_1 + 0xef) = param_2[0x29];
  *(undefined4 *)((longlong)param_1 + 0xf7) = 0;
  *(undefined4 *)((longlong)param_1 + 0xfb) = param_2[0x2a];
  *(undefined4 *)((longlong)param_1 + 0xff) = param_2[0x2b];
  *(undefined4 *)((longlong)param_1 + 0x103) = param_2[0x2c];
  *(undefined4 *)((longlong)param_1 + 0x107) = param_2[0x2d];
  *(undefined4 *)((longlong)param_1 + 0x1cb) = param_2[0x46];
  *(undefined4 *)((longlong)param_1 + 0x1cf) = param_2[0x47];
  *(undefined4 *)((longlong)param_1 + 0x1d3) = param_2[0x48];
  *(undefined8 *)((longlong)param_1 + 0x1d7) = 0;
  *(undefined8 *)((longlong)param_1 + 0x1e7) = 0x100;
  *(undefined4 *)((longlong)param_1 + 0x1ef) = 0xffffffff;
  *(undefined1 *)((longlong)param_1 + 499) = *(undefined1 *)(param_2 + 0x49);
  *(undefined1 *)(param_1 + 0x7d) = *(undefined1 *)((longlong)param_2 + 0x125);
  *(undefined1 *)((longlong)param_1 + 0x1f5) = *(undefined1 *)((longlong)param_2 + 0x126);
  *(undefined2 *)((longlong)param_1 + 0x1f6) = 0x100;
  *(uint *)((longlong)param_1 + 0x1df) = ~-(uint)(*(char *)((longlong)param_2 + 0x127) != '\0') & 2;
  *(undefined4 *)((longlong)param_1 + 0x1e3) = 7;
  *(undefined2 *)(param_1 + 0x7e) = 0;
  *(undefined1 *)((longlong)param_1 + 0x1fa) = 0;
  FUN_140025ac8((undefined1 *)((longlong)param_1 + 0x10b),0,0xc0);
  lVar2 = 0;
  do {
    lVar3 = lVar2 + 1;
    *(undefined4 *)((undefined1 *)((longlong)param_1 + 0x10b) + lVar2 * 0xc) =
         param_2[lVar2 * 3 + 0x2e];
    *(undefined4 *)((longlong)param_1 + lVar2 * 0xc + 0x10f) = param_2[lVar2 * 3 + 0x2f];
    *(undefined4 *)((longlong)param_1 + lVar2 * 0xc + 0x113) = param_2[lVar2 * 3 + 0x30];
    lVar2 = lVar3;
  } while (lVar3 != 8);
  *(undefined4 *)((longlong)param_1 + 0x1fb) = param_2[0x4a];
  *(undefined4 *)((longlong)param_1 + 0x1ff) = param_2[0x4b];
  *(undefined4 *)((longlong)param_1 + 0x203) = param_2[0x4c];
  *(undefined4 *)((longlong)param_1 + 0x207) = param_2[0x4d];
  *(undefined1 *)((longlong)param_1 + 0x20b) = *(undefined1 *)(param_2 + 0x4e);
  return;
}


/*
 * FUN_140024170 at 140024170
 * undefined __fastcall FUN_140024170(undefined8 * param_1, undefined4 * param_2)
 * Address ranges: 140024170-140024337
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


void FUN_140024170(undefined8 *param_1,undefined4 *param_2)

{
  undefined8 *puVar1;
  undefined8 local_218 [66];
  
  FUN_140025ac8((undefined1 *)local_218,0,0x20c);
  puVar1 = FUN_140009d74(local_218);
  FUN_140024fd0(param_1,puVar1,0x20c);
  *(undefined4 *)param_1 = *param_2;
  *(undefined4 *)((longlong)param_1 + 4) = param_2[1];
  *(undefined4 *)(param_1 + 1) = param_2[2];
  *(undefined4 *)((longlong)param_1 + 0xc) = param_2[3];
  *(undefined4 *)(param_1 + 2) = param_2[4];
  *(undefined1 *)(param_1 + 4) = *(undefined1 *)(param_2 + 5);
  *(undefined1 *)((longlong)param_1 + 0x21) = *(undefined1 *)((longlong)param_2 + 0x16);
  *(undefined4 *)(param_1 + 3) = param_2[6];
  *(undefined1 *)((longlong)param_1 + 0x22) = *(undefined1 *)(param_2 + 7);
  *(undefined4 *)((longlong)param_1 + 0x1c) = *(undefined4 *)((longlong)param_2 + 0x1d);
  *(undefined1 *)((longlong)param_1 + 0x23) = *(undefined1 *)((longlong)param_2 + 0x21);
  *(undefined4 *)((longlong)param_1 + 0x14) = *(undefined4 *)((longlong)param_2 + 0x22);
  *(undefined1 *)((longlong)param_1 + 0x24) = *(undefined1 *)((longlong)param_2 + 0x26);
  *(undefined1 *)((longlong)param_1 + 0x25) = 0;
  *(undefined1 *)((longlong)param_1 + 0x26) = *(undefined1 *)((longlong)param_2 + 0x27);
  *(uint *)((longlong)param_1 + 0xbe) = (uint)(*(char *)((longlong)param_2 + 0x17) == '\0');
  *(undefined4 *)((longlong)param_1 + 0x27) = param_2[10];
  *(undefined4 *)((longlong)param_1 + 0x2b) = param_2[0xb];
  *(undefined4 *)((longlong)param_1 + 0x37) = param_2[0xc];
  *(undefined4 *)((longlong)param_1 + 0x3b) = param_2[0xd];
  *(undefined4 *)((longlong)param_1 + 0x3f) = param_2[0xe];
  *(undefined4 *)((longlong)param_1 + 0x2f) = param_2[0xf];
  *(undefined4 *)((longlong)param_1 + 0x33) = param_2[0x10];
  *(uint *)((longlong)param_1 + 0x4b) = -(uint)(*(char *)(param_2 + 0x11) != '\0') & 0x200;
  *(undefined1 *)((longlong)param_1 + 0x4f) = *(undefined1 *)((longlong)param_2 + 0x45);
  *(undefined1 *)(param_1 + 10) = *(undefined1 *)((longlong)param_2 + 0x46);
  *(undefined1 *)((longlong)param_1 + 0x51) = *(undefined1 *)((longlong)param_2 + 0x47);
  *(undefined1 *)((longlong)param_1 + 0x52) = *(undefined1 *)(param_2 + 0x12);
  *(undefined1 *)((longlong)param_1 + 0x53) = *(undefined1 *)((longlong)param_2 + 0x49);
  *(undefined1 *)((longlong)param_1 + 0x54) = *(undefined1 *)((longlong)param_2 + 0x4a);
  *(undefined1 *)((longlong)param_1 + 0x55) = *(undefined1 *)((longlong)param_2 + 0x4b);
  *(undefined1 *)((longlong)param_1 + 0x56) = *(undefined1 *)(param_2 + 0x13);
  *(undefined4 *)((longlong)param_1 + 0x43) = *(undefined4 *)((longlong)param_2 + 0x4d);
  *(undefined4 *)((longlong)param_1 + 0x47) = *(undefined4 *)((longlong)param_2 + 0x51);
  *(undefined1 *)((longlong)param_1 + 0x57) = *(undefined1 *)((longlong)param_2 + 0x55);
  *(undefined1 *)(param_1 + 0x10) = *(undefined1 *)((longlong)param_2 + 0x56);
  *(undefined1 *)((longlong)param_1 + 0x81) = *(undefined1 *)((longlong)param_2 + 0x57);
  *(undefined1 *)((longlong)param_1 + 0x82) = *(undefined1 *)(param_2 + 0x16);
  *(undefined1 *)((longlong)param_1 + 0x83) = *(undefined1 *)((longlong)param_2 + 0x59);
  *(undefined4 *)((longlong)param_1 + 100) = *(undefined4 *)((longlong)param_2 + 0x5a);
  *(undefined4 *)(param_1 + 0xd) = *(undefined4 *)((longlong)param_2 + 0x5e);
  *(undefined4 *)((longlong)param_1 + 0x6c) = *(undefined4 *)((longlong)param_2 + 0x62);
  *(undefined4 *)(param_1 + 0xe) = *(undefined4 *)((longlong)param_2 + 0x66);
  *(undefined4 *)((longlong)param_1 + 0x74) = *(undefined4 *)((longlong)param_2 + 0x6a);
  *(undefined4 *)(param_1 + 0xf) = *(undefined4 *)((longlong)param_2 + 0x7e);
  *(uint *)((longlong)param_1 + 0x7c) = (uint)(*(char *)((longlong)param_2 + 0x7b) != '\0');
  *(ulonglong *)((longlong)param_1 + 0x5c) = (ulonglong)*(uint *)((longlong)param_2 + 0x6e);
  *(undefined4 *)(param_1 + 0xb) = *(undefined4 *)((longlong)param_2 + 0x72);
  *(undefined1 *)((longlong)param_1 + 0x84) = *(undefined1 *)((longlong)param_2 + 0x76);
  *(undefined1 *)((longlong)param_1 + 0x85) = *(undefined1 *)((longlong)param_2 + 0x77);
  *(undefined1 *)((longlong)param_1 + 0x86) = *(undefined1 *)(param_2 + 0x1e);
  *(undefined1 *)((longlong)param_1 + 0x87) = 0;
  *(undefined1 *)(param_1 + 0x11) = *(undefined1 *)(param_2 + 0x1f);
  *(undefined1 *)((longlong)param_1 + 0x89) = 0;
  *(undefined4 *)(param_1 + 0xf) = *(undefined4 *)((longlong)param_2 + 0x7e);
  return;
}


/*
 * FUN_140024338 at 140024338
 * undefined __fastcall FUN_140024338(undefined8 * param_1, undefined4 * param_2)
 * Address ranges: 140024338-14002450e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


void FUN_140024338(undefined8 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined8 *puVar2;
  undefined8 local_218 [66];
  
  FUN_140025ac8((undefined1 *)local_218,0,0x20c);
  puVar2 = FUN_140009d74(local_218);
  FUN_140024fd0(param_1,puVar2,0x20c);
  *(undefined4 *)param_1 = *param_2;
  *(undefined4 *)((longlong)param_1 + 4) = param_2[1];
  *(undefined4 *)(param_1 + 1) = param_2[2];
  *(undefined4 *)((longlong)param_1 + 0xc) = param_2[3];
  *(undefined4 *)(param_1 + 2) = param_2[4];
  *(undefined1 *)(param_1 + 4) = *(undefined1 *)(param_2 + 5);
  *(undefined1 *)((longlong)param_1 + 0x21) = *(undefined1 *)((longlong)param_2 + 0x16);
  *(undefined4 *)(param_1 + 3) = param_2[6];
  *(undefined1 *)((longlong)param_1 + 0x22) = *(undefined1 *)(param_2 + 7);
  *(undefined4 *)((longlong)param_1 + 0x1c) = *(undefined4 *)((longlong)param_2 + 0x1d);
  *(undefined1 *)((longlong)param_1 + 0x23) = *(undefined1 *)((longlong)param_2 + 0x21);
  *(uint *)((longlong)param_1 + 0xbe) = (uint)(*(char *)((longlong)param_2 + 0x17) == '\0');
  *(undefined4 *)((longlong)param_1 + 0x27) = *(undefined4 *)((longlong)param_2 + 0x22);
  *(undefined4 *)((longlong)param_1 + 0x2b) = *(undefined4 *)((longlong)param_2 + 0x26);
  *(undefined4 *)((longlong)param_1 + 0x37) = *(undefined4 *)((longlong)param_2 + 0x2a);
  *(undefined4 *)((longlong)param_1 + 0x3b) = *(undefined4 *)((longlong)param_2 + 0x2e);
  *(undefined4 *)((longlong)param_1 + 0x3f) = *(undefined4 *)((longlong)param_2 + 0x32);
  *(undefined4 *)((longlong)param_1 + 0x2f) = *(undefined4 *)((longlong)param_2 + 0x36);
  *(undefined4 *)((longlong)param_1 + 0x33) = *(undefined4 *)((longlong)param_2 + 0x3a);
  *(uint *)((longlong)param_1 + 0x4b) = -(uint)(*(char *)((longlong)param_2 + 0x3e) != '\0') & 0x200
  ;
  *(undefined1 *)((longlong)param_1 + 0x4f) = *(undefined1 *)((longlong)param_2 + 0x3f);
  *(undefined1 *)(param_1 + 10) = *(undefined1 *)(param_2 + 0x10);
  *(undefined1 *)((longlong)param_1 + 0x51) = *(undefined1 *)((longlong)param_2 + 0x41);
  *(undefined1 *)((longlong)param_1 + 0x52) = *(undefined1 *)((longlong)param_2 + 0x42);
  *(undefined1 *)((longlong)param_1 + 0x53) = *(undefined1 *)((longlong)param_2 + 0x43);
  *(undefined1 *)((longlong)param_1 + 0x54) = *(undefined1 *)(param_2 + 0x11);
  *(undefined1 *)((longlong)param_1 + 0x55) = *(undefined1 *)((longlong)param_2 + 0x45);
  *(undefined1 *)((longlong)param_1 + 0x56) = *(undefined1 *)((longlong)param_2 + 0x46);
  *(undefined4 *)((longlong)param_1 + 0x43) = *(undefined4 *)((longlong)param_2 + 0x47);
  *(undefined4 *)((longlong)param_1 + 0x47) = *(undefined4 *)((longlong)param_2 + 0x4b);
  *(undefined1 *)((longlong)param_1 + 0x57) = *(undefined1 *)((longlong)param_2 + 0x4f);
  *(undefined1 *)(param_1 + 0x10) = *(undefined1 *)(param_2 + 0x14);
  *(undefined1 *)((longlong)param_1 + 0x81) = *(undefined1 *)((longlong)param_2 + 0x51);
  *(undefined1 *)((longlong)param_1 + 0x82) = *(undefined1 *)((longlong)param_2 + 0x52);
  *(undefined1 *)((longlong)param_1 + 0x83) = *(undefined1 *)((longlong)param_2 + 0x53);
  *(undefined4 *)((longlong)param_1 + 100) = param_2[0x15];
  *(undefined4 *)(param_1 + 0xd) = param_2[0x16];
  *(undefined4 *)((longlong)param_1 + 0x6c) = param_2[0x17];
  *(undefined4 *)(param_1 + 0xe) = param_2[0x18];
  *(undefined4 *)((longlong)param_1 + 0x74) = param_2[0x19];
  *(uint *)((longlong)param_1 + 0x7c) = (uint)(*(char *)((longlong)param_2 + 0x75) != '\0');
  *(ulonglong *)((longlong)param_1 + 0x5c) = (ulonglong)(uint)param_2[0x1a];
  *(undefined4 *)(param_1 + 0xb) = param_2[0x1b];
  *(undefined1 *)((longlong)param_1 + 0x84) = *(undefined1 *)(param_2 + 0x1c);
  *(undefined1 *)((longlong)param_1 + 0x85) = *(undefined1 *)((longlong)param_2 + 0x71);
  *(undefined1 *)((longlong)param_1 + 0x86) = *(undefined1 *)((longlong)param_2 + 0x72);
  *(undefined1 *)((longlong)param_1 + 0x87) = 0;
  *(undefined1 *)(param_1 + 0x11) = *(undefined1 *)((longlong)param_2 + 0x76);
  *(undefined1 *)((longlong)param_1 + 0x89) = 0;
  if (*(char *)((longlong)param_2 + 0x77) == '\0') {
    uVar1 = *(undefined4 *)
             (&DAT_14002a2a8 +
             ((ulonglong)(-(uint)(*(char *)(param_2 + 0x1d) != '\0') & 2) +
             (ulonglong)(*(char *)((longlong)param_2 + 0x73) != '\0')) * 4);
  }
  else {
    uVar1 = 0x100;
  }
  *(undefined4 *)(param_1 + 0xf) = uVar1;
  return;
}


/*
 * FUN_140024510 at 140024510
 * undefined __fastcall FUN_140024510(undefined8 * param_1, undefined4 * param_2)
 * Address ranges: 140024510-1400246d9
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


void FUN_140024510(undefined8 *param_1,undefined4 *param_2)

{
  undefined8 *puVar1;
  undefined8 local_218 [66];
  
  FUN_140025ac8((undefined1 *)local_218,0,0x20c);
  puVar1 = FUN_140009d74(local_218);
  FUN_140024fd0(param_1,puVar1,0x20c);
  *(undefined4 *)param_1 = *param_2;
  *(undefined4 *)((longlong)param_1 + 4) = param_2[1];
  *(undefined4 *)(param_1 + 1) = param_2[2];
  *(undefined4 *)((longlong)param_1 + 0xc) = param_2[3];
  *(undefined4 *)(param_1 + 2) = param_2[4];
  *(undefined1 *)(param_1 + 4) = *(undefined1 *)(param_2 + 5);
  *(undefined1 *)((longlong)param_1 + 0x21) = *(undefined1 *)((longlong)param_2 + 0x16);
  *(undefined4 *)(param_1 + 3) = param_2[6];
  *(undefined1 *)((longlong)param_1 + 0x22) = *(undefined1 *)(param_2 + 7);
  *(undefined4 *)((longlong)param_1 + 0x1c) = *(undefined4 *)((longlong)param_2 + 0x1d);
  *(undefined1 *)((longlong)param_1 + 0x23) = *(undefined1 *)((longlong)param_2 + 0x21);
  *(uint *)((longlong)param_1 + 0xbe) = (uint)(*(char *)((longlong)param_2 + 0x17) == '\0');
  *(undefined4 *)((longlong)param_1 + 0x27) = *(undefined4 *)((longlong)param_2 + 0x22);
  *(undefined4 *)((longlong)param_1 + 0x2b) = *(undefined4 *)((longlong)param_2 + 0x26);
  *(undefined4 *)((longlong)param_1 + 0x37) = *(undefined4 *)((longlong)param_2 + 0x2a);
  *(undefined4 *)((longlong)param_1 + 0x3b) = *(undefined4 *)((longlong)param_2 + 0x2e);
  *(undefined4 *)((longlong)param_1 + 0x3f) = *(undefined4 *)((longlong)param_2 + 0x32);
  *(undefined4 *)((longlong)param_1 + 0x2f) = *(undefined4 *)((longlong)param_2 + 0x36);
  *(undefined4 *)((longlong)param_1 + 0x33) = *(undefined4 *)((longlong)param_2 + 0x3a);
  *(uint *)((longlong)param_1 + 0x4b) = -(uint)(*(char *)((longlong)param_2 + 0x3e) != '\0') & 0x200
  ;
  *(undefined1 *)((longlong)param_1 + 0x4f) = *(undefined1 *)((longlong)param_2 + 0x3f);
  *(undefined1 *)(param_1 + 10) = *(undefined1 *)(param_2 + 0x10);
  *(undefined1 *)((longlong)param_1 + 0x51) = *(undefined1 *)((longlong)param_2 + 0x41);
  *(undefined1 *)((longlong)param_1 + 0x52) = *(undefined1 *)((longlong)param_2 + 0x42);
  *(undefined1 *)((longlong)param_1 + 0x53) = *(undefined1 *)((longlong)param_2 + 0x43);
  *(undefined1 *)((longlong)param_1 + 0x54) = *(undefined1 *)(param_2 + 0x11);
  *(undefined1 *)((longlong)param_1 + 0x55) = *(undefined1 *)((longlong)param_2 + 0x45);
  *(undefined1 *)((longlong)param_1 + 0x56) = *(undefined1 *)((longlong)param_2 + 0x46);
  *(undefined4 *)((longlong)param_1 + 0x43) = *(undefined4 *)((longlong)param_2 + 0x47);
  *(undefined4 *)((longlong)param_1 + 0x47) = *(undefined4 *)((longlong)param_2 + 0x4b);
  *(undefined1 *)((longlong)param_1 + 0x57) = *(undefined1 *)((longlong)param_2 + 0x4f);
  *(undefined1 *)(param_1 + 0x10) = *(undefined1 *)(param_2 + 0x14);
  *(undefined1 *)((longlong)param_1 + 0x81) = *(undefined1 *)((longlong)param_2 + 0x51);
  *(undefined1 *)((longlong)param_1 + 0x82) = *(undefined1 *)((longlong)param_2 + 0x52);
  *(undefined1 *)((longlong)param_1 + 0x83) = *(undefined1 *)((longlong)param_2 + 0x53);
  *(undefined4 *)((longlong)param_1 + 100) = param_2[0x15];
  *(undefined4 *)(param_1 + 0xd) = param_2[0x16];
  *(undefined4 *)((longlong)param_1 + 0x6c) = param_2[0x17];
  *(undefined4 *)(param_1 + 0xe) = param_2[0x18];
  *(undefined4 *)((longlong)param_1 + 0x74) = param_2[0x19];
  *(uint *)((longlong)param_1 + 0x7c) = (uint)(*(char *)((longlong)param_2 + 0x75) != '\0');
  *(ulonglong *)((longlong)param_1 + 0x5c) = (ulonglong)(uint)param_2[0x1a];
  *(undefined4 *)(param_1 + 0xb) = param_2[0x1b];
  *(undefined1 *)((longlong)param_1 + 0x84) = *(undefined1 *)(param_2 + 0x1c);
  *(undefined1 *)((longlong)param_1 + 0x85) = *(undefined1 *)((longlong)param_2 + 0x71);
  *(undefined1 *)((longlong)param_1 + 0x86) = *(undefined1 *)((longlong)param_2 + 0x72);
  *(undefined1 *)((longlong)param_1 + 0x87) = 0;
  *(undefined1 *)(param_1 + 0x11) = *(undefined1 *)((longlong)param_2 + 0x76);
  *(undefined1 *)((longlong)param_1 + 0x89) = 0;
  *(undefined4 *)(param_1 + 0xf) =
       *(undefined4 *)
        (&DAT_14002a2a8 +
        ((ulonglong)(-(uint)(*(char *)(param_2 + 0x1d) != '\0') & 2) +
        (ulonglong)(*(char *)((longlong)param_2 + 0x73) != '\0')) * 4);
  return;
}


/*
 * FUN_1400246e0 at 1400246e0
 * undefined8 * __fastcall FUN_1400246e0(HMODULE param_1, LPCWSTR param_2, LPCWSTR param_3)
 * Address ranges: 1400246e0-14002478f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


undefined8 * FUN_1400246e0(HMODULE param_1,LPCWSTR param_2,LPCWSTR param_3)

{
  DWORD DVar1;
  HRSRC pHVar2;
  undefined8 *puVar3;
  HGLOBAL hResData;
  undefined8 *puVar4;
  
  pHVar2 = FindResourceW(param_1,param_2,param_3);
  if (pHVar2 != (HRSRC)0x0) {
    DVar1 = SizeofResource(param_1,pHVar2);
    if (DVar1 != 0) {
      puVar3 = (undefined8 *)thunk_FUN_140024bf4((ulonglong)DVar1);
      pHVar2 = FindResourceW(param_1,param_2,param_3);
      if (pHVar2 != (HRSRC)0x0) {
        DVar1 = SizeofResource(param_1,pHVar2);
        if (DVar1 != 0) {
          hResData = LoadResource(param_1,pHVar2);
          if (hResData != (HGLOBAL)0x0) {
            puVar4 = LockResource(hResData);
            if (puVar4 != (undefined8 *)0x0) {
              FUN_140024fd0(puVar3,puVar4,(ulonglong)DVar1);
              return puVar3;
            }
          }
        }
      }
      FUN_140024c18(puVar3);
    }
  }
  return (undefined8 *)0x0;
}


/*
 * FUN_140024790 at 140024790
 * bool __fastcall FUN_140024790(HINSTANCE param_1, UINT param_2, LPWSTR param_3, int param_4)
 * Address ranges: 140024790-1400247a3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


bool FUN_140024790(HINSTANCE param_1,UINT param_2,LPWSTR param_3,int param_4)

{
  int iVar1;
  
  iVar1 = LoadStringW(param_1,param_2,param_3,param_4);
  return iVar1 != 0;
}


/*
 * FUN_1400247b0 at 1400247b0
 * undefined __fastcall FUN_1400247b0(HMODULE param_1, LPCWSTR param_2, LPCWSTR param_3)
 * Address ranges: 1400247b0-1400247db
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


void FUN_1400247b0(HMODULE param_1,LPCWSTR param_2,LPCWSTR param_3)

{
  HRSRC hResInfo;
  
  hResInfo = FindResourceW(param_1,param_2,param_3);
  if (hResInfo != (HRSRC)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0001400247cf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    SizeofResource(param_1,hResInfo);
    return;
  }
  return;
}


/*
 * entry at 1400247e0
 * undefined __fastcall entry(void)
 * Address ranges: 1400247e0-140024895
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


void entry(void)

{
  WCHAR *pWVar1;
  WCHAR *pWVar2;
  HMODULE pHVar3;
  HMODULE pHVar4;
  undefined8 uVar5;
  WCHAR WVar6;
  WCHAR WVar7;
  
  pWVar1 = GetCommandLineW();
  WVar6 = *pWVar1;
  while (WVar6 == L' ') {
    pWVar2 = pWVar1 + 1;
    pWVar1 = pWVar1 + 1;
    WVar6 = *pWVar2;
  }
  pWVar2 = pWVar1 + 1;
  if (WVar6 != L'\"') {
    pWVar2 = pWVar1;
  }
  WVar7 = L'\"';
  if (WVar6 != L'\"') {
    WVar7 = L' ';
  }
  WVar6 = *pWVar2;
  for (; (WVar6 != WVar7 && (WVar6 = L'\0', *pWVar2 != L'\0')); pWVar2 = pWVar2 + 1) {
    WVar6 = pWVar2[1];
  }
  pWVar1 = pWVar2 + 1;
  if (WVar6 != WVar7) {
    pWVar1 = pWVar2;
  }
  WVar6 = *pWVar1;
  while (WVar6 == L' ') {
    pWVar1 = pWVar1 + 1;
    WVar6 = *pWVar1;
  }
  pHVar3 = GetModuleHandleW((LPCWSTR)0x0);
  pHVar4 = GetModuleHandleW((LPCWSTR)0x0);
  uVar5 = FUN_14000d4f8(pHVar4,pHVar3,pWVar1);
                    /* WARNING: Subroutine does not return */
  ExitProcess((UINT)uVar5);
}


/*
 * FUN_1400248a0 at 1400248a0
 * undefined8 * __fastcall FUN_1400248a0(undefined8 * param_1, undefined8 param_2)
 * Address ranges: 1400248a0-1400248b5
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


undefined8 * FUN_1400248a0(undefined8 *param_1,undefined8 param_2)

{
  param_1[1] = param_2;
  *param_1 = &PTR_FUN_140026370;
  *(undefined1 *)(param_1 + 2) = 0;
  return param_1;
}


/*
 * FUN_1400248c0 at 1400248c0
 * undefined8 * __fastcall FUN_1400248c0(undefined8 * param_1, LPCSTR param_2, char param_3)
 * Address ranges: 1400248c0-14002493b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


undefined8 * FUN_1400248c0(undefined8 *param_1,LPCSTR param_2,char param_3)

{
  HANDLE pvVar1;
  
  *param_1 = &PTR_FUN_140026370;
  *(undefined1 *)(param_1 + 2) = 1;
  if (param_3 != '\0') {
    pvVar1 = CreateFileA(param_2,0x40000000,1,(LPSECURITY_ATTRIBUTES)0x0,2,0x80,(HANDLE)0x0);
    param_1[1] = pvVar1;
    return param_1;
  }
  pvVar1 = CreateFileA(param_2,0x80000000,1,(LPSECURITY_ATTRIBUTES)0x0,3,0x80,(HANDLE)0x0);
  param_1[1] = pvVar1;
  return param_1;
}


/*
 * FUN_140024940 at 140024940
 * undefined8 * __fastcall FUN_140024940(undefined8 * param_1, LPCWSTR param_2, char param_3)
 * Address ranges: 140024940-1400249bb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


undefined8 * FUN_140024940(undefined8 *param_1,LPCWSTR param_2,char param_3)

{
  HANDLE pvVar1;
  
  *param_1 = &PTR_FUN_140026370;
  *(undefined1 *)(param_1 + 2) = 1;
  if (param_3 != '\0') {
    pvVar1 = CreateFileW(param_2,0x40000000,1,(LPSECURITY_ATTRIBUTES)0x0,2,0x80,(HANDLE)0x0);
    param_1[1] = pvVar1;
    return param_1;
  }
  pvVar1 = CreateFileW(param_2,0x80000000,1,(LPSECURITY_ATTRIBUTES)0x0,3,0x80,(HANDLE)0x0);
  param_1[1] = pvVar1;
  return param_1;
}


/*
 * FUN_1400249c0 at 1400249c0
 * undefined __fastcall FUN_1400249c0(undefined8 * param_1)
 * Address ranges: 1400249c0-1400249e3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


void FUN_1400249c0(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_140026370;
  if (((HANDLE)param_1[1] != (HANDLE)0x0) && (*(char *)(param_1 + 2) != '\0')) {
                    /* WARNING: Could not recover jumptable at 0x0001400249dc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    CloseHandle((HANDLE)param_1[1]);
    return;
  }
  return;
}


/*
 * FUN_1400249f0 at 1400249f0
 * undefined8 * __fastcall FUN_1400249f0(undefined8 * param_1, ulonglong param_2)
 * Address ranges: 1400249f0-140024a3e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


undefined8 * FUN_1400249f0(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_140026370;
  if (((HANDLE)param_1[1] != (HANDLE)0x0) && (*(char *)(param_1 + 2) != '\0')) {
    CloseHandle((HANDLE)param_1[1]);
  }
  if ((param_2 & 1) != 0) {
    FUN_140024c18(param_1);
  }
  return param_1;
}


/*
 * FUN_140024a40 at 140024a40
 * DWORD __fastcall FUN_140024a40(longlong param_1)
 * Address ranges: 140024a40-140024a6d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


DWORD FUN_140024a40(longlong param_1)

{
  BOOL BVar1;
  LARGE_INTEGER local_res8 [4];
  
  BVar1 = GetFileSizeEx(*(HANDLE *)(param_1 + 8),local_res8);
  if ((BVar1 != 0) && (local_res8[0].s.HighPart == 0)) {
    return local_res8[0].s.LowPart;
  }
  return 0;
}


/*
 * FUN_140024a70 at 140024a70
 * undefined8 __fastcall FUN_140024a70(longlong param_1)
 * Address ranges: 140024a70-140024a7e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


undefined8 FUN_140024a70(longlong param_1)

{
  ulonglong uVar1;
  
  uVar1 = *(longlong *)(param_1 + 8) - 1;
  return CONCAT71((int7)(uVar1 >> 8),uVar1 < 0xfffffffffffffffe);
}


/*
 * FUN_140024a80 at 140024a80
 * bool __fastcall FUN_140024a80(longlong param_1, DWORD param_2, LPVOID param_3, DWORD * param_4)
 * Address ranges: 140024a80-140024b02
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


bool FUN_140024a80(longlong param_1,DWORD param_2,LPVOID param_3,DWORD *param_4)

{
  BOOL BVar1;
  DWORD local_res8 [2];
  
  local_res8[0] = 0;
  if ((longlong)*(HANDLE *)(param_1 + 8) - 1U < 0xfffffffffffffffe) {
    BVar1 = ReadFile(*(HANDLE *)(param_1 + 8),param_3,param_2,local_res8,(LPOVERLAPPED)0x0);
    if (BVar1 == 1) {
      if (param_4 != (DWORD *)0x0) {
        *param_4 = local_res8[0];
        return false;
      }
      return local_res8[0] != param_2;
    }
  }
  return true;
}


/*
 * FUN_140024b10 at 140024b10
 * undefined8 __fastcall FUN_140024b10(longlong param_1, LONG param_2, int param_3, DWORD * param_4)
 * Address ranges: 140024b10-140024b68
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


undefined8 FUN_140024b10(longlong param_1,LONG param_2,int param_3,DWORD *param_4)

{
  DWORD DVar1;
  
  if ((longlong)*(HANDLE *)(param_1 + 8) - 1U < 0xfffffffffffffffe) {
    if (param_3 == 1) {
      DVar1 = 1;
    }
    else if (param_3 == 2) {
      DVar1 = 2;
    }
    else {
      DVar1 = 0;
    }
    DVar1 = SetFilePointer(*(HANDLE *)(param_1 + 8),param_2,(PLONG)0x0,DVar1);
    if (param_4 != (DWORD *)0x0) {
      *param_4 = DVar1;
    }
    return 0;
  }
  return 1;
}


/*
 * FUN_140024b70 at 140024b70
 * bool __fastcall FUN_140024b70(longlong param_1, DWORD param_2, LPCVOID param_3, DWORD * param_4)
 * Address ranges: 140024b70-140024bf2
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


bool FUN_140024b70(longlong param_1,DWORD param_2,LPCVOID param_3,DWORD *param_4)

{
  BOOL BVar1;
  DWORD local_res8 [2];
  
  local_res8[0] = 0;
  if ((longlong)*(HANDLE *)(param_1 + 8) - 1U < 0xfffffffffffffffe) {
    BVar1 = WriteFile(*(HANDLE *)(param_1 + 8),param_3,param_2,local_res8,(LPOVERLAPPED)0x0);
    if (BVar1 == 1) {
      if (param_4 != (DWORD *)0x0) {
        *param_4 = local_res8[0];
        return false;
      }
      return local_res8[0] != param_2;
    }
  }
  return true;
}


/*
 * FUN_140024bf4 at 140024bf4
 * undefined __fastcall FUN_140024bf4(undefined8 param_1)
 * Address ranges: 140024bf4-140024c16
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


void FUN_140024bf4(undefined8 param_1)

{
  HANDLE pvVar1;
  
  pvVar1 = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x000140024c10. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HeapAlloc(pvVar1,0,param_1);
  return;
}


/*
 * FUN_140024c18 at 140024c18
 * undefined __fastcall FUN_140024c18(LPVOID param_1)
 * Address ranges: 140024c18-140024c3e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


void FUN_140024c18(LPVOID param_1)

{
  HANDLE hHeap;
  
  if (param_1 != (LPVOID)0x0) {
    hHeap = GetProcessHeap();
    HeapFree(hHeap,0,param_1);
  }
  return;
}


/*
 * thunk_FUN_140024bf4 at 140024c40
 * undefined __fastcall thunk_FUN_140024bf4(undefined8 param_1)
 * Address ranges: 140024c40-140024c44
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Thunk: forwards to FUN_140024bf4
 */


void thunk_FUN_140024bf4(undefined8 param_1)

{
  HANDLE pvVar1;
  
  pvVar1 = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x000140024c10. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HeapAlloc(pvVar1,0,param_1);
  return;
}


/*
 * FUN_140024c48 at 140024c48
 * undefined __fastcall FUN_140024c48(LPSTR param_1, LPCSTR param_2, undefined8 param_3, undefined8 param_4)
 * Address ranges: 140024c48-140024c69
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


void FUN_140024c48(LPSTR param_1,LPCSTR param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 local_res18;
  undefined8 local_res20;
  
  local_res18 = param_3;
  local_res20 = param_4;
  wvsprintfA(param_1,param_2,(va_list)&local_res18);
  return;
}


/*
 * FUN_140024c6c at 140024c6c
 * int __fastcall FUN_140024c6c(byte * param_1, byte * param_2, undefined8 param_3, undefined8 param_4)
 * Address ranges: 140024c6c-140024fb3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


int FUN_140024c6c(byte *param_1,byte *param_2,undefined8 param_3,undefined8 param_4)

{
  byte bVar1;
  byte *pbVar2;
  bool bVar3;
  int iVar4;
  longlong lVar5;
  ulonglong uVar6;
  byte *pbVar7;
  byte *pbVar8;
  int iVar9;
  uint uVar10;
  byte bVar11;
  undefined8 *puVar12;
  byte *local_res10;
  undefined8 local_res18 [2];
  byte *local_48 [3];
  
  local_res18[0] = param_3;
  local_res18[1] = param_4;
  bVar11 = *param_2;
  puVar12 = local_res18;
  pbVar7 = param_2 + 1;
  iVar9 = 0;
  if (*param_1 != 0) {
    do {
      while( true ) {
        if (bVar11 == 0) {
          return iVar9;
        }
        if (bVar11 == 0x20) {
          while ((*param_1 < 0x21 && ((0x100002600U >> ((longlong)(char)*param_1 & 0x3fU) & 1) != 0)
                 )) {
            param_1 = param_1 + 1;
          }
          bVar11 = *pbVar7;
          local_res10 = pbVar7 + 1;
          goto LAB_140024de3;
        }
        if (bVar11 != 0x25) break;
        bVar11 = *pbVar7;
        bVar3 = false;
        local_res10 = pbVar7 + 1;
        if (bVar11 < 0x6d) {
          if (bVar11 == 0x6c) {
            bVar11 = *local_res10;
            local_res10 = pbVar7 + 2;
            if (bVar11 != 0x6c) goto LAB_140024de0;
            bVar11 = *local_res10;
            local_res10 = pbVar7 + 3;
            if ((bVar11 == 100) || (bVar11 == 0x69)) {
              bVar3 = true;
              if ((bVar11 != 100) && (bVar11 != 0x75)) goto LAB_140024dff;
LAB_140024e14:
              uVar10 = 10;
            }
            else {
              if (bVar11 != 0x6f) {
                if (bVar11 == 0x75) goto LAB_140024e14;
                if (bVar11 != 0x78) goto LAB_140024de0;
              }
LAB_140024dff:
              uVar10 = (uint)(bVar11 == 0x78) << 4;
              if (bVar11 == 0x6f) {
                uVar10 = 8;
              }
            }
            bVar11 = *local_res10;
            local_res10 = pbVar7 + 4;
            if (bVar3) {
              lVar5 = FUN_140025674(param_1,local_48,uVar10);
            }
            else {
              lVar5 = FUN_14002567c(param_1,local_48,uVar10);
            }
            if ((local_48[0] == param_1) || ((!bVar3 && (lVar5 < 0)))) {
LAB_140024e6e:
              bVar11 = 0;
              param_1 = local_48[0];
            }
            else {
              *(longlong *)*puVar12 = lVar5;
LAB_140024e63:
              puVar12 = puVar12 + 1;
              iVar9 = iVar9 + 1;
              param_1 = local_48[0];
            }
          }
          else if (bVar11 == 0x25) {
            bVar11 = *local_res10;
            local_res10 = pbVar7 + 2;
            if (*param_1 != 0x25) {
              bVar11 = 0;
            }
          }
          else {
            if (bVar11 != 99) {
              if ((bVar11 != 100) &&
                 ((((bVar11 == 0x65 || (bVar11 == 0x66)) || (bVar11 == 0x67)) || (bVar11 != 0x69))))
              goto LAB_140024de0;
              bVar3 = true;
              if (bVar11 != 100) goto LAB_140024d58;
              goto LAB_140024f1e;
            }
            bVar11 = *local_res10;
            bVar1 = *param_1;
            param_1 = param_1 + 1;
            *(byte *)*puVar12 = bVar1;
LAB_140024d97:
            iVar9 = iVar9 + 1;
LAB_140024d99:
            local_res10 = pbVar7 + 2;
            puVar12 = puVar12 + 1;
          }
        }
        else {
          if (bVar11 != 0x6e) {
            if (bVar11 == 0x6f) {
LAB_140024d58:
              if (bVar11 == 0x75) {
LAB_140024f1e:
                uVar10 = 10;
              }
              else {
                uVar10 = (uint)(bVar11 == 0x78) << 4;
                if (bVar11 == 0x6f) {
                  uVar10 = 8;
                }
              }
              bVar11 = *local_res10;
              local_res10 = pbVar7 + 2;
              if (bVar3) {
                iVar4 = FUN_1400256d4(param_1,local_48,uVar10);
              }
              else {
                iVar4 = FUN_1400256dc(param_1,local_48,uVar10);
              }
              if ((local_48[0] == param_1) || ((!bVar3 && (iVar4 < 0)))) goto LAB_140024e6e;
              *(int *)*puVar12 = iVar4;
              goto LAB_140024e63;
            }
            if (bVar11 != 0x70) {
              if (bVar11 == 0x73) {
                bVar11 = *local_res10;
                pbVar2 = (byte *)*puVar12;
                while ((uVar6 = (ulonglong)(char)*param_1, pbVar8 = pbVar2, *param_1 < 0x21 &&
                       ((0x100002600U >> (uVar6 & 0x3f) & 1) != 0))) {
                  param_1 = param_1 + 1;
                }
                do {
                  if (((byte)uVar6 < 0xe) && ((0x2601U >> ((uint)uVar6 & 0x1f) & 1) != 0)) break;
                  param_1 = param_1 + 1;
                  *pbVar8 = (byte)uVar6;
                  pbVar8 = pbVar8 + 1;
                  uVar6 = (ulonglong)*param_1;
                } while (*param_1 != 0x20);
                if (pbVar8 != pbVar2) {
                  *pbVar8 = 0;
                  goto LAB_140024d97;
                }
                goto LAB_140024d99;
              }
              if ((bVar11 == 0x75) || (bVar11 == 0x78)) goto LAB_140024d58;
            }
          }
LAB_140024de0:
          bVar11 = 0;
        }
LAB_140024de3:
        pbVar7 = local_res10;
        if (*param_1 == 0) {
          return iVar9;
        }
      }
      bVar1 = *param_1;
      param_1 = param_1 + 1;
      if ((int)(char)bVar1 == (uint)bVar11) {
        bVar11 = *pbVar7;
        pbVar7 = pbVar7 + 1;
      }
      else {
        bVar11 = 0;
      }
    } while (*param_1 != 0);
    if (iVar9 == 0) {
      iVar9 = -1;
    }
  }
  return iVar9;
}


/*
 * FUN_140024fb4 at 140024fb4
 * int __fastcall FUN_140024fb4(int param_1)
 * Address ranges: 140024fb4-140024fc4
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


int FUN_140024fb4(int param_1)

{
  if ((0x40 < param_1) && (param_1 < 0x5b)) {
    param_1 = param_1 + 0x20;
  }
  return param_1;
}


/*
 * FUN_140024fd0 at 140024fd0
 * undefined8 * __fastcall FUN_140024fd0(undefined8 * param_1, undefined8 * param_2, ulonglong param_3)
 * Address ranges: 140024fd0-14002504c;140025050-140025079;140025080-14002508d;140025090-14002509c;1400250b8-1400250ea;1400250f0-14002511d;140025120-14002514b;140025190-1400251e2;140025208-140025212;140025218-140025226;140025228-14002523c;140025240-14002525a;140025260-140025291;140025298-1400252a8;1400252b0-1400252d9;1400252e0-1400252ec;140025308-14002536d;140025370-1400253ab;1400253f0-140025441;140025468-140025472;140025478-140025488;140025490-1400254a6;1400254a8-14002560c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


undefined8 * FUN_140024fd0(undefined8 *param_1,undefined8 *param_2,ulonglong param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined8 *puVar12;
  
  if ((param_2 < param_1) && (param_1 < (undefined8 *)(param_3 + (longlong)param_2))) {
    puVar10 = (undefined4 *)((longlong)param_2 + (param_3 - 4));
    puVar11 = (undefined4 *)((longlong)param_1 + (param_3 - 4));
    if (((ulonglong)puVar11 & 3) == 0) {
      uVar9 = param_3 >> 2;
      uVar8 = param_3 & 3;
      if (7 < uVar9) {
        for (; uVar9 != 0; uVar9 = uVar9 - 1) {
          *puVar11 = *puVar10;
          puVar10 = puVar10 + -1;
          puVar11 = puVar11 + -1;
        }
        switch(uVar8) {
        case 0:
          return param_1;
        case 2:
          goto switchD_14002528f_caseD_2;
        case 3:
          goto switchD_14002528f_caseD_3;
        }
        goto switchD_14002528f_caseD_1;
      }
    }
    else {
      switch(param_3) {
      case 0:
        goto switchD_14002528f_caseD_0;
      case 1:
        goto switchD_14002528f_caseD_1;
      case 2:
        goto switchD_14002528f_caseD_2;
      case 3:
        goto switchD_14002528f_caseD_3;
      default:
        uVar9 = param_3 - ((ulonglong)puVar11 & 3);
        switch((ulonglong)puVar11 & 3) {
        case 1:
          uVar8 = uVar9 & 3;
          *(undefined1 *)((longlong)puVar11 + 3) = *(undefined1 *)((longlong)puVar10 + 3);
          puVar10 = (undefined4 *)((longlong)puVar10 + -1);
          uVar9 = uVar9 >> 2;
          puVar11 = (undefined4 *)((longlong)puVar11 - 1);
          if (7 < uVar9) {
            for (; uVar9 != 0; uVar9 = uVar9 - 1) {
              *puVar11 = *puVar10;
              puVar10 = puVar10 + -1;
              puVar11 = puVar11 + -1;
            }
            switch(uVar8) {
            case 0:
              return param_1;
            case 2:
              goto switchD_14002528f_caseD_2;
            case 3:
              goto switchD_14002528f_caseD_3;
            }
            goto switchD_14002528f_caseD_1;
          }
          break;
        case 2:
          uVar8 = uVar9 & 3;
          *(undefined1 *)((longlong)puVar11 + 3) = *(undefined1 *)((longlong)puVar10 + 3);
          uVar9 = uVar9 >> 2;
          *(undefined1 *)((longlong)puVar11 + 2) = *(undefined1 *)((longlong)puVar10 + 2);
          puVar10 = (undefined4 *)((longlong)puVar10 + -2);
          puVar11 = (undefined4 *)((longlong)puVar11 - 2);
          if (7 < uVar9) {
            for (; uVar9 != 0; uVar9 = uVar9 - 1) {
              *puVar11 = *puVar10;
              puVar10 = puVar10 + -1;
              puVar11 = puVar11 + -1;
            }
            switch(uVar8) {
            case 0:
              return param_1;
            case 2:
              goto switchD_14002528f_caseD_2;
            case 3:
              goto switchD_14002528f_caseD_3;
            }
            goto switchD_14002528f_caseD_1;
          }
          break;
        case 3:
          uVar8 = uVar9 & 3;
          *(undefined1 *)((longlong)puVar11 + 3) = *(undefined1 *)((longlong)puVar10 + 3);
          *(undefined1 *)((longlong)puVar11 + 2) = *(undefined1 *)((longlong)puVar10 + 2);
          uVar9 = uVar9 >> 2;
          *(undefined1 *)((longlong)puVar11 + 1) = *(undefined1 *)((longlong)puVar10 + 1);
          puVar10 = (undefined4 *)((longlong)puVar10 + -3);
          puVar11 = (undefined4 *)((longlong)puVar11 - 3);
          if (7 < uVar9) {
            for (; uVar9 != 0; uVar9 = uVar9 - 1) {
              *puVar11 = *puVar10;
              puVar10 = puVar10 + -1;
              puVar11 = puVar11 + -1;
            }
            switch(uVar8) {
            case 0:
              return param_1;
            case 2:
              goto switchD_14002528f_caseD_2;
            case 3:
              goto switchD_14002528f_caseD_3;
            }
            goto switchD_14002528f_caseD_1;
          }
        }
      }
    }
    switch(uVar9) {
    case 7:
      puVar11[7 - uVar9] = puVar10[7 - uVar9];
    case 6:
      puVar11[6 - uVar9] = puVar10[6 - uVar9];
    case 5:
      puVar11[5 - uVar9] = puVar10[5 - uVar9];
    case 4:
      puVar11[4 - uVar9] = puVar10[4 - uVar9];
    case 3:
      puVar11[3 - uVar9] = puVar10[3 - uVar9];
    case 2:
      puVar11[2 - uVar9] = puVar10[2 - uVar9];
    case 1:
      puVar11[1 - uVar9] = puVar10[1 - uVar9];
      uVar9 = (ulonglong)(uint)((int)uVar9 * -4);
      puVar10 = (undefined4 *)((longlong)puVar10 + uVar9);
      puVar11 = (undefined4 *)((longlong)puVar11 + uVar9);
    }
    switch(uVar8) {
    case 1:
switchD_14002528f_caseD_1:
      *(undefined1 *)((longlong)puVar11 + 3) = *(undefined1 *)((longlong)puVar10 + 3);
      return param_1;
    case 2:
switchD_14002528f_caseD_2:
      *(undefined1 *)((longlong)puVar11 + 3) = *(undefined1 *)((longlong)puVar10 + 3);
      *(undefined1 *)((longlong)puVar11 + 2) = *(undefined1 *)((longlong)puVar10 + 2);
      return param_1;
    case 3:
switchD_14002528f_caseD_3:
      *(undefined1 *)((longlong)puVar11 + 3) = *(undefined1 *)((longlong)puVar10 + 3);
      *(undefined1 *)((longlong)puVar11 + 2) = *(undefined1 *)((longlong)puVar10 + 2);
      *(undefined1 *)((longlong)puVar11 + 1) = *(undefined1 *)((longlong)puVar10 + 1);
      return param_1;
    }
switchD_14002528f_caseD_0:
    return param_1;
  }
  if ((0x7f < param_3) && (((ulonglong)param_1 & 0xf) == ((ulonglong)param_2 & 0xf))) {
    puVar12 = param_1;
    if (((ulonglong)param_2 & 0xf) != 0) {
      uVar9 = 0x10 - ((ulonglong)param_2 & 0xf);
      param_3 = param_3 - uVar9;
      for (uVar8 = uVar9 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
        *(undefined1 *)puVar12 = *(undefined1 *)param_2;
        param_2 = (undefined8 *)((longlong)param_2 + 1);
        puVar12 = (undefined8 *)((longlong)puVar12 + 1);
      }
      for (uVar9 = uVar9 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
        *(undefined4 *)puVar12 = *(undefined4 *)param_2;
        param_2 = (undefined8 *)((longlong)param_2 + 4);
        puVar12 = (undefined8 *)((longlong)puVar12 + 4);
      }
    }
    for (uVar9 = param_3 >> 7; uVar9 != 0; uVar9 = uVar9 - 1) {
      uVar1 = param_2[1];
      uVar2 = param_2[2];
      uVar3 = param_2[3];
      uVar4 = param_2[4];
      uVar5 = param_2[5];
      uVar6 = param_2[6];
      uVar7 = param_2[7];
      *puVar12 = *param_2;
      puVar12[1] = uVar1;
      puVar12[2] = uVar2;
      puVar12[3] = uVar3;
      puVar12[4] = uVar4;
      puVar12[5] = uVar5;
      puVar12[6] = uVar6;
      puVar12[7] = uVar7;
      uVar1 = param_2[9];
      uVar2 = param_2[10];
      uVar3 = param_2[0xb];
      uVar4 = param_2[0xc];
      uVar5 = param_2[0xd];
      uVar6 = param_2[0xe];
      uVar7 = param_2[0xf];
      puVar12[8] = param_2[8];
      puVar12[9] = uVar1;
      puVar12[10] = uVar2;
      puVar12[0xb] = uVar3;
      puVar12[0xc] = uVar4;
      puVar12[0xd] = uVar5;
      puVar12[0xe] = uVar6;
      puVar12[0xf] = uVar7;
      param_2 = param_2 + 0x10;
      puVar12 = puVar12 + 0x10;
    }
    if ((param_3 & 0x7f) != 0) {
      for (uVar9 = (param_3 & 0x7f) >> 4; uVar9 != 0; uVar9 = uVar9 - 1) {
        uVar1 = param_2[1];
        *puVar12 = *param_2;
        puVar12[1] = uVar1;
        param_2 = param_2 + 2;
        puVar12 = puVar12 + 2;
      }
      if ((param_3 & 0xf) != 0) {
        for (uVar9 = (param_3 & 0xf) >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
          *(undefined4 *)puVar12 = *(undefined4 *)param_2;
          param_2 = (undefined8 *)((longlong)param_2 + 4);
          puVar12 = (undefined8 *)((longlong)puVar12 + 4);
        }
        for (uVar9 = param_3 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
          *(undefined1 *)puVar12 = *(undefined1 *)param_2;
          param_2 = (undefined8 *)((longlong)param_2 + 1);
          puVar12 = (undefined8 *)((longlong)puVar12 + 1);
        }
      }
    }
    return param_1;
  }
  puVar12 = param_1;
  if (((ulonglong)param_1 & 3) == 0) {
    uVar9 = param_3 >> 2;
    uVar8 = param_3 & 3;
    if (7 < uVar9) {
      for (; uVar9 != 0; uVar9 = uVar9 - 1) {
        *(undefined4 *)puVar12 = *(undefined4 *)param_2;
        param_2 = (undefined8 *)((longlong)param_2 + 4);
        puVar12 = (undefined8 *)((longlong)puVar12 + 4);
      }
      switch(uVar8) {
      case 0:
        return param_1;
      case 2:
        goto switchD_14002504a_caseD_2;
      case 3:
        goto switchD_14002504a_caseD_3;
      }
      goto switchD_14002504a_caseD_1;
    }
  }
  else {
    switch(param_3) {
    case 0:
      goto switchD_14002504a_caseD_0;
    case 1:
      goto switchD_14002504a_caseD_1;
    case 2:
      goto switchD_14002504a_caseD_2;
    case 3:
      goto switchD_14002504a_caseD_3;
    default:
      uVar9 = (param_3 - 4) + ((ulonglong)param_1 & 3);
      switch((ulonglong)param_1 & 3) {
      case 1:
        uVar8 = uVar9 & 3;
        *(undefined1 *)param_1 = *(undefined1 *)param_2;
        *(undefined1 *)((longlong)param_1 + 1) = *(undefined1 *)((longlong)param_2 + 1);
        uVar9 = uVar9 >> 2 & 0x3fffffff;
        *(undefined1 *)((longlong)param_1 + 2) = *(undefined1 *)((longlong)param_2 + 2);
        param_2 = (undefined8 *)((longlong)param_2 + 3);
        puVar12 = (undefined8 *)((longlong)param_1 + 3);
        if (7 < uVar9) {
          for (; uVar9 != 0; uVar9 = uVar9 - 1) {
            *(undefined4 *)puVar12 = *(undefined4 *)param_2;
            param_2 = (undefined8 *)((longlong)param_2 + 4);
            puVar12 = (undefined8 *)((longlong)puVar12 + 4);
          }
          switch(uVar8) {
          case 0:
            return param_1;
          case 2:
            goto switchD_14002504a_caseD_2;
          case 3:
            goto switchD_14002504a_caseD_3;
          }
          goto switchD_14002504a_caseD_1;
        }
        break;
      case 2:
        uVar8 = uVar9 & 3;
        *(undefined1 *)param_1 = *(undefined1 *)param_2;
        uVar9 = uVar9 >> 2;
        *(undefined1 *)((longlong)param_1 + 1) = *(undefined1 *)((longlong)param_2 + 1);
        param_2 = (undefined8 *)((longlong)param_2 + 2);
        puVar12 = (undefined8 *)((longlong)param_1 + 2);
        if (7 < uVar9) {
          for (; uVar9 != 0; uVar9 = uVar9 - 1) {
            *(undefined4 *)puVar12 = *(undefined4 *)param_2;
            param_2 = (undefined8 *)((longlong)param_2 + 4);
            puVar12 = (undefined8 *)((longlong)puVar12 + 4);
          }
          switch(uVar8) {
          case 0:
            return param_1;
          case 2:
            goto switchD_14002504a_caseD_2;
          case 3:
            goto switchD_14002504a_caseD_3;
          }
          goto switchD_14002504a_caseD_1;
        }
        break;
      case 3:
        uVar8 = uVar9 & 3;
        *(undefined1 *)param_1 = *(undefined1 *)param_2;
        param_2 = (undefined8 *)((longlong)param_2 + 1);
        uVar9 = uVar9 >> 2;
        puVar12 = (undefined8 *)((longlong)param_1 + 1);
        if (7 < uVar9) {
          for (; uVar9 != 0; uVar9 = uVar9 - 1) {
            *(undefined4 *)puVar12 = *(undefined4 *)param_2;
            param_2 = (undefined8 *)((longlong)param_2 + 4);
            puVar12 = (undefined8 *)((longlong)puVar12 + 4);
          }
          switch(uVar8) {
          case 0:
            return param_1;
          case 2:
            goto switchD_14002504a_caseD_2;
          case 3:
            goto switchD_14002504a_caseD_3;
          }
          goto switchD_14002504a_caseD_1;
        }
      }
    }
  }
  switch(uVar9) {
  case 7:
    *(undefined4 *)((longlong)puVar12 + uVar9 * 4 + -0x1c) =
         *(undefined4 *)((longlong)param_2 + uVar9 * 4 + -0x1c);
  case 6:
    *(undefined4 *)((longlong)puVar12 + uVar9 * 4 + -0x18) =
         *(undefined4 *)((longlong)param_2 + uVar9 * 4 + -0x18);
  case 5:
    *(undefined4 *)((longlong)puVar12 + uVar9 * 4 + -0x14) =
         *(undefined4 *)((longlong)param_2 + uVar9 * 4 + -0x14);
  case 4:
    *(undefined4 *)((longlong)puVar12 + uVar9 * 4 + -0x10) =
         *(undefined4 *)((longlong)param_2 + uVar9 * 4 + -0x10);
  case 3:
    *(undefined4 *)((longlong)puVar12 + uVar9 * 4 + -0xc) =
         *(undefined4 *)((longlong)param_2 + uVar9 * 4 + -0xc);
  case 2:
    *(undefined4 *)((longlong)puVar12 + uVar9 * 4 + -8) =
         *(undefined4 *)((longlong)param_2 + uVar9 * 4 + -8);
  case 1:
    *(undefined4 *)((longlong)puVar12 + uVar9 * 4 + -4) =
         *(undefined4 *)((longlong)param_2 + uVar9 * 4 + -4);
    param_2 = (undefined8 *)((longlong)param_2 + uVar9 * 4);
    puVar12 = (undefined8 *)((longlong)puVar12 + uVar9 * 4);
  }
  switch(uVar8) {
  case 1:
switchD_14002504a_caseD_1:
    *(undefined1 *)puVar12 = *(undefined1 *)param_2;
    return param_1;
  case 2:
switchD_14002504a_caseD_2:
    *(undefined1 *)puVar12 = *(undefined1 *)param_2;
    *(undefined1 *)((longlong)puVar12 + 1) = *(undefined1 *)((longlong)param_2 + 1);
    return param_1;
  case 3:
switchD_14002504a_caseD_3:
    *(undefined1 *)puVar12 = *(undefined1 *)param_2;
    *(undefined1 *)((longlong)puVar12 + 1) = *(undefined1 *)((longlong)param_2 + 1);
    *(undefined1 *)((longlong)puVar12 + 2) = *(undefined1 *)((longlong)param_2 + 2);
    return param_1;
  }
switchD_14002504a_caseD_0:
  return param_1;
}


/*
 * FUN_140025610 at 140025610
 * undefined8 __fastcall FUN_140025610(undefined8 param_1)
 * Address ranges: 140025610-14002563b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


undefined8 FUN_140025610(undefined8 param_1)

{
  if (DAT_14002c2c4 < DAT_14002c2c0) {
    *(undefined8 *)(DAT_14002c2b8 + (ulonglong)DAT_14002c2c4 * 8) = param_1;
    DAT_14002c2c4 = DAT_14002c2c4 + 1;
    return 0;
  }
  return 0xffffffff;
}


/*
 * FUN_14002563c at 14002563c
 * undefined __fastcall FUN_14002563c(LPVOID param_1)
 * Address ranges: 14002563c-14002565e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


void FUN_14002563c(LPVOID param_1)

{
  HANDLE hHeap;
  
  hHeap = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x000140025658. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HeapFree(hHeap,0,param_1);
  return;
}


/*
 * FUN_140025660 at 140025660
 * int __fastcall FUN_140025660(int param_1)
 * Address ranges: 140025660-140025670
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


int FUN_140025660(int param_1)

{
  if ((0x60 < param_1) && (param_1 < 0x7b)) {
    param_1 = param_1 + -0x20;
  }
  return param_1;
}


/*
 * FUN_140025674 at 140025674
 * undefined __fastcall FUN_140025674(byte * param_1, undefined8 * param_2, uint param_3)
 * Address ranges: 140025674-14002567b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


void FUN_140025674(byte *param_1,undefined8 *param_2,uint param_3)

{
  FUN_140025894(param_1,param_2,param_3,0);
  return;
}


/*
 * FUN_14002567c at 14002567c
 * undefined __fastcall FUN_14002567c(byte * param_1, undefined8 * param_2, uint param_3)
 * Address ranges: 14002567c-140025686
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


void FUN_14002567c(byte *param_1,undefined8 *param_2,uint param_3)

{
  FUN_140025894(param_1,param_2,param_3,1);
  return;
}


/*
 * FUN_140025688 at 140025688
 * undefined4 __fastcall FUN_140025688(byte * param_1, byte * param_2)
 * Address ranges: 140025688-1400256bc
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


undefined4 FUN_140025688(byte *param_1,byte *param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  
  while( true ) {
    uVar1 = (uint)*param_2;
    uVar2 = (uint)*param_1;
    if (uVar2 != uVar1) break;
    if (*param_2 == 0) goto LAB_1400256b5;
    param_1 = param_1 + 1;
    param_2 = param_2 + 1;
  }
  if ((int)(uVar2 - uVar1) < 0) {
    uVar3 = 0xffffffff;
  }
  else {
LAB_1400256b5:
    uVar3 = 1;
    if (uVar2 == uVar1) {
      uVar3 = 0;
    }
  }
  return uVar3;
}


/*
 * FUN_1400256c0 at 1400256c0
 * longlong __fastcall FUN_1400256c0(char * param_1)
 * Address ranges: 1400256c0-1400256d3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


longlong FUN_1400256c0(char *param_1)

{
  char cVar1;
  int iVar2;
  
  iVar2 = (int)param_1;
  do {
    cVar1 = *param_1;
    param_1 = param_1 + 1;
  } while (cVar1 != '\0');
  return (longlong)(((int)param_1 - iVar2) + -1);
}


/*
 * FUN_1400256d4 at 1400256d4
 * undefined __fastcall FUN_1400256d4(byte * param_1, undefined8 * param_2, uint param_3)
 * Address ranges: 1400256d4-1400256db
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


void FUN_1400256d4(byte *param_1,undefined8 *param_2,uint param_3)

{
  FUN_1400256e8(param_1,param_2,param_3,0);
  return;
}


/*
 * FUN_1400256dc at 1400256dc
 * undefined __fastcall FUN_1400256dc(byte * param_1, undefined8 * param_2, uint param_3)
 * Address ranges: 1400256dc-1400256e6
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


void FUN_1400256dc(byte *param_1,undefined8 *param_2,uint param_3)

{
  FUN_1400256e8(param_1,param_2,param_3,1);
  return;
}


/*
 * FUN_1400256e8 at 1400256e8
 * uint __fastcall FUN_1400256e8(byte * param_1, undefined8 * param_2, uint param_3, uint param_4)
 * Address ranges: 1400256e8-140025892
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


uint FUN_1400256e8(byte *param_1,undefined8 *param_2,uint param_3,uint param_4)

{
  char cVar1;
  byte *pbVar2;
  uint uVar3;
  byte bVar4;
  uint uVar5;
  int iVar6;
  ulonglong uVar7;
  uint uVar8;
  byte *pbVar9;
  
  uVar7 = (ulonglong)*param_1;
  cVar1 = (&DAT_14002c020)[uVar7];
  pbVar9 = param_1;
  while (cVar1 == '\x01') {
    pbVar9 = pbVar9 + 1;
    uVar7 = (ulonglong)*pbVar9;
    cVar1 = (&DAT_14002c020)[uVar7];
  }
  pbVar2 = pbVar9 + 1;
  if ((char)uVar7 == '-') {
    param_4 = param_4 | 2;
LAB_14002573a:
    uVar7 = (ulonglong)*pbVar2;
    pbVar2 = pbVar9 + 2;
  }
  else if ((char)uVar7 == '+') goto LAB_14002573a;
  if ((param_3 != 0) && (0x22 < param_3 - 2)) {
    if (param_2 != (undefined8 *)0x0) {
      *param_2 = param_1;
    }
    return 0;
  }
  uVar8 = 0;
  if (param_3 == 0) {
    if ((char)uVar7 == '0') {
      if ((*pbVar2 + 0xa8 & 0xdf) == 0) {
        param_3 = 0x10;
        goto LAB_140025796;
      }
      param_3 = 8;
    }
    else {
      param_3 = 10;
    }
  }
  else if ((param_3 == 0x10) && ((char)uVar7 == '0')) {
LAB_140025796:
    if ((*pbVar2 + 0xa8 & 0xdf) == 0) {
      uVar7 = (ulonglong)pbVar2[1];
      pbVar2 = pbVar2 + 2;
    }
  }
  while (bVar4 = (byte)uVar7, 0x2f < bVar4) {
    if (bVar4 < 0x3a) {
      uVar5 = (int)(char)bVar4 - 0x30;
    }
    else {
      if (bVar4 < 0x41) break;
      if (bVar4 < 0x5b) {
        iVar6 = (int)(char)bVar4;
      }
      else {
        if (0x19 < (byte)(bVar4 + 0x9f)) break;
        iVar6 = (char)bVar4 + -0x20;
      }
      uVar5 = iVar6 - 0x37;
    }
    if (param_3 <= uVar5) break;
    uVar3 = (uint)(0xffffffff / (ulonglong)param_3);
    if ((uVar8 < uVar3) || ((uVar8 == uVar3 && (uVar5 <= (uint)(0xffffffff % (ulonglong)param_3)))))
    {
      uVar3 = 8;
      uVar8 = uVar8 * param_3 + uVar5;
    }
    else {
      uVar3 = 0xc;
    }
    bVar4 = *pbVar2;
    pbVar2 = pbVar2 + 1;
    param_4 = param_4 | uVar3;
    uVar7 = (ulonglong)bVar4;
  }
  pbVar2 = pbVar2 + -1;
  if ((param_4 & 8) == 0) {
    if (param_2 != (undefined8 *)0x0) {
      pbVar2 = param_1;
    }
    uVar8 = 0;
    goto LAB_140025869;
  }
  if ((param_4 & 4) == 0) {
    if ((param_4 & 1) != 0) goto LAB_140025869;
    if ((param_4 >> 1 & 1) == 0) {
      if (uVar8 < 0x80000000) goto LAB_140025869;
      goto LAB_140025887;
    }
    if (uVar8 < 0x80000001) goto LAB_140025869;
  }
  else {
LAB_140025887:
    if ((param_4 & 1) != 0) {
      uVar8 = 0xffffffff;
      goto LAB_140025869;
    }
  }
  uVar8 = ((param_4 & 2) != 0) + 0x7fffffff;
LAB_140025869:
  if (param_2 != (undefined8 *)0x0) {
    *param_2 = pbVar2;
  }
  uVar5 = -uVar8;
  if ((param_4 & 2) == 0) {
    uVar5 = uVar8;
  }
  return uVar5;
}


/*
 * FUN_140025894 at 140025894
 * ulonglong __fastcall FUN_140025894(byte * param_1, undefined8 * param_2, uint param_3, uint param_4)
 * Address ranges: 140025894-140025a53
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


ulonglong FUN_140025894(byte *param_1,undefined8 *param_2,uint param_3,uint param_4)

{
  char cVar1;
  undefined1 auVar2 [16];
  uint uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  byte bVar6;
  byte *pbVar7;
  byte *pbVar8;
  ulonglong uVar9;
  uint uVar10;
  int iVar11;
  
  uVar5 = (ulonglong)*param_1;
  cVar1 = (&DAT_14002c020)[uVar5];
  pbVar7 = param_1;
  while (cVar1 == '\x01') {
    pbVar7 = pbVar7 + 1;
    uVar5 = (ulonglong)*pbVar7;
    cVar1 = (&DAT_14002c020)[uVar5];
  }
  pbVar8 = pbVar7 + 1;
  if ((char)uVar5 == '-') {
    param_4 = param_4 | 2;
LAB_1400258e8:
    uVar5 = (ulonglong)*pbVar8;
    pbVar8 = pbVar7 + 2;
  }
  else if ((char)uVar5 == '+') goto LAB_1400258e8;
  if ((param_3 != 0) && (0x22 < param_3 - 2)) {
    if (param_2 != (undefined8 *)0x0) {
      *param_2 = param_1;
    }
    return 0;
  }
  uVar9 = 0;
  if (param_3 == 0) {
    if ((char)uVar5 == '0') {
      if ((*pbVar8 + 0xa8 & 0xdf) == 0) {
        param_3 = 0x10;
        goto LAB_140025945;
      }
      param_3 = 8;
    }
    else {
      param_3 = 10;
    }
  }
  else if ((param_3 == 0x10) && ((char)uVar5 == '0')) {
LAB_140025945:
    if ((*pbVar8 + 0xa8 & 0xdf) == 0) {
      uVar5 = (ulonglong)pbVar8[1];
      pbVar8 = pbVar8 + 2;
    }
  }
  auVar2._8_8_ = 0;
  auVar2._0_8_ = CONCAT44(0,param_3);
  uVar4 = SUB168((ZEXT816(0) << 0x40 | ZEXT816(0xffffffffffffffff)) / auVar2,0);
  while (bVar6 = (byte)uVar5, 0x2f < bVar6) {
    if (bVar6 < 0x3a) {
      uVar10 = (int)(char)bVar6 - 0x30;
    }
    else {
      if (bVar6 < 0x41) break;
      if (bVar6 < 0x5b) {
        iVar11 = (int)(char)bVar6;
      }
      else {
        if (0x19 < (byte)(bVar6 + 0x9f)) break;
        iVar11 = (char)bVar6 + -0x20;
      }
      uVar10 = iVar11 - 0x37;
    }
    if (param_3 <= uVar10) break;
    if ((uVar9 < uVar4) || ((uVar9 == uVar4 && (uVar10 <= (uint)(0xffffffff % (ulonglong)param_3))))
       ) {
      uVar3 = 8;
      uVar9 = (ulonglong)uVar10 + CONCAT44(0,param_3) * uVar9;
    }
    else {
      uVar3 = 0xc;
    }
    bVar6 = *pbVar8;
    pbVar8 = pbVar8 + 1;
    param_4 = param_4 | uVar3;
    uVar5 = (ulonglong)bVar6;
  }
  pbVar8 = pbVar8 + -1;
  if ((param_4 & 8) == 0) {
    if (param_2 != (undefined8 *)0x0) {
      pbVar8 = param_1;
    }
    uVar9 = 0;
    goto LAB_140025a28;
  }
  if ((param_4 & 4) == 0) {
    if ((param_4 & 1) != 0) goto LAB_140025a28;
    if ((param_4 >> 1 & 1) == 0) {
      if (uVar9 < 0x8000000000000000) goto LAB_140025a28;
      goto LAB_140025a49;
    }
    if (uVar9 < 0x8000000000000001) goto LAB_140025a28;
  }
  else {
LAB_140025a49:
    if ((param_4 & 1) != 0) {
      uVar9 = 0xffffffffffffffff;
      goto LAB_140025a28;
    }
  }
  uVar9 = (ulonglong)((param_4 & 2) != 0) + 0x7fffffffffffffff;
LAB_140025a28:
  if (param_2 != (undefined8 *)0x0) {
    *param_2 = pbVar8;
  }
  uVar5 = -uVar9;
  if ((param_4 & 2) == 0) {
    uVar5 = uVar9;
  }
  return uVar5;
}


/*
 * thunk_FUN_140025a64 at 140025a54
 * ulonglong __fastcall thunk_FUN_140025a64(ushort * param_1, ushort * param_2)
 * Address ranges: 140025a54-140025a55
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Thunk: forwards to FUN_140025a64
 */


ulonglong thunk_FUN_140025a64(ushort *param_1,ushort *param_2)

{
  uint uVar1;
  uint uVar2;
  
  while( true ) {
    uVar1 = (uint)*param_2;
    uVar2 = (uint)*param_1;
    if (uVar2 != uVar1) break;
    if (*param_2 == 0) goto LAB_140025a79;
    param_1 = param_1 + 1;
    param_2 = param_2 + 1;
  }
  if ((int)(uVar2 - uVar1) < 0) {
    return 0xffffffff;
  }
LAB_140025a79:
  return (ulonglong)(uVar2 != uVar1);
}


/*
 * FUN_140025a64 at 140025a64
 * ulonglong __fastcall FUN_140025a64(ushort * param_1, ushort * param_2)
 * Address ranges: 140025a56-140025a85
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


ulonglong FUN_140025a64(ushort *param_1,ushort *param_2)

{
  uint uVar1;
  uint uVar2;
  
  while( true ) {
    uVar1 = (uint)*param_2;
    uVar2 = (uint)*param_1;
    if (uVar2 != uVar1) break;
    if (*param_2 == 0) goto LAB_140025a79;
    param_1 = param_1 + 1;
    param_2 = param_2 + 1;
  }
  if ((int)(uVar2 - uVar1) < 0) {
    return 0xffffffff;
  }
LAB_140025a79:
  return (ulonglong)(uVar2 != uVar1);
}


/*
 * FUN_140025a88 at 140025a88
 * short * __fastcall FUN_140025a88(short * param_1, short * param_2)
 * Address ranges: 140025a88-140025aa2
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


short * FUN_140025a88(short *param_1,short *param_2)

{
  short sVar1;
  short *psVar2;
  
  psVar2 = param_1;
  do {
    sVar1 = *param_2;
    param_2 = param_2 + 1;
    *psVar2 = sVar1;
    psVar2 = psVar2 + 1;
  } while (sVar1 != 0);
  return param_1;
}


/*
 * FUN_140025aa4 at 140025aa4
 * int __fastcall FUN_140025aa4(byte * param_1, byte * param_2, longlong param_3)
 * Address ranges: 140025aa4-140025ac6
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


int FUN_140025aa4(byte *param_1,byte *param_2,longlong param_3)

{
  if (param_3 == 0) {
    return 0;
  }
  for (; (param_3 = param_3 + -1, param_3 != 0 && (*param_1 == *param_2)); param_1 = param_1 + 1) {
    param_2 = param_2 + 1;
  }
  return (uint)*param_1 - (uint)*param_2;
}


/*
 * FUN_140025ac8 at 140025ac8
 * undefined1 * __fastcall FUN_140025ac8(undefined1 * param_1, undefined1 param_2, longlong param_3)
 * Address ranges: 140025ac8-140025ae9
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


undefined1 * FUN_140025ac8(undefined1 *param_1,undefined1 param_2,longlong param_3)

{
  undefined1 *puVar1;
  
  puVar1 = param_1;
  if (param_3 != 0) {
    for (; param_3 != 0; param_3 = param_3 + -1) {
      *puVar1 = param_2;
      puVar1 = puVar1 + 1;
    }
  }
  return param_1;
}


/*
 * FUN_140025af0 at 140025af0
 * ulonglong __fastcall FUN_140025af0(byte * param_1, undefined4 * param_2)
 * Address ranges: 140025af0-140025b2d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


ulonglong FUN_140025af0(byte *param_1,undefined4 *param_2)

{
  uint uVar1;
  ulonglong uVar2;
  int local_res18 [4];
  
  uVar2 = FUN_140025b30(param_1,local_res18);
  if ((char)uVar2 != '\0') {
    uVar1 = SUB84(local_res18._0_8_,4) + 1;
    uVar2 = (ulonglong)uVar1;
    if ((uVar1 & 0xfffffffe) == 0) {
      *param_2 = (int)local_res18._0_8_;
      return CONCAT71((uint7)(uint3)(uVar1 >> 8),1);
    }
  }
  return uVar2 & 0xffffffffffffff00;
}


/*
 * FUN_140025b30 at 140025b30
 * ulonglong __fastcall FUN_140025b30(byte * param_1, int * param_2)
 * Address ranges: 140025b30-140025c5c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


ulonglong FUN_140025b30(byte *param_1,int *param_2)

{
  uint uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  char cVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  uint uVar8;
  undefined8 in_RAX;
  undefined6 uVar11;
  ulonglong uVar9;
  uint7 uVar10;
  int iVar12;
  ulonglong uVar13;
  uint uVar14;
  uint uVar15;
  byte *pbVar16;
  byte *pbVar17;
  bool bVar18;
  
  bVar6 = *param_1;
  uVar11 = (undefined6)((ulonglong)in_RAX >> 0x10);
  uVar9 = CONCAT62(uVar11,CONCAT11(1,bVar6));
  if ((bVar6 == 0x2d) ||
     (uVar9 = CONCAT62(uVar11,(ushort)bVar6), pbVar16 = param_1 + 1, bVar6 == 0x2b)) {
    pbVar16 = param_1 + 2;
    uVar9 = CONCAT71((int7)(uVar9 >> 8),param_1[1]);
  }
  uVar3 = uVar9 >> 8;
  cVar4 = (char)uVar9;
  if (cVar4 == '\0') goto LAB_140025c56;
  uVar9 = uVar9 & 0xff;
  uVar13 = 0;
  uVar15 = 0;
  uVar14 = 0;
  if (cVar4 != '0') goto LAB_140025b8c;
  pbVar17 = pbVar16 + 1;
  bVar6 = *pbVar16;
  uVar10 = 0;
  uVar1 = uVar15;
  if ((bVar6 == 0x78) || (uVar1 = uVar14, bVar6 == 0x58)) {
    while( true ) {
      uVar15 = uVar1;
      bVar6 = *pbVar17;
      uVar9 = CONCAT71(uVar10,bVar6);
      if (bVar6 == 0) break;
      bVar7 = bVar6 - 0x30;
      uVar9 = CONCAT71(uVar10,bVar7);
      if (bVar6 < 0x30) goto LAB_140025c56;
      if (9 < bVar7) {
        bVar5 = bVar6 - 0x37;
        uVar9 = CONCAT71(uVar10,bVar5);
        if ((bVar7 < 7) || (bVar5 < 10)) goto LAB_140025c56;
        if (0xf < bVar5) {
          bVar6 = bVar6 + 0xa9;
          uVar9 = CONCAT71(uVar10,bVar6);
          if (((bVar5 < 0x20) || (bVar6 < 10)) || (0xf < bVar6)) goto LAB_140025c56;
        }
      }
      if (uVar15 >> 0x1c != 0) goto LAB_140025c56;
      uVar14 = (uint)uVar13;
      iVar12 = uVar14 << 4;
      uVar13 = (ulonglong)CONCAT31((int3)((uint)iVar12 >> 8),(byte)iVar12 | (byte)uVar9);
      uVar10 = (uint7)(byte)((char)(uVar9 >> 8) + 1);
      pbVar17 = pbVar17 + 1;
      uVar1 = uVar15 << 4 | uVar14 >> 0x1c;
    }
LAB_140025c2c:
    if ((char)(uVar9 >> 8) == '\0') goto LAB_140025c56;
  }
  else {
    if ((bVar6 == 0x62) || (uVar15 = uVar14, bVar6 == 0x42)) {
      while( true ) {
        bVar6 = *pbVar17;
        uVar9 = CONCAT71(uVar10,bVar6);
        if (bVar6 == 0) break;
        bVar7 = bVar6 - 0x30;
        uVar9 = CONCAT71(uVar10,bVar7);
        if ((bVar6 < 0x30) || (1 < bVar7)) goto LAB_140025c56;
        iVar12 = (int)uVar13;
        uVar13 = (ulonglong)CONCAT14(iVar12 < 0,uVar15) << 1;
        uVar15 = (uint)uVar13 | (uint)(iVar12 < 0);
        if ((uVar13 & 0x100000000) != 0) goto LAB_140025c56;
        uVar13 = (ulonglong)CONCAT31((int3)((uint)(iVar12 << 1) >> 8),(byte)(iVar12 << 1) | bVar7);
        uVar10 = (uint7)(byte)((char)uVar10 + 1);
        pbVar17 = pbVar17 + 1;
      }
      goto LAB_140025c2c;
    }
    uVar9 = (ulonglong)bVar6;
    pbVar16 = pbVar17;
    while (bVar6 != 0) {
LAB_140025b8c:
      bVar6 = (byte)uVar9;
      if ((bVar6 < 0x30) || (0x39 < bVar6)) goto LAB_140025c56;
      uVar2 = (ulonglong)uVar15 * 10;
      uVar9 = uVar2 & 0xffffffff;
      if ((int)(uVar2 >> 0x20) != 0) goto LAB_140025c56;
      uVar13 = uVar13 * 10;
      uVar9 = uVar13 & 0xffffffff;
      uVar15 = (uint)(uVar13 >> 0x20);
      uVar14 = uVar15 + (uint)uVar2;
      if (CARRY4(uVar15,(uint)uVar2)) goto LAB_140025c56;
      uVar8 = (uint)uVar13 + (uint)(byte)(bVar6 - 0x30);
      uVar9 = (ulonglong)uVar8;
      uVar1 = (uint)CARRY4((uint)uVar13,(uint)(byte)(bVar6 - 0x30));
      uVar15 = uVar14 + uVar1;
      if (CARRY4(uVar14,uVar1)) goto LAB_140025c56;
      uVar13 = (ulonglong)uVar8;
      bVar6 = *pbVar16;
      uVar9 = (ulonglong)CONCAT31((int3)(uVar8 >> 8),bVar6);
      pbVar16 = pbVar16 + 1;
    }
  }
  iVar12 = (int)uVar13;
  if (-1 < (int)uVar15) {
    if ((char)uVar3 != '\0') {
      bVar18 = iVar12 != 0;
      iVar12 = -iVar12;
      uVar15 = -(uint)bVar18 - uVar15;
      uVar9 = uVar13;
    }
    *param_2 = iVar12;
    param_2[1] = uVar15;
    return CONCAT71((int7)(uVar9 >> 8),1);
  }
LAB_140025c56:
  return uVar9 & 0xffffffffffffff00;
}


/*
 * FUN_140025c60 at 140025c60
 * undefined __fastcall FUN_140025c60(void)
 * Address ranges: 140025c60-140025cb9
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_140025c60(void)

{
  _DAT_14002dd40 = &PTR_FUN_140028c00;
  if (DAT_14002e1c0 != 0) {
    FUN_140011100(0x14002dd40);
    FUN_1400139a0(DAT_14002e1c0);
    DAT_14002e1c0 = 0;
    _DAT_14002dd50 = 0;
  }
  FUN_1400126f0((undefined8 *)&DAT_14002dd40);
  return;
}


/*
 * FUN_140025cc0 at 140025cc0
 * undefined __fastcall FUN_140025cc0(void)
 * Address ranges: 140025cc0-140025d19
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_140025cc0(void)

{
  _DAT_14002e1e0 = &PTR_FUN_140028c00;
  if (DAT_14002e660 != 0) {
    FUN_140011100(0x14002e1e0);
    FUN_1400139a0(DAT_14002e660);
    DAT_14002e660 = 0;
    _DAT_14002e1f0 = 0;
  }
  FUN_1400126f0((undefined8 *)&DAT_14002e1e0);
  return;
}


/*
 * FUN_140025d20 at 140025d20
 * undefined __fastcall FUN_140025d20(void)
 * Address ranges: 140025d20-140025d79
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_140025d20(void)

{
  _DAT_14002d400 = &PTR_FUN_140028c00;
  if (DAT_14002d880 != 0) {
    FUN_140011100(0x14002d400);
    FUN_1400139a0(DAT_14002d880);
    DAT_14002d880 = 0;
    _DAT_14002d410 = 0;
  }
  FUN_1400126f0((undefined8 *)&DAT_14002d400);
  return;
}


/*
 * FUN_140025d80 at 140025d80
 * undefined __fastcall FUN_140025d80(void)
 * Address ranges: 140025d80-140025dd9
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_140025d80(void)

{
  _DAT_14002d8a0 = &PTR_FUN_140028c00;
  if (DAT_14002dd20 != 0) {
    FUN_140011100(0x14002d8a0);
    FUN_1400139a0(DAT_14002dd20);
    DAT_14002dd20 = 0;
    _DAT_14002d8b0 = 0;
  }
  FUN_1400126f0((undefined8 *)&DAT_14002d8a0);
  return;
}


/*
 * FUN_140025de0 at 140025de0
 * undefined __fastcall FUN_140025de0(void)
 * Address ranges: 140025de0-140025e44
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_140025de0(void)

{
  longlong lVar1;
  
  _DAT_14002e680 = &PTR_FUN_140028e78;
  if (DAT_14002eb00 != 0) {
    FUN_140012d20(0x14002e680);
    lVar1 = DAT_14002eb00;
    *(undefined8 *)(DAT_14002eb00 + 0x530) = 0;
    FUN_1400139a0(lVar1);
    DAT_14002eb00 = 0;
    _DAT_14002e690 = 0;
  }
  FUN_1400126f0((undefined8 *)&DAT_14002e680);
  return;
}


/*
 * FUN_140025e50 at 140025e50
 * undefined __fastcall FUN_140025e50(void)
 * Address ranges: 140025e50-140025eb4
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_140025e50(void)

{
  longlong lVar1;
  
  _DAT_14002eb10 = &PTR_FUN_140028e78;
  if (DAT_14002ef90 != 0) {
    FUN_140012d20(0x14002eb10);
    lVar1 = DAT_14002ef90;
    *(undefined8 *)(DAT_14002ef90 + 0x530) = 0;
    FUN_1400139a0(lVar1);
    DAT_14002ef90 = 0;
    _DAT_14002eb20 = 0;
  }
  FUN_1400126f0((undefined8 *)&DAT_14002eb10);
  return;
}


