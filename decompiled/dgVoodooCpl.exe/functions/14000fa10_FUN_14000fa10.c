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

