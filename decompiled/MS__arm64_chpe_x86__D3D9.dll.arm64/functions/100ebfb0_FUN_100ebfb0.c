/*
 * FUN_100ebfb0 at 100ebfb0
 * undefined FUN_100ebfb0(void)
 * Address ranges: 100ebfb0-100ec8a3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_100ebfb0(int param_1,int param_2,undefined8 *param_3,int param_4,undefined8 *param_5,
                uint param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  bool bVar7;
  bool bVar8;
  bool bVar9;
  char cVar10;
  char cVar11;
  int iVar12;
  int iVar13;
  undefined4 uVar14;
  undefined8 uVar15;
  ulonglong uVar16;
  int extraout_w9;
  code *extraout_w11;
  code *extraout_w11_00;
  int extraout_w12;
  int iVar17;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  uint *local_b0;
  uint *local_ac;
  code *local_a8;
  int *local_a4;
  undefined4 local_a0;
  undefined4 uStack_9c;
  undefined4 local_98;
  undefined4 uStack_94;
  undefined8 auStack_90 [2];
  undefined4 local_80;
  undefined8 local_7c;
  undefined4 local_74;
  undefined8 auStack_70 [2];
  undefined1 auStack_60 [16];
  undefined1 auStack_50 [16];
  
  iVar4 = -0x7789f794;
  if (param_2 == 0) {
    return -0x7789f794;
  }
  if (param_4 == 0 || 7 < param_6) {
    return -0x7789f794;
  }
  if ((0xcfU >> (ulonglong)(param_6 & 0x1f) & 1) == 0) {
    return -0x7789f794;
  }
  if (((*(uint *)(param_1 + -0x58e4) >> 2 & 1) == 0) && (*(int *)(DAT_1019ac54 + 0x20) == 0)) {
    bVar9 = false;
    *(undefined4 *)(DAT_1019ac54 + 0x1c) = 1;
  }
  else {
    bVar9 = true;
    iVar12 = (*(code *)PTR_FUN_10191124)(DAT_1019ac54);
    if (iVar12 == 0) {
      FUN_10007af0(0);
      bVar9 = true;
    }
  }
  piVar5 = (int *)(param_2 + -0x34);
  iVar1 = *piVar5;
  cVar10 = FUN_100039a0(iVar1);
  iVar2 = *(int *)(param_4 + -0x34);
  iVar12 = iVar4;
  if (cVar10 == '\0') {
    uVar16 = FUN_100039a0(iVar2);
    if ((uVar16 & 1) == 0) {
      iVar12 = FUN_100e5000(*(undefined4 *)(param_1 + 0x44),*(undefined4 *)(param_1 + -0x58ec),iVar1
                            ,iVar2);
    }
  }
  else if (iVar1 == iVar2) {
    iVar12 = 0;
  }
  if (iVar12 < 0) goto LAB_100ec854;
  iVar1 = param_4 + -0x5c;
  (*(code *)PTR_FUN_10191270)
            (auStack_90,0,0,*(undefined4 *)(param_2 + -0x1c),*(undefined4 *)(param_2 + -0x18));
  local_b0 = (uint *)(param_4 + -0x1c);
  local_ac = (uint *)(param_4 + -0x18);
  (*(code *)PTR_FUN_10191270)(auStack_70,0,0,*local_b0,*local_ac);
  if (param_3 == (undefined8 *)0x0) {
    param_3 = auStack_90;
  }
  uStack_b8 = param_3[1];
  local_c0 = *param_3;
  if (param_5 == (undefined8 *)0x0) {
    param_5 = auStack_70;
  }
  uStack_c8 = param_5[1];
  local_d0 = *param_5;
  (*(code *)PTR_FUN_1019120c)(auStack_60,&local_c0,auStack_90);
  (*(code *)PTR_FUN_1019120c)(auStack_50,&local_d0,auStack_70);
  if ((int)uStack_b8 - (int)local_c0 == (int)uStack_c8 - (int)local_d0) {
    bVar8 = false;
    if (uStack_b8._4_4_ - local_c0._4_4_ != uStack_c8._4_4_ - local_d0._4_4_) goto LAB_100ec1e0;
  }
  else {
LAB_100ec1e0:
    bVar8 = true;
  }
  uVar15 = (*(code *)PTR_FUN_101911a8)(auStack_60,&local_c0);
  if ((int)uVar15 != 0) {
    uVar15 = (*(code *)PTR_FUN_101911a8)(auStack_50,&local_d0);
  }
  iVar2 = *(int *)(param_2 + 0x2c);
  local_a4 = (int *)(param_4 + 0x2c);
  iVar3 = *local_a4;
  uVar15 = FUN_100e8770(uVar15,piVar5);
  cVar11 = FUN_100e8770(uVar15,(int *)(param_4 + -0x34));
  if ((((*(int *)(param_2 + -0x20) == *(int *)(param_4 + -0x20)) &&
       (*(int *)(param_2 + -0x24) == *(int *)(param_4 + -0x24))) || (extraout_w12 == 0)) ||
     (cVar11 == '\0')) {
    bVar7 = true;
  }
  else {
    bVar7 = false;
  }
  iVar12 = extraout_w9;
  if (-1 < extraout_w9) {
    iVar17 = extraout_w9;
    if (!bVar7) {
      iVar17 = iVar4;
    }
    iVar12 = iVar17;
    if (((-1 < iVar17) && (bVar8)) && (iVar12 = iVar4, param_2 != param_4)) {
      iVar13 = *piVar5;
      uVar16 = FUN_10003910(iVar13);
      iVar12 = iVar17;
      if (((uVar16 & 1) != 0) && (iVar13 != 0x59565955 && iVar13 != 0x32595559)) {
        iVar12 = iVar4;
      }
    }
  }
  piVar6 = (int *)(param_2 + 0x14);
  if (iVar2 != 0) {
    piVar6 = (int *)(iVar2 + 0x18);
  }
  iVar2 = *piVar6;
  piVar6 = (int *)(param_4 + 0x14);
  if (iVar3 != 0) {
    piVar6 = (int *)(iVar3 + 0x18);
  }
  iVar3 = *piVar6;
  if (-1 < iVar12) {
    iVar17 = iVar12;
    if ((((iVar2 - 3U & 0xfffffffd) == 0) || ((iVar3 - 3U & 0xfffffffd) == 0)) &&
       ((*(uint *)(*(int *)(param_1 + 0x50) + 0xd4) & 0x10) == 0)) {
      iVar17 = iVar4;
    }
    if ((iVar17 < 0) ||
       ((((iVar3 - 3U & 0xfffffffd) != 0 || (iVar12 = iVar4, (*(uint *)(param_4 + -0x2c) & 3) != 0))
        && ((iVar3 != 1 ||
            (((*(uint *)(param_4 + -0x2c) & 3) != 0 || (iVar12 = iVar4, iVar2 == 1 && !bVar8))))))))
    {
      iVar12 = iVar17;
    }
  }
  iVar17 = iVar12;
  if (cVar10 == '\0') {
LAB_100ec560:
    iVar12 = iVar17;
    if ((((-1 < iVar17) &&
         (iVar12 = iVar4, (*(uint *)(*(int *)(param_2 + -0x58) + 0xb8) >> 0xb & 1) == 0)) &&
        ((*(uint *)(*(int *)(param_4 + -0x58) + 0xb8) >> 0xb & 1) == 0)) &&
       (iVar12 = iVar17, param_2 == param_4)) {
      iVar12 = -0x7789f7d9;
    }
  }
  else if (-1 < iVar12) {
    if (bVar8) {
      iVar12 = iVar4;
    }
    if (-1 < iVar12) {
      iVar13 = (*(code *)PTR_FUN_101911a8)(auStack_90,&local_c0);
      iVar17 = iVar12;
      if (iVar13 == 0) {
        iVar17 = iVar4;
      }
      iVar12 = iVar17;
      if ((-1 < iVar17) &&
         ((((*(char *)(param_1 + 0x4c) != '\0' ||
            ((iVar12 = iVar4, (iVar2 - 3U & 0xfffffffd) != 0 && ((iVar3 - 3U & 0xfffffffd) != 0))))
           && (iVar12 = iVar4, (*(uint *)(*(int *)(param_2 + -0x58) + 0xb8) >> 9 & 1) == 0)) &&
          ((*(uint *)(*(int *)(param_4 + -0x58) + 0xb8) >> 9 & 1) == 0)))) {
        if (*(char *)(param_1 + -0x59ef) != '\0') {
          iVar17 = iVar4;
        }
        goto LAB_100ec560;
      }
    }
  }
  if ((-1 < iVar12) && (*(char *)(param_1 + -0x17) == '\0')) {
    piVar6 = (int *)(param_4 + -0x58);
    iVar4 = *piVar6;
    iVar2 = *(int *)(param_2 + -0x58);
    if ((*(int *)(*(int *)(iVar2 + 0x50) + 4) == 2) &&
       ((*(int *)(*(int *)(iVar4 + 0x50) + 4) != 2 &&
        ((*(uint *)(param_4 + -0x28) & 0xfffffffd) == 0)))) {
      FUN_1001fd20(iVar1);
    }
    FUN_1001fbc0(iVar1,param_2 + -0x5c);
    local_a8 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
    if ((*(uint *)(param_4 + -0x2c) & 1) != 0) {
      local_80 = *(undefined4 *)(*piVar6 + 0x50);
      local_7c = 0;
      local_74 = 0;
      uVar14 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
      (*extraout_w11)(uVar14,&local_80,0);
    }
    iVar12 = *piVar5;
    FUN_100037c0(iVar12);
    FUN_10003710(iVar12);
    cVar10 = FUN_10042250(*(undefined4 *)(*piVar6 + 0x50),
                          *(undefined4 *)(*(int *)(param_2 + -0x58) + 0x50),
                          *(undefined4 *)(param_1 + -0x58cc),*(undefined4 *)(iVar2 + 0x70),
                          *(undefined4 *)(iVar4 + 0x70),*(undefined4 *)(iVar2 + 0x6c),
                          *(undefined4 *)(iVar4 + 0x6c),1,*(undefined4 *)(param_2 + -0xc));
    iVar12 = 0;
    if (cVar10 == '\0') {
      iVar12 = -0x7789f7d9;
    }
    FUN_1001fcf0(iVar1);
    if (cVar10 != '\0') {
      if ((((*(int *)(*piVar6 + 0xb0) != 0) && ((*(uint *)(param_4 + -0x2c) & 1) != 0)) &&
          (*local_b0 < 5)) && (*local_ac < 5)) {
        uVar14 = (*local_a8)();
        (*extraout_w11_00)(uVar14,*(undefined4 *)(iVar4 + 0x70),*(undefined4 *)(iVar2 + 0x6c));
      }
      if (*local_a4 != 0) {
        local_a0 = (int)local_d0;
        uStack_9c = local_d0._4_4_;
        local_98 = (int)uStack_c8;
        uStack_94 = uStack_c8._4_4_;
        iVar4 = *(int *)(*local_a4 + 0x3c) + *(int *)(param_4 + -0x10) * 0x10;
        (*(code *)PTR_FUN_1019129c)(iVar4,iVar4,&local_a0);
      }
    }
  }
LAB_100ec854:
  if (bVar9) {
    (*(code *)PTR_FUN_101910c4)(DAT_1019ac54);
  }
  else {
    *(undefined4 *)(DAT_1019ac54 + 0x1c) = 0;
  }
  return iVar12;
}

