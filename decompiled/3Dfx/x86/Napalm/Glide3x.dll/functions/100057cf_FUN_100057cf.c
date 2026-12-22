/*
 * FUN_100057cf at 100057cf
 * undefined4 __thiscall FUN_100057cf(void * this, HWND param_1, uint param_2, uint param_3, undefined4 param_4, undefined4 param_5, undefined1 param_6, int * param_7, int * param_8, undefined1 * param_9)
 * Address ranges: 100057cf-10005fc4
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall
FUN_100057cf(void *this,HWND param_1,uint param_2,uint param_3,undefined4 param_4,undefined4 param_5
            ,undefined1 param_6,int *param_7,int *param_8,undefined1 *param_9)

{
  int *piVar1;
  LPVOID pvVar2;
  void *pvVar3;
  float fVar4;
  float fVar5;
  bool bVar6;
  char cVar7;
  uint uVar8;
  HWND pHVar9;
  EXECUTION_STATE EVar10;
  undefined4 uVar11;
  int extraout_ECX;
  int iVar12;
  int extraout_EDX;
  uint uVar13;
  int *piVar14;
  HWND pHVar15;
  int iVar16;
  int unaff_EDI;
  int iVar17;
  int iStack_444;
  int local_43c;
  undefined4 uStack_438;
  int *local_434;
  int *local_430;
  undefined4 uStack_42c;
  uint local_428;
  HWND local_424;
  int iStack_420;
  int iStack_41c;
  int iStack_418;
  CHAR aCStack_408 [1028];
  
  local_434 = param_7;
  if (param_2 == 0xff) {
    param_2 = 7;
  }
  uVar13 = -(uint)(param_3 != 0xff) & param_3;
  uVar8 = FUN_10006220((int)this);
  if ((int)param_2 < 0) {
    return 0;
  }
  if (0xf < (int)param_2) {
    if ((int)param_2 < 0x100) {
      return 0;
    }
    if (uVar8 != 4) {
      return 0;
    }
  }
  if ((int)uVar13 < 0) {
    return 0;
  }
  if (8 < (int)uVar13) {
    if ((int)uVar13 < 0xff) {
      return 0;
    }
    if (uVar8 != 4) {
      return 0;
    }
  }
  uStack_438 = CONCAT13(0xff < (int)param_2,(undefined3)uStack_438);
  if ((int)param_2 < 0x100) {
    local_428 = (uint)*(ushort *)(param_2 * 4 + 0x1005e2da);
    uVar8 = (uint)*(ushort *)(param_2 * 4 + 0x1005e2d8);
  }
  else {
    uVar8 = param_2 & 0xffff;
    local_428 = (int)param_2 >> 0x10;
  }
  if (uVar8 == 0) {
    return 0;
  }
  if (local_428 == 0) {
    return 0;
  }
  if (param_7 == (int *)0x0) {
    param_7 = param_8;
  }
  local_434 = (int *)(-(uint)(local_434 != (int *)0x0) & (uint)param_8);
  piVar14 = (int *)0x1;
  if ((param_7 == (int *)0x1) && ((int)local_434 < 3)) {
    param_7 = (int *)0x2;
    if (1 < (int)local_434) {
LAB_100058df:
      param_7 = (int *)0x2;
      local_434 = piVar14;
    }
  }
  else if ((param_7 != (int *)0x2) || (1 < (int)local_434)) {
    if (param_7 != (int *)0x3) {
      return 0;
    }
    if (1 < (int)local_434) {
      return 0;
    }
    piVar14 = local_434;
    if (local_434 == (int *)0x1) goto LAB_100058df;
  }
  piVar14 = (int *)((int)this + 0x1c);
  if (*(uint *)(*piVar14 + 0x78f) <
      ((0xff < (int)param_2) - 1 & ((int)local_434 + (int)param_7) * local_428 * uVar8 * 2)) {
    return 0;
  }
  local_430 = piVar14;
  pHVar9 = FUN_1000d8e2(this,param_1);
  local_424 = pHVar9;
  if (*(int *)(*piVar14 + 0x822) == 1) {
    uVar8 = GetWindowLongW(pHVar9,-0x10);
    *(bool *)(*piVar14 + 0x784) = (uVar8 & 0xc00000) != 0;
  }
  if (pHVar9 == (HWND)0x0) {
    return 0;
  }
  iVar12 = *piVar14;
  iVar17 = *(int *)(iVar12 + 0xf8);
  *(int *)(iVar12 + 0xf8) = iVar17 + 1;
  if ((iVar17 == 0) && (*(char *)(iVar12 + 0x789) != '\0')) {
    EVar10 = SetThreadExecutionState(0x80000002);
    *(EXECUTION_STATE *)(iVar12 + 0xf4) = EVar10;
  }
  pvVar2 = (LPVOID)*piVar14;
  iVar12 = *(int *)((int)pvVar2 + 0x308);
  *(int *)((int)pvVar2 + 0x308) = iVar12 + 1;
  if (iVar12 == 0) {
    FUN_1000340d(pvVar2);
  }
  bVar6 = FUN_1000553b((int)this);
  if (!bVar6) goto LAB_10005f8e;
  *(undefined4 *)(*(int *)((int)this + 0xc) + 0xc) = *(undefined4 *)((int)this + 0x10);
  local_424 = (HWND)(**(code **)(**(int **)((int)this + 0x18) + 0x40))(0);
  if ((HWND)0x10 < local_424) {
    local_424 = (HWND)0x10;
  }
  pHVar9 = local_424;
  pHVar15 = (HWND)0x0;
  *(HWND *)(*(int *)((int)this + 0xc) + 0x10) = local_424;
  if (local_424 != (HWND)0x0) {
    do {
      (**(code **)(**(int **)((int)this + 0x18) + 0xc))
                (&local_424,*(undefined4 *)((int)this + 0x10),pHVar15);
      *(HWND *)(*(int *)((int)this + 0xc) + 0x14 + (int)pHVar15 * 8) = local_424;
      *(int *)(*(int *)((int)this + 0xc) + 0x18 + (int)pHVar15 * 8) = iStack_420;
      pHVar15 = (HWND)((int)&pHVar15->unused + 1);
      piVar14 = local_434;
    } while (pHVar15 < pHVar9);
  }
  *(uint *)(*(int *)((int)this + 0xc) + 0x94) = local_428;
  *(uint *)(*(int *)((int)this + 0xc) + 0xa0) = uVar13;
  *(uint *)(*(int *)((int)this + 0xc) + 0x98) = uVar13;
  *(undefined4 *)(*(int *)((int)this + 0xc) + 0xa4) = uStack_42c;
  *(undefined4 *)(*(int *)((int)this + 0xc) + 0x9c) = uStack_42c;
  cVar7 = FUN_1002fb3d(*(uint *)(*piVar14 + 0x79b),*(uint *)(*piVar14 + 0x79f));
  if (cVar7 == '\0') {
    if ((extraout_ECX != 0) && (extraout_EDX != 0)) {
      *(int *)(*(int *)((int)this + 0xc) + 0xa0) = extraout_ECX;
      local_430 = *(int **)(*piVar14 + 0x79f);
      goto LAB_10005ac3;
    }
  }
  else {
    pvVar3 = *(void **)((int)this + 0xc);
    if (*(uint *)((int)this + 0x14) < *(uint *)((int)pvVar3 + 0x10)) {
      FUN_1000971f(pvVar3,(uint *)&local_434,*(uint *)((int)this + 0x14),*piVar14 + 0x764);
      *(int **)((int)pvVar3 + 0xa0) = local_434;
LAB_10005ac3:
      *(int **)(*(int *)((int)this + 0xc) + 0xa4) = local_430;
    }
    else {
      *(undefined4 *)((int)pvVar3 + 0xa0) = 0x280;
      *(undefined4 *)(*(int *)((int)this + 0xc) + 0xa4) = 0x1e0;
    }
  }
  pvVar3 = *(void **)((int)this + 0xc);
  local_434 = *(int **)((int)pvVar3 + 0xa0);
  local_430 = *(int **)((int)pvVar3 + 0xa4);
  FUN_10009766(pvVar3,(uint *)&local_424,*(int *)((int)this + 0x14),(uint *)&local_434,
               *piVar14 + 0x764);
  *(HWND *)((int)pvVar3 + 0xa8) = local_424;
  *(int *)(*(int *)((int)this + 0xc) + 0xac) = iStack_420;
  iVar12 = *piVar14;
  FUN_1003d161((uint *)&local_424,(uint *)&local_434,*(uint *)(iVar12 + 0x812),
               *(uint *)(iVar12 + 0x816),*(uint *)(iVar12 + 0x81a),*(uint *)(iVar12 + 0x81e));
  SetRect((LPRECT)(*(int *)((int)this + 0xc) + 0xbc),(int)local_424,iStack_420,iStack_41c,iStack_418
         );
  if (iStack_444 < 0x100) {
    iVar12 = *(int *)(&DAT_10057848 + iStack_444 * 4);
  }
  else {
    iVar12 = iStack_444 >> 0x10;
  }
  iVar16 = 1;
  *(int *)(*(int *)((int)this + 0xc) + 0xb0) = iVar12;
  iVar17 = *piVar14;
  if (((*(char *)(iVar17 + 0x786) != '\0') && (*(int *)(iVar17 + 0x7a7) != 0)) &&
     (*(int *)(iVar17 + 0x7ab) != 0)) {
    iVar12 = *(int *)(iVar17 + 0x7a7);
    iVar16 = *(int *)(iVar17 + 0x7ab);
  }
  *(int *)(*(int *)((int)this + 0xc) + 0xb4) = iVar12;
  *(int *)(*(int *)((int)this + 0xc) + 0xb8) = iVar16;
  *(int **)(*(int *)((int)this + 0xc) + 0xcc) = param_7;
  *(undefined4 *)(*(int *)((int)this + 0xc) + 0xd0) = uStack_438;
  *(undefined4 *)(*(int *)((int)this + 0xc) + 0xdc) = 0x40;
  *(undefined4 *)(*(int *)((int)this + 0xc) + 0xd8) = param_4;
  *(undefined1 *)(*(int *)((int)this + 0xc) + 0xe0) = 0;
  uVar8 = FUN_10006220((int)this);
  *(undefined *)(*(int *)((int)this + 0xc) + 0xe1) = (&DAT_1005f38a)[uVar8 * 0x18];
  *(undefined1 *)(*(int *)((int)this + 0xc) + 0xe2) = *param_9;
  *(undefined1 *)(*(int *)((int)this + 0xc) + 0xe3) = 1;
  *(undefined4 *)(*(int *)((int)this + 0xc) + 0xd4) = param_5;
  *(undefined1 *)(*(int *)((int)this + 0xc) + 0x13d) = param_6;
  *(undefined1 *)(*(int *)((int)this + 0xc) + 0x150) = 0;
  *(undefined4 *)(*(int *)((int)this + 0xc) + 0x131) = 0;
  *(undefined4 *)(*(int *)((int)this + 0xc) + 0x12d) = 0;
  *(uint *)(*(int *)((int)this + 0xc) + 0x135) = uVar13;
  *(undefined4 *)(*(int *)((int)this + 0xc) + 0x139) = uStack_42c;
  if (*(int *)(*(int *)((int)this + 0xc) + 0x454) == 0) {
    uVar11 = FUN_10056103(*(int *)(*piVar14 + 0x797) * *(int *)(*piVar14 + 0x793));
    *(undefined4 *)(*(int *)((int)this + 0xc) + 0x454) = uVar11;
  }
  cVar7 = (**(code **)(**(int **)((int)this + 0xc) + 0x164))(*piVar14 + 0x764,this,*piVar14 + 0x75c)
  ;
  if (cVar7 != '\0') {
    cVar7 = (**(code **)(**(int **)((int)this + 0xc) + 0x3c))();
    if (cVar7 == '\0') {
      FUN_1000db54((int)this);
    }
    cVar7 = (**(code **)(**(int **)((int)this + 0xc) + 0x20))();
    if ((cVar7 == '\0') != (bool)*(char *)(*piVar14 + 0x784)) {
      FUN_1000da92(this);
    }
    cVar7 = (**(code **)(**(int **)((int)this + 0xc) + 0x3c))();
    if (cVar7 != '\0') {
      FUN_1000db54((int)this);
    }
    iVar12 = (*(int **)((int)this + 0xc))[0x115];
    if (iVar12 != 0) {
      (**(code **)(**(int **)((int)this + 0xc) + 0x13c))(iVar12,0,uVar13);
    }
    if (0 < *(int *)(*piVar14 + 0x797)) {
      iVar12 = 0;
      local_43c = 0;
      do {
        iVar17 = iVar12;
        (**(code **)(**(int **)((int)this + 0xc) + 0x150))
                  (iVar12,0,(int)*(int **)((int)this + 0xc) + local_43c + 0x460,0,0x100);
        (**(code **)(**(int **)((int)this + 0xc) + 0x150))
                  (iVar12,1,unaff_EDI + 0x4d0 + (int)*(int **)((int)this + 0xc),0,0x100);
        (**(code **)(**(int **)((int)this + 0xc) + 0x150))
                  (iVar12,2,iVar17 + 0x540 + (int)*(int **)((int)this + 0xc),0,0x100);
        iVar12 = iVar12 + 1;
        local_43c = local_43c + 0x4e8;
      } while (iVar12 < *(int *)(*piVar14 + 0x797));
    }
    *(undefined1 *)((int)this + 0x3c) = 1;
    FUN_1000629d(this,(undefined4 *)(*(int *)((int)this + 0xc) + 0xe4),'\x01');
    if ((int)param_7 < 3) {
      FUN_1000672d(this,2);
      FUN_1000676e(this,1);
    }
    FUN_1000632e(this,0);
    FUN_10006431(this,0,0xff,0xffff);
    FUN_1000632e(this,1);
    FUN_10006431(this,0,0xff,0xffff);
    if ((int)param_7 < 3) {
      FUN_1000672d(this,0);
      FUN_1000676e(this,0);
    }
    else {
      FUN_1000632e(this,2);
      FUN_10006431(this,0,0xff,0xffff);
    }
    (**(code **)(**(int **)((int)this + 0xc) + 0xf4))();
    (**(code **)(**(int **)((int)this + 0xc) + 0xf8))();
    FUN_1000629d(this,(undefined4 *)(*(int *)((int)this + 0xc) + 0xe4),'\x01');
    FUN_1000459f(this,&DAT_1005fa10);
    FUN_1000632e(this,(uint)(1 < (int)param_7));
    iVar12 = *(int *)((int)this + 0xc);
    *(undefined4 *)((int)this + 0x30) = 0x10001;
    FUN_1000db82(this,*(LPCSTR *)(param_9 + 4),*(undefined4 *)(iVar12 + 0x94),
                 *(undefined4 *)(iVar12 + 0x98),*(undefined4 *)(iVar12 + 0x9c),param_7,
                 (int)local_434,param_4);
    if (*(char *)(*piVar14 + 0x7ba) != '\0') {
      iVar12 = *(int *)((int)this + 0xc);
      fVar4 = (float)*(int *)(iVar12 + 0x9c);
      if (*(int *)(iVar12 + 0x9c) < 0) {
        fVar4 = fVar4 + 4.2949673e+09;
      }
      fVar5 = (float)*(int *)(iVar12 + 0x98);
      if (*(int *)(iVar12 + 0x98) < 0) {
        fVar5 = fVar5 + 4.2949673e+09;
      }
      FUN_1000dd77(this,0,0,fVar5,fVar4,0);
    }
    *(undefined1 *)((int)this + 0x58) = *(undefined1 *)(*piVar14 + 0x7b9);
    cVar7 = (**(code **)(**(int **)((int)this + 0xc) + 0x20))();
    FUN_1000da33(this,'\x01',cVar7);
    cVar7 = (**(code **)(**(int **)((int)this + 0xc) + 0x20))();
    FUN_100094f7(*(void **)((int)this + 0xc),cVar7);
    *(undefined1 *)((int)this + 0x3f) = 1;
    GetModuleFileNameA(DAT_1005fa00,aCStack_408,0x400);
    LoadLibraryA(aCStack_408);
    return *(undefined4 *)((int)this + 0x30);
  }
LAB_10005f8e:
  iVar12 = *piVar14;
  piVar1 = (int *)(iVar12 + 0x308);
  *piVar1 = *piVar1 + -1;
  if (*piVar1 == 0) {
    FUN_10003468(iVar12);
  }
  FUN_10002e8f(*piVar14);
  FUN_100038ad((void *)*piVar14,local_424,-(uint)(this != (void *)0x0) & (int)this + 4U);
  return 0;
}

