/*
 * FUN_10020070 at 10020070
 * undefined FUN_10020070(void)
 * Address ranges: 10020070-10020c87
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Type propagation algorithm not settling */

undefined4
FUN_10020070(int param_1,undefined8 param_2,uint param_3,uint param_4,undefined4 param_5,
            undefined8 param_6,undefined4 param_7,int param_8,undefined4 param_9,undefined4 param_10
            ,undefined1 *param_11)

{
  int *piVar1;
  int iVar2;
  code *pcVar3;
  undefined4 *puVar4;
  char cVar5;
  undefined1 uVar6;
  int iVar7;
  uint uVar8;
  undefined4 uVar9;
  uint uVar10;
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
  int *local_4a0;
  undefined4 uStack_49c;
  int local_498;
  uint local_494;
  undefined4 local_490;
  uint local_488;
  undefined4 uStack_484;
  undefined4 local_480;
  undefined4 uStack_47c;
  undefined4 *local_478;
  int local_474;
  int local_470;
  uint uStack_46c;
  uint local_468;
  uint local_464;
  undefined4 local_460;
  undefined4 local_458;
  undefined4 local_454;
  undefined1 auStack_440 [1024];
  
  if (param_3 == 0xff) {
    param_3 = 7;
  }
  if (param_4 == 0xff) {
    param_4 = 0;
  }
  local_494 = param_4;
  local_490 = param_5;
  local_460 = param_7;
  iVar7 = FUN_10020fa0(param_1);
  if ((0xf < param_3) && ((int)param_3 < 0x100 || iVar7 != 4)) {
    return 0;
  }
  if ((8 < local_494) && ((int)local_494 < 0xff || iVar7 != 4)) {
    return 0;
  }
  local_464 = (uint)(0xff < (int)param_3);
  if ((int)param_3 < 0x100) {
    uVar17 = (uint)*(ushort *)(param_3 * 4 + 0x100a83c0);
    uVar18 = (uint)*(ushort *)(param_3 * 4 + 0x100a83c2);
  }
  else {
    uVar17 = param_3 & 0xffff;
    uVar18 = (int)param_3 >> 0x10;
  }
  if (uVar17 == 0 || (uVar17 == 0 || uVar18 == 0)) {
    return 0;
  }
  if (param_8 == 1) {
    param_8 = 2;
  }
  else if ((param_8 != 2) && (param_8 != 3)) {
    return 0;
  }
  piVar16 = (int *)(param_1 + 0x1c);
  uVar8 = 0;
  if ((int)param_3 < 0x100) {
    uVar8 = param_8 * uVar18 * uVar17 * 2;
  }
  if (*(uint *)(*piVar16 + 0x78f) < uVar8) {
    return 0;
  }
  uVar8 = FUN_1002b168(param_1);
  if (*(int *)(*piVar16 + 0x822) == 1) {
    uVar11 = (*(code *)PTR_FUN_100a7184)(uVar8,0xfffffff0);
    *(bool *)(*piVar16 + 0x784) = (uVar11 & 0xc00000) != 0;
  }
  if (uVar8 == 0) {
    return 0;
  }
  iVar7 = *piVar16;
  iVar2 = *(int *)(iVar7 + 0xf8);
  *(int *)(iVar7 + 0xf8) = iVar2 + 1;
  if ((iVar2 == 0) && (*(char *)(iVar7 + 0x789) != '\0')) {
    uVar9 = (*(code *)PTR_FUN_100a70cc)(0x80000002);
    *(undefined4 *)(iVar7 + 0xf4) = uVar9;
  }
  iVar7 = *piVar16;
  iVar2 = *(int *)(iVar7 + 0x308);
  *(int *)(iVar7 + 0x308) = iVar2 + 1;
  if (iVar2 == 0) {
    *(undefined1 *)(iVar7 + 0x758) = 0;
    DAT_100a97b8 = (*(code *)PTR_FUN_100a7014)(0,0,0,0);
    if (DAT_100a97b8 != 0) {
      (*(code *)PTR_FUN_100a708c)(iVar7 + 0x318);
      uVar9 = (*(code *)PTR_FUN_100a7028)(0,0,FUN_1000aae0,iVar7,0,iVar7 + 0x30c);
      *(undefined4 *)(iVar7 + 0x310) = uVar9;
      (*(code *)PTR_FUN_100a7100)(DAT_100a97b8,0xffffffff);
    }
  }
  uVar11 = FUN_1001fbc8(param_1);
  if ((uVar11 & 1) == 0) goto LAB_10020c08;
  piVar1 = (int *)(param_1 + 0xc);
  local_478 = (undefined4 *)(param_1 + 0x10);
  *(undefined4 *)(*piVar1 + 0xc) = *local_478;
  pcVar3 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  local_474 = param_1 + 0x18;
  uVar9 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  uVar10 = (*extraout_w11)(uVar9,0);
  puVar4 = local_478;
  if (0x10 < uVar10) {
    uVar10 = 0x10;
  }
  *(uint *)(*piVar1 + 0x10) = uVar10;
  if (uVar10 != 0) {
    uVar15 = 0;
    local_4a0 = piVar16;
    local_498 = param_8;
    local_488 = uVar8;
    local_470 = param_1;
    uStack_46c = uVar17;
    local_468 = uVar18;
    do {
      uVar9 = (*pcVar3)();
      (*extraout_w11_00)(uVar9,&local_458,*puVar4,uVar15);
      *(undefined4 *)(*piVar1 + uVar15 * 8 + 0x14) = local_458;
      iVar7 = uVar15 * 8;
      uVar15 = uVar15 + 1;
      *(undefined4 *)(*piVar1 + iVar7 + 0x18) = local_454;
      param_1 = local_470;
      uVar17 = uStack_46c;
      uVar18 = local_468;
      piVar16 = local_4a0;
      param_8 = local_498;
      uVar8 = local_488;
    } while (uVar15 < uVar10);
  }
  *(uint *)(*piVar1 + 0x94) = uVar8;
  *(uint *)(*piVar1 + 0xa0) = uVar17;
  *(uint *)(*piVar1 + 0x98) = uVar17;
  *(uint *)(*piVar1 + 0xa4) = uVar18;
  *(uint *)(*piVar1 + 0x9c) = uVar18;
  iVar7 = *piVar16;
  uVar10 = *(uint *)(iVar7 + 0x79f);
  uVar15 = *(uint *)(iVar7 + 0x79b);
  if ((uVar15 < 0xfffffff8) || ((uVar15 != uVar10 || uVar15 == 0xfffffff9) && 0xff < uVar10)) {
    if ((uVar15 != 0) && (uVar10 != 0)) {
      *(uint *)(*piVar1 + 0xa0) = uVar15;
      iVar7 = *piVar1;
      uVar9 = *(undefined4 *)(*piVar16 + 0x79f);
      goto LAB_100204d4;
    }
  }
  else {
    iVar2 = *piVar1;
    piVar13 = (int *)(iVar2 + 0xa0);
    if (*(uint *)(param_1 + 0x14) < *(uint *)(iVar2 + 0x10)) {
      FUN_1002bc58(iVar2,&local_4a0,*(uint *)(param_1 + 0x14),iVar7 + 0x764);
      *piVar13 = (int)local_4a0;
      *(undefined4 *)(*piVar1 + 0xa4) = uStack_49c;
    }
    else {
      *piVar13 = 0x280;
      iVar7 = *piVar1;
      uVar9 = 0x1e0;
LAB_100204d4:
      *(undefined4 *)(iVar7 + 0xa4) = uVar9;
    }
  }
  iVar7 = *piVar1;
  local_4a0 = *(int **)(iVar7 + 0xa0);
  uStack_49c = *(undefined4 *)(iVar7 + 0xa4);
  uVar12 = FUN_1002bf30(iVar7,&local_488,*(undefined4 *)(param_1 + 0x14),&local_4a0,*piVar16 + 0x764
                       );
  *(uint *)(iVar7 + 0xa8) = local_488;
  *(undefined4 *)(*piVar1 + 0xac) = uStack_484;
  iVar7 = *piVar16;
  FUN_1005c2e8(uVar12,&local_488,&local_4a0,*(undefined4 *)(iVar7 + 0x812),
               *(undefined4 *)(iVar7 + 0x816),*(undefined4 *)(iVar7 + 0x81a),
               *(undefined4 *)(iVar7 + 0x81e));
  (*(code *)PTR_FUN_100a71e4)(*piVar1 + 0xbc,local_488,uStack_484,local_480,uStack_47c);
  if ((int)local_494 < 0x100) {
    iVar7 = *(int *)(&DAT_100a0958 + local_494 * 4);
  }
  else {
    iVar7 = (int)local_494 >> 0x10;
  }
  iVar14 = 1;
  *(int *)(*piVar1 + 0xb0) = iVar7;
  iVar2 = *piVar16;
  if (((*(char *)(iVar2 + 0x786) != '\0') && (*(int *)(iVar2 + 0x7a7) != 0)) &&
     (*(int *)(iVar2 + 0x7ab) != 0)) {
    iVar7 = *(int *)(iVar2 + 0x7a7);
    iVar14 = *(int *)(iVar2 + 0x7ab);
  }
  *(int *)(*piVar1 + 0xb4) = iVar7;
  *(int *)(*piVar1 + 0xb8) = iVar14;
  *(int *)(*piVar1 + 0xcc) = param_8;
  *(undefined4 *)(*piVar1 + 0xd0) = 0;
  *(undefined4 *)(*piVar1 + 0xd8) = 0x40;
  *(undefined4 *)(*piVar1 + 0xd4) = local_490;
  *(undefined1 *)(*piVar1 + 0xdc) = (undefined1)local_464;
  iVar7 = FUN_10020fa0(param_1);
  *(undefined *)(*piVar1 + 0xdd) = (&DAT_100a8192)[iVar7 * 0x18];
  *(undefined1 *)(*piVar1 + 0xde) = *param_11;
  *(undefined1 *)(*piVar1 + 0xdf) = 1;
  *(undefined1 *)(*piVar1 + 0x11a) = (undefined1)local_460;
  *(undefined1 *)(*piVar1 + 0x12d) = 0;
  *(undefined4 *)(*piVar1 + 0x10e) = 0;
  *(undefined4 *)(*piVar1 + 0x10a) = 0;
  *(uint *)(*piVar1 + 0x112) = uVar17;
  *(uint *)(*piVar1 + 0x116) = uVar18;
  iVar7 = *(int *)(*piVar16 + 0x797) * *(int *)(*piVar16 + 0x793);
  if (*(int *)(*piVar1 + 0x29c) == 0) {
    uVar9 = FUN_10083f60(iVar7);
    *(undefined4 *)(*piVar1 + 0x29c) = uVar9;
  }
  auVar19 = (*pcVar3)(*piVar1,*piVar16 + 0x764);
  cVar5 = (*extraout_w11_01)(auVar19._0_8_ & 0xffffffff,auVar19._8_8_,param_1);
  if (cVar5 != '\0') {
    uVar9 = (*pcVar3)();
    cVar5 = (*extraout_w11_02)(uVar9);
    if (cVar5 == '\0') {
      FUN_1002b828(param_1);
    }
    uVar9 = (*pcVar3)();
    cVar5 = (*extraout_w11_03)(uVar9);
    if ((cVar5 == '\0') != (bool)*(char *)(*piVar16 + 0x784)) {
      FUN_1002b678(param_1);
    }
    uVar9 = (*pcVar3)();
    cVar5 = (*extraout_w11_04)(uVar9);
    if (cVar5 != '\0') {
      FUN_1002b828(param_1);
    }
    if (*(int *)(*piVar1 + 0x29c) != 0) {
      auVar19 = (*pcVar3)();
      (*extraout_w11_05)(auVar19._0_8_ & 0xffffffff,auVar19._8_8_ & 0xffffffff,0,iVar7);
    }
    iVar7 = 0;
    if (0 < *(int *)(*piVar16 + 0x797)) {
      do {
        local_498 = param_8;
        uVar9 = (*pcVar3)();
        (*extraout_w11_06)(uVar9,iVar7,0);
        uVar9 = (*pcVar3)();
        (*extraout_w11_07)(uVar9,iVar7,1);
        uVar9 = (*pcVar3)();
        (*extraout_w11_08)(uVar9,iVar7,2);
        iVar7 = iVar7 + 1;
        param_8 = local_498;
      } while (iVar7 < *(int *)(*piVar16 + 0x797));
    }
    *(undefined1 *)(param_1 + 0x3c) = 1;
    FUN_100210a8(param_1,*piVar1 + 0xe0,1);
    if (param_8 < 3) {
      FUN_100217f8(param_1,2);
      FUN_100218b0(param_1,1);
    }
    FUN_100211f8(param_1,0);
    FUN_100212a0(param_1,0,0xff,0xffff);
    FUN_100211f8(param_1,1);
    FUN_100212a0(param_1,0,0xff,0xffff);
    if (param_8 < 3) {
      FUN_100217f8(param_1,0);
      FUN_100218b0(param_1,0);
    }
    else {
      FUN_100211f8(param_1,2);
      FUN_100212a0(param_1,0,0xff,0xffff);
    }
    uVar9 = (*pcVar3)();
    (*extraout_w11_09)(uVar9);
    uVar9 = (*pcVar3)();
    (*extraout_w11_10)(uVar9);
    FUN_100210a8(param_1,*piVar1 + 0xe0,1);
    FUN_100211f8(param_1,1 < param_8);
    *(undefined4 *)(param_1 + 0x30) = 0x10001;
    iVar7 = *piVar1;
    FUN_10023030(param_1,*(undefined4 *)(param_11 + 4),*(undefined4 *)(iVar7 + 0x94),
                 *(undefined4 *)(iVar7 + 0x98),*(undefined4 *)(iVar7 + 0x9c),param_8,0,local_490);
    if (((*(char *)(*piVar16 + 0x7ba) != '\0') && (*(int *)(param_1 + 0x44) != 0)) &&
       (*(char *)(param_1 + 0x59) != '\0')) {
      (*pcVar3)();
      (*extraout_w11_11)(0,0,0);
    }
    *(undefined1 *)(param_1 + 0x58) = *(undefined1 *)(*piVar16 + 0x7b9);
    uVar9 = (*pcVar3)();
    uVar6 = (*extraout_w11_12)(uVar9);
    FUN_1002b3e0(param_1,1,uVar6);
    iVar7 = *piVar1;
    uVar9 = (*pcVar3)();
    uVar6 = (*extraout_w11_13)(uVar9);
    FUN_1002bb30(iVar7,uVar6);
    *(undefined1 *)(param_1 + 0x3f) = 1;
    (*(code *)PTR_FUN_100a7064)(DAT_100a97ac,auStack_440,0x400);
    (*(code *)PTR_FUN_100a7094)(auStack_440);
    return *(undefined4 *)(param_1 + 0x30);
  }
LAB_10020c08:
  FUN_1000ad30(*piVar16);
  iVar7 = *piVar16;
  iVar2 = *(int *)(iVar7 + 0xf8) + -1;
  *(int *)(iVar7 + 0xf8) = iVar2;
  if ((iVar2 == 0) && (*(char *)(iVar7 + 0x789) != '\0')) {
    (*(code *)PTR_FUN_100a70cc)(*(undefined4 *)(iVar7 + 0xf4));
    *(undefined4 *)(iVar7 + 0xf4) = 0;
  }
  iVar7 = 0;
  if (param_1 != 0) {
    iVar7 = param_1 + 4;
  }
  FUN_1000b228(*piVar16,uVar8,iVar7);
  return 0;
}

