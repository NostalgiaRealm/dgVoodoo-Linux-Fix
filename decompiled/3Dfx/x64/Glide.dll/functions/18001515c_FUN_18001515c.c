/*
 * FUN_18001515c at 18001515c
 * undefined4 __fastcall FUN_18001515c(LPVOID param_1, ulonglong param_2, uint param_3, int param_4, undefined4 param_5, undefined8 param_6, undefined1 param_7, int param_8, undefined8 param_9, undefined1 * param_10)
 * Address ranges: 18001515c-180015b3b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4
FUN_18001515c(LPVOID param_1,ulonglong param_2,uint param_3,int param_4,undefined4 param_5,
             undefined8 param_6,undefined1 param_7,int param_8,undefined8 param_9,
             undefined1 *param_10)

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
  int iVar17;
  LPVOID pvVar18;
  ulonglong uVar19;
  uint uVar20;
  int iVar21;
  int iVar22;
  undefined8 local_res10;
  undefined1 local_res18;
  undefined4 uVar23;
  uint local_458;
  int local_454;
  int local_450;
  int local_44c;
  HWND local_440;
  CHAR local_438 [1024];
  
  uVar10 = 7;
  if (param_3 != 0xff) {
    uVar10 = param_3;
  }
  iVar21 = 0;
  if (param_4 != 0xff) {
    iVar21 = param_4;
  }
  local_res10 = param_2;
  uVar7 = FUN_180015d60((longlong)param_1);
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
  if (iVar21 < 0) {
    return 0;
  }
  if (8 < iVar21) {
    if (iVar21 < 0xff) {
      return 0;
    }
    if (uVar7 != 4) {
      return 0;
    }
  }
  local_res18 = 0xff < (int)uVar10;
  if ((int)uVar10 < 0x100) {
    uVar20 = (uint)*(ushort *)(&DAT_18006a3b0 + (longlong)(int)uVar10 * 4);
    uVar7 = (uint)*(ushort *)(&DAT_18006a3b2 + (longlong)(int)uVar10 * 4);
  }
  else {
    uVar20 = uVar10 & 0xffff;
    uVar7 = (int)uVar10 >> 0x10;
  }
  if (uVar20 == 0) {
    return 0;
  }
  if (uVar7 == 0) {
    return 0;
  }
  if (param_8 - 1U < 2) {
    iVar22 = 2;
    if (param_8 != 1) {
      iVar22 = param_8;
    }
  }
  else {
    iVar22 = param_8;
    if (param_8 != 3) {
      return 0;
    }
  }
  plVar1 = (longlong *)((longlong)param_1 + 0x30);
  uVar9 = uVar7 * uVar20 * iVar22 * 2;
  if (0xff < (int)uVar10) {
    uVar9 = 0;
  }
  if (*(uint *)(*plVar1 + 0x82b) < uVar9) {
    return 0;
  }
  pHVar11 = FUN_18001d2cc(param_1);
  local_440 = pHVar11;
  if (*(int *)(*plVar1 + 0x8be) == 1) {
    uVar12 = GetWindowLongPtrW(pHVar11,-0x10);
    *(bool *)(*plVar1 + 0x820) = (uVar12 & 0xc00000) != 0;
  }
  if (pHVar11 == (HWND)0x0) {
    return 0;
  }
  lVar16 = *plVar1;
  iVar17 = *(int *)(lVar16 + 0x160);
  *(int *)(lVar16 + 0x160) = iVar17 + 1;
  if ((iVar17 == 0) && (*(char *)(lVar16 + 0x825) != '\0')) {
    EVar8 = SetThreadExecutionState(0x80000002);
    *(EXECUTION_STATE *)(lVar16 + 0x15c) = EVar8;
  }
  pvVar18 = (LPVOID)*plVar1;
  iVar17 = *(int *)((longlong)pvVar18 + 0x370);
  *(int *)((longlong)pvVar18 + 0x370) = iVar17 + 1;
  if (iVar17 == 0) {
    *(undefined1 *)((longlong)pvVar18 + 0x7e8) = 0;
    DAT_18006b898 = CreateEventW((LPSECURITY_ATTRIBUTES)0x0,0,0,(LPCWSTR)0x0);
    if (DAT_18006b898 != (HANDLE)0x0) {
      InitializeCriticalSection((LPCRITICAL_SECTION)((longlong)pvVar18 + 0x388));
      pvVar13 = CreateThread((LPSECURITY_ATTRIBUTES)0x0,0,FUN_180004924,pvVar18,0,
                             (LPDWORD)((longlong)pvVar18 + 0x374));
      hHandle = DAT_18006b898;
      *(HANDLE *)((longlong)pvVar18 + 0x378) = pvVar13;
      WaitForSingleObject(hHandle,0xffffffff);
    }
  }
  bVar5 = FUN_180014e44((longlong)param_1);
  if (!bVar5) goto LAB_180015ad6;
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
                (*(longlong **)((longlong)param_1 + 0x28),&local_458,
                 *(undefined4 *)((longlong)param_1 + 0x20),uVar12);
      *(uint *)(*(longlong *)((longlong)param_1 + 0x18) + 0x20 + uVar12 * 8) = local_458;
      *(int *)(*(longlong *)((longlong)param_1 + 0x18) + 0x24 + uVar12 * 8) = local_454;
      uVar9 = (int)uVar12 + 1;
      uVar12 = (ulonglong)uVar9;
    } while (uVar9 < uVar10);
  }
  *(HWND *)(*(longlong *)((longlong)param_1 + 0x18) + 0xa0) = local_440;
  *(uint *)(*(longlong *)((longlong)param_1 + 0x18) + 0xb0) = uVar20;
  *(uint *)(*(longlong *)((longlong)param_1 + 0x18) + 0xa8) = uVar20;
  *(uint *)(*(longlong *)((longlong)param_1 + 0x18) + 0xb4) = uVar7;
  *(uint *)(*(longlong *)((longlong)param_1 + 0x18) + 0xac) = uVar7;
  lVar16 = *plVar1;
  uVar10 = *(uint *)(lVar16 + 0x837);
  uVar9 = *(uint *)(lVar16 + 0x83b);
  if ((uVar10 < 0xfffffff8) || (((uVar10 != uVar9 || (uVar10 == 0xfffffff9)) && (0xff < uVar9)))) {
    if ((uVar10 != 0) && (uVar9 != 0)) {
      *(uint *)(*(longlong *)((longlong)param_1 + 0x18) + 0xb0) = uVar10;
      local_res10._4_4_ = *(undefined4 *)(*plVar1 + 0x83b);
      goto LAB_1800154cc;
    }
  }
  else {
    lVar3 = *(longlong *)((longlong)param_1 + 0x18);
    if (*(uint *)((longlong)param_1 + 0x24) < *(uint *)(lVar3 + 0x1c)) {
      FUN_18001dad8(lVar3,&local_res10,*(uint *)((longlong)param_1 + 0x24),lVar16 + 0x800);
      *(uint *)(lVar3 + 0xb0) = (uint)local_res10;
LAB_1800154cc:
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
  FUN_18001db2c(lVar16,&local_458,(ulonglong)*(uint *)((longlong)param_1 + 0x24),
                (uint *)&local_res10,lVar14);
  *(uint *)(lVar16 + 0xb8) = local_458;
  lVar16 = *(longlong *)((longlong)param_1 + 0x18);
  *(int *)(lVar16 + 0xbc) = local_454;
  lVar3 = *plVar1;
  uVar23 = (undefined4)((ulonglong)lVar14 >> 0x20);
  FUN_18003f1fc(lVar16,&local_458,(uint *)&local_res10,*(uint *)(lVar3 + 0x8ae),
                *(uint *)(lVar3 + 0x8b2),*(uint *)(lVar3 + 0x8b6),*(uint *)(lVar3 + 0x8ba));
  uVar12 = CONCAT44(uVar23,local_44c);
  SetRect((LPRECT)(*(longlong *)((longlong)param_1 + 0x18) + 0xcc),local_458,local_454,local_450,
          local_44c);
  if (iVar21 < 0x100) {
    iVar21 = *(int *)(&DAT_180060c50 + (longlong)iVar21 * 4);
  }
  else {
    iVar21 = iVar21 >> 0x10;
  }
  iVar17 = 1;
  *(int *)(*(longlong *)((longlong)param_1 + 0x18) + 0xc0) = iVar21;
  lVar16 = *plVar1;
  if (((*(char *)(lVar16 + 0x822) != '\0') && (*(int *)(lVar16 + 0x843) != 0)) &&
     (*(int *)(lVar16 + 0x847) != 0)) {
    iVar21 = *(int *)(lVar16 + 0x843);
    iVar17 = *(int *)(lVar16 + 0x847);
  }
  *(int *)(*(longlong *)((longlong)param_1 + 0x18) + 0xc4) = iVar21;
  *(int *)(*(longlong *)((longlong)param_1 + 0x18) + 200) = iVar17;
  *(int *)(*(longlong *)((longlong)param_1 + 0x18) + 0xdc) = iVar22;
  *(undefined4 *)(*(longlong *)((longlong)param_1 + 0x18) + 0xe0) = 0;
  *(undefined4 *)(*(longlong *)((longlong)param_1 + 0x18) + 0xe8) = 0x40;
  *(undefined4 *)(*(longlong *)((longlong)param_1 + 0x18) + 0xe4) = param_5;
  *(undefined1 *)(*(longlong *)((longlong)param_1 + 0x18) + 0xec) = local_res18;
  uVar10 = FUN_180015d60((longlong)param_1);
  *(undefined *)(*(longlong *)((longlong)param_1 + 0x18) + 0xed) =
       (&DAT_18006a16a)[(ulonglong)uVar10 * 0x20];
  *(undefined1 *)(*(longlong *)((longlong)param_1 + 0x18) + 0xee) = *param_10;
  *(undefined1 *)(*(longlong *)((longlong)param_1 + 0x18) + 0xef) = 1;
  *(undefined1 *)(*(longlong *)((longlong)param_1 + 0x18) + 0x12a) = param_7;
  *(undefined1 *)(*(longlong *)((longlong)param_1 + 0x18) + 0x13d) = 0;
  *(undefined4 *)(*(longlong *)((longlong)param_1 + 0x18) + 0x11e) = 0;
  *(undefined4 *)(*(longlong *)((longlong)param_1 + 0x18) + 0x11a) = 0;
  *(uint *)(*(longlong *)((longlong)param_1 + 0x18) + 0x122) = uVar20;
  *(uint *)(*(longlong *)((longlong)param_1 + 0x18) + 0x126) = uVar7;
  iVar21 = 0;
  uVar10 = *(int *)(*plVar1 + 0x833) * *(int *)(*plVar1 + 0x82f);
  if (*(longlong *)(*(longlong *)((longlong)param_1 + 0x18) + 0x2b0) == 0) {
    uVar15 = thunk_FUN_18005c7c4((ulonglong)uVar10);
    *(undefined8 *)(*(longlong *)((longlong)param_1 + 0x18) + 0x2b0) = uVar15;
  }
  uVar7 = (int)*plVar1 + 0x7f0;
  pHVar11 = (HWND)(*plVar1 + 0x800);
  pvVar18 = param_1;
  cVar6 = (**(code **)(**(longlong **)((longlong)param_1 + 0x18) + 8))();
  if (cVar6 != '\0') {
    cVar6 = (**(code **)(**(longlong **)((longlong)param_1 + 0x18) + 0x78))();
    if (cVar6 == '\0') {
      pHVar11 = *(HWND *)(*(longlong *)((longlong)param_1 + 0x18) + 0xa0);
      uVar19 = -(ulonglong)(param_1 != (LPVOID)0x0) & (longlong)param_1 + 8U;
      if (pHVar11 == *(HWND *)((longlong)param_1 + 0x48)) {
        pvVar18 = *(LPVOID *)((longlong)param_1 + 0x50);
      }
      else {
        pvVar18 = (LPVOID)0x0;
      }
      FUN_180004b58(*plVar1,pHVar11,pvVar18,uVar19);
      uVar7 = (uint)uVar19;
    }
    cVar6 = (**(code **)(**(longlong **)((longlong)param_1 + 0x18) + 0x40))();
    if ((cVar6 == '\0') != (bool)*(char *)(*plVar1 + 0x820)) {
      FUN_18001d4ec((longlong)param_1,pHVar11,pvVar18,uVar7);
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
      FUN_180004b58(*plVar1,pHVar11,uVar15,
                    -(ulonglong)(param_1 != (LPVOID)0x0) & (longlong)param_1 + 8U);
    }
    plVar4 = *(longlong **)((longlong)param_1 + 0x18);
    if (plVar4[0x56] != 0) {
      (**(code **)(*plVar4 + 0x250))(plVar4,plVar4[0x56],0,uVar10);
    }
    uVar23 = (undefined4)(uVar12 >> 0x20);
    if (0 < *(int *)(*plVar1 + 0x833)) {
      do {
        plVar4 = *(longlong **)((longlong)param_1 + 0x18);
        lVar16 = (longlong)iVar21;
        uVar12 = uVar12 & 0xffffffff00000000;
        (**(code **)(*plVar4 + 0x278))(plVar4,iVar21,0,plVar4 + lVar16 * 0x9d + 0x58,uVar12,0x100);
        plVar4 = *(longlong **)((longlong)param_1 + 0x18);
        uVar12 = uVar12 & 0xffffffff00000000;
        (**(code **)(*plVar4 + 0x278))(plVar4,iVar21,1,plVar4 + lVar16 * 0x9d + 0x66,uVar12,0x100);
        plVar4 = *(longlong **)((longlong)param_1 + 0x18);
        uVar12 = uVar12 & 0xffffffff00000000;
        (**(code **)(*plVar4 + 0x278))(plVar4,iVar21,2,plVar4 + lVar16 * 0x9d + 0x74,uVar12,0x100);
        uVar23 = (undefined4)(uVar12 >> 0x20);
        iVar21 = iVar21 + 1;
      } while (iVar21 < *(int *)(*plVar1 + 0x833));
    }
    *(undefined1 *)((longlong)param_1 + 100) = 1;
    FUN_180015df0((longlong)param_1,(undefined8 *)(*(longlong *)((longlong)param_1 + 0x18) + 0xf0),
                  '\x01');
    if ((iVar22 < 3) &&
       (FUN_1800163b4((longlong)param_1,2), *(char *)((longlong)param_1 + 100) != '\0')) {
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
    FUN_180015e84((longlong)param_1,0);
    FUN_180015ec4((longlong)param_1,0,0xff);
    FUN_180015e84((longlong)param_1,1);
    FUN_180015ec4((longlong)param_1,0,0xff);
    if (iVar22 < 3) {
      FUN_1800163b4((longlong)param_1,0);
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
      FUN_180015e84((longlong)param_1,2);
      FUN_180015ec4((longlong)param_1,0,0xff);
    }
    (**(code **)(**(longlong **)((longlong)param_1 + 0x18) + 0x1e0))();
    (**(code **)(**(longlong **)((longlong)param_1 + 0x18) + 0x1e8))();
    FUN_180015df0((longlong)param_1,(undefined8 *)(*(longlong *)((longlong)param_1 + 0x18) + 0xf0),
                  '\x01');
    FUN_180015e84((longlong)param_1,1 < iVar22);
    lVar16 = *(longlong *)((longlong)param_1 + 0x18);
    *(undefined4 *)((longlong)param_1 + 0x58) = 0x10001;
    uVar10 = *(uint *)(lVar16 + 0xa8);
    uVar12 = CONCAT44(uVar23,*(undefined4 *)(lVar16 + 0xac));
    FUN_180017b78((longlong)param_1,*(LPCSTR *)(param_10 + 8),(int)*(undefined8 *)(lVar16 + 0xa0),
                  uVar10,*(undefined4 *)(lVar16 + 0xac),iVar22,0,param_5);
    if (((*(char *)(*plVar1 + 0x856) != '\0') && (*(longlong *)((longlong)param_1 + 0x70) != 0)) &&
       (*(char *)((longlong)param_1 + 0x99) != '\0')) {
      (**(code **)((longlong)param_1 + 0x90))
                (0,0,(float)*(uint *)(*(longlong *)((longlong)param_1 + 0x18) + 0xa8),
                 (float)*(uint *)(*(longlong *)((longlong)param_1 + 0x18) + 0xac),
                 uVar12 & 0xffffffff00000000);
    }
    *(undefined1 *)((longlong)param_1 + 0x98) = *(undefined1 *)(*plVar1 + 0x855);
    cVar6 = (**(code **)(**(longlong **)((longlong)param_1 + 0x18) + 0x40))();
    FUN_18001d474((longlong)param_1,'\x01',cVar6,uVar10);
    cVar6 = (**(code **)(**(longlong **)((longlong)param_1 + 0x18) + 0x40))();
    FUN_18001d8cc(*(longlong *)((longlong)param_1 + 0x18),cVar6);
    hModule = DAT_18006b870;
    *(undefined1 *)((longlong)param_1 + 0x67) = 1;
    GetModuleFileNameA(hModule,local_438,0x400);
    LoadLibraryA(local_438);
    return *(undefined4 *)((longlong)param_1 + 0x58);
  }
LAB_180015ad6:
  FUN_180004a90(*plVar1);
  lVar16 = *plVar1;
  piVar2 = (int *)(lVar16 + 0x160);
  *piVar2 = *piVar2 + -1;
  if ((*piVar2 == 0) && (*(char *)(lVar16 + 0x825) != '\0')) {
    SetThreadExecutionState(*(EXECUTION_STATE *)(lVar16 + 0x15c));
    *(undefined4 *)(lVar16 + 0x15c) = 0;
  }
  FUN_180004e70(*plVar1,local_440,-(ulonglong)(param_1 != (LPVOID)0x0) & (longlong)param_1 + 8U);
  return 0;
}

