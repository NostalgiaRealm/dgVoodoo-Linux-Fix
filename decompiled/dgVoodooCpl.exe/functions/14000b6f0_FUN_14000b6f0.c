/*
 * FUN_14000b6f0 at 14000b6f0
 * undefined8 __fastcall FUN_14000b6f0(longlong param_1)
 * Address ranges: 14000b6f0-14000be5f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_14000b6f0(longlong param_1)

{
  longlong *plVar1;
  LPWSTR pszPath;
  undefined8 *puVar2;
  LPARAM lParam;
  undefined1 auVar3 [16];
  undefined4 uVar4;
  undefined4 uVar5;
  LPCWSTR pWVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  undefined4 uVar10;
  undefined8 *puVar11;
  undefined8 uVar12;
  longlong lVar13;
  longlong lVar14;
  HWND pHVar15;
  HDWP pvVar16;
  HMODULE hInst;
  HANDLE lParam_00;
  short *psVar17;
  short *psVar18;
  HMENU hMenu;
  uint uVar19;
  uint uVar20;
  ulonglong uVar21;
  longlong lVar22;
  LPCWSTR pWVar23;
  uint uVar24;
  ulonglong uVar25;
  tagRECT local_368;
  tagRECT local_358;
  short local_348 [392];
  
  puVar11 = FUN_140009d3c();
  local_368.right = *(uint *)(param_1 + 0xd0);
  uVar19 = 0;
  *(undefined8 **)(param_1 + 0x1e20) = puVar11;
  do {
    if ((uint)local_368.right <= (uint)(&DAT_140028590)[(ulonglong)uVar19 * 4]) goto LAB_14000b749;
    uVar19 = uVar19 + 1;
  } while (uVar19 < 3);
  if (uVar19 == 3) {
    uVar19 = 2;
  }
LAB_14000b749:
  plVar1 = (longlong *)(param_1 + 0x130);
  uVar8 = 0;
  local_368.top = (&DAT_140028590)[(ulonglong)uVar19 * 4];
  local_368.left = *(LONG *)(&DAT_140028594 + (ulonglong)uVar19 * 0x10);
  uVar19 = *(uint *)(param_1 + 0x13c);
  uVar25 = CONCAT44(local_368.left,local_368.top << 0x10) + (ulonglong)(uint)local_368.right;
  if (uVar19 == 0) {
LAB_14000b7cc:
    if (uVar19 == *(uint *)(param_1 + 0x138)) {
      auVar3 = ZEXT816(0x20) * ZEXT416(*(uint *)(param_1 + 0x138) * 2);
      uVar12 = auVar3._0_8_;
      if (auVar3._8_8_ != 0) {
        uVar12 = 0xffffffffffffffff;
      }
      lVar13 = thunk_FUN_1400244ec(uVar12);
      if (lVar13 != 0) {
        uVar19 = 0;
        if (*(int *)(param_1 + 0x138) != 0) {
          do {
            lVar14 = *plVar1;
            uVar21 = (ulonglong)uVar19;
            uVar19 = uVar19 + 1;
            lVar22 = uVar21 * 0x20;
            puVar11 = (undefined8 *)(lVar14 + lVar22);
            uVar12 = puVar11[1];
            *(undefined8 *)(lVar13 + lVar22) = *puVar11;
            ((undefined8 *)(lVar13 + lVar22))[1] = uVar12;
            puVar11 = (undefined8 *)(lVar14 + 0x10 + lVar22);
            uVar12 = puVar11[1];
            puVar2 = (undefined8 *)(lVar13 + 0x10 + lVar22);
            *puVar2 = *puVar11;
            puVar2[1] = uVar12;
          } while (uVar19 < *(uint *)(param_1 + 0x138));
        }
        FUN_140024510((LPVOID)*plVar1);
        *(int *)(param_1 + 0x138) = *(int *)(param_1 + 0x138) << 1;
        *plVar1 = lVar13;
      }
    }
    uVar19 = *(uint *)(param_1 + 0x13c);
    while (uVar8 < uVar19) {
      lVar13 = *plVar1;
      lVar14 = (ulonglong)(uVar19 - 1) * 0x20;
      puVar11 = (undefined8 *)(lVar13 + lVar14);
      uVar12 = puVar11[1];
      puVar2 = (undefined8 *)(lVar13 + (ulonglong)uVar19 * 0x20);
      *puVar2 = *puVar11;
      puVar2[1] = uVar12;
      puVar11 = (undefined8 *)(lVar13 + 0x10 + lVar14);
      uVar12 = puVar11[1];
      puVar2 = (undefined8 *)(lVar13 + 0x10 + (ulonglong)uVar19 * 0x20);
      *puVar2 = *puVar11;
      puVar2[1] = uVar12;
      uVar19 = uVar19 - 1;
    }
    FUN_140010140(plVar1,uVar8,uVar25,(ushort *)&local_368);
    *(int *)(param_1 + 0x13c) = *(int *)(param_1 + 0x13c) + 1;
  }
  else {
    uVar20 = 0;
    uVar24 = uVar19;
    do {
      uVar8 = uVar24 + uVar20 >> 1;
      uVar21 = *(ulonglong *)(*plVar1 + (ulonglong)uVar8 * 0x20);
      uVar7 = uVar8;
      if (uVar21 <= uVar25) {
        if (uVar25 <= uVar21) break;
        uVar20 = uVar8 + 1;
        uVar8 = uVar20;
        uVar7 = uVar24;
      }
      uVar24 = uVar7;
    } while (uVar24 != uVar20);
    if ((uVar8 == uVar19) || (*(ulonglong *)((ulonglong)uVar8 * 0x20 + *plVar1) != uVar25))
    goto LAB_14000b7cc;
  }
  lParam = *(LPARAM *)((ulonglong)uVar8 * 0x20 + 0x18 + *plVar1);
  pHVar15 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x3e9);
  SendMessageA(pHVar15,0x172,0,lParam);
  pHVar15 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x3e9);
  GetClientRect(pHVar15,&local_358);
  GetClientRect(*(HWND *)(param_1 + 0x18),&local_368);
  iVar9 = (((local_368.right - local_368.left) - local_358.right) + local_358.left) / 2;
  pHVar15 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x3e9);
  GetWindowRect(pHVar15,&local_368);
  MapWindowPoints((HWND)0x0,*(HWND *)(param_1 + 0x18),(LPPOINT)&local_368,1);
  if (*(HDWP *)(param_1 + 0x10) == (HDWP)0x0) {
    SetWindowPos(pHVar15,(HWND)0x0,local_368.left + iVar9,local_368.top,0,0,0x205);
  }
  else {
    pvVar16 = DeferWindowPos(*(HDWP *)(param_1 + 0x10),pHVar15,(HWND)0x0,local_368.left + iVar9,
                             local_368.top,0,0,0x15);
    *(HDWP *)(param_1 + 0x10) = pvVar16;
  }
  uVar19 = FUN_14000f8a0((undefined8 *)(param_1 + 0xb8));
  hInst = GetModuleHandleW((LPCWSTR)0x0);
  lParam_00 = LoadImageW(hInst,(LPCWSTR)0x70,1,0,0,0x8040);
  SendMessageW(*(HWND *)(param_1 + 0x18),0x80,1,(LPARAM)lParam_00);
  SendMessageW(*(HWND *)(param_1 + 0x18),0x80,0,(LPARAM)lParam_00);
  pszPath = (LPWSTR)(param_1 + 0x1318);
  uVar21 = 0;
  uVar25 = SHGetFolderPathW(0,0x1a,0,0,pszPath);
  if ((int)uVar25 < 0) {
    return uVar25 & 0xffffffffffffff00;
  }
  PathAppendW(pszPath,L"dgVoodoo");
  CreateDirectoryW(pszPath,(LPSECURITY_ATTRIBUTES)0x0);
  psVar17 = FUN_14000d558(local_348,pszPath,uVar21);
  lVar13 = 4;
  pWVar6 = (LPCWSTR)(param_1 + 0x288);
  do {
    pWVar23 = pWVar6;
    psVar18 = psVar17;
    uVar12 = *(undefined8 *)(psVar18 + 4);
    *(undefined8 *)pWVar23 = *(undefined8 *)psVar18;
    *(undefined8 *)(pWVar23 + 4) = uVar12;
    uVar12 = *(undefined8 *)(psVar18 + 0xc);
    *(undefined8 *)(pWVar23 + 8) = *(undefined8 *)(psVar18 + 8);
    *(undefined8 *)(pWVar23 + 0xc) = uVar12;
    uVar12 = *(undefined8 *)(psVar18 + 0x14);
    *(undefined8 *)(pWVar23 + 0x10) = *(undefined8 *)(psVar18 + 0x10);
    *(undefined8 *)(pWVar23 + 0x14) = uVar12;
    uVar12 = *(undefined8 *)(psVar18 + 0x1c);
    *(undefined8 *)(pWVar23 + 0x18) = *(undefined8 *)(psVar18 + 0x18);
    *(undefined8 *)(pWVar23 + 0x1c) = uVar12;
    uVar12 = *(undefined8 *)(psVar18 + 0x24);
    *(undefined8 *)(pWVar23 + 0x20) = *(undefined8 *)(psVar18 + 0x20);
    *(undefined8 *)(pWVar23 + 0x24) = uVar12;
    uVar12 = *(undefined8 *)(psVar18 + 0x2c);
    *(undefined8 *)(pWVar23 + 0x28) = *(undefined8 *)(psVar18 + 0x28);
    *(undefined8 *)(pWVar23 + 0x2c) = uVar12;
    uVar12 = *(undefined8 *)(psVar18 + 0x34);
    *(undefined8 *)(pWVar23 + 0x30) = *(undefined8 *)(psVar18 + 0x30);
    *(undefined8 *)(pWVar23 + 0x34) = uVar12;
    uVar10 = *(undefined4 *)(psVar18 + 0x3a);
    uVar4 = *(undefined4 *)(psVar18 + 0x3c);
    uVar5 = *(undefined4 *)(psVar18 + 0x3e);
    *(undefined4 *)(pWVar23 + 0x38) = *(undefined4 *)(psVar18 + 0x38);
    *(undefined4 *)(pWVar23 + 0x3a) = uVar10;
    *(undefined4 *)(pWVar23 + 0x3c) = uVar4;
    *(undefined4 *)(pWVar23 + 0x3e) = uVar5;
    lVar13 = lVar13 + -1;
    psVar17 = psVar18 + 0x40;
    pWVar6 = pWVar23 + 0x40;
  } while (lVar13 != 0);
  uVar10 = *(undefined4 *)(psVar18 + 0x3f);
  uVar4 = *(undefined4 *)(psVar18 + 0x41);
  uVar5 = *(undefined4 *)(psVar18 + 0x43);
  *(undefined4 *)(pWVar23 + 0x3d) = *(undefined4 *)(psVar18 + 0x3d);
  *(undefined4 *)(pWVar23 + 0x3f) = uVar10;
  *(undefined4 *)(pWVar23 + 0x41) = uVar4;
  *(undefined4 *)(pWVar23 + 0x43) = uVar5;
  WideCharToMultiByte(0,0x200,(LPCWSTR)(param_1 + 0x288),-1,(LPSTR)local_348,0x30a,(LPCSTR)0x0,
                      (LPBOOL)0x0);
  FUN_14000b224(param_1);
  FUN_140009dac(param_1);
  plVar1 = (longlong *)(param_1 + 0x268);
  uVar25 = 0;
  uVar10 = FUN_14000f6a0(plVar1,L"Reset configuration to default",0);
  *(undefined4 *)(param_1 + 0x278) = uVar10;
  hMenu = (HMENU)*plVar1;
  if (hMenu == (HMENU)0x0) {
    hMenu = CreatePopupMenu();
    *plVar1 = (longlong)hMenu;
    if (hMenu == (HMENU)0x0) goto LAB_14000bb57;
  }
  *(int *)(param_1 + 0x270) = *(int *)(param_1 + 0x270) + 1;
  uVar25 = (ulonglong)*(uint *)(param_1 + 0x270);
  AppendMenuW(hMenu,0x800,uVar25,(LPCWSTR)0x0);
LAB_14000bb57:
  uVar10 = FUN_14000f6a0(plVar1,L"Show all sections of the configuration",
                         (uint)CONCAT71((int7)(uVar25 >> 8),*(undefined1 *)(param_1 + 0x490)));
  *(undefined4 *)(param_1 + 0x27c) = uVar10;
  uVar10 = FUN_14000f6a0(plVar1,L"Set global settings folder",0);
  *(undefined4 *)(param_1 + 0x280) = uVar10;
  uVar10 = FUN_14000f6a0(plVar1,L"Reset Cpl application config to default",0);
  *(undefined4 *)(param_1 + 0x284) = uVar10;
  *(undefined4 *)(param_1 + 0x4f0) = 0;
  *(longlong *)(param_1 + 0x150) = param_1 + 0x498;
  *(undefined4 *)(param_1 + 0x4f4) = 0x41e;
  *(longlong **)(param_1 + 0x500) = (longlong *)(param_1 + 0x150);
  *(uint *)(param_1 + 600) =
       *(uint *)(param_1 + 600) | 1 << ((byte)*(uint *)(param_1 + 0x25c) & 0x1f);
  *(wchar_t **)(param_1 + 0x1d8 + (ulonglong)*(uint *)(param_1 + 0x25c) * 8) = L"General";
  *(longlong *)(param_1 + 0x158 + (ulonglong)*(uint *)(param_1 + 0x25c) * 8) = param_1 + 0x5a8;
  *(int *)(param_1 + 0x25c) = *(int *)(param_1 + 0x25c) + 1;
  *(uint *)(param_1 + 600) =
       *(uint *)(param_1 + 600) | 1 << ((byte)*(uint *)(param_1 + 0x25c) & 0x1f);
  *(wchar_t **)(param_1 + 0x1d8 + (ulonglong)*(uint *)(param_1 + 0x25c) * 8) = L"Glide";
  *(longlong *)(param_1 + 0x158 + (ulonglong)*(uint *)(param_1 + 0x25c) * 8) = param_1 + 0x6e0;
  *(int *)(param_1 + 0x25c) = *(int *)(param_1 + 0x25c) + 1;
  *(uint *)(param_1 + 600) =
       *(uint *)(param_1 + 600) | 1 << ((byte)*(uint *)(param_1 + 0x25c) & 0x1f);
  *(wchar_t **)(param_1 + 0x1d8 + (ulonglong)*(uint *)(param_1 + 0x25c) * 8) = L"DirectX";
  *(longlong *)(param_1 + 0x158 + (ulonglong)*(uint *)(param_1 + 0x25c) * 8) = param_1 + 0x970;
  *(int *)(param_1 + 0x25c) = *(int *)(param_1 + 0x25c) + 1;
  *(uint *)(param_1 + 600) =
       *(uint *)(param_1 + 600) | 1 << ((byte)*(uint *)(param_1 + 0x25c) & 0x1f);
  *(wchar_t **)(param_1 + 0x1d8 + (ulonglong)*(uint *)(param_1 + 0x25c) * 8) = L"GeneralExt";
  *(longlong *)(param_1 + 0x158 + (ulonglong)*(uint *)(param_1 + 0x25c) * 8) = param_1 + 0xc00;
  *(int *)(param_1 + 0x25c) = *(int *)(param_1 + 0x25c) + 1;
  *(uint *)(param_1 + 600) =
       *(uint *)(param_1 + 600) | 1 << ((byte)*(uint *)(param_1 + 0x25c) & 0x1f);
  *(wchar_t **)(param_1 + 0x1d8 + (ulonglong)*(uint *)(param_1 + 0x25c) * 8) = L"GlideExt";
  *(longlong *)(param_1 + 0x158 + (ulonglong)*(uint *)(param_1 + 0x25c) * 8) = param_1 + 0xe80;
  *(int *)(param_1 + 0x25c) = *(int *)(param_1 + 0x25c) + 1;
  *(uint *)(param_1 + 600) =
       *(uint *)(param_1 + 600) | 1 << ((byte)*(uint *)(param_1 + 0x25c) & 0x1f);
  *(wchar_t **)(param_1 + 0x1d8 + (ulonglong)*(uint *)(param_1 + 0x25c) * 8) = L"DirectXExt";
  *(longlong *)(param_1 + 0x158 + (ulonglong)*(uint *)(param_1 + 0x25c) * 8) = param_1 + 0xfa8;
  *(int *)(param_1 + 0x25c) = *(int *)(param_1 + 0x25c) + 1;
  uVar8 = *(uint *)(param_1 + 0x25c);
  *(uint *)(param_1 + 600) = *(uint *)(param_1 + 600) | 1 << ((byte)uVar8 & 0x1f);
  *(wchar_t **)(param_1 + 0x1d8 + (ulonglong)uVar8 * 8) = L"Debug";
  *(longlong *)(param_1 + 0x158 + (ulonglong)*(uint *)(param_1 + 0x25c) * 8) = param_1 + 0x11e8;
  *(int *)(param_1 + 0x25c) = *(int *)(param_1 + 0x25c) + 1;
  FUN_14000b178(param_1,(ulonglong)CONCAT31((int3)(uVar8 >> 8),*(undefined1 *)(param_1 + 0x490)));
  SendMessageW(*(HWND *)(param_1 + 0x20),0x418,0,500);
  SendMessageW(*(HWND *)(param_1 + 0x20),0x403,2,20000);
  FUN_14000f0d0(param_1,0x402);
  FUN_14000f0d0(param_1,0x3fd);
  FUN_14000f0d0(param_1,0x3fb);
  FUN_14000f0d0(param_1,0x3fe);
  FUN_14000f0d0(param_1,0x3fa);
  FUN_14000f0d0(param_1,0x3fc);
  if (uVar19 != *(uint *)(param_1 + 0x148)) {
    GetWindowRect(*(HWND *)(param_1 + 0x18),&local_358);
    FUN_14000aefc(param_1,uVar19,&local_358.left);
  }
  *(undefined1 *)(param_1 + 0x1e28) = 1;
  uVar12 = FUN_14000a350(param_1);
  return CONCAT71((int7)((ulonglong)uVar12 >> 8),1);
}

