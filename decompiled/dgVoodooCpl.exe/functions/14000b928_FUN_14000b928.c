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

