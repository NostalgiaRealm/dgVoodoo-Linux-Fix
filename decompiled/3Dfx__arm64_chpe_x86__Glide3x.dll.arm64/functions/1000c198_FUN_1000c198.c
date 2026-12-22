/*
 * FUN_1000c198 at 1000c198
 * undefined FUN_1000c198(void)
 * Address ranges: 1000c198-1000ce07
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Type propagation algorithm not settling */

undefined4
FUN_1000c198(int param_1,undefined4 param_2,uint param_3,uint param_4,undefined4 param_5,
            undefined8 param_6,undefined4 param_7,int param_8,int param_9,undefined4 param_10,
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
  int *local_4a0;
  undefined4 uStack_49c;
  int local_498;
  int iStack_494;
  int local_490;
  uint local_48c;
  undefined4 local_488;
  uint local_480;
  undefined4 uStack_47c;
  undefined4 local_478;
  undefined4 uStack_474;
  undefined4 *local_470;
  int local_46c;
  int local_468;
  uint uStack_464;
  uint local_460;
  undefined4 local_45c;
  undefined4 local_458;
  undefined4 local_454;
  undefined1 auStack_440 [1024];
  
  if (param_3 == 0xff) {
    param_3 = 7;
  }
  if (param_4 == 0xff) {
    param_4 = 0;
  }
  local_48c = param_4;
  local_488 = param_5;
  local_45c = param_7;
  iVar7 = FUN_1000d7c8(param_1);
  if ((0xf < param_3) && ((int)param_3 < 0x100 || iVar7 != 4)) {
    return 0;
  }
  if ((8 < local_48c) && ((int)local_48c < 0xff || iVar7 != 4)) {
    return 0;
  }
  local_460 = (uint)(0xff < (int)param_3);
  if ((int)param_3 < 0x100) {
    uVar18 = (uint)*(ushort *)(param_3 * 4 + 0x100ab1f0);
    uVar17 = (uint)*(ushort *)(param_3 * 4 + 0x100ab1f2);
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
  local_490 = FUN_10019268(param_1,param_2);
  if (*(int *)(*piVar16 + 0x822) == 1) {
    uVar11 = (*(code *)PTR_FUN_100aa188)(local_490,0xfffffff0);
    *(bool *)(*piVar16 + 0x784) = (uVar11 & 0xc00000) != 0;
  }
  if (local_490 == 0) {
    return 0;
  }
  iVar10 = *piVar16;
  iVar2 = *(int *)(iVar10 + 0xf8);
  *(int *)(iVar10 + 0xf8) = iVar2 + 1;
  if ((iVar2 == 0) && (*(char *)(iVar10 + 0x789) != '\0')) {
    uVar8 = (*(code *)PTR_FUN_100aa0cc)(0x80000002);
    *(undefined4 *)(iVar10 + 0xf4) = uVar8;
  }
  iVar10 = *piVar16;
  iVar2 = *(int *)(iVar10 + 0x308);
  *(int *)(iVar10 + 0x308) = iVar2 + 1;
  if (iVar2 == 0) {
    *(undefined1 *)(iVar10 + 0x758) = 0;
    DAT_100ac898 = (*(code *)PTR_FUN_100aa014)(0,0,0,0);
    if (DAT_100ac898 != 0) {
      (*(code *)PTR_FUN_100aa08c)(iVar10 + 0x318);
      uVar8 = (*(code *)PTR_FUN_100aa028)(0,0,FUN_10009330,iVar10,0,iVar10 + 0x30c);
      *(undefined4 *)(iVar10 + 0x310) = uVar8;
      (*(code *)PTR_FUN_100aa100)(DAT_100ac898,0xffffffff);
    }
  }
  uVar11 = FUN_1000b6d8(param_1);
  if ((uVar11 & 1) == 0) goto LAB_1000cd88;
  piVar1 = (int *)(param_1 + 0xc);
  local_470 = (undefined4 *)(param_1 + 0x10);
  *(undefined4 *)(*piVar1 + 0xc) = *local_470;
  pcVar3 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  local_46c = param_1 + 0x18;
  uVar8 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  uVar9 = (*extraout_w11)(uVar8,0);
  puVar4 = local_470;
  if (0x10 < uVar9) {
    uVar9 = 0x10;
  }
  *(uint *)(*piVar1 + 0x10) = uVar9;
  if (uVar9 != 0) {
    uVar15 = 0;
    local_4a0 = piVar16;
    local_498 = param_8;
    iStack_494 = iVar7;
    local_480 = uVar17;
    local_468 = param_1;
    uStack_464 = uVar18;
    do {
      uVar8 = (*pcVar3)();
      (*extraout_w11_00)(uVar8,&local_458,*puVar4,uVar15);
      *(undefined4 *)(*piVar1 + uVar15 * 8 + 0x14) = local_458;
      iVar7 = uVar15 * 8;
      uVar15 = uVar15 + 1;
      *(undefined4 *)(*piVar1 + iVar7 + 0x18) = local_454;
      param_1 = local_468;
      uVar18 = uStack_464;
      uVar17 = local_480;
      param_8 = local_498;
      piVar16 = local_4a0;
      iVar7 = iStack_494;
    } while (uVar15 < uVar9);
  }
  *(int *)(*piVar1 + 0x94) = local_490;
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
      goto LAB_1000c640;
    }
  }
  else {
    iVar2 = *piVar1;
    piVar13 = (int *)(iVar2 + 0xa0);
    if (*(uint *)(param_1 + 0x14) < *(uint *)(iVar2 + 0x10)) {
      FUN_10011508(iVar2,&local_4a0,*(uint *)(param_1 + 0x14),iVar10 + 0x764);
      *piVar13 = (int)local_4a0;
      *(undefined4 *)(*piVar1 + 0xa4) = uStack_49c;
    }
    else {
      *piVar13 = 0x280;
      iVar10 = *piVar1;
      uVar8 = 0x1e0;
LAB_1000c640:
      *(undefined4 *)(iVar10 + 0xa4) = uVar8;
    }
  }
  iVar10 = *piVar1;
  local_4a0 = *(int **)(iVar10 + 0xa0);
  uStack_49c = *(undefined4 *)(iVar10 + 0xa4);
  uVar12 = FUN_100117e0(iVar10,&local_480,*(undefined4 *)(param_1 + 0x14),&local_4a0,
                        *piVar16 + 0x764);
  *(uint *)(iVar10 + 0xa8) = local_480;
  *(undefined4 *)(*piVar1 + 0xac) = uStack_47c;
  iVar10 = *piVar16;
  FUN_10060148(uVar12,&local_480,&local_4a0,*(undefined4 *)(iVar10 + 0x812),
               *(undefined4 *)(iVar10 + 0x816),*(undefined4 *)(iVar10 + 0x81a),
               *(undefined4 *)(iVar10 + 0x81e));
  (*(code *)PTR_FUN_100aa1e8)(*piVar1 + 0xbc,local_480,uStack_47c,local_478,uStack_474);
  if ((int)local_48c < 0x100) {
    iVar10 = *(int *)(&DAT_100a37f0 + local_48c * 4);
  }
  else {
    iVar10 = (int)local_48c >> 0x10;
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
  *(undefined4 *)(*piVar1 + 0xd8) = 0x40;
  *(undefined4 *)(*piVar1 + 0xd4) = local_488;
  *(undefined1 *)(*piVar1 + 0xdc) = (undefined1)local_460;
  iVar10 = FUN_1000d7c8(param_1);
  *(undefined *)(*piVar1 + 0xdd) = (&DAT_100ac3f2)[iVar10 * 0x18];
  *(undefined1 *)(*piVar1 + 0xde) = *param_11;
  *(undefined1 *)(*piVar1 + 0xdf) = 1;
  *(undefined1 *)(*piVar1 + 0x11a) = (undefined1)local_45c;
  *(undefined1 *)(*piVar1 + 0x12d) = 0;
  *(undefined4 *)(*piVar1 + 0x10e) = 0;
  *(undefined4 *)(*piVar1 + 0x10a) = 0;
  *(uint *)(*piVar1 + 0x112) = uVar18;
  *(uint *)(*piVar1 + 0x116) = uVar17;
  iVar10 = *(int *)(*piVar16 + 0x797) * *(int *)(*piVar16 + 0x793);
  if (*(int *)(*piVar1 + 0x318) == 0) {
    uVar8 = FUN_10087aa0(iVar10);
    *(undefined4 *)(*piVar1 + 0x318) = uVar8;
  }
  auVar19 = (*pcVar3)(*piVar1,*piVar16 + 0x764);
  cVar5 = (*extraout_w11_01)(auVar19._0_8_ & 0xffffffff,auVar19._8_8_,param_1);
  if (cVar5 != '\0') {
    uVar8 = (*pcVar3)();
    cVar5 = (*extraout_w11_02)(uVar8);
    if (cVar5 == '\0') {
      FUN_10019928(param_1);
    }
    uVar8 = (*pcVar3)();
    cVar5 = (*extraout_w11_03)(uVar8);
    if ((cVar5 == '\0') != (bool)*(char *)(*piVar16 + 0x784)) {
      FUN_10019778(param_1);
    }
    uVar8 = (*pcVar3)();
    cVar5 = (*extraout_w11_04)(uVar8);
    if (cVar5 != '\0') {
      FUN_10019928(param_1);
    }
    if (*(int *)(*piVar1 + 0x318) != 0) {
      auVar19 = (*pcVar3)();
      (*extraout_w11_05)(auVar19._0_8_ & 0xffffffff,auVar19._8_8_ & 0xffffffff,0,iVar10);
    }
    iVar10 = 0;
    if (0 < *(int *)(*piVar16 + 0x797)) {
      do {
        iStack_494 = iVar7;
        local_498 = param_8;
        uVar8 = (*pcVar3)();
        (*extraout_w11_06)(uVar8,iVar10,0);
        uVar8 = (*pcVar3)();
        (*extraout_w11_07)(uVar8,iVar10,1);
        uVar8 = (*pcVar3)();
        (*extraout_w11_08)(uVar8,iVar10,2);
        iVar10 = iVar10 + 1;
        param_8 = local_498;
        iVar7 = iStack_494;
      } while (iVar10 < *(int *)(*piVar16 + 0x797));
    }
    *(undefined1 *)(param_1 + 0x3c) = 1;
    FUN_1000d8f8(param_1,*piVar1 + 0xe0,1);
    if (param_8 < 3) {
      FUN_1000dfe8(param_1,2);
      FUN_1000e0a0(param_1,1);
    }
    FUN_1000da78(param_1,0);
    FUN_1000dc30(param_1,0,0xff,0xffff);
    FUN_1000da78(param_1,1);
    FUN_1000dc30(param_1,0,0xff,0xffff);
    if (param_8 < 3) {
      FUN_1000dfe8(param_1,0);
      FUN_1000e0a0(param_1,0);
    }
    else {
      FUN_1000da78(param_1,2);
      FUN_1000dc30(param_1,0,0xff,0xffff);
    }
    uVar8 = (*pcVar3)();
    (*extraout_w11_09)(uVar8);
    uVar8 = (*pcVar3)();
    (*extraout_w11_10)(uVar8);
    FUN_1000d8f8(param_1,*piVar1 + 0xe0,1);
    FUN_1000aa18(param_1,&DAT_100ac8b0);
    FUN_1000da78(param_1,1 < param_8);
    *(undefined4 *)(param_1 + 0x30) = 0x10001;
    iVar10 = *piVar1;
    FUN_10019978(param_1,*(undefined4 *)(param_11 + 4),*(undefined4 *)(iVar10 + 0x94),
                 *(undefined4 *)(iVar10 + 0x98),*(undefined4 *)(iVar10 + 0x9c),param_8,iVar7,
                 local_488);
    if (((*(char *)(*piVar16 + 0x7ba) != '\0') && (*(int *)(param_1 + 0x44) != 0)) &&
       (*(char *)(param_1 + 0x59) != '\0')) {
      (*pcVar3)();
      (*extraout_w11_11)(0,0,0);
    }
    *(undefined1 *)(param_1 + 0x58) = *(undefined1 *)(*piVar16 + 0x7b9);
    uVar8 = (*pcVar3)();
    uVar6 = (*extraout_w11_12)(uVar8);
    FUN_100194e0(param_1,1,uVar6);
    iVar7 = *piVar1;
    uVar8 = (*pcVar3)();
    uVar6 = (*extraout_w11_13)(uVar8);
    FUN_100113e0(iVar7,uVar6);
    *(undefined1 *)(param_1 + 0x3f) = 1;
    (*(code *)PTR_FUN_100aa064)(DAT_100ac88c,auStack_440,0x400);
    (*(code *)PTR_FUN_100aa094)(auStack_440);
    return *(undefined4 *)(param_1 + 0x30);
  }
LAB_1000cd88:
  FUN_10009580(*piVar16);
  iVar7 = *piVar16;
  iVar10 = *(int *)(iVar7 + 0xf8) + -1;
  *(int *)(iVar7 + 0xf8) = iVar10;
  if ((iVar10 == 0) && (*(char *)(iVar7 + 0x789) != '\0')) {
    (*(code *)PTR_FUN_100aa0cc)(*(undefined4 *)(iVar7 + 0xf4));
    *(undefined4 *)(iVar7 + 0xf4) = 0;
  }
  iVar7 = 0;
  if (param_1 != 0) {
    iVar7 = param_1 + 4;
  }
  FUN_10009a78(*piVar16,local_490,iVar7);
  return 0;
}

