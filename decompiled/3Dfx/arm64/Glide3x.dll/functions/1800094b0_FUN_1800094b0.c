/*
 * FUN_1800094b0 at 1800094b0
 * undefined4 __cdecl FUN_1800094b0(LPVOID param_1, ulonglong param_2, uint param_3, int param_4, undefined4 param_5, undefined8 param_6, undefined4 param_7, int param_8, int param_9, undefined1 * param_10)
 * Address ranges: 1800094b0-180009e4b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Type propagation algorithm not settling */

undefined4
FUN_1800094b0(LPVOID param_1,ulonglong param_2,uint param_3,int param_4,undefined4 param_5,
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
  LPCSTR pCVar14;
  longlong lVar15;
  undefined4 uVar16;
  int iVar17;
  int iVar18;
  longlong extraout_x13;
  int iVar19;
  longlong lVar20;
  uint uVar21;
  LPVOID lpParameter;
  uint local_480;
  undefined4 uStack_47c;
  uint local_478;
  undefined4 local_474;
  uint local_470;
  int local_46c;
  int local_468;
  int iStack_464;
  CHAR aCStack_458 [1032];
  
  if (param_3 == 0xff) {
    param_3 = 7;
  }
  if (param_4 == 0xff) {
    param_4 = 0;
  }
  local_474 = param_7;
  uVar5 = FUN_18000a348((longlong)param_1);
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
  local_478 = (uint)(0xff < (int)param_3);
  if ((int)param_3 < 0x100) {
    uVar5 = (uint)*(ushort *)((longlong)(int)param_3 * 4 + 0x18006d1f0);
    uVar21 = (uint)*(ushort *)((longlong)(int)param_3 * 4 + 0x18006d1f2);
  }
  else {
    uVar5 = param_3 & 0xffff;
    uVar21 = (int)param_3 >> 0x10;
  }
  if (uVar5 == 0 || (uVar5 == 0 || uVar21 == 0)) {
    return 0;
  }
  iVar19 = param_9;
  if (param_8 == 0) {
    iVar19 = 0;
    param_8 = param_9;
  }
  if (param_8 == 1 && iVar19 < 3) {
    param_8 = 2;
    if (1 < iVar19) {
      iVar19 = 1;
    }
  }
  else {
    if ((param_8 != 2 || 1 < iVar19) && (param_8 != 3 || 1 < iVar19)) {
      return 0;
    }
    if ((param_8 == 3) && (iVar19 == 1)) {
      param_8 = 2;
    }
  }
  uVar7 = 0;
  if ((int)param_3 < 0x100) {
    uVar7 = (param_8 + iVar19) * uVar21 * uVar5 * 2;
  }
  if (*(uint *)(*(longlong *)((longlong)param_1 + 0x30) + 0x82b) < uVar7) {
    return 0;
  }
  pHVar8 = (HWND)FUN_180012d10(param_1,(HWND)(param_2 & 0xffffffff));
  if (*(int *)(*(longlong *)((longlong)param_1 + 0x30) + 0x8be) == 1) {
    uVar9 = GetWindowLongPtrW(pHVar8,-0x10);
    *(bool *)(*(longlong *)((longlong)param_1 + 0x30) + 0x820) = (uVar9 & 0xc00000) != 0;
  }
  if (pHVar8 == (HWND)0x0) {
    return 0;
  }
  lVar20 = *(longlong *)((longlong)param_1 + 0x30);
  iVar18 = *(int *)(lVar20 + 0x160);
  *(int *)(lVar20 + 0x160) = iVar18 + 1;
  if ((iVar18 == 0) && (*(char *)(lVar20 + 0x825) != '\0')) {
    EVar6 = SetThreadExecutionState(0x80000002);
    *(EXECUTION_STATE *)(lVar20 + 0x15c) = EVar6;
  }
  lpParameter = *(LPVOID *)((longlong)param_1 + 0x30);
  iVar18 = *(int *)((longlong)lpParameter + 0x370);
  *(int *)((longlong)lpParameter + 0x370) = iVar18 + 1;
  if (iVar18 == 0) {
    *(undefined1 *)((longlong)lpParameter + 0x7e8) = 0;
    DAT_18006ea60 = CreateEventW((LPSECURITY_ATTRIBUTES)0x0,0,0,(LPCWSTR)0x0);
    if (DAT_18006ea60 != (HANDLE)0x0) {
      InitializeCriticalSection((LPCRITICAL_SECTION)((longlong)lpParameter + 0x388));
      pvVar10 = CreateThread((LPSECURITY_ATTRIBUTES)0x0,0,FUN_180007040,lpParameter,0,
                             (LPDWORD)((longlong)lpParameter + 0x374));
      *(HANDLE *)((longlong)lpParameter + 0x378) = pvVar10;
      WaitForSingleObject(DAT_18006ea60,0xffffffff);
    }
  }
  bVar2 = FUN_180008de8((longlong)param_1);
  if (!bVar2) goto LAB_180009dd8;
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
                (*(longlong **)((longlong)param_1 + 0x28),&local_470,
                 *(undefined4 *)((longlong)param_1 + 0x20),uVar9);
      *(uint *)(*(longlong *)((longlong)param_1 + 0x18) + uVar9 * 8 + 0x20) = local_470;
      lVar20 = uVar9 * 8;
      uVar1 = (int)uVar9 + 1;
      uVar9 = (ulonglong)uVar1;
      *(int *)(*(longlong *)((longlong)param_1 + 0x18) + lVar20 + 0x24) = local_46c;
    } while (uVar1 < uVar7);
  }
  *(HWND *)(*(longlong *)((longlong)param_1 + 0x18) + 0xa0) = pHVar8;
  *(uint *)(*(longlong *)((longlong)param_1 + 0x18) + 0xb0) = uVar5;
  *(uint *)(*(longlong *)((longlong)param_1 + 0x18) + 0xa8) = uVar5;
  *(uint *)(*(longlong *)((longlong)param_1 + 0x18) + 0xb4) = uVar21;
  *(uint *)(*(longlong *)((longlong)param_1 + 0x18) + 0xac) = uVar21;
  lVar20 = *(longlong *)((longlong)param_1 + 0x30);
  uVar7 = *(uint *)(lVar20 + 0x83b);
  uVar1 = *(uint *)(lVar20 + 0x837);
  if ((uVar1 < 0xfffffff8) || ((uVar1 != uVar7 || uVar1 == 0xfffffff9) && 0xff < uVar7)) {
    if ((uVar1 != 0) && (uVar7 != 0)) {
      *(uint *)(*(longlong *)((longlong)param_1 + 0x18) + 0xb0) = uVar1;
      uVar16 = *(undefined4 *)(*(longlong *)((longlong)param_1 + 0x30) + 0x83b);
      goto LAB_180009854;
    }
  }
  else {
    lVar15 = *(longlong *)((longlong)param_1 + 0x18);
    if (*(uint *)((longlong)param_1 + 0x24) < *(uint *)(lVar15 + 0x1c)) {
      FUN_18000cfa8(lVar15,&local_480,*(uint *)((longlong)param_1 + 0x24),lVar20 + 0x800);
      *(uint *)(lVar15 + 0xb0) = local_480;
      *(undefined4 *)(*(longlong *)((longlong)param_1 + 0x18) + 0xb4) = uStack_47c;
    }
    else {
      *(undefined4 *)(lVar15 + 0xb0) = 0x280;
      uVar16 = 0x1e0;
LAB_180009854:
      *(undefined4 *)(*(longlong *)((longlong)param_1 + 0x18) + 0xb4) = uVar16;
    }
  }
  lVar20 = *(longlong *)((longlong)param_1 + 0x18);
  local_480 = *(uint *)(lVar20 + 0xb0);
  uStack_47c = *(undefined4 *)(lVar20 + 0xb4);
  puVar11 = FUN_18000d230(lVar20,&local_470,*(uint *)((longlong)param_1 + 0x24),&local_480,
                          *(longlong *)((longlong)param_1 + 0x30) + 0x800);
  *(uint *)(extraout_x13 + 0xb8) = local_470;
  *(int *)(*(longlong *)((longlong)param_1 + 0x18) + 0xbc) = local_46c;
  lVar20 = *(longlong *)((longlong)param_1 + 0x30);
  FUN_180044d70(puVar11,&local_470,&local_480,*(uint *)(lVar20 + 0x8ae),*(uint *)(lVar20 + 0x8b2),
                *(uint *)(lVar20 + 0x8b6),(ulonglong)*(uint *)(lVar20 + 0x8ba));
  SetRect((LPRECT)(*(longlong *)((longlong)param_1 + 0x18) + 0xcc),local_470,local_46c,local_468,
          iStack_464);
  if (param_4 < 0x100) {
    iVar18 = (&DAT_1800648e0)[param_4];
  }
  else {
    iVar18 = param_4 >> 0x10;
  }
  iVar17 = 1;
  *(int *)(*(longlong *)((longlong)param_1 + 0x18) + 0xc0) = iVar18;
  lVar20 = *(longlong *)((longlong)param_1 + 0x30);
  if (((*(char *)(lVar20 + 0x822) != '\0') && (*(int *)(lVar20 + 0x843) != 0)) &&
     (*(int *)(lVar20 + 0x847) != 0)) {
    iVar18 = *(int *)(lVar20 + 0x843);
    iVar17 = *(int *)(lVar20 + 0x847);
  }
  *(int *)(*(longlong *)((longlong)param_1 + 0x18) + 0xc4) = iVar18;
  *(int *)(*(longlong *)((longlong)param_1 + 0x18) + 200) = iVar17;
  *(int *)(*(longlong *)((longlong)param_1 + 0x18) + 0xdc) = param_8;
  *(int *)(*(longlong *)((longlong)param_1 + 0x18) + 0xe0) = iVar19;
  *(undefined4 *)(*(longlong *)((longlong)param_1 + 0x18) + 0xe8) = 0x40;
  *(undefined4 *)(*(longlong *)((longlong)param_1 + 0x18) + 0xe4) = param_5;
  *(undefined1 *)(*(longlong *)((longlong)param_1 + 0x18) + 0xec) = (undefined1)local_478;
  uVar7 = FUN_18000a348((longlong)param_1);
  *(undefined *)(*(longlong *)((longlong)param_1 + 0x18) + 0xed) =
       (&DAT_18006e27a)[(ulonglong)uVar7 * 0x20];
  *(undefined1 *)(*(longlong *)((longlong)param_1 + 0x18) + 0xee) = *param_10;
  *(undefined1 *)(*(longlong *)((longlong)param_1 + 0x18) + 0xef) = 1;
  *(undefined1 *)(*(longlong *)((longlong)param_1 + 0x18) + 0x12a) = (undefined1)local_474;
  *(undefined1 *)(*(longlong *)((longlong)param_1 + 0x18) + 0x13d) = 0;
  *(undefined4 *)(*(longlong *)((longlong)param_1 + 0x18) + 0x11e) = 0;
  *(undefined4 *)(*(longlong *)((longlong)param_1 + 0x18) + 0x11a) = 0;
  *(uint *)(*(longlong *)((longlong)param_1 + 0x18) + 0x122) = uVar5;
  *(uint *)(*(longlong *)((longlong)param_1 + 0x18) + 0x126) = uVar21;
  uVar9 = (ulonglong)
          (uint)(*(int *)(*(longlong *)((longlong)param_1 + 0x30) + 0x833) *
                *(int *)(*(longlong *)((longlong)param_1 + 0x30) + 0x82f));
  if (*(longlong *)(*(longlong *)((longlong)param_1 + 0x18) + 0x328) == 0) {
    uVar12 = thunk_FUN_1800631e0(uVar9);
    *(undefined8 *)(*(longlong *)((longlong)param_1 + 0x18) + 0x328) = uVar12;
  }
  cVar3 = (**(code **)(**(longlong **)((longlong)param_1 + 0x18) + 0x10))
                    (*(longlong **)((longlong)param_1 + 0x18),
                     *(longlong *)((longlong)param_1 + 0x30) + 0x800,param_1,
                     *(longlong *)((longlong)param_1 + 0x30) + 0x7f0);
  if (cVar3 != '\0') {
    cVar3 = (**(code **)(**(longlong **)((longlong)param_1 + 0x18) + 0x80))();
    if (cVar3 == '\0') {
      uVar12 = 0;
      pHVar8 = *(HWND *)(*(longlong *)((longlong)param_1 + 0x18) + 0xa0);
      lVar20 = 0;
      if (param_1 != (LPVOID)0x0) {
        lVar20 = (longlong)param_1 + 8;
      }
      if (pHVar8 == *(HWND *)((longlong)param_1 + 0x48)) {
        uVar12 = *(undefined8 *)((longlong)param_1 + 0x50);
      }
      FUN_180007350(*(longlong *)((longlong)param_1 + 0x30),pHVar8,uVar12,lVar20);
    }
    cVar3 = (**(code **)(**(longlong **)((longlong)param_1 + 0x18) + 0x48))();
    if ((cVar3 == '\0') != (bool)*(char *)(*(longlong *)((longlong)param_1 + 0x30) + 0x820)) {
      FUN_180013140((longlong)param_1);
    }
    cVar3 = (**(code **)(**(longlong **)((longlong)param_1 + 0x18) + 0x80))();
    if (cVar3 != '\0') {
      uVar12 = 0;
      pHVar8 = *(HWND *)(*(longlong *)((longlong)param_1 + 0x18) + 0xa0);
      lVar20 = 0;
      if (param_1 != (LPVOID)0x0) {
        lVar20 = (longlong)param_1 + 8;
      }
      if (pHVar8 == *(HWND *)((longlong)param_1 + 0x48)) {
        uVar12 = *(undefined8 *)((longlong)param_1 + 0x50);
      }
      FUN_180007350(*(longlong *)((longlong)param_1 + 0x30),pHVar8,uVar12,lVar20);
    }
    plVar13 = *(longlong **)((longlong)param_1 + 0x18);
    if (plVar13[0x65] != 0) {
      (**(code **)(*plVar13 + 0x290))(plVar13,plVar13[0x65],0,uVar9);
    }
    iVar18 = 0;
    if (0 < *(int *)(*(longlong *)((longlong)param_1 + 0x30) + 0x833)) {
      do {
        plVar13 = *(longlong **)((longlong)param_1 + 0x18);
        (**(code **)(*plVar13 + 0x2b8))
                  (plVar13,iVar18,0,plVar13 + (longlong)iVar18 * 0x9d + 0x67,0,0x100);
        plVar13 = *(longlong **)((longlong)param_1 + 0x18);
        (**(code **)(*plVar13 + 0x2b8))
                  (plVar13,iVar18,1,plVar13 + (longlong)iVar18 * 0x9d + 0x75,0,0x100);
        plVar13 = *(longlong **)((longlong)param_1 + 0x18);
        (**(code **)(*plVar13 + 0x2b8))
                  (plVar13,iVar18,2,plVar13 + (longlong)iVar18 * 0x9d + 0x83,0,0x100);
        iVar18 = iVar18 + 1;
      } while (iVar18 < *(int *)(*(longlong *)((longlong)param_1 + 0x30) + 0x833));
    }
    *(undefined1 *)((longlong)param_1 + 100) = 1;
    FUN_18000a420((longlong)param_1,(undefined8 *)(*(longlong *)((longlong)param_1 + 0x18) + 0xf0),1
                 );
    if (param_8 < 3) {
      FUN_18000a818((longlong)param_1,2);
      FUN_18000a878((longlong)param_1,1);
    }
    FUN_18000a520((longlong)param_1,0);
    FUN_18000a640((longlong)param_1,0,0xff,0xffff);
    FUN_18000a520((longlong)param_1,1);
    FUN_18000a640((longlong)param_1,0,0xff,0xffff);
    if (param_8 < 3) {
      FUN_18000a818((longlong)param_1,0);
      FUN_18000a878((longlong)param_1,0);
    }
    else {
      FUN_18000a520((longlong)param_1,2);
      FUN_18000a640((longlong)param_1,0,0xff,0xffff);
    }
    (**(code **)(**(longlong **)((longlong)param_1 + 0x18) + 0x200))();
    (**(code **)(**(longlong **)((longlong)param_1 + 0x18) + 0x208))();
    FUN_18000a420((longlong)param_1,(undefined8 *)(*(longlong *)((longlong)param_1 + 0x18) + 0xf0),1
                 );
    FUN_1800084a8((longlong)param_1,(undefined8 *)&DAT_18006e9e0);
    FUN_18000a520((longlong)param_1,(uint)(1 < param_8));
    pCVar14 = *(LPCSTR *)(param_10 + 8);
    *(undefined4 *)((longlong)param_1 + 0x58) = 0x10001;
    lVar20 = *(longlong *)((longlong)param_1 + 0x18);
    FUN_180013240((longlong)param_1,pCVar14,(int)*(undefined8 *)(lVar20 + 0xa0),
                  *(undefined4 *)(lVar20 + 0xa8),*(undefined4 *)(lVar20 + 0xac),param_8,iVar19,
                  param_5);
    if (((*(char *)(*(longlong *)((longlong)param_1 + 0x30) + 0x856) != '\0') &&
        (*(longlong *)((longlong)param_1 + 0x70) != 0)) &&
       (*(char *)((longlong)param_1 + 0x99) != '\0')) {
      (**(code **)((longlong)param_1 + 0x90))
                (0,0,(float)*(uint *)(*(longlong *)((longlong)param_1 + 0x18) + 0xa8),
                 (float)*(uint *)(*(longlong *)((longlong)param_1 + 0x18) + 0xac),0);
    }
    *(undefined1 *)((longlong)param_1 + 0x98) =
         *(undefined1 *)(*(longlong *)((longlong)param_1 + 0x30) + 0x855);
    bVar4 = (**(code **)(**(longlong **)((longlong)param_1 + 0x18) + 0x48))();
    FUN_180012f10((longlong)param_1,1,bVar4);
    uVar5 = (**(code **)(**(longlong **)((longlong)param_1 + 0x18) + 0x48))();
    FUN_18000ce88(*(longlong *)((longlong)param_1 + 0x18),uVar5);
    *(undefined1 *)((longlong)param_1 + 0x67) = 1;
    GetModuleFileNameA(DAT_18006e9c0,aCStack_458,0x400);
    LoadLibraryA(aCStack_458);
    return *(undefined4 *)((longlong)param_1 + 0x58);
  }
LAB_180009dd8:
  FUN_180007260(*(longlong *)((longlong)param_1 + 0x30));
  lVar20 = *(longlong *)((longlong)param_1 + 0x30);
  iVar19 = *(int *)(lVar20 + 0x160) + -1;
  *(int *)(lVar20 + 0x160) = iVar19;
  if ((iVar19 == 0) && (*(char *)(lVar20 + 0x825) != '\0')) {
    SetThreadExecutionState(*(EXECUTION_STATE *)(lVar20 + 0x15c));
    *(undefined4 *)(lVar20 + 0x15c) = 0;
  }
  lVar20 = 0;
  if (param_1 != (LPVOID)0x0) {
    lVar20 = (longlong)param_1 + 8;
  }
  FUN_180007720(*(longlong *)((longlong)param_1 + 0x30),pHVar8,lVar20);
  return 0;
}

