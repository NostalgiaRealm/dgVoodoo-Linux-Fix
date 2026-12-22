/*
 * FUN_100b6710 at 100b6710
 * undefined FUN_100b6710(void)
 * Address ranges: 100b6710-100b7067
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4
FUN_100b6710(float param_1,float param_2,float param_3,float param_4,int param_5,ulonglong param_6,
            int param_7,int param_8,uint param_9)

{
  byte *pbVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  bool bVar11;
  bool bVar12;
  bool bVar13;
  code *pcVar14;
  char cVar15;
  int iVar16;
  uint uVar17;
  undefined4 uVar18;
  undefined8 uVar19;
  int extraout_w1;
  undefined *puVar20;
  ulonglong uVar21;
  ulonglong uVar22;
  undefined4 *puVar23;
  int *piVar24;
  int iVar25;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  code *extraout_w11_03;
  code *extraout_w11_04;
  code *extraout_w11_05;
  code *extraout_w11_06;
  code *extraout_w11_07;
  code *extraout_w11_08;
  code *extraout_w11_09;
  float fVar26;
  undefined1 auVar27 [16];
  undefined1 auVar28 [12];
  int *local_13c;
  int *local_120;
  float local_11c;
  float local_110;
  float local_108;
  int local_f4;
  undefined4 local_f0;
  int local_e8;
  int local_e4;
  uint local_e0;
  uint local_dc;
  float local_d8;
  undefined8 local_d4;
  float local_cc;
  float local_c8;
  float fStack_c4;
  float local_c0;
  float fStack_bc;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined1 auStack_78 [16];
  uint local_68;
  
  uVar10 = (uint)param_6;
  piVar3 = (int *)(param_5 + 0x1cf20);
  FUN_1012d748(*piVar3,param_6,param_5);
  pcVar14 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  local_f0 = 1;
  iVar16 = 0;
  if (param_8 != 0) {
    iVar16 = param_8 + -0x88;
  }
  iVar5 = param_8 + -0x88;
  if (*(int *)(param_8 + 4) == 0) {
    iVar5 = iVar16;
  }
  (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  (*extraout_w11)(iVar5,param_6 & 0xffffffff,param_7);
  (*pcVar14)();
  local_110 = (float)(*extraout_w11_00)(iVar5);
  (*pcVar14)();
  local_108 = (float)(*extraout_w11_01)(iVar5);
  uVar8 = uVar10 + *(int *)(iVar5 + 0x2c) * param_7;
  (*pcVar14)();
  cVar15 = (*extraout_w11_02)(iVar5);
  if ((((cVar15 == '\0') || (*(int *)(iVar5 + 0x34) - 3U < 3)) || (*(int *)(iVar5 + 0xf4) == 0)) ||
     (iVar16 = (*(code *)PTR_FUN_10191214)(*(int *)(iVar5 + 0x100) + uVar8 * 0x1c + 0xc),
     iVar16 != 0)) {
    local_f4 = 0;
    (*pcVar14)();
    (*extraout_w11_03)(iVar5,param_6 & 0xffffffff,param_7,0);
    local_120 = (int *)(iVar5 + 0x60);
    local_13c = (int *)(iVar5 + 0x60);
    iVar2 = 0x58;
    piVar24 = (int *)(iVar5 + 0x60);
    iVar16 = 0x54;
  }
  else {
    local_120 = (int *)(iVar5 + 0x100);
    local_13c = (int *)(iVar5 + 0x100);
    iVar2 = 0xf8;
    local_108 = 1.0;
    piVar24 = (int *)(iVar5 + 0x100);
    local_110 = 1.0;
    iVar16 = 0xf4;
    local_f4 = iVar5;
  }
  iVar2 = *(int *)(iVar5 + iVar2);
  local_e4 = (int)param_2;
  local_e8 = (int)param_1;
  local_e0 = (uint)param_3;
  if (param_3 - (float)(int)local_e0 != 0.0) {
    local_e0 = local_e0 + 1;
  }
  local_dc = (uint)param_4;
  if (param_4 - (float)(int)local_dc != 0.0) {
    local_dc = local_dc + 1;
  }
  if (iVar2 == 0) {
    iVar2 = *(int *)(iVar5 + iVar16);
  }
  (*pcVar14)();
  uVar19 = (*extraout_w11_04)(iVar2,auStack_78);
  if ((local_68 < 0x39) && ((0x100000a19800a00U >> ((ulonglong)local_68 & 0x3f) & 1) != 0)) {
    bVar12 = true;
  }
  else {
    bVar12 = false;
  }
  if ((local_68 < 0x37) && ((0x40020400010404U >> ((ulonglong)local_68 & 0x3f) & 1) != 0)) {
    bVar13 = true;
  }
  else {
    bVar13 = false;
  }
  iVar16 = *(int *)(param_8 + 4);
  if (iVar16 == 0) {
LAB_100b6a20:
    bVar11 = false;
  }
  else {
    bVar11 = true;
    piVar6 = (int *)&DAT_00000034;
    if (param_8 != 0) {
      piVar6 = (int *)(param_8 + -0x54);
    }
    if (2 < *piVar6 - 3U) goto LAB_100b6a20;
  }
  local_11c = 0.0;
  if ((local_e8 == 0) && (local_e4 == 0)) {
    uVar17 = *(uint *)(iVar5 + 0x14) >> (ulonglong)(uVar10 & 0x1f);
    if (uVar17 == 0) {
      uVar17 = 1;
    }
    if (local_e0 != uVar17) goto LAB_100b6d00;
    uVar17 = *(uint *)(iVar5 + 0x18) >> (ulonglong)(uVar10 & 0x1f);
    if (uVar17 == 0) {
      uVar17 = 1;
    }
    if (local_dc != uVar17) goto LAB_100b6d00;
    if (bVar11) {
      uVar17 = *(uint *)(&DAT_10194210 + *(int *)(iVar5 + 0x1c) * 0x2c);
      if (uVar17 != 0) {
        local_11c = (float)((double)(uVar17 & param_9) / (double)uVar17);
      }
      (*pcVar14)();
      cVar15 = (*extraout_w11_05)(iVar5);
      uVar22 = 0;
      if (cVar15 == '\0') {
        uVar21 = 1;
      }
      else {
        uVar17 = *(uint *)(&DAT_10194214 + *(int *)(iVar5 + 0x1c) * 0x2c);
        if (uVar17 != 0) {
          uVar9 = (uVar17 & 0xaaaaaaaa) >> 1 | (uVar17 & 0x55555555) << 1;
          uVar9 = (uVar9 & 0xcccccccc) >> 2 | (uVar9 & 0x33333333) << 2;
          uVar9 = (uVar9 & 0xf0f0f0f0) >> 4 | (uVar9 & 0xf0f0f0f) << 4;
          uVar9 = (uVar9 & 0xff00ff00) >> 8 | (uVar9 & 0xff00ff) << 8;
          uVar22 = (ulonglong)
                   (byte)((uVar17 & param_9) >>
                         (ulonglong)((uint)LZCOUNT(uVar9 >> 0x10 | uVar9 << 0x10) & 0x1f));
        }
        uVar21 = 3;
      }
      iVar16 = *(int *)(*local_120 + uVar8 * 0x1c + 4);
      if (iVar16 == 0) {
        local_f0 = 0;
      }
      else {
        auVar27 = (*pcVar14)(*(undefined4 *)(*(int *)(param_5 + 0x1cf24) + 4),iVar16,uVar21,uVar22);
        (*extraout_w11_06)(local_11c,auVar27._0_8_ & 0xffffffff,auVar27._8_8_ & 0xffffffff,
                           uVar21 & 0xffffffff,uVar22 & 0xffffffff);
      }
      goto LAB_100b6ec8;
    }
    if (iVar16 == 0) {
      uVar18 = 0;
    }
    else {
      puVar23 = (undefined4 *)&DAT_00000008;
      if (param_8 != 0) {
        puVar23 = (undefined4 *)(param_8 + -0x80);
      }
      uVar18 = *puVar23;
    }
    if ((bool)(bVar13 | bVar12)) {
      auVar28 = FUN_100dff68(uVar19,*(undefined4 *)(iVar5 + 0x1c),uVar18,param_9);
      uVar19 = auVar28._0_8_;
      iVar25 = auVar28._8_4_ * 0x2c;
      uVar17 = auVar28._0_4_;
      local_d8 = (float)((uint)(byte)(&DAT_10194238)[iVar25] & uVar17 >> 0x18) / 255.0;
      local_cc = (float)((byte)(&DAT_1019423b)[iVar25] & uVar17) / 255.0;
      local_d4 = CONCAT44((float)((uint)(byte)(&DAT_1019423a)[iVar25] & uVar17 >> 8) / 255.0,
                          (float)((uint)(byte)(&DAT_10194239)[iVar25] & uVar17 >> 0x10) / 255.0);
LAB_100b6c94:
      if (*(int *)(*(int *)(param_5 + 0x1cf24) + 0x14) != 0x1002) {
        puVar23 = (undefined4 *)(*local_13c + uVar8 * 0x1c);
        uVar18 = (*pcVar14)();
        (*extraout_w11_07)(uVar18,*puVar23,&local_d8);
        goto LAB_100b6ec8;
      }
    }
    else {
      local_d8 = (float)param_9;
      local_cc = 0.0;
      local_d4 = 0;
      if (param_9 == (int)local_d8) goto LAB_100b6c94;
    }
LAB_100b6bfc:
    iVar25 = 0x1cf8c;
    if (bVar13 || bVar12) {
      iVar25 = 0x1cf88;
    }
  }
  else {
LAB_100b6d00:
    if (!bVar11) goto LAB_100b6bfc;
    iVar25 = 0x1cf90;
  }
  if (iVar16 == 0) {
    uVar18 = 0;
  }
  else {
    puVar23 = (undefined4 *)&DAT_00000008;
    if (param_8 != 0) {
      puVar23 = (undefined4 *)(param_8 + -0x80);
    }
    uVar18 = *puVar23;
  }
  uVar7 = *(undefined4 *)(iVar5 + 0x1c);
  *(uint *)(param_5 + 0x1cec0) = param_9;
  uVar18 = FUN_100dff68(uVar19,uVar7,uVar18,param_9);
  *(undefined4 *)(param_5 + 0x1cec4) = uVar18;
  iVar16 = extraout_w1 * 0x2c;
  uVar17 = *(uint *)(&DAT_10194210 + extraout_w1 * 0x2c);
  if (uVar17 == 0) {
    fVar26 = 0.0;
  }
  else {
    fVar26 = (float)((double)(uVar17 & param_9) / (double)uVar17);
  }
  puVar23 = (undefined4 *)(param_5 + 0x34);
  *(float *)(param_5 + 0x1ce9c) = fVar26;
  *(uint *)(param_5 + 0x1cef0) = (uint)(byte)(&DAT_10194238)[iVar16];
  *(uint *)(param_5 + 0x1cef4) = (uint)(byte)(&DAT_10194239)[iVar16];
  *(uint *)(param_5 + 0x1cef8) = (uint)(byte)(&DAT_1019423a)[iVar16];
  *(uint *)(param_5 + 0x1cefc) = (uint)(byte)(&DAT_1019423b)[iVar16];
  FUN_10128c18(*piVar3,*puVar23,0x1018a450,0,0xffffffff,0);
  FUN_10129770(*piVar3,*puVar23,&DAT_1018a5c8);
  local_b8 = 0;
  uStack_b0 = 0;
  local_98 = 0;
  uStack_90 = 0;
  local_88 = 0;
  local_80 = 0;
  local_c8 = local_110 * param_1;
  local_a8 = CONCAT44(param_7,uVar10);
  uStack_a0 = 0;
  fStack_c4 = local_108 * param_2;
  local_c0 = local_110 * param_3;
  fStack_bc = local_108 * param_4;
  puVar4 = (undefined4 *)(*piVar24 + uVar8 * 0x1c);
  if (bVar11) {
    local_80 = CONCAT44(puVar4[1],iVar2);
    puVar20 = &DAT_1018a558;
  }
  else {
    local_98 = CONCAT44(*puVar4,iVar2);
    puVar20 = &DAT_1018a5f0;
  }
  FUN_10129498(*piVar3,*puVar23,puVar20,0);
  FUN_100af770(param_5,&local_c8,*(undefined4 *)(iVar25 + param_5));
LAB_100b6ec8:
  if (local_f4 == 0) {
    (*pcVar14)();
    (*extraout_w11_08)(iVar5,uVar8,&local_e8);
  }
  else {
    iVar16 = *(int *)(local_f4 + 0x100) + uVar8 * 0x1c + 0xc;
    (*(code *)PTR_FUN_1019129c)(iVar16,iVar16,&local_e8);
    iVar16 = *(int *)(local_f4 + 0x120) + uVar8 * 0x1c + 0xc;
    (*(code *)PTR_FUN_1019129c)(iVar16,iVar16,&local_e8);
    iVar16 = local_f4 + (uVar8 >> 5) * 4;
    pbVar1 = (byte *)((uVar8 >> 3 & 3) + iVar16 + 0x154);
    *pbVar1 = *pbVar1 & ((byte)(1 << (ulonglong)(uVar8 & 7)) ^ 0xff);
    pbVar1 = (byte *)((uVar8 >> 3 & 3) + iVar16 + 0x178);
    *pbVar1 = *pbVar1 & ((byte)(1 << (ulonglong)(uVar8 & 7)) ^ 0xff);
    pbVar1 = (byte *)((uVar8 >> 3 & 3) + iVar16 + 0x160);
    *pbVar1 = *pbVar1 & ((byte)(1 << (ulonglong)(uVar8 & 7)) ^ 0xff);
    *(undefined1 *)(local_f4 + 0xdb) = 0;
    pbVar1 = (byte *)((uVar8 >> 3 & 3) + iVar16 + 0xcc);
    *pbVar1 = *pbVar1 & ((byte)(1 << (ulonglong)(uVar8 & 7)) ^ 0xff);
  }
  (*pcVar14)();
  (*extraout_w11_09)(iVar5,uVar10,param_7);
  (*(code *)PTR_FUN_101910c4)(*piVar3 + 0x4a0);
  return local_f0;
}

