/*
 * FUN_14000c908 at 14000c908
 * undefined8 __cdecl FUN_14000c908(ulonglong param_1)
 * Address ranges: 14000c908-14000d6db
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_14000c908(ulonglong param_1)

{
  tagPOINT *ptVar1;
  uint *puVar2;
  tagRECT *ptVar3;
  undefined1 auVar4 [16];
  bool bVar5;
  char cVar6;
  DWORD DVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  undefined4 uVar12;
  HRSRC pHVar13;
  undefined8 *puVar14;
  HGLOBAL hResData;
  undefined8 *puVar15;
  longlong lVar16;
  HWND pHVar17;
  HDWP pvVar18;
  HMODULE hInst;
  HANDLE lParam;
  byte *pbVar19;
  HMENU hMenu;
  uint extraout_w1;
  undefined8 extraout_x1;
  SIZE_T SVar20;
  ulonglong uVar21;
  ulonglong uVar22;
  ulonglong uVar23;
  LPARAM lParam_00;
  uint uVar24;
  ulonglong uVar25;
  tagPOINT tVar26;
  longlong lVar27;
  undefined8 *puVar28;
  longlong lVar29;
  undefined8 uVar30;
  undefined8 uVar31;
  undefined8 uVar32;
  undefined1 local_868 [8];
  undefined8 local_860;
  undefined8 local_858;
  undefined4 local_850;
  uint local_848 [2];
  tagRECT local_840;
  undefined8 local_830;
  undefined4 local_828;
  undefined **local_820;
  undefined8 uStack_818;
  undefined4 local_810;
  char *local_808;
  undefined4 local_800;
  undefined8 local_7f8;
  undefined8 uStack_7f0;
  undefined8 local_7e8;
  undefined8 uStack_7e0;
  undefined8 local_7d8;
  undefined1 local_7d0;
  undefined4 local_7cc;
  undefined8 local_7c8;
  undefined8 uStack_7c0;
  undefined4 local_7b8;
  longlong local_7b0;
  undefined8 uStack_7a8;
  undefined8 local_7a0;
  undefined4 local_798;
  longlong local_790;
  undefined8 local_788;
  undefined4 local_780;
  short local_778 [260];
  undefined1 local_570;
  WCHAR aWStack_568 [260];
  CHAR aCStack_360 [784];
  
  lVar27 = param_1 + 0x1d8;
  tVar26 = (tagPOINT)(param_1 + 0x158);
  puVar28 = (undefined8 *)0x0;
  pHVar13 = FindResourceW((HMODULE)0x0,(LPCWSTR)0x79,L"RT_CUSTOM");
  if (pHVar13 == (HRSRC)0x0) {
LAB_14000c9fc:
    puVar14 = (undefined8 *)0x0;
  }
  else {
    DVar7 = SizeofResource((HMODULE)0x0,pHVar13);
    if (DVar7 == 0) goto LAB_14000c9fc;
    puVar14 = (undefined8 *)thunk_FUN_140025780((ulonglong)DVar7);
    pHVar13 = FindResourceW((HMODULE)0x0,(LPCWSTR)0x79,L"RT_CUSTOM");
    if (pHVar13 == (HRSRC)0x0) {
LAB_14000c9f4:
      thunk_FUN_1400257c0(puVar14);
      goto LAB_14000c9fc;
    }
    DVar7 = SizeofResource((HMODULE)0x0,pHVar13);
    if (((DVar7 == 0) || (hResData = LoadResource((HMODULE)0x0,pHVar13), hResData == (HGLOBAL)0x0))
       || (puVar15 = LockResource(hResData), puVar15 == (undefined8 *)0x0)) goto LAB_14000c9f4;
    thunk_FUN_140001000(puVar14,puVar15,(ulonglong)DVar7);
  }
  pHVar13 = FindResourceW((HMODULE)0x0,(LPCWSTR)0x79,L"RT_CUSTOM");
  if (pHVar13 == (HRSRC)0x0) {
    uVar25 = 0;
  }
  else {
    DVar7 = SizeofResource((HMODULE)0x0,pHVar13);
    uVar25 = (ulonglong)DVar7;
  }
  if (((puVar14 != (undefined8 *)0x0) && ((int)uVar25 != 0)) &&
     (puVar15 = (undefined8 *)thunk_FUN_140025780((ulonglong)((int)uVar25 + 1)),
     puVar15 != (undefined8 *)0x0)) {
    thunk_FUN_140001000(puVar15,puVar14,uVar25);
    *(undefined1 *)((longlong)puVar15 + uVar25) = 0;
    puVar28 = puVar15;
  }
  uVar8 = *(uint *)(param_1 + 0xd0);
  *(undefined8 **)(param_1 + 0x1e20) = puVar28;
  uVar25 = 0;
  do {
    if (uVar8 <= (uint)(&DAT_140029660)[uVar25 * 4]) break;
    uVar11 = (int)uVar25 + 1;
    uVar25 = (ulonglong)uVar11;
  } while (uVar11 < 3);
  local_860 = (short *)CONCAT44(local_860._4_4_,uVar8);
  uVar11 = (uint)uVar25;
  if (uVar11 == 3) {
    uVar11 = 2;
  }
  uVar23 = 0;
  local_868._4_4_ = (&DAT_140029660)[(ulonglong)uVar11 * 4];
  local_868._0_4_ = *(uint *)(&DAT_140029664 + (ulonglong)uVar11 * 0x10);
  uVar25 = (((ulonglong)(uint)(&DAT_140029660)[(ulonglong)uVar11 * 4] & 0xffff) << 0x10 |
           (ulonglong)*(uint *)(&DAT_140029664 + (ulonglong)uVar11 * 0x10) << 0x20) +
           (ulonglong)uVar8;
  uVar11 = *(uint *)(param_1 + 0x13c);
  uVar8 = 0;
  if (uVar11 != 0) {
    uVar24 = uVar11;
    do {
      uVar10 = uVar24 + uVar8 >> 1;
      uVar23 = (ulonglong)uVar10;
      uVar22 = *(ulonglong *)(*(longlong *)(param_1 + 0x130) + uVar23 * 0x20);
      if (uVar22 <= uVar25) {
        if (uVar25 <= uVar22) break;
        uVar8 = uVar10 + 1;
        uVar23 = (ulonglong)uVar8;
        uVar10 = uVar24;
      }
      uVar24 = uVar10;
    } while (uVar24 != uVar8);
  }
  if (((uint)uVar23 == uVar11) ||
     (*(ulonglong *)(*(longlong *)(param_1 + 0x130) + uVar23 * 0x20) != uVar25)) {
    if (uVar11 == *(uint *)(param_1 + 0x138)) {
      uVar22 = (ulonglong)*(uint *)(param_1 + 0x138) & 0x7fffffff;
      auVar4._8_8_ = 0;
      auVar4._0_8_ = uVar22 << 1;
      SVar20 = uVar22 << 6;
      if (SUB168(auVar4 * ZEXT816(0x20),8) != 0) {
        SVar20 = 0xffffffffffffffff;
      }
      lVar16 = thunk_FUN_140025780(SVar20);
      if (lVar16 != 0) {
        uVar22 = 0;
        if (*(int *)(param_1 + 0x138) != 0) {
          do {
            uVar8 = (int)uVar22 + 1;
            puVar28 = (undefined8 *)(*(longlong *)(param_1 + 0x130) + uVar22 * 0x20);
            puVar14 = (undefined8 *)(lVar16 + uVar22 * 0x20);
            uVar32 = *puVar28;
            uVar31 = puVar28[3];
            uVar30 = puVar28[2];
            puVar14[1] = puVar28[1];
            *puVar14 = uVar32;
            puVar14[3] = uVar31;
            puVar14[2] = uVar30;
            uVar22 = (ulonglong)uVar8;
          } while (uVar8 < *(uint *)(param_1 + 0x138));
        }
        thunk_FUN_1400257c0(*(LPVOID *)(param_1 + 0x130));
        *(longlong *)(param_1 + 0x130) = lVar16;
        *(int *)(param_1 + 0x138) = *(int *)(param_1 + 0x138) << 1;
      }
    }
    uVar22 = (ulonglong)*(uint *)(param_1 + 0x13c);
    while ((uint)uVar23 < (uint)uVar22) {
      uVar21 = (ulonglong)((uint)uVar22 - 1);
      puVar28 = (undefined8 *)(*(longlong *)(param_1 + 0x130) + uVar22 * 0x20);
      puVar14 = (undefined8 *)(*(longlong *)(param_1 + 0x130) + uVar21 * 0x20);
      uVar32 = *puVar14;
      uVar31 = puVar14[3];
      uVar30 = puVar14[2];
      puVar28[1] = puVar14[1];
      *puVar28 = uVar32;
      puVar28[3] = uVar31;
      puVar28[2] = uVar30;
      uVar22 = uVar21;
    }
    FUN_140012188((longlong *)(param_1 + 0x130),uVar23,uVar25,(undefined8 *)local_868);
    *(int *)(param_1 + 0x13c) = *(int *)(param_1 + 0x13c) + 1;
  }
  lParam_00 = *(LPARAM *)(*(longlong *)(param_1 + 0x130) + uVar23 * 0x20 + 0x18);
  pHVar17 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x3e9);
  SendMessageA(pHVar17,0x172,0,lParam_00);
  pHVar17 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x3e9);
  GetClientRect(pHVar17,&local_840);
  GetClientRect(*(HWND *)(param_1 + 0x18),(LPRECT)local_868);
  iVar9 = (((int)local_860 - local_868._0_4_) - local_840.right) + local_840.left;
  pHVar17 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x3e9);
  GetWindowRect(pHVar17,(LPRECT)local_868);
  MapWindowPoints((HWND)0x0,*(HWND *)(param_1 + 0x18),(LPPOINT)local_868,1);
  iVar9 = iVar9 / 2;
  if (*(HDWP *)(param_1 + 0x10) == (HDWP)0x0) {
    SetWindowPos(pHVar17,(HWND)0x0,local_868._0_4_ + iVar9,local_868._4_4_,0,0,0x205);
  }
  else {
    pvVar18 = DeferWindowPos(*(HDWP *)(param_1 + 0x10),pHVar17,(HWND)0x0,local_868._0_4_ + iVar9,
                             local_868._4_4_,0,0,0x15);
    *(HDWP *)(param_1 + 0x10) = pvVar18;
  }
  uVar8 = FUN_1400117d0((undefined8 *)(param_1 + 0xb8));
  hInst = GetModuleHandleW((LPCWSTR)0x0);
  lParam = LoadImageW(hInst,(LPCWSTR)0x70,1,0,0,0x8040);
  SendMessageW(*(HWND *)(param_1 + 0x18),0x80,1,(LPARAM)lParam);
  SendMessageW(*(HWND *)(param_1 + 0x18),0x80,0,(LPARAM)lParam);
  iVar9 = SHGetFolderPathW(SHGetFolderPathW_exref,0,0x1a,0,0,param_1 + 0x1318);
  if (iVar9 < 0) {
    return 0;
  }
  PathAppendW((LPWSTR)(param_1 + 0x1318),L"dgVoodoo");
  CreateDirectoryW((LPCWSTR)(param_1 + 0x1318),(LPSECURITY_ATTRIBUTES)0x0);
  local_570 = 0;
  local_778[0] = 0;
  FUN_140026138(local_778,(short *)(param_1 + 0x1318));
  local_808 = "[dgVoodoo IniParser] ";
  local_800 = 0;
  local_7f8 = 0;
  uStack_7f0 = 0;
  local_7e8 = 0;
  uStack_7e0 = 0;
  local_820 = &PTR_FUN_14002a240;
  uStack_818 = 0x100000001;
  local_810 = 1;
  local_7d8 = 0;
  local_7d0 = 1;
  local_7cc = 0;
  local_7c8 = 0;
  uStack_7c0 = 0;
  local_7b8 = 0;
  local_7b0 = 0;
  uStack_7a8 = 0;
  local_7a0 = 0;
  local_798 = 0;
  local_790 = 0;
  local_788 = 0;
  local_780 = 0;
  FUN_140026138(aWStack_568,(short *)(param_1 + 0x1318));
  PathAppendW(aWStack_568,L"dgVoodooSettings.ini");
  WideCharToMultiByte(0,0x200,aWStack_568,-1,aCStack_360,0x30a,(LPCSTR)0x0,(LPBOOL)0x0);
  cVar6 = (*(code *)local_820[3])(&local_820,aWStack_568,1);
  if (cVar6 != '\0') {
    uVar25 = 0;
    if ((uint)local_788 != 0) {
      uVar11 = (uint)local_788;
      do {
        pbVar19 = (byte *)FUN_140017860((longlong)&local_820,uVar25);
        uVar24 = (uint)uVar25;
        if (pbVar19 == (byte *)0x0) {
          uVar11 = uVar24;
          if (uVar24 == 0xffffffff) {
            uVar11 = extraout_w1;
          }
          local_858 = CONCAT44(local_858._4_4_,0x104);
          local_868 = (undefined1  [8])&local_820;
          local_860 = local_778;
          if (uVar24 != 0xffffffff) {
LAB_14000cf6c:
            FUN_140015960((undefined8 *)local_868,uVar11);
          }
          else {
            uVar11 = 0;
            iVar9 = (*(code *)local_820[5])(&local_820);
            if (iVar9 != 0) {
              do {
                lVar16 = (*(code *)local_820[6])(&local_820,uVar11);
                if (lVar16 == 0) goto LAB_14000cf6c;
                uVar11 = uVar11 + 1;
                uVar10 = (*(code *)local_820[5])(&local_820);
              } while (uVar11 < uVar10);
            }
          }
          uVar11 = (uint)local_788;
        }
        else {
          uVar10 = FUN_140025c40(pbVar19,&DAT_1400297c0);
          if (uVar10 == 0) {
            uVar23 = 0;
            lVar16 = local_790;
            lVar29 = local_7b0;
            if (*(int *)(local_790 + uVar25 * 0x18 + 0x10) != 0) {
              do {
                local_840._0_8_ = lVar27;
                local_868 = (undefined1  [8])tVar26;
                uVar11 = FUN_140025c40((byte *)(lVar29 + (ulonglong)
                                                         *(uint *)(uVar23 * 0x28 +
                                                                  *(longlong *)
                                                                   (lVar16 + uVar25 * 0x18 + 8))),
                                       (byte *)"showextendedtabs");
                if ((uVar11 == 0) &&
                   (iVar9 = (*(code *)local_820[9])(&local_820,uVar25,uVar23), lVar16 = local_790,
                   lVar29 = local_7b0, iVar9 == 1)) {
                  pbVar19 = (byte *)(*(code *)local_820[10])(&local_820,uVar25,uVar23,0);
                  uVar11 = FUN_140025c40(pbVar19,&DAT_1400297b0);
                  if (uVar11 == 0) {
                    local_570 = 1;
                    lVar16 = local_790;
                    lVar29 = local_7b0;
                  }
                  else {
                    uVar11 = FUN_140025c40(pbVar19,(byte *)"false");
                    if (uVar11 == 0) {
                      local_570 = 0;
                      lVar16 = local_790;
                      lVar29 = local_7b0;
                    }
                    else {
                      local_848[0] = 0;
                      cVar6 = (*(code *)local_820[0xb])(&local_820,uVar25,uVar23,0,local_848);
                      lVar16 = local_790;
                      lVar29 = local_7b0;
                      if ((cVar6 != '\0') && (local_848[0] < 2)) {
                        local_570 = local_848[0] != 0;
                      }
                    }
                  }
                }
                uVar11 = (int)uVar23 + 1;
                uVar23 = (ulonglong)uVar11;
                tVar26 = (tagPOINT)local_868;
                lVar27 = local_840._0_8_;
              } while (uVar11 < *(uint *)(lVar16 + uVar25 * 0x18 + 0x10));
            }
            break;
          }
        }
        uVar25 = (ulonglong)(uVar24 + 1);
      } while (uVar24 + 1 < uVar11);
    }
  }
  FUN_140016270(&local_820);
  thunk_FUN_140001000((undefined8 *)(param_1 + 0x288),(undefined8 *)local_778,0x20a);
  WideCharToMultiByte(0,0x200,(LPCWSTR)(param_1 + 0x288),-1,aCStack_360,0x30a,(LPCSTR)0x0,
                      (LPBOOL)0x0);
  FUN_14000c0e8(param_1);
  lVar16 = 0;
  if (param_1 != 0) {
    lVar16 = param_1 + 0x88;
  }
  puVar28 = FUN_140012358(3,lVar16);
  *(undefined8 **)(param_1 + (ulonglong)*(uint *)(param_1 + 0x1db0) * 8 + 0x1d70) = puVar28;
  cVar6 = (**(code **)(**(longlong **)
                         (param_1 + (ulonglong)*(uint *)(param_1 + 0x1db0) * 8 + 0x1d70) + 0x18))();
  if (cVar6 != '\0') {
    (**(code **)(**(longlong **)(param_1 + (ulonglong)*(uint *)(param_1 + 0x1db0) * 8 + 0x1d70) +
                0x20))();
    *(int *)(param_1 + 0x1db0) = *(int *)(param_1 + 0x1db0) + 1;
  }
  puVar28 = FUN_140012358(1,lVar16);
  *(undefined8 **)(param_1 + (ulonglong)*(uint *)(param_1 + 0x1db0) * 8 + 0x1d70) = puVar28;
  cVar6 = (**(code **)(**(longlong **)
                         (param_1 + (ulonglong)*(uint *)(param_1 + 0x1db0) * 8 + 0x1d70) + 0x18))();
  if (cVar6 != '\0') {
    (**(code **)(**(longlong **)(param_1 + (ulonglong)*(uint *)(param_1 + 0x1db0) * 8 + 0x1d70) +
                0x20))();
    *(int *)(param_1 + 0x1db0) = *(int *)(param_1 + 0x1db0) + 1;
  }
  puVar28 = FUN_140012358(2,lVar16);
  *(undefined8 **)(param_1 + (ulonglong)*(uint *)(param_1 + 0x1db0) * 8 + 0x1d70) = puVar28;
  cVar6 = (**(code **)(**(longlong **)
                         (param_1 + (ulonglong)*(uint *)(param_1 + 0x1db0) * 8 + 0x1d70) + 0x18))();
  if (cVar6 != '\0') {
    (**(code **)(**(longlong **)(param_1 + (ulonglong)*(uint *)(param_1 + 0x1db0) * 8 + 0x1d70) +
                0x20))();
    *(int *)(param_1 + 0x1db0) = *(int *)(param_1 + 0x1db0) + 1;
  }
  puVar28 = FUN_140012358(4,lVar16);
  *(undefined8 **)(param_1 + (ulonglong)*(uint *)(param_1 + 0x1db0) * 8 + 0x1d70) = puVar28;
  cVar6 = (**(code **)(**(longlong **)
                         (param_1 + (ulonglong)*(uint *)(param_1 + 0x1db0) * 8 + 0x1d70) + 0x18))();
  if (cVar6 != '\0') {
    (**(code **)(**(longlong **)(param_1 + (ulonglong)*(uint *)(param_1 + 0x1db0) * 8 + 0x1d70) +
                0x20))();
    *(int *)(param_1 + 0x1db0) = *(int *)(param_1 + 0x1db0) + 1;
  }
  puVar28 = FUN_140012358(5,lVar16);
  *(undefined8 **)(param_1 + (ulonglong)*(uint *)(param_1 + 0x1db0) * 8 + 0x1d70) = puVar28;
  cVar6 = (**(code **)(**(longlong **)
                         (param_1 + (ulonglong)*(uint *)(param_1 + 0x1db0) * 8 + 0x1d70) + 0x18))();
  if (cVar6 != '\0') {
    (**(code **)(**(longlong **)(param_1 + (ulonglong)*(uint *)(param_1 + 0x1db0) * 8 + 0x1d70) +
                0x20))();
    *(int *)(param_1 + 0x1db0) = *(int *)(param_1 + 0x1db0) + 1;
  }
  puVar28 = FUN_140012358(6,lVar16);
  *(undefined8 **)(param_1 + (ulonglong)*(uint *)(param_1 + 0x1db0) * 8 + 0x1d70) = puVar28;
  cVar6 = (**(code **)(**(longlong **)
                         (param_1 + (ulonglong)*(uint *)(param_1 + 0x1db0) * 8 + 0x1d70) + 0x18))();
  if (cVar6 != '\0') {
    (**(code **)(**(longlong **)(param_1 + (ulonglong)*(uint *)(param_1 + 0x1db0) * 8 + 0x1d70) +
                0x20))();
    *(int *)(param_1 + 0x1db0) = *(int *)(param_1 + 0x1db0) + 1;
  }
  uVar12 = FUN_140011598((longlong *)(param_1 + 0x268),L"Reset configuration to default",0);
  *(undefined4 *)(param_1 + 0x278) = uVar12;
  hMenu = *(HMENU *)(param_1 + 0x268);
  if (hMenu == (HMENU)0x0) {
    hMenu = CreatePopupMenu();
    *(HMENU *)(param_1 + 0x268) = hMenu;
    if (hMenu == (HMENU)0x0) goto LAB_14000d3b8;
  }
  uVar11 = *(int *)(param_1 + 0x270) + 1;
  *(uint *)(param_1 + 0x270) = uVar11;
  AppendMenuW(hMenu,0x800,(ulonglong)uVar11,(LPCWSTR)0x0);
LAB_14000d3b8:
  uVar12 = FUN_140011598((longlong *)(param_1 + 0x268),L"Show all sections of the configuration",
                         (uint)*(byte *)(param_1 + 0x490));
  *(undefined4 *)(param_1 + 0x27c) = uVar12;
  uVar12 = FUN_140011598((longlong *)(param_1 + 0x268),L"Set global settings folder",0);
  *(undefined4 *)(param_1 + 0x280) = uVar12;
  uVar12 = FUN_140011598((longlong *)(param_1 + 0x268),L"Reset Cpl application config to default",0)
  ;
  *(undefined8 *)(param_1 + 0x4f0) = 0x41e00000000;
  ptVar1 = (tagPOINT *)(param_1 + 0x150);
  *(undefined4 *)(param_1 + 0x284) = uVar12;
  *ptVar1 = (tagPOINT)(param_1 + 0x498);
  *(tagPOINT **)(param_1 + 0x500) = ptVar1;
  *(uint *)(param_1 + 600) =
       1 << (ulonglong)(*(uint *)(param_1 + 0x25c) & 0x1f) | *(uint *)(param_1 + 600);
  *(wchar_t **)(lVar27 + (ulonglong)*(uint *)(param_1 + 0x25c) * 8) = L"General";
  *(undefined ***)((longlong)tVar26 + (ulonglong)*(uint *)(param_1 + 0x25c) * 8) =
       (undefined **)(param_1 + 0x5a8);
  uVar11 = *(int *)(param_1 + 0x25c) + 1;
  puVar2 = (uint *)(param_1 + 600);
  *puVar2 = 1 << (ulonglong)(uVar11 & 0x1f) | *(uint *)(param_1 + 600);
  *(uint *)(param_1 + 0x25c) = uVar11;
  *(wchar_t **)(lVar27 + (ulonglong)uVar11 * 8) = L"Glide";
  *(undefined ***)((longlong)tVar26 + (ulonglong)*(uint *)(param_1 + 0x25c) * 8) =
       (undefined **)(param_1 + 0x6e0);
  uVar11 = *(int *)(param_1 + 0x25c) + 1;
  *puVar2 = 1 << (ulonglong)(uVar11 & 0x1f) | *(uint *)(param_1 + 600);
  *(uint *)(param_1 + 0x25c) = uVar11;
  *(wchar_t **)(lVar27 + (ulonglong)uVar11 * 8) = L"DirectX";
  *(undefined ***)((longlong)tVar26 + (ulonglong)*(uint *)(param_1 + 0x25c) * 8) =
       (undefined **)(param_1 + 0x970);
  uVar11 = *(int *)(param_1 + 0x25c) + 1;
  *puVar2 = 1 << (ulonglong)(uVar11 & 0x1f) | *(uint *)(param_1 + 600);
  *(uint *)(param_1 + 0x25c) = uVar11;
  *(wchar_t **)(lVar27 + (ulonglong)uVar11 * 8) = L"GeneralExt";
  *(undefined ***)((longlong)tVar26 + (ulonglong)*(uint *)(param_1 + 0x25c) * 8) =
       (undefined **)(param_1 + 0xc00);
  uVar11 = *(int *)(param_1 + 0x25c) + 1;
  *puVar2 = 1 << (ulonglong)(uVar11 & 0x1f) | *(uint *)(param_1 + 600);
  *(uint *)(param_1 + 0x25c) = uVar11;
  *(wchar_t **)(lVar27 + (ulonglong)uVar11 * 8) = L"GlideExt";
  *(undefined ***)((longlong)tVar26 + (ulonglong)*(uint *)(param_1 + 0x25c) * 8) =
       (undefined **)(param_1 + 0xe80);
  uVar11 = *(int *)(param_1 + 0x25c) + 1;
  local_830 = 0;
  local_828 = 0;
  *puVar2 = 1 << (ulonglong)(uVar11 & 0x1f) | *(uint *)(param_1 + 600);
  *(uint *)(param_1 + 0x25c) = uVar11;
  *(wchar_t **)(lVar27 + (ulonglong)uVar11 * 8) = L"DirectXExt";
  local_858 = 0;
  local_850 = 0;
  *(undefined ***)((longlong)tVar26 + (ulonglong)*(uint *)(param_1 + 0x25c) * 8) =
       (undefined **)(param_1 + 0xfa8);
  uVar11 = *(int *)(param_1 + 0x25c) + 1;
  *puVar2 = 1 << (ulonglong)(uVar11 & 0x1f) | *(uint *)(param_1 + 600);
  *(uint *)(param_1 + 0x25c) = uVar11;
  *(wchar_t **)(lVar27 + (ulonglong)uVar11 * 8) = L"Debug";
  *(undefined ***)((longlong)tVar26 + (ulonglong)*(uint *)(param_1 + 0x25c) * 8) =
       (undefined **)(param_1 + 0x11e8);
  local_840.left = 0;
  local_840.top = 1;
  local_840.right = 2;
  local_840.bottom = 0;
  local_868._0_4_ = 0;
  local_868._4_4_ = 1;
  local_860._0_4_ = 2;
  local_860._4_4_ = 0;
  bVar5 = *(char *)(param_1 + 0x490) != '\0';
  uVar11 = *(uint *)(param_1 + 600) & 0xfffffff7;
  if (bVar5) {
    uVar11 = *(uint *)(param_1 + 600) | 8;
  }
  uVar24 = uVar11 & 0xffffffef;
  if (bVar5) {
    uVar24 = uVar11 | 0x10;
  }
  uVar11 = uVar24 & 0xffffffdf;
  if (bVar5) {
    uVar11 = uVar24 | 0x20;
  }
  uVar24 = uVar11 & 0xffffffbf;
  if (bVar5) {
    uVar24 = uVar11 | 0x40;
  }
  *puVar2 = uVar24;
  *(int *)(param_1 + 0x25c) = *(int *)(param_1 + 0x25c) + 1;
  ptVar3 = (tagRECT *)local_868;
  if (bVar5) {
    ptVar3 = &local_840;
  }
  FUN_140010bd0(param_1,extraout_x1,ptVar1,(&ptVar3->left)[*(uint *)(param_1 + 0x260)]);
  SendMessageW(*(HWND *)(param_1 + 0x20),0x418,0,500);
  SendMessageW(*(HWND *)(param_1 + 0x20),0x403,2,20000);
  FUN_140011198(param_1,0x402);
  FUN_140011198(param_1,0x3fd);
  FUN_140011198(param_1,0x3fb);
  FUN_140011198(param_1,0x3fe);
  FUN_140011198(param_1,0x3fa);
  FUN_140011198(param_1,0x3fc);
  if (uVar8 != *(uint *)(param_1 + 0x148)) {
    GetWindowRect(*(HWND *)(param_1 + 0x18),(LPRECT)local_868);
    FUN_14000bf98(param_1,uVar8,(int *)local_868);
  }
  *(undefined1 *)(param_1 + 0x1e28) = 1;
  FUN_14000b5e0(param_1);
  return 1;
}

