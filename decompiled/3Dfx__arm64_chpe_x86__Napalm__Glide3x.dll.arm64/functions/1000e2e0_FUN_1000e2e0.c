/*
 * FUN_1000e2e0 at 1000e2e0
 * undefined FUN_1000e2e0(void)
 * Address ranges: 1000e2e0-1000ef5f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Type propagation algorithm not settling */

undefined4
FUN_1000e2e0(int param_1,undefined4 param_2,uint param_3,uint param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7,int param_8,int param_9,undefined4 param_10,
            undefined1 *param_11)

{
  int *piVar1;
  int iVar2;
  code *pcVar3;
  undefined4 *puVar4;
  char cVar5;
  undefined1 uVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  int iVar10;
  ulonglong uVar11;
  undefined8 uVar12;
  int *piVar13;
  code *extraout_w11;
  code *extraout_w11_00;
  int iVar14;
  code *extraout_w11_01;
  code *extraout_w11_02;
  code *extraout_w11_03;
  code *extraout_w11_04;
  code *extraout_w11_05;
  code *extraout_w11_06;
  code *extraout_w11_07;
  code *extraout_w11_08;
  code *extraout_w11_09;
  code *extraout_w11_10;
  code *extraout_w11_11;
  code *extraout_w11_12;
  code *extraout_w11_13;
  uint uVar15;
  int *piVar16;
  uint uVar17;
  uint uVar18;
  undefined1 auVar19 [16];
  int *local_4b0;
  undefined4 uStack_4ac;
  int local_4a8;
  int iStack_4a4;
  int local_4a0;
  uint local_49c;
  undefined4 local_498;
  uint local_490;
  undefined4 uStack_48c;
  undefined4 local_488;
  undefined4 uStack_484;
  undefined4 *local_480;
  int local_47c;
  int local_478;
  uint uStack_474;
  uint local_470;
  undefined4 local_46c;
  undefined4 local_468;
  undefined4 local_460;
  undefined4 local_45c;
  undefined1 auStack_448 [1032];
  
  if (param_3 == 0xff) {
    param_3 = 7;
  }
  if (param_4 == 0xff) {
    param_4 = 0;
  }
  local_49c = param_4;
  local_498 = param_5;
  local_46c = param_6;
  local_468 = param_7;
  iVar7 = FUN_1000f900(param_1);
  if ((0xf < param_3) && ((int)param_3 < 0x100 || iVar7 != 4)) {
    return 0;
  }
  if ((8 < local_49c) && ((int)local_49c < 0xff || iVar7 != 4)) {
    return 0;
  }
  local_470 = (uint)(0xff < (int)param_3);
  if ((int)param_3 < 0x100) {
    uVar18 = (uint)*(ushort *)(param_3 * 4 + 0x100b3300);
    uVar17 = (uint)*(ushort *)(param_3 * 4 + 0x100b3302);
  }
  else {
    uVar18 = param_3 & 0xffff;
    uVar17 = (int)param_3 >> 0x10;
  }
  if (uVar18 == 0 || (uVar18 == 0 || uVar17 == 0)) {
    return 0;
  }
  iVar7 = param_9;
  if (param_8 == 0) {
    iVar7 = 0;
    param_8 = param_9;
  }
  if (param_8 == 1 && iVar7 < 3) {
    if (1 < iVar7) {
      iVar7 = 1;
    }
    param_8 = 2;
  }
  else if (param_8 != 2 || 1 < iVar7) {
    if (param_8 != 3 || 1 < iVar7) {
      return 0;
    }
    param_8 = 2;
    if (iVar7 != 1) {
      param_8 = 3;
    }
  }
  piVar16 = (int *)(param_1 + 0x1c);
  uVar9 = 0;
  if ((int)param_3 < 0x100) {
    uVar9 = (param_8 + iVar7) * uVar17 * uVar18 * 2;
  }
  if (*(uint *)(*piVar16 + 0x78f) < uVar9) {
    return 0;
  }
  local_4a0 = FUN_100198f8(param_1,param_2);
  if (*(int *)(*piVar16 + 0x822) == 1) {
    uVar11 = (*(code *)PTR_FUN_100b2188)(local_4a0,0xfffffff0);
    *(bool *)(*piVar16 + 0x784) = (uVar11 & 0xc00000) != 0;
  }
  if (local_4a0 == 0) {
    return 0;
  }
  iVar10 = *piVar16;
  iVar2 = *(int *)(iVar10 + 0xf8);
  *(int *)(iVar10 + 0xf8) = iVar2 + 1;
  if ((iVar2 == 0) && (*(char *)(iVar10 + 0x789) != '\0')) {
    uVar8 = (*(code *)PTR_FUN_100b20cc)(0x80000002);
    *(undefined4 *)(iVar10 + 0xf4) = uVar8;
  }
  iVar10 = *piVar16;
  iVar2 = *(int *)(iVar10 + 0x308);
  *(int *)(iVar10 + 0x308) = iVar2 + 1;
  if (iVar2 == 0) {
    *(undefined1 *)(iVar10 + 0x758) = 0;
    DAT_100b4a68 = (*(code *)PTR_FUN_100b2014)(0,0,0,0);
    if (DAT_100b4a68 != 0) {
      (*(code *)PTR_FUN_100b208c)(iVar10 + 0x318);
      uVar8 = (*(code *)PTR_FUN_100b2028)(0,0,FUN_1000b0e0,iVar10,0,iVar10 + 0x30c);
      *(undefined4 *)(iVar10 + 0x310) = uVar8;
      (*(code *)PTR_FUN_100b2100)(DAT_100b4a68,0xffffffff);
    }
  }
  uVar11 = FUN_1000d868(param_1);
  if ((uVar11 & 1) == 0) goto LAB_1000eee0;
  piVar1 = (int *)(param_1 + 0xc);
  local_480 = (undefined4 *)(param_1 + 0x10);
  *(undefined4 *)(*piVar1 + 0xc) = *local_480;
  pcVar3 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  local_47c = param_1 + 0x18;
  uVar8 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  uVar9 = (*extraout_w11)(uVar8,0);
  puVar4 = local_480;
  if (0x10 < uVar9) {
    uVar9 = 0x10;
  }
  *(uint *)(*piVar1 + 0x10) = uVar9;
  if (uVar9 != 0) {
    uVar15 = 0;
    local_4b0 = piVar16;
    local_4a8 = param_8;
    iStack_4a4 = iVar7;
    local_490 = uVar17;
    local_478 = param_1;
    uStack_474 = uVar18;
    do {
      uVar8 = (*pcVar3)();
      (*extraout_w11_00)(uVar8,&local_460,*puVar4,uVar15);
      *(undefined4 *)(*piVar1 + uVar15 * 8 + 0x14) = local_460;
      iVar7 = uVar15 * 8;
      uVar15 = uVar15 + 1;
      *(undefined4 *)(*piVar1 + iVar7 + 0x18) = local_45c;
      param_1 = local_478;
      uVar18 = uStack_474;
      uVar17 = local_490;
      param_8 = local_4a8;
      piVar16 = local_4b0;
      iVar7 = iStack_4a4;
    } while (uVar15 < uVar9);
  }
  *(int *)(*piVar1 + 0x94) = local_4a0;
  *(uint *)(*piVar1 + 0xa0) = uVar18;
  *(uint *)(*piVar1 + 0x98) = uVar18;
  *(uint *)(*piVar1 + 0xa4) = uVar17;
  *(uint *)(*piVar1 + 0x9c) = uVar17;
  iVar10 = *piVar16;
  uVar9 = *(uint *)(iVar10 + 0x79f);
  uVar15 = *(uint *)(iVar10 + 0x79b);
  if ((uVar15 < 0xfffffff8) || ((uVar15 != uVar9 || uVar15 == 0xfffffff9) && 0xff < uVar9)) {
    if ((uVar15 != 0) && (uVar9 != 0)) {
      *(uint *)(*piVar1 + 0xa0) = uVar15;
      iVar10 = *piVar1;
      uVar8 = *(undefined4 *)(*piVar16 + 0x79f);
      goto LAB_1000e788;
    }
  }
  else {
    iVar2 = *piVar1;
    piVar13 = (int *)(iVar2 + 0xa0);
    if (*(uint *)(param_1 + 0x14) < *(uint *)(iVar2 + 0x10)) {
      FUN_10013810(iVar2,&local_4b0,*(uint *)(param_1 + 0x14),iVar10 + 0x764);
      *piVar13 = (int)local_4b0;
      *(undefined4 *)(*piVar1 + 0xa4) = uStack_4ac;
    }
    else {
      *piVar13 = 0x280;
      iVar10 = *piVar1;
      uVar8 = 0x1e0;
LAB_1000e788:
      *(undefined4 *)(iVar10 + 0xa4) = uVar8;
    }
  }
  iVar10 = *piVar1;
  local_4b0 = *(int **)(iVar10 + 0xa0);
  uStack_4ac = *(undefined4 *)(iVar10 + 0xa4);
  uVar12 = FUN_10013ae8(iVar10,&local_490,*(undefined4 *)(param_1 + 0x14),&local_4b0,
                        *piVar16 + 0x764);
  *(uint *)(iVar10 + 0xa8) = local_490;
  *(undefined4 *)(*piVar1 + 0xac) = uStack_48c;
  iVar10 = *piVar16;
  FUN_100658f8(uVar12,&local_490,&local_4b0,*(undefined4 *)(iVar10 + 0x812),
               *(undefined4 *)(iVar10 + 0x816),*(undefined4 *)(iVar10 + 0x81a),
               *(undefined4 *)(iVar10 + 0x81e));
  (*(code *)PTR_FUN_100b21e8)(*piVar1 + 0xbc,local_490,uStack_48c,local_488,uStack_484);
  if ((int)local_49c < 0x100) {
    iVar10 = *(int *)(&DAT_100a9e18 + local_49c * 4);
  }
  else {
    iVar10 = (int)local_49c >> 0x10;
  }
  iVar14 = 1;
  *(int *)(*piVar1 + 0xb0) = iVar10;
  iVar2 = *piVar16;
  if (((*(char *)(iVar2 + 0x786) != '\0') && (*(int *)(iVar2 + 0x7a7) != 0)) &&
     (*(int *)(iVar2 + 0x7ab) != 0)) {
    iVar10 = *(int *)(iVar2 + 0x7a7);
    iVar14 = *(int *)(iVar2 + 0x7ab);
  }
  *(int *)(*piVar1 + 0xb4) = iVar10;
  *(int *)(*piVar1 + 0xb8) = iVar14;
  *(int *)(*piVar1 + 0xcc) = param_8;
  *(int *)(*piVar1 + 0xd0) = iVar7;
  *(undefined4 *)(*piVar1 + 0xdc) = 0x40;
  *(undefined4 *)(*piVar1 + 0xd8) = local_498;
  *(undefined1 *)(*piVar1 + 0xe0) = (undefined1)local_470;
  iVar10 = FUN_1000f900(param_1);
  *(undefined *)(*piVar1 + 0xe1) = (&DAT_100b45c2)[iVar10 * 0x18];
  *(undefined1 *)(*piVar1 + 0xe2) = *param_11;
  *(undefined1 *)(*piVar1 + 0xe3) = 1;
  *(undefined4 *)(*piVar1 + 0xd4) = local_46c;
  *(undefined1 *)(*piVar1 + 0x13d) = (undefined1)local_468;
  *(undefined1 *)(*piVar1 + 0x150) = 0;
  *(undefined4 *)(*piVar1 + 0x131) = 0;
  *(undefined4 *)(*piVar1 + 0x12d) = 0;
  *(uint *)(*piVar1 + 0x135) = uVar18;
  *(uint *)(*piVar1 + 0x139) = uVar17;
  iVar10 = *(int *)(*piVar16 + 0x797) * *(int *)(*piVar16 + 0x793);
  if (*(int *)(*piVar1 + 0x454) == 0) {
    uVar8 = FUN_1008d240(iVar10);
    *(undefined4 *)(*piVar1 + 0x454) = uVar8;
  }
  auVar19 = (*pcVar3)(*piVar1,*piVar16 + 0x764);
  cVar5 = (*extraout_w11_01)(auVar19._0_8_ & 0xffffffff,auVar19._8_8_,param_1);
  if (cVar5 != '\0') {
    uVar8 = (*pcVar3)();
    cVar5 = (*extraout_w11_02)(uVar8);
    if (cVar5 == '\0') {
      FUN_10019fb8(param_1);
    }
    uVar8 = (*pcVar3)();
    cVar5 = (*extraout_w11_03)(uVar8);
    if ((cVar5 == '\0') != (bool)*(char *)(*piVar16 + 0x784)) {
      FUN_10019e08(param_1);
    }
    uVar8 = (*pcVar3)();
    cVar5 = (*extraout_w11_04)(uVar8);
    if (cVar5 != '\0') {
      FUN_10019fb8(param_1);
    }
    if (*(int *)(*piVar1 + 0x454) != 0) {
      auVar19 = (*pcVar3)();
      (*extraout_w11_05)(auVar19._0_8_ & 0xffffffff,auVar19._8_8_ & 0xffffffff,0,iVar10);
    }
    iVar10 = 0;
    if (0 < *(int *)(*piVar16 + 0x797)) {
      do {
        iStack_4a4 = iVar7;
        local_4a8 = param_8;
        uVar8 = (*pcVar3)();
        (*extraout_w11_06)(uVar8,iVar10,0);
        uVar8 = (*pcVar3)();
        (*extraout_w11_07)(uVar8,iVar10,1);
        uVar8 = (*pcVar3)();
        (*extraout_w11_08)(uVar8,iVar10,2);
        iVar10 = iVar10 + 1;
        param_8 = local_4a8;
        iVar7 = iStack_4a4;
      } while (iVar10 < *(int *)(*piVar16 + 0x797));
    }
    *(undefined1 *)(param_1 + 0x3c) = 1;
    FUN_1000fa30(param_1,*piVar1 + 0xe4,1);
    if (param_8 < 3) {
      FUN_10010128(param_1,2);
      FUN_100101e0(param_1,1);
    }
    FUN_1000fbb0(param_1,0);
    FUN_1000fd68(param_1,0,0xff,0xffff);
    FUN_1000fbb0(param_1,1);
    FUN_1000fd68(param_1,0,0xff,0xffff);
    if (param_8 < 3) {
      FUN_10010128(param_1,0);
      FUN_100101e0(param_1,0);
    }
    else {
      FUN_1000fbb0(param_1,2);
      FUN_1000fd68(param_1,0,0xff,0xffff);
    }
    uVar8 = (*pcVar3)();
    (*extraout_w11_09)(uVar8);
    uVar8 = (*pcVar3)();
    (*extraout_w11_10)(uVar8);
    FUN_1000fa30(param_1,*piVar1 + 0xe4,1);
    FUN_1000c8d8(param_1,&DAT_100b4a80);
    FUN_1000fbb0(param_1,1 < param_8);
    *(undefined4 *)(param_1 + 0x30) = 0x10001;
    iVar10 = *piVar1;
    FUN_1001a008(param_1,*(undefined4 *)(param_11 + 4),*(undefined4 *)(iVar10 + 0x94),
                 *(undefined4 *)(iVar10 + 0x98),*(undefined4 *)(iVar10 + 0x9c),param_8,iVar7,
                 local_498);
    if (((*(char *)(*piVar16 + 0x7ba) != '\0') && (*(int *)(param_1 + 0x44) != 0)) &&
       (*(char *)(param_1 + 0x59) != '\0')) {
      (*pcVar3)();
      (*extraout_w11_11)(0,0,0);
    }
    *(undefined1 *)(param_1 + 0x58) = *(undefined1 *)(*piVar16 + 0x7b9);
    uVar8 = (*pcVar3)();
    uVar6 = (*extraout_w11_12)(uVar8);
    FUN_10019b70(param_1,1,uVar6);
    iVar7 = *piVar1;
    uVar8 = (*pcVar3)();
    uVar6 = (*extraout_w11_13)(uVar8);
    FUN_100136e8(iVar7,uVar6);
    *(undefined1 *)(param_1 + 0x3f) = 1;
    (*(code *)PTR_FUN_100b2064)(DAT_100b4a5c,auStack_448,0x400);
    (*(code *)PTR_FUN_100b2094)(auStack_448);
    return *(undefined4 *)(param_1 + 0x30);
  }
LAB_1000eee0:
  FUN_1000b330(*piVar16);
  iVar7 = *piVar16;
  iVar10 = *(int *)(iVar7 + 0xf8) + -1;
  *(int *)(iVar7 + 0xf8) = iVar10;
  if ((iVar10 == 0) && (*(char *)(iVar7 + 0x789) != '\0')) {
    (*(code *)PTR_FUN_100b20cc)(*(undefined4 *)(iVar7 + 0xf4));
    *(undefined4 *)(iVar7 + 0xf4) = 0;
  }
  iVar7 = 0;
  if (param_1 != 0) {
    iVar7 = param_1 + 4;
  }
  FUN_1000b828(*piVar16,local_4a0,iVar7);
  return 0;
}

