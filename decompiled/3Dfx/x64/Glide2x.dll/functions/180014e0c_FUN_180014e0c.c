/*
 * FUN_180014e0c at 180014e0c
 * undefined4 __fastcall FUN_180014e0c(LPVOID param_1, ulonglong param_2, uint param_3, uint param_4, undefined4 param_5, undefined8 param_6, undefined1 param_7, uint param_8, uint param_9, undefined1 * param_10)
 * Address ranges: 180014e0c-180015840
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4
FUN_180014e0c(LPVOID param_1,ulonglong param_2,uint param_3,uint param_4,undefined4 param_5,
             undefined8 param_6,undefined1 param_7,uint param_8,uint param_9,undefined1 *param_10)

{
  longlong *plVar1;
  int *piVar2;
  longlong lVar3;
  longlong *plVar4;
  HMODULE hModule;
  HANDLE hHandle;
  bool bVar5;
  char cVar6;
  uint uVar7;
  EXECUTION_STATE EVar8;
  uint uVar9;
  uint uVar10;
  HWND pHVar11;
  ulonglong uVar12;
  HANDLE pvVar13;
  longlong lVar14;
  undefined8 uVar15;
  longlong lVar16;
  uint uVar17;
  int iVar18;
  LPVOID pvVar19;
  ulonglong uVar20;
  uint uVar21;
  uint uVar22;
  int iVar23;
  uint uVar24;
  undefined8 local_res10;
  undefined1 local_res18;
  uint local_res20;
  undefined4 uVar25;
  uint local_468;
  int local_464;
  int local_460;
  int local_45c;
  HWND local_458;
  undefined4 local_450;
  undefined4 local_44c;
  CHAR local_438 [1024];
  
  uVar10 = 7;
  if (param_3 != 0xff) {
    uVar10 = param_3;
  }
  uVar22 = 0;
  if (param_4 != 0xff) {
    uVar22 = param_4;
  }
  local_res10 = param_2;
  local_468 = uVar22;
  uVar7 = FUN_180015a68((longlong)param_1);
  if ((int)uVar10 < 0) {
    return 0;
  }
  if (0xf < (int)uVar10) {
    if ((int)uVar10 < 0x100) {
      return 0;
    }
    if (uVar7 != 4) {
      return 0;
    }
  }
  if ((int)uVar22 < 0) {
    return 0;
  }
  if (8 < (int)uVar22) {
    if ((int)uVar22 < 0xff) {
      return 0;
    }
    if (uVar7 != 4) {
      return 0;
    }
  }
  local_res18 = 0xff < (int)uVar10;
  if ((int)uVar10 < 0x100) {
    local_res20 = (uint)*(ushort *)(&DAT_18006a3b0 + (longlong)(int)uVar10 * 4);
    uVar7 = (uint)*(ushort *)(&DAT_18006a3b2 + (longlong)(int)uVar10 * 4);
  }
  else {
    local_res20 = uVar10 & 0xffff;
    uVar7 = (int)uVar10 >> 0x10;
  }
  if (local_res20 == 0) {
    return 0;
  }
  if (uVar7 == 0) {
    return 0;
  }
  uVar9 = param_9;
  if (param_8 != 0) {
    uVar9 = param_8;
  }
  uVar24 = -(uint)(param_8 != 0) & param_9;
  uVar17 = 2;
  uVar21 = uVar17;
  if ((uVar9 == 1) && ((int)uVar24 < 3)) {
    if (1 < (int)uVar24) {
      uVar24 = 1;
    }
  }
  else {
    if ((uVar9 != 2) || (1 < (int)uVar24)) {
      if (uVar9 != 3) {
        return 0;
      }
      if (1 < (int)uVar24) {
        return 0;
      }
    }
    uVar21 = uVar9;
    if ((uVar9 == 3) && (uVar21 = uVar17, uVar24 != 1)) {
      uVar21 = uVar9;
    }
  }
  plVar1 = (longlong *)((longlong)param_1 + 0x30);
  uVar9 = (uVar21 + uVar24) * uVar7 * local_res20 * 2;
  if (0xff < (int)uVar10) {
    uVar9 = 0;
  }
  if (*(uint *)(*plVar1 + 0x82b) < uVar9) {
    return 0;
  }
  pHVar11 = FUN_18001ce20(param_1,(HWND)(local_res10 & 0xffffffff));
  local_458 = pHVar11;
  if (*(int *)(*plVar1 + 0x8be) == 1) {
    uVar12 = GetWindowLongPtrW(pHVar11,-0x10);
    *(bool *)(*plVar1 + 0x820) = (uVar12 & 0xc00000) != 0;
  }
  if (pHVar11 == (HWND)0x0) {
    return 0;
  }
  lVar16 = *plVar1;
  iVar23 = *(int *)(lVar16 + 0x160);
  *(int *)(lVar16 + 0x160) = iVar23 + 1;
  if ((iVar23 == 0) && (*(char *)(lVar16 + 0x825) != '\0')) {
    EVar8 = SetThreadExecutionState(0x80000002);
    *(EXECUTION_STATE *)(lVar16 + 0x15c) = EVar8;
  }
  pvVar19 = (LPVOID)*plVar1;
  iVar23 = *(int *)((longlong)pvVar19 + 0x370);
  *(int *)((longlong)pvVar19 + 0x370) = iVar23 + 1;
  if (iVar23 == 0) {
    *(undefined1 *)((longlong)pvVar19 + 0x7e8) = 0;
    DAT_18006b898 = CreateEventW((LPSECURITY_ATTRIBUTES)0x0,0,0,(LPCWSTR)0x0);
    if (DAT_18006b898 != (HANDLE)0x0) {
      InitializeCriticalSection((LPCRITICAL_SECTION)((longlong)pvVar19 + 0x388));
      pvVar13 = CreateThread((LPSECURITY_ATTRIBUTES)0x0,0,FUN_1800046f4,pvVar19,0,
                             (LPDWORD)((longlong)pvVar19 + 0x374));
      hHandle = DAT_18006b898;
      *(HANDLE *)((longlong)pvVar19 + 0x378) = pvVar13;
      WaitForSingleObject(hHandle,0xffffffff);
    }
  }
  bVar5 = FUN_180014af4((longlong)param_1);
  if (!bVar5) goto LAB_1800157db;
  *(undefined4 *)(*(longlong *)((longlong)param_1 + 0x18) + 0x18) =
       *(undefined4 *)((longlong)param_1 + 0x20);
  uVar9 = (**(code **)(**(longlong **)((longlong)param_1 + 0x28) + 0x80))
                    (*(longlong **)((longlong)param_1 + 0x28),0);
  uVar10 = 0x10;
  if (uVar9 < 0x11) {
    uVar10 = uVar9;
  }
  uVar12 = 0;
  *(uint *)(*(longlong *)((longlong)param_1 + 0x18) + 0x1c) = uVar10;
  if (uVar10 != 0) {
    do {
      (**(code **)(**(longlong **)((longlong)param_1 + 0x28) + 0x18))
                (*(longlong **)((longlong)param_1 + 0x28),&local_450,
                 *(undefined4 *)((longlong)param_1 + 0x20),uVar12);
      *(undefined4 *)(*(longlong *)((longlong)param_1 + 0x18) + 0x20 + uVar12 * 8) = local_450;
      *(undefined4 *)(*(longlong *)((longlong)param_1 + 0x18) + 0x24 + uVar12 * 8) = local_44c;
      uVar9 = (int)uVar12 + 1;
      uVar12 = (ulonglong)uVar9;
      uVar22 = local_468;
    } while (uVar9 < uVar10);
  }
  *(HWND *)(*(longlong *)((longlong)param_1 + 0x18) + 0xa0) = local_458;
  *(uint *)(*(longlong *)((longlong)param_1 + 0x18) + 0xb0) = local_res20;
  *(uint *)(*(longlong *)((longlong)param_1 + 0x18) + 0xa8) = local_res20;
  *(uint *)(*(longlong *)((longlong)param_1 + 0x18) + 0xb4) = uVar7;
  *(uint *)(*(longlong *)((longlong)param_1 + 0x18) + 0xac) = uVar7;
  lVar16 = *plVar1;
  uVar10 = *(uint *)(lVar16 + 0x837);
  uVar9 = *(uint *)(lVar16 + 0x83b);
  if ((uVar10 < 0xfffffff8) || (((uVar10 != uVar9 || (uVar10 == 0xfffffff9)) && (0xff < uVar9)))) {
    if ((uVar10 != 0) && (uVar9 != 0)) {
      *(uint *)(*(longlong *)((longlong)param_1 + 0x18) + 0xb0) = uVar10;
      local_res10._4_4_ = *(undefined4 *)(*plVar1 + 0x83b);
      goto LAB_1800151c5;
    }
  }
  else {
    lVar3 = *(longlong *)((longlong)param_1 + 0x18);
    if (*(uint *)((longlong)param_1 + 0x24) < *(uint *)(lVar3 + 0x1c)) {
      FUN_18001d624(lVar3,&local_res10,*(uint *)((longlong)param_1 + 0x24),lVar16 + 0x800);
      *(uint *)(lVar3 + 0xb0) = (uint)local_res10;
LAB_1800151c5:
      *(undefined4 *)(*(longlong *)((longlong)param_1 + 0x18) + 0xb4) = local_res10._4_4_;
    }
    else {
      *(undefined4 *)(lVar3 + 0xb0) = 0x280;
      *(undefined4 *)(*(longlong *)((longlong)param_1 + 0x18) + 0xb4) = 0x1e0;
    }
  }
  lVar16 = *(longlong *)((longlong)param_1 + 0x18);
  local_res10 = *(ulonglong *)(lVar16 + 0xb0);
  lVar14 = *plVar1 + 0x800;
  FUN_18001d678(lVar16,&local_468,(ulonglong)*(uint *)((longlong)param_1 + 0x24),
                (uint *)&local_res10,lVar14);
  *(uint *)(lVar16 + 0xb8) = local_468;
  lVar16 = *(longlong *)((longlong)param_1 + 0x18);
  *(int *)(lVar16 + 0xbc) = local_464;
  lVar3 = *plVar1;
  uVar25 = (undefined4)((ulonglong)lVar14 >> 0x20);
  FUN_18003ed48(lVar16,&local_468,(uint *)&local_res10,*(uint *)(lVar3 + 0x8ae),
                *(uint *)(lVar3 + 0x8b2),*(uint *)(lVar3 + 0x8b6),*(uint *)(lVar3 + 0x8ba));
  uVar12 = CONCAT44(uVar25,local_45c);
  SetRect((LPRECT)(*(longlong *)((longlong)param_1 + 0x18) + 0xcc),local_468,local_464,local_460,
          local_45c);
  if ((int)uVar22 < 0x100) {
    iVar23 = *(int *)(&DAT_180060c50 + (longlong)(int)uVar22 * 4);
  }
  else {
    iVar23 = (int)uVar22 >> 0x10;
  }
  iVar18 = 1;
  *(int *)(*(longlong *)((longlong)param_1 + 0x18) + 0xc0) = iVar23;
  lVar16 = *plVar1;
  if (((*(char *)(lVar16 + 0x822) != '\0') && (*(int *)(lVar16 + 0x843) != 0)) &&
     (*(int *)(lVar16 + 0x847) != 0)) {
    iVar23 = *(int *)(lVar16 + 0x843);
    iVar18 = *(int *)(lVar16 + 0x847);
  }
  *(int *)(*(longlong *)((longlong)param_1 + 0x18) + 0xc4) = iVar23;
  *(int *)(*(longlong *)((longlong)param_1 + 0x18) + 200) = iVar18;
  *(uint *)(*(longlong *)((longlong)param_1 + 0x18) + 0xdc) = uVar21;
  *(uint *)(*(longlong *)((longlong)param_1 + 0x18) + 0xe0) = uVar24;
  *(undefined4 *)(*(longlong *)((longlong)param_1 + 0x18) + 0xe8) = 0x40;
  *(undefined4 *)(*(longlong *)((longlong)param_1 + 0x18) + 0xe4) = param_5;
  *(undefined1 *)(*(longlong *)((longlong)param_1 + 0x18) + 0xec) = local_res18;
  uVar10 = FUN_180015a68((longlong)param_1);
  *(undefined *)(*(longlong *)((longlong)param_1 + 0x18) + 0xed) =
       (&DAT_18006a16a)[(ulonglong)uVar10 * 0x20];
  *(undefined1 *)(*(longlong *)((longlong)param_1 + 0x18) + 0xee) = *param_10;
  *(undefined1 *)(*(longlong *)((longlong)param_1 + 0x18) + 0xef) = 1;
  *(undefined1 *)(*(longlong *)((longlong)param_1 + 0x18) + 0x12a) = param_7;
  *(undefined1 *)(*(longlong *)((longlong)param_1 + 0x18) + 0x13d) = 0;
  *(undefined4 *)(*(longlong *)((longlong)param_1 + 0x18) + 0x11e) = 0;
  *(undefined4 *)(*(longlong *)((longlong)param_1 + 0x18) + 0x11a) = 0;
  *(uint *)(*(longlong *)((longlong)param_1 + 0x18) + 0x122) = local_res20;
  *(uint *)(*(longlong *)((longlong)param_1 + 0x18) + 0x126) = uVar7;
  iVar23 = 0;
  uVar10 = *(int *)(*plVar1 + 0x833) * *(int *)(*plVar1 + 0x82f);
  if (*(longlong *)(*(longlong *)((longlong)param_1 + 0x18) + 0x2b0) == 0) {
    uVar15 = thunk_FUN_18005c314((ulonglong)uVar10);
    *(undefined8 *)(*(longlong *)((longlong)param_1 + 0x18) + 0x2b0) = uVar15;
  }
  uVar22 = (int)*plVar1 + 0x7f0;
  pHVar11 = (HWND)(*plVar1 + 0x800);
  pvVar19 = param_1;
  cVar6 = (**(code **)(**(longlong **)((longlong)param_1 + 0x18) + 8))();
  if (cVar6 != '\0') {
    cVar6 = (**(code **)(**(longlong **)((longlong)param_1 + 0x18) + 0x78))();
    if (cVar6 == '\0') {
      pHVar11 = *(HWND *)(*(longlong *)((longlong)param_1 + 0x18) + 0xa0);
      uVar20 = -(ulonglong)(param_1 != (LPVOID)0x0) & (longlong)param_1 + 8U;
      if (pHVar11 == *(HWND *)((longlong)param_1 + 0x48)) {
        pvVar19 = *(LPVOID *)((longlong)param_1 + 0x50);
      }
      else {
        pvVar19 = (LPVOID)0x0;
      }
      FUN_180004928(*plVar1,pHVar11,pvVar19,uVar20);
      uVar22 = (uint)uVar20;
    }
    cVar6 = (**(code **)(**(longlong **)((longlong)param_1 + 0x18) + 0x40))();
    if ((cVar6 == '\0') != (bool)*(char *)(*plVar1 + 0x820)) {
      FUN_18001d038((longlong)param_1,pHVar11,pvVar19,uVar22);
    }
    cVar6 = (**(code **)(**(longlong **)((longlong)param_1 + 0x18) + 0x78))();
    if (cVar6 != '\0') {
      pHVar11 = *(HWND *)(*(longlong *)((longlong)param_1 + 0x18) + 0xa0);
      if (pHVar11 == *(HWND *)((longlong)param_1 + 0x48)) {
        uVar15 = *(undefined8 *)((longlong)param_1 + 0x50);
      }
      else {
        uVar15 = 0;
      }
      FUN_180004928(*plVar1,pHVar11,uVar15,
                    -(ulonglong)(param_1 != (LPVOID)0x0) & (longlong)param_1 + 8U);
    }
    plVar4 = *(longlong **)((longlong)param_1 + 0x18);
    if (plVar4[0x56] != 0) {
      (**(code **)(*plVar4 + 0x250))(plVar4,plVar4[0x56],0,uVar10);
    }
    uVar25 = (undefined4)(uVar12 >> 0x20);
    if (0 < *(int *)(*plVar1 + 0x833)) {
      do {
        plVar4 = *(longlong **)((longlong)param_1 + 0x18);
        lVar16 = (longlong)iVar23;
        uVar12 = uVar12 & 0xffffffff00000000;
        (**(code **)(*plVar4 + 0x278))(plVar4,iVar23,0,plVar4 + lVar16 * 0x9d + 0x58,uVar12,0x100);
        plVar4 = *(longlong **)((longlong)param_1 + 0x18);
        uVar12 = uVar12 & 0xffffffff00000000;
        (**(code **)(*plVar4 + 0x278))(plVar4,iVar23,1,plVar4 + lVar16 * 0x9d + 0x66,uVar12,0x100);
        plVar4 = *(longlong **)((longlong)param_1 + 0x18);
        uVar12 = uVar12 & 0xffffffff00000000;
        (**(code **)(*plVar4 + 0x278))(plVar4,iVar23,2,plVar4 + lVar16 * 0x9d + 0x74,uVar12,0x100);
        uVar25 = (undefined4)(uVar12 >> 0x20);
        iVar23 = iVar23 + 1;
      } while (iVar23 < *(int *)(*plVar1 + 0x833));
    }
    *(undefined1 *)((longlong)param_1 + 100) = 1;
    FUN_180015af8((longlong)param_1,(undefined8 *)(*(longlong *)((longlong)param_1 + 0x18) + 0xf0),
                  '\x01');
    if (((int)uVar21 < 3) &&
       (FUN_180015f08((longlong)param_1,2), *(char *)((longlong)param_1 + 100) != '\0')) {
      LOCK();
      *(int *)((longlong)param_1 + 0x60) = *(int *)((longlong)param_1 + 0x60) + 1;
      UNLOCK();
      if (*(int *)((longlong)*(longlong **)((longlong)param_1 + 0x18) + 0x139) != 1) {
        (**(code **)(**(longlong **)((longlong)param_1 + 0x18) + 0x128))();
        *(undefined4 *)(*(longlong *)((longlong)param_1 + 0x18) + 0x139) = 1;
      }
      LOCK();
      *(int *)((longlong)param_1 + 0x60) = *(int *)((longlong)param_1 + 0x60) + -1;
      UNLOCK();
    }
    FUN_180015b8c((longlong)param_1,0);
    FUN_180015bcc((longlong)param_1,0,0xff);
    FUN_180015b8c((longlong)param_1,1);
    FUN_180015bcc((longlong)param_1,0,0xff);
    if ((int)uVar21 < 3) {
      FUN_180015f08((longlong)param_1,0);
      if (*(char *)((longlong)param_1 + 100) != '\0') {
        LOCK();
        *(int *)((longlong)param_1 + 0x60) = *(int *)((longlong)param_1 + 0x60) + 1;
        UNLOCK();
        plVar4 = *(longlong **)((longlong)param_1 + 0x18);
        if (*(int *)((longlong)plVar4 + 0x139) != 0) {
          (**(code **)(*plVar4 + 0x128))(plVar4,0);
          *(undefined4 *)(*(longlong *)((longlong)param_1 + 0x18) + 0x139) = 0;
        }
        LOCK();
        *(int *)((longlong)param_1 + 0x60) = *(int *)((longlong)param_1 + 0x60) + -1;
        UNLOCK();
      }
    }
    else {
      FUN_180015b8c((longlong)param_1,2);
      FUN_180015bcc((longlong)param_1,0,0xff);
    }
    (**(code **)(**(longlong **)((longlong)param_1 + 0x18) + 0x1e0))();
    (**(code **)(**(longlong **)((longlong)param_1 + 0x18) + 0x1e8))();
    FUN_180015af8((longlong)param_1,(undefined8 *)(*(longlong *)((longlong)param_1 + 0x18) + 0xf0),
                  '\x01');
    FUN_180015b8c((longlong)param_1,1 < (int)uVar21);
    lVar16 = *(longlong *)((longlong)param_1 + 0x18);
    *(undefined4 *)((longlong)param_1 + 0x58) = 0x10001;
    uVar10 = *(uint *)(lVar16 + 0xa8);
    uVar12 = CONCAT44(uVar25,*(undefined4 *)(lVar16 + 0xac));
    FUN_1800176cc((longlong)param_1,*(LPCSTR *)(param_10 + 8),(int)*(undefined8 *)(lVar16 + 0xa0),
                  uVar10,*(undefined4 *)(lVar16 + 0xac),uVar21,uVar24,param_5);
    if (((*(char *)(*plVar1 + 0x856) != '\0') && (*(longlong *)((longlong)param_1 + 0x70) != 0)) &&
       (*(char *)((longlong)param_1 + 0x99) != '\0')) {
      (**(code **)((longlong)param_1 + 0x90))
                (0,0,(float)*(uint *)(*(longlong *)((longlong)param_1 + 0x18) + 0xa8),
                 (float)*(uint *)(*(longlong *)((longlong)param_1 + 0x18) + 0xac),
                 uVar12 & 0xffffffff00000000);
    }
    *(undefined1 *)((longlong)param_1 + 0x98) = *(undefined1 *)(*plVar1 + 0x855);
    cVar6 = (**(code **)(**(longlong **)((longlong)param_1 + 0x18) + 0x40))();
    FUN_18001cfc0((longlong)param_1,'\x01',cVar6,uVar10);
    cVar6 = (**(code **)(**(longlong **)((longlong)param_1 + 0x18) + 0x40))();
    FUN_18001d418(*(longlong *)((longlong)param_1 + 0x18),cVar6);
    hModule = DAT_18006b870;
    *(undefined1 *)((longlong)param_1 + 0x67) = 1;
    GetModuleFileNameA(hModule,local_438,0x400);
    LoadLibraryA(local_438);
    return *(undefined4 *)((longlong)param_1 + 0x58);
  }
LAB_1800157db:
  FUN_180004860(*plVar1);
  lVar16 = *plVar1;
  piVar2 = (int *)(lVar16 + 0x160);
  *piVar2 = *piVar2 + -1;
  if ((*piVar2 == 0) && (*(char *)(lVar16 + 0x825) != '\0')) {
    SetThreadExecutionState(*(EXECUTION_STATE *)(lVar16 + 0x15c));
    *(undefined4 *)(lVar16 + 0x15c) = 0;
  }
  FUN_180004c40(*plVar1,local_458,-(ulonglong)(param_1 != (LPVOID)0x0) & (longlong)param_1 + 8U);
  return 0;
}

