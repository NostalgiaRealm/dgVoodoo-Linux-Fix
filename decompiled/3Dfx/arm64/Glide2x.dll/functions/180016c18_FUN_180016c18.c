/*
 * FUN_180016c18 at 180016c18
 * undefined4 __cdecl FUN_180016c18(LPVOID param_1, ulonglong param_2, uint param_3, int param_4, undefined4 param_5, undefined8 param_6, undefined4 param_7, int param_8, int param_9, undefined1 * param_10)
 * Address ranges: 180016c18-1800175a3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Type propagation algorithm not settling */

undefined4
FUN_180016c18(LPVOID param_1,ulonglong param_2,uint param_3,int param_4,undefined4 param_5,
             undefined8 param_6,undefined4 param_7,int param_8,int param_9,undefined1 *param_10)

{
  uint uVar1;
  bool bVar2;
  char cVar3;
  byte bVar4;
  uint uVar5;
  EXECUTION_STATE EVar6;
  uint uVar7;
  HWND pHVar8;
  ulonglong uVar9;
  HANDLE pvVar10;
  uint *puVar11;
  undefined8 uVar12;
  longlong *plVar13;
  longlong lVar14;
  undefined4 uVar15;
  int iVar16;
  int iVar17;
  longlong extraout_x13;
  int iVar18;
  longlong lVar19;
  uint uVar20;
  LPVOID lpParameter;
  uint local_480;
  undefined4 uStack_47c;
  undefined4 local_478;
  uint local_474;
  undefined4 local_470;
  uint local_468;
  int local_464;
  int local_460;
  int iStack_45c;
  CHAR aCStack_450 [1024];
  
  if (param_3 == 0xff) {
    param_3 = 7;
  }
  if (param_4 == 0xff) {
    param_4 = 0;
  }
  local_478 = param_5;
  local_470 = param_7;
  uVar5 = FUN_1800179f8((longlong)param_1);
  if ((int)param_3 < 0) {
    return 0;
  }
  if ((0xf < (int)param_3) && ((int)param_3 < 0x100 || uVar5 != 4)) {
    return 0;
  }
  if (param_4 < 0) {
    return 0;
  }
  if ((8 < param_4) && (param_4 < 0xff || uVar5 != 4)) {
    return 0;
  }
  local_474 = (uint)(0xff < (int)param_3);
  if ((int)param_3 < 0x100) {
    uVar5 = (uint)*(ushort *)((longlong)(int)param_3 * 4 + 0x18006a380);
    uVar20 = (uint)*(ushort *)((longlong)(int)param_3 * 4 + 0x18006a382);
  }
  else {
    uVar5 = param_3 & 0xffff;
    uVar20 = (int)param_3 >> 0x10;
  }
  if (uVar5 == 0 || (uVar5 == 0 || uVar20 == 0)) {
    return 0;
  }
  iVar18 = param_9;
  if (param_8 == 0) {
    iVar18 = 0;
    param_8 = param_9;
  }
  if (param_8 == 1 && iVar18 < 3) {
    param_8 = 2;
    if (1 < iVar18) {
      iVar18 = 1;
    }
  }
  else {
    if ((param_8 != 2 || 1 < iVar18) && (param_8 != 3 || 1 < iVar18)) {
      return 0;
    }
    if ((param_8 == 3) && (iVar18 == 1)) {
      param_8 = 2;
    }
  }
  uVar7 = 0;
  if ((int)param_3 < 0x100) {
    uVar7 = (param_8 + iVar18) * uVar20 * uVar5 * 2;
  }
  if (*(uint *)(*(longlong *)((longlong)param_1 + 0x30) + 0x82b) < uVar7) {
    return 0;
  }
  pHVar8 = (HWND)FUN_18001ec40(param_1,(HWND)(param_2 & 0xffffffff));
  if (*(int *)(*(longlong *)((longlong)param_1 + 0x30) + 0x8be) == 1) {
    uVar9 = GetWindowLongPtrW(pHVar8,-0x10);
    *(bool *)(*(longlong *)((longlong)param_1 + 0x30) + 0x820) = (uVar9 & 0xc00000) != 0;
  }
  if (pHVar8 == (HWND)0x0) {
    return 0;
  }
  lVar19 = *(longlong *)((longlong)param_1 + 0x30);
  iVar17 = *(int *)(lVar19 + 0x160);
  *(int *)(lVar19 + 0x160) = iVar17 + 1;
  if ((iVar17 == 0) && (*(char *)(lVar19 + 0x825) != '\0')) {
    EVar6 = SetThreadExecutionState(0x80000002);
    *(EXECUTION_STATE *)(lVar19 + 0x15c) = EVar6;
  }
  lpParameter = *(LPVOID *)((longlong)param_1 + 0x30);
  iVar17 = *(int *)((longlong)lpParameter + 0x370);
  *(int *)((longlong)lpParameter + 0x370) = iVar17 + 1;
  if (iVar17 == 0) {
    *(undefined1 *)((longlong)lpParameter + 0x7e8) = 0;
    DAT_18006b888 = CreateEventW((LPSECURITY_ATTRIBUTES)0x0,0,0,(LPCWSTR)0x0);
    if (DAT_18006b888 != (HANDLE)0x0) {
      InitializeCriticalSection((LPCRITICAL_SECTION)((longlong)lpParameter + 0x388));
      pvVar10 = CreateThread((LPSECURITY_ATTRIBUTES)0x0,0,FUN_180006e18,lpParameter,0,
                             (LPDWORD)((longlong)lpParameter + 0x374));
      *(HANDLE *)((longlong)lpParameter + 0x378) = pvVar10;
      WaitForSingleObject(DAT_18006b888,0xffffffff);
    }
  }
  bVar2 = FUN_1800168d0((longlong)param_1);
  if (!bVar2) goto LAB_180017530;
  *(undefined4 *)(*(longlong *)((longlong)param_1 + 0x18) + 0x18) =
       *(undefined4 *)((longlong)param_1 + 0x20);
  uVar7 = (**(code **)(**(longlong **)((longlong)param_1 + 0x28) + 0x80))
                    (*(longlong **)((longlong)param_1 + 0x28),0);
  uVar9 = 0;
  if (0x10 < uVar7) {
    uVar7 = 0x10;
  }
  *(uint *)(*(longlong *)((longlong)param_1 + 0x18) + 0x1c) = uVar7;
  if (uVar7 != 0) {
    do {
      (**(code **)(**(longlong **)((longlong)param_1 + 0x28) + 0x18))
                (*(longlong **)((longlong)param_1 + 0x28),&local_468,
                 *(undefined4 *)((longlong)param_1 + 0x20),uVar9);
      *(uint *)(*(longlong *)((longlong)param_1 + 0x18) + uVar9 * 8 + 0x20) = local_468;
      lVar19 = uVar9 * 8;
      uVar1 = (int)uVar9 + 1;
      uVar9 = (ulonglong)uVar1;
      *(int *)(*(longlong *)((longlong)param_1 + 0x18) + lVar19 + 0x24) = local_464;
    } while (uVar1 < uVar7);
  }
  *(HWND *)(*(longlong *)((longlong)param_1 + 0x18) + 0xa0) = pHVar8;
  *(uint *)(*(longlong *)((longlong)param_1 + 0x18) + 0xb0) = uVar5;
  *(uint *)(*(longlong *)((longlong)param_1 + 0x18) + 0xa8) = uVar5;
  *(uint *)(*(longlong *)((longlong)param_1 + 0x18) + 0xb4) = uVar20;
  *(uint *)(*(longlong *)((longlong)param_1 + 0x18) + 0xac) = uVar20;
  lVar19 = *(longlong *)((longlong)param_1 + 0x30);
  uVar7 = *(uint *)(lVar19 + 0x83b);
  uVar1 = *(uint *)(lVar19 + 0x837);
  if ((uVar1 < 0xfffffff8) || ((uVar1 != uVar7 || uVar1 == 0xfffffff9) && 0xff < uVar7)) {
    if ((uVar1 != 0) && (uVar7 != 0)) {
      *(uint *)(*(longlong *)((longlong)param_1 + 0x18) + 0xb0) = uVar1;
      uVar15 = *(undefined4 *)(*(longlong *)((longlong)param_1 + 0x30) + 0x83b);
      goto LAB_180016fbc;
    }
  }
  else {
    lVar14 = *(longlong *)((longlong)param_1 + 0x18);
    if (*(uint *)((longlong)param_1 + 0x24) < *(uint *)(lVar14 + 0x1c)) {
      FUN_18001f4c8(lVar14,&local_480,*(uint *)((longlong)param_1 + 0x24),lVar19 + 0x800);
      *(uint *)(lVar14 + 0xb0) = local_480;
      *(undefined4 *)(*(longlong *)((longlong)param_1 + 0x18) + 0xb4) = uStack_47c;
    }
    else {
      *(undefined4 *)(lVar14 + 0xb0) = 0x280;
      uVar15 = 0x1e0;
LAB_180016fbc:
      *(undefined4 *)(*(longlong *)((longlong)param_1 + 0x18) + 0xb4) = uVar15;
    }
  }
  lVar19 = *(longlong *)((longlong)param_1 + 0x18);
  local_480 = *(uint *)(lVar19 + 0xb0);
  uStack_47c = *(undefined4 *)(lVar19 + 0xb4);
  puVar11 = FUN_18001f750(lVar19,&local_468,*(uint *)((longlong)param_1 + 0x24),&local_480,
                          *(longlong *)((longlong)param_1 + 0x30) + 0x800);
  *(uint *)(extraout_x13 + 0xb8) = local_468;
  *(int *)(*(longlong *)((longlong)param_1 + 0x18) + 0xbc) = local_464;
  lVar19 = *(longlong *)((longlong)param_1 + 0x30);
  FUN_180041670(puVar11,&local_468,&local_480,*(uint *)(lVar19 + 0x8ae),*(uint *)(lVar19 + 0x8b2),
                *(uint *)(lVar19 + 0x8b6),(ulonglong)*(uint *)(lVar19 + 0x8ba));
  SetRect((LPRECT)(*(longlong *)((longlong)param_1 + 0x18) + 0xcc),local_468,local_464,local_460,
          iStack_45c);
  if (param_4 < 0x100) {
    iVar17 = (&DAT_180062c00)[param_4];
  }
  else {
    iVar17 = param_4 >> 0x10;
  }
  iVar16 = 1;
  *(int *)(*(longlong *)((longlong)param_1 + 0x18) + 0xc0) = iVar17;
  lVar19 = *(longlong *)((longlong)param_1 + 0x30);
  if (((*(char *)(lVar19 + 0x822) != '\0') && (*(int *)(lVar19 + 0x843) != 0)) &&
     (*(int *)(lVar19 + 0x847) != 0)) {
    iVar17 = *(int *)(lVar19 + 0x843);
    iVar16 = *(int *)(lVar19 + 0x847);
  }
  *(int *)(*(longlong *)((longlong)param_1 + 0x18) + 0xc4) = iVar17;
  *(int *)(*(longlong *)((longlong)param_1 + 0x18) + 200) = iVar16;
  *(int *)(*(longlong *)((longlong)param_1 + 0x18) + 0xdc) = param_8;
  *(int *)(*(longlong *)((longlong)param_1 + 0x18) + 0xe0) = iVar18;
  *(undefined4 *)(*(longlong *)((longlong)param_1 + 0x18) + 0xe8) = 0x40;
  *(undefined4 *)(*(longlong *)((longlong)param_1 + 0x18) + 0xe4) = local_478;
  *(undefined1 *)(*(longlong *)((longlong)param_1 + 0x18) + 0xec) = (undefined1)local_474;
  uVar7 = FUN_1800179f8((longlong)param_1);
  *(undefined *)(*(longlong *)((longlong)param_1 + 0x18) + 0xed) =
       (&DAT_18006a12a)[(ulonglong)uVar7 * 0x20];
  *(undefined1 *)(*(longlong *)((longlong)param_1 + 0x18) + 0xee) = *param_10;
  *(undefined1 *)(*(longlong *)((longlong)param_1 + 0x18) + 0xef) = 1;
  *(undefined1 *)(*(longlong *)((longlong)param_1 + 0x18) + 0x12a) = (undefined1)local_470;
  *(undefined1 *)(*(longlong *)((longlong)param_1 + 0x18) + 0x13d) = 0;
  *(undefined4 *)(*(longlong *)((longlong)param_1 + 0x18) + 0x11e) = 0;
  *(undefined4 *)(*(longlong *)((longlong)param_1 + 0x18) + 0x11a) = 0;
  *(uint *)(*(longlong *)((longlong)param_1 + 0x18) + 0x122) = uVar5;
  *(uint *)(*(longlong *)((longlong)param_1 + 0x18) + 0x126) = uVar20;
  uVar9 = (ulonglong)
          (uint)(*(int *)(*(longlong *)((longlong)param_1 + 0x30) + 0x833) *
                *(int *)(*(longlong *)((longlong)param_1 + 0x30) + 0x82f));
  if (*(longlong *)(*(longlong *)((longlong)param_1 + 0x18) + 0x2b0) == 0) {
    uVar12 = thunk_FUN_18005fc60(uVar9);
    *(undefined8 *)(*(longlong *)((longlong)param_1 + 0x18) + 0x2b0) = uVar12;
  }
  cVar3 = (**(code **)(**(longlong **)((longlong)param_1 + 0x18) + 8))
                    (*(longlong **)((longlong)param_1 + 0x18),
                     *(longlong *)((longlong)param_1 + 0x30) + 0x800,param_1,
                     *(longlong *)((longlong)param_1 + 0x30) + 0x7f0);
  if (cVar3 != '\0') {
    cVar3 = (**(code **)(**(longlong **)((longlong)param_1 + 0x18) + 0x78))();
    if (cVar3 == '\0') {
      uVar12 = 0;
      pHVar8 = *(HWND *)(*(longlong *)((longlong)param_1 + 0x18) + 0xa0);
      lVar19 = 0;
      if (param_1 != (LPVOID)0x0) {
        lVar19 = (longlong)param_1 + 8;
      }
      if (pHVar8 == *(HWND *)((longlong)param_1 + 0x48)) {
        uVar12 = *(undefined8 *)((longlong)param_1 + 0x50);
      }
      FUN_180007128(*(longlong *)((longlong)param_1 + 0x30),pHVar8,uVar12,lVar19);
    }
    cVar3 = (**(code **)(**(longlong **)((longlong)param_1 + 0x18) + 0x40))();
    if ((cVar3 == '\0') != (bool)*(char *)(*(longlong *)((longlong)param_1 + 0x30) + 0x820)) {
      FUN_18001f070((longlong)param_1);
    }
    cVar3 = (**(code **)(**(longlong **)((longlong)param_1 + 0x18) + 0x78))();
    if (cVar3 != '\0') {
      uVar12 = 0;
      pHVar8 = *(HWND *)(*(longlong *)((longlong)param_1 + 0x18) + 0xa0);
      lVar19 = 0;
      if (param_1 != (LPVOID)0x0) {
        lVar19 = (longlong)param_1 + 8;
      }
      if (pHVar8 == *(HWND *)((longlong)param_1 + 0x48)) {
        uVar12 = *(undefined8 *)((longlong)param_1 + 0x50);
      }
      FUN_180007128(*(longlong *)((longlong)param_1 + 0x30),pHVar8,uVar12,lVar19);
    }
    plVar13 = *(longlong **)((longlong)param_1 + 0x18);
    if (plVar13[0x56] != 0) {
      (**(code **)(*plVar13 + 0x250))(plVar13,plVar13[0x56],0,uVar9);
    }
    iVar17 = 0;
    if (0 < *(int *)(*(longlong *)((longlong)param_1 + 0x30) + 0x833)) {
      do {
        plVar13 = *(longlong **)((longlong)param_1 + 0x18);
        (**(code **)(*plVar13 + 0x278))
                  (plVar13,iVar17,0,plVar13 + (longlong)iVar17 * 0x9d + 0x58,0,0x100);
        plVar13 = *(longlong **)((longlong)param_1 + 0x18);
        (**(code **)(*plVar13 + 0x278))
                  (plVar13,iVar17,1,plVar13 + (longlong)iVar17 * 0x9d + 0x66,0,0x100);
        plVar13 = *(longlong **)((longlong)param_1 + 0x18);
        (**(code **)(*plVar13 + 0x278))
                  (plVar13,iVar17,2,plVar13 + (longlong)iVar17 * 0x9d + 0x74,0,0x100);
        iVar17 = iVar17 + 1;
      } while (iVar17 < *(int *)(*(longlong *)((longlong)param_1 + 0x30) + 0x833));
    }
    *(undefined1 *)((longlong)param_1 + 100) = 1;
    FUN_180017a40((longlong)param_1,(undefined8 *)(*(longlong *)((longlong)param_1 + 0x18) + 0xf0),1
                 );
    if (param_8 < 3) {
      FUN_180017d40((longlong)param_1,2);
      FUN_180017da0((longlong)param_1,1);
    }
    FUN_180017b10((longlong)param_1,0);
    FUN_180017b68((longlong)param_1,0,0xff,0xffff);
    FUN_180017b10((longlong)param_1,1);
    FUN_180017b68((longlong)param_1,0,0xff,0xffff);
    if (param_8 < 3) {
      FUN_180017d40((longlong)param_1,0);
      FUN_180017da0((longlong)param_1,0);
    }
    else {
      FUN_180017b10((longlong)param_1,2);
      FUN_180017b68((longlong)param_1,0,0xff,0xffff);
    }
    (**(code **)(**(longlong **)((longlong)param_1 + 0x18) + 0x1e0))();
    (**(code **)(**(longlong **)((longlong)param_1 + 0x18) + 0x1e8))();
    FUN_180017a40((longlong)param_1,(undefined8 *)(*(longlong *)((longlong)param_1 + 0x18) + 0xf0),1
                 );
    FUN_180017b10((longlong)param_1,(uint)(1 < param_8));
    *(undefined4 *)((longlong)param_1 + 0x58) = 0x10001;
    lVar19 = *(longlong *)((longlong)param_1 + 0x18);
    FUN_180018ec8((longlong)param_1,*(LPCSTR *)(param_10 + 8),(int)*(undefined8 *)(lVar19 + 0xa0),
                  *(undefined4 *)(lVar19 + 0xa8),*(undefined4 *)(lVar19 + 0xac),param_8,iVar18,
                  local_478);
    if (((*(char *)(*(longlong *)((longlong)param_1 + 0x30) + 0x856) != '\0') &&
        (*(longlong *)((longlong)param_1 + 0x70) != 0)) &&
       (*(char *)((longlong)param_1 + 0x99) != '\0')) {
      (**(code **)((longlong)param_1 + 0x90))
                (0,0,(float)*(uint *)(*(longlong *)((longlong)param_1 + 0x18) + 0xa8),
                 (float)*(uint *)(*(longlong *)((longlong)param_1 + 0x18) + 0xac),0);
    }
    *(undefined1 *)((longlong)param_1 + 0x98) =
         *(undefined1 *)(*(longlong *)((longlong)param_1 + 0x30) + 0x855);
    bVar4 = (**(code **)(**(longlong **)((longlong)param_1 + 0x18) + 0x40))();
    FUN_18001ee40((longlong)param_1,1,bVar4);
    uVar5 = (**(code **)(**(longlong **)((longlong)param_1 + 0x18) + 0x40))();
    FUN_18001f3a8(*(longlong *)((longlong)param_1 + 0x18),uVar5);
    *(undefined1 *)((longlong)param_1 + 0x67) = 1;
    GetModuleFileNameA(DAT_18006b860,aCStack_450,0x400);
    LoadLibraryA(aCStack_450);
    return *(undefined4 *)((longlong)param_1 + 0x58);
  }
LAB_180017530:
  FUN_180007038(*(longlong *)((longlong)param_1 + 0x30));
  lVar19 = *(longlong *)((longlong)param_1 + 0x30);
  iVar18 = *(int *)(lVar19 + 0x160) + -1;
  *(int *)(lVar19 + 0x160) = iVar18;
  if ((iVar18 == 0) && (*(char *)(lVar19 + 0x825) != '\0')) {
    SetThreadExecutionState(*(EXECUTION_STATE *)(lVar19 + 0x15c));
    *(undefined4 *)(lVar19 + 0x15c) = 0;
  }
  lVar19 = 0;
  if (param_1 != (LPVOID)0x0) {
    lVar19 = (longlong)param_1 + 8;
  }
  FUN_1800074f8(*(longlong *)((longlong)param_1 + 0x30),pHVar8,lVar19);
  return 0;
}

