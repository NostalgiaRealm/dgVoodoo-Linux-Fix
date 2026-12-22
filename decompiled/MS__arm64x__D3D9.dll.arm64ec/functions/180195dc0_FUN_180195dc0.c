/*
 * FUN_180195dc0 at 180195dc0
 * undefined FUN_180195dc0(void)
 * Address ranges: 180195dc0-1801965db
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8
FUN_180195dc0(float param_1,float param_2,float param_3,float param_4,longlong param_5,
             ulonglong param_6,uint param_7,longlong param_8,uint param_9)

{
  undefined8 *puVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  undefined *puVar9;
  char cVar10;
  int iVar11;
  uint uVar12;
  undefined4 uVar13;
  undefined8 uVar14;
  uint extraout_w1;
  longlong lVar15;
  undefined8 uVar16;
  undefined *puVar17;
  longlong lVar18;
  ulonglong uVar19;
  byte bVar20;
  byte bVar21;
  code *extraout_x11;
  code *extraout_x11_00;
  code *extraout_x11_01;
  code *extraout_x11_02;
  code *extraout_x11_03;
  code *extraout_x11_04;
  code *extraout_x11_05;
  code *extraout_x11_06;
  code *extraout_x11_07;
  ulonglong uVar22;
  code *extraout_x11_08;
  code *extraout_x11_09;
  longlong lVar23;
  ulonglong uVar24;
  uint uVar25;
  undefined8 uVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  undefined1 auVar31 [16];
  int local_160;
  int local_15c;
  uint local_158;
  uint local_154;
  longlong local_150;
  undefined *local_148;
  longlong local_140;
  longlong local_138;
  longlong local_130;
  float local_128;
  undefined8 local_124;
  float local_11c;
  float local_118;
  float fStack_114;
  float local_110;
  float fStack_10c;
  undefined8 local_108;
  undefined8 uStack_100;
  ulonglong local_f8;
  undefined8 uStack_f0;
  longlong local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  longlong local_b8;
  undefined8 uStack_b0;
  undefined1 auStack_a8 [16];
  uint local_98;
  
  local_138 = param_5 + 0x1c000;
  local_150 = param_8;
  FUN_1801fb1d8(*(undefined8 *)(param_5 + 0x1cf60),param_6,param_5);
  puVar9 = __hybrid_os_arm64x_dispatch_icall;
  if (*(int *)(local_150 + 8) == 0) {
    lVar23 = 0;
    if (local_150 != 0) {
      lVar23 = local_150 + -0xe0;
    }
  }
  else if (local_150 == 0) {
    lVar23 = 0;
  }
  else {
    lVar23 = local_150 + -0xe0;
  }
  (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
  (*extraout_x11)(lVar23,param_6 & 0xffffffff,param_7);
  (*(code *)puVar9)(0x18021e000);
  fVar27 = (float)(*extraout_x11_00)(lVar23);
  (*(code *)puVar9)(0x18021e000);
  fVar28 = (float)(*extraout_x11_01)(lVar23);
  iVar3 = *(int *)(lVar23 + 0x3c);
  local_130 = 0;
  lVar15 = lVar23 + 0x60;
  uVar25 = (uint)param_6;
  uVar5 = uVar25 + iVar3 * param_7;
  (*(code *)puVar9)(0x18021e000);
  cVar10 = (*extraout_x11_02)(lVar23);
  if ((((cVar10 == '\0') || (*(int *)(lVar23 + 0x44) - 3U < 3)) ||
      (*(longlong *)(lVar23 + 0x198) == 0)) ||
     (iVar11 = thunk_FUN_18021d404(*(longlong *)(lVar23 + 0x1b0) + (ulonglong)uVar5 * 0x28 + 0x18),
     iVar11 != 0)) {
LAB_180195f3c:
    (*(code *)puVar9)(0x18021e000);
    (*extraout_x11_03)(lVar23,param_6 & 0xffffffff,param_7,0);
    fVar30 = fVar27;
    fVar29 = fVar28;
  }
  else {
    lVar15 = lVar23 + 0x180;
    fVar28 = 1.0;
    fVar27 = 1.0;
    fVar30 = 1.0;
    fVar29 = 1.0;
    local_130 = lVar23;
    if (lVar23 == 0) goto LAB_180195f3c;
  }
  local_160 = (int)param_1;
  local_140 = *(longlong *)(lVar15 + 0x20);
  local_15c = (int)param_2;
  local_158 = (uint)param_3;
  if (param_3 - (float)(int)local_158 != 0.0) {
    local_158 = local_158 + 1;
  }
  local_154 = (uint)param_4;
  if (param_4 - (float)(int)local_154 != 0.0) {
    local_154 = local_154 + 1;
  }
  if (local_140 == 0) {
    local_140 = *(longlong *)(lVar15 + 0x18);
  }
  uVar14 = (*(code *)puVar9)(0x18021e000);
  uVar14 = (*extraout_x11_04)(uVar14,auStack_a8);
  if ((local_98 < 0x39) && ((0x100000a19800a00U >> ((ulonglong)local_98 & 0x3f) & 1) != 0)) {
    bVar7 = true;
    bVar21 = 0;
  }
  else {
    bVar7 = false;
    bVar21 = 1;
  }
  if ((local_98 < 0x37) && ((0x40020400010404U >> ((ulonglong)local_98 & 0x3f) & 1) != 0)) {
    bVar8 = true;
    bVar20 = 0;
  }
  else {
    bVar8 = false;
    bVar20 = 1;
  }
  iVar11 = *(int *)(local_150 + 8);
  if (iVar11 == 0) {
LAB_180196060:
    bVar6 = false;
  }
  else {
    piVar2 = (int *)&DAT_00000044;
    if (local_150 != 0) {
      piVar2 = (int *)(local_150 + -0x9c);
    }
    if (2 < *piVar2 - 3U) goto LAB_180196060;
    bVar6 = true;
  }
  fVar27 = 0.0;
  local_148 = &DAT_180241440;
  if ((local_160 == 0) && (local_15c == 0)) {
    uVar12 = *(uint *)(lVar23 + 0x24) >> (ulonglong)(uVar25 & 0x1f);
    if (uVar12 == 0) {
      uVar12 = 1;
    }
    if (local_158 == uVar12) {
      uVar12 = *(uint *)(lVar23 + 0x28) >> (ulonglong)(uVar25 & 0x1f);
      if (uVar12 == 0) {
        uVar12 = 1;
      }
      if (local_154 == uVar12) {
        uVar26 = 1;
        if (bVar6) {
          uVar12 = *(uint *)(&DAT_180241440 + (longlong)*(int *)(lVar23 + 0x2c) * 0x2c);
          if (uVar12 != 0) {
            fVar27 = (float)((double)(uVar12 & param_9) / (double)uVar12);
          }
          (*(code *)puVar9)(0x18021e000);
          cVar10 = (*extraout_x11_05)(lVar23);
          uVar12 = 0;
          if (cVar10 == '\0') {
            uVar14 = 1;
          }
          else {
            uVar4 = *(uint *)(local_148 + (longlong)*(int *)(lVar23 + 0x2c) * 0x2c + 4);
            if (uVar4 != 0) {
              uVar12 = (uVar4 & 0xaaaaaaaa) >> 1 | (uVar4 & 0x55555555) << 1;
              uVar12 = (uVar12 & 0xcccccccc) >> 2 | (uVar12 & 0x33333333) << 2;
              uVar12 = (uVar12 & 0xf0f0f0f0) >> 4 | (uVar12 & 0xf0f0f0f) << 4;
              uVar12 = (uVar12 & 0xff00ff00) >> 8 | (uVar12 & 0xff00ff) << 8;
              uVar12 = (uVar4 & param_9) >>
                       (ulonglong)((uint)LZCOUNT(uVar12 >> 0x10 | uVar12 << 0x10) & 0x1f);
            }
            uVar14 = 3;
          }
          lVar15 = *(longlong *)(*(longlong *)(lVar15 + 0x30) + (ulonglong)uVar5 * 0x28 + 8);
          if (lVar15 == 0) {
            uVar26 = 0;
          }
          else {
            (*(code *)puVar9)(0x18021e000,*(undefined8 *)(*(longlong *)(param_5 + 0x1cf68) + 8),
                              lVar15,uVar14,uVar12);
            (*extraout_x11_06)(fVar27);
          }
          goto LAB_180196464;
        }
        if (iVar11 == 0) {
          uVar16 = 0;
        }
        else {
          puVar1 = (undefined8 *)&DAT_00000010;
          if (local_150 != 0) {
            puVar1 = (undefined8 *)(local_150 + -0xd0);
          }
          uVar16 = *puVar1;
        }
        if ((bool)(bVar21 & bVar20)) {
          local_128 = (float)param_9;
          local_11c = 0.0;
          local_124 = 0;
          if (param_9 != (int)local_128) goto LAB_1801961f8;
        }
        else {
          auVar31 = FUN_1801b7998(uVar14,*(undefined4 *)(lVar23 + 0x2c),uVar16);
          uVar14 = auVar31._0_8_;
          uVar19 = auVar31._8_8_ & 0xffffffff;
          uVar12 = auVar31._0_4_;
          local_128 = (float)((uint)(byte)local_148[uVar19 * 0x2c + 0x28] & uVar12 >> 0x18) / 255.0;
          local_11c = (float)((byte)local_148[uVar19 * 0x2c + 0x2b] & uVar12) / 255.0;
          local_124 = CONCAT44((float)((uint)(byte)local_148[uVar19 * 0x2c + 0x2a] & uVar12 >> 8) /
                               255.0,(float)((uint)(byte)local_148[uVar19 * 0x2c + 0x29] &
                                            uVar12 >> 0x10) / 255.0);
        }
        if (*(int *)(*(longlong *)(param_5 + 0x1cf68) + 0x20) != 0x1002) {
          lVar18 = *(longlong *)(lVar15 + 0x30);
          lVar15 = (ulonglong)uVar5 * 5;
          uVar14 = (*(code *)puVar9)(0x18021e000);
          (*extraout_x11_07)(uVar14,*(undefined8 *)(lVar18 + lVar15 * 8),&local_128);
          goto LAB_180196464;
        }
      }
    }
  }
LAB_1801961f8:
  if (bVar6) {
    lVar18 = 0x1d040;
  }
  else {
    lVar18 = 0x1d038;
    if (bVar8 || bVar7) {
      lVar18 = 0x1d030;
    }
  }
  if (iVar11 == 0) {
    uVar26 = 0;
  }
  else {
    puVar1 = (undefined8 *)&DAT_00000010;
    if (local_150 != 0) {
      puVar1 = (undefined8 *)(local_150 + -0xd0);
    }
    uVar26 = *puVar1;
  }
  uVar13 = *(undefined4 *)(lVar23 + 0x2c);
  *(uint *)(param_5 + 0x1cf00) = param_9;
  uVar13 = FUN_1801b7998(uVar14,uVar13,uVar26);
  *(undefined4 *)(param_5 + 0x1cf04) = uVar13;
  uVar12 = *(uint *)(local_148 + (longlong)(int)extraout_w1 * 0x2c);
  if (uVar12 == 0) {
    fVar27 = 0.0;
  }
  else {
    fVar27 = (float)((double)(uVar12 & param_9) / (double)uVar12);
  }
  *(float *)(param_5 + 0x1cedc) = fVar27;
  *(uint *)(param_5 + 0x1cf30) = (uint)(byte)local_148[(ulonglong)extraout_w1 * 0x2c + 0x28];
  *(uint *)(param_5 + 0x1cf34) = (uint)(byte)local_148[(ulonglong)extraout_w1 * 0x2c + 0x29];
  *(uint *)(param_5 + 0x1cf38) = (uint)(byte)local_148[(ulonglong)extraout_w1 * 0x2c + 0x2a];
  *(uint *)(param_5 + 0x1cf3c) = (uint)(byte)local_148[(ulonglong)extraout_w1 * 0x2c + 0x2b];
  FUN_1801f7470(*(undefined8 *)(local_138 + 0xf60),*(undefined4 *)(param_5 + 0x68),&DAT_180231d40,0,
                0xffffffff,0);
  FUN_1801f7e80(*(undefined8 *)(local_138 + 0xf60),*(undefined4 *)(param_5 + 0x68),&DAT_180231eb8);
  local_118 = fVar30 * param_1;
  fStack_114 = fVar29 * param_2;
  local_f8 = param_6 & 0xffffffff | (ulonglong)param_7 << 0x20;
  local_108 = 0;
  uStack_100 = 0;
  uStack_f0 = 0;
  local_e8 = 0;
  uStack_e0 = 0;
  local_d8 = 0;
  uStack_d0 = 0;
  local_110 = fVar30 * param_3;
  puVar1 = (undefined8 *)(*(longlong *)(lVar15 + 0x30) + (ulonglong)uVar5 * 0x28);
  fStack_10c = fVar29 * param_4;
  local_c8 = 0;
  uStack_c0 = 0;
  local_b8 = 0;
  uStack_b0 = 0;
  if (bVar6) {
    uStack_b0 = puVar1[1];
    local_b8 = local_140;
    puVar17 = &DAT_180231e48;
  }
  else {
    uStack_e0 = *puVar1;
    local_e8 = local_140;
    puVar17 = &DAT_180231ee0;
  }
  FUN_1801f7b90(*(undefined8 *)(local_138 + 0xf60),*(undefined4 *)(param_5 + 0x68),puVar17,0);
  FUN_1801919f0(param_5,&local_118,*(undefined8 *)(lVar18 + param_5));
  uVar26 = 1;
LAB_180196464:
  lVar15 = local_130;
  if (local_130 == 0) {
    (*(code *)puVar9)(0x18021e000);
    (*extraout_x11_08)(lVar23,uVar5,&local_160);
  }
  else {
    uVar19 = (ulonglong)(uVar25 + iVar3 * param_7);
    uVar25 = uVar25 + iVar3 * param_7;
    uVar24 = (ulonglong)uVar25;
    lVar18 = *(longlong *)(local_130 + 0x1b0) + uVar19 * 0x28;
    local_130 = uVar19 * 5;
    thunk_FUN_18021d350(lVar18 + 0x18,lVar18 + 0x18,&local_160);
    lVar18 = *(longlong *)(lVar15 + 0x1f0) + local_130 * 8;
    thunk_FUN_18021d350(lVar18 + 0x18,lVar18 + 0x18,&local_160);
    uVar19 = (ulonglong)(uVar25 >> 6);
    uVar22 = (ulonglong)(uVar25 >> 3) & 7;
    lVar18 = lVar15 + uVar19 * 8 + 0x250;
    *(byte *)(lVar18 + uVar22) = *(byte *)(lVar18 + uVar22) & ((byte)(1 << (uVar24 & 7)) ^ 0xff);
    uVar22 = (ulonglong)(uVar25 >> 3) & 7;
    lVar18 = lVar15 + uVar19 * 8 + 0x280;
    *(byte *)(lVar18 + uVar22) = *(byte *)(lVar18 + uVar22) & ((byte)(1 << (uVar24 & 7)) ^ 0xff);
    uVar22 = (ulonglong)(uVar25 >> 3) & 7;
    lVar18 = lVar15 + uVar19 * 8 + 0x260;
    *(byte *)(lVar18 + uVar22) = *(byte *)(lVar18 + uVar22) & ((byte)(1 << (uVar24 & 7)) ^ 0xff);
    lVar18 = lVar15 + uVar19 * 8 + 0x158;
    *(undefined1 *)(lVar15 + 0x16b) = 0;
    uVar19 = (ulonglong)(uVar25 >> 3) & 7;
    *(byte *)(lVar18 + uVar19) = *(byte *)(lVar18 + uVar19) & ((byte)(1 << (uVar24 & 7)) ^ 0xff);
  }
  (*(code *)puVar9)(0x18021e000);
  (*extraout_x11_09)(lVar23,param_6 & 0xffffffff,param_7);
  thunk_FUN_18021cdec(*(longlong *)(local_138 + 0xf60) + 0x620);
  return uVar26;
}

