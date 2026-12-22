/*
 * FUN_10010120 at 10010120
 * undefined FUN_10010120(void)
 * Address ranges: 10010120-10010a03
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4
FUN_10010120(float param_1,float param_2,float param_3,float param_4,int param_5,ulonglong param_6,
            int param_7,int param_8,uint param_9)

{
  byte *pbVar1;
  int iVar2;
  undefined *puVar3;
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
  ulonglong uVar20;
  ulonglong uVar21;
  undefined4 *puVar22;
  int *piVar23;
  int iVar24;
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
  float fVar25;
  undefined1 auVar26 [16];
  undefined1 auVar27 [12];
  int *local_13c;
  int *local_124;
  float local_120;
  float local_110;
  float local_108;
  int local_f0;
  undefined4 local_ec;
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
  FUN_100788b0(*(undefined4 *)(param_5 + 0xcf20),param_6,param_5);
  pcVar14 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  local_ec = 1;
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
     (iVar16 = (*(code *)PTR_FUN_100c925c)(*(int *)(iVar5 + 0x100) + uVar8 * 0x1c + 0xc),
     iVar16 != 0)) {
    local_f0 = 0;
    (*pcVar14)();
    (*extraout_w11_03)(iVar5,param_6 & 0xffffffff,param_7,0);
    local_124 = (int *)(iVar5 + 0x60);
    local_13c = (int *)(iVar5 + 0x60);
    iVar2 = 0x58;
    piVar23 = (int *)(iVar5 + 0x60);
    iVar16 = 0x54;
  }
  else {
    local_124 = (int *)(iVar5 + 0x100);
    local_13c = (int *)(iVar5 + 0x100);
    iVar2 = 0xf8;
    local_108 = 1.0;
    piVar23 = (int *)(iVar5 + 0x100);
    local_110 = 1.0;
    iVar16 = 0xf4;
    local_f0 = iVar5;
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
    bVar13 = true;
  }
  else {
    bVar13 = false;
  }
  if ((local_68 < 0x37) && ((0x40020400010404U >> ((ulonglong)local_68 & 0x3f) & 1) != 0)) {
    bVar12 = true;
  }
  else {
    bVar12 = false;
  }
  iVar16 = *(int *)(param_8 + 4);
  if (iVar16 == 0) {
LAB_10010428:
    bVar11 = false;
  }
  else {
    bVar11 = true;
    piVar6 = (int *)&DAT_00000034;
    if (param_8 != 0) {
      piVar6 = (int *)(param_8 + -0x54);
    }
    if (2 < *piVar6 - 3U) goto LAB_10010428;
  }
  local_120 = 0.0;
  if ((local_e8 == 0) && (local_e4 == 0)) {
    uVar17 = *(uint *)(iVar5 + 0x14) >> (ulonglong)(uVar10 & 0x1f);
    if (uVar17 == 0) {
      uVar17 = 1;
    }
    if (local_e0 != uVar17) goto LAB_100106f8;
    uVar17 = *(uint *)(iVar5 + 0x18) >> (ulonglong)(uVar10 & 0x1f);
    if (uVar17 == 0) {
      uVar17 = 1;
    }
    if (local_dc != uVar17) goto LAB_100106f8;
    if (bVar11) {
      uVar17 = *(uint *)(&DAT_100ca780 + *(int *)(iVar5 + 0x1c) * 0x2c);
      if (uVar17 != 0) {
        local_120 = (float)((double)(uVar17 & param_9) / (double)uVar17);
      }
      (*pcVar14)();
      cVar15 = (*extraout_w11_05)(iVar5);
      uVar21 = 0;
      if (cVar15 == '\0') {
        uVar20 = 1;
      }
      else {
        uVar17 = *(uint *)(&DAT_100ca784 + *(int *)(iVar5 + 0x1c) * 0x2c);
        if (uVar17 != 0) {
          uVar9 = (uVar17 & 0xaaaaaaaa) >> 1 | (uVar17 & 0x55555555) << 1;
          uVar9 = (uVar9 & 0xcccccccc) >> 2 | (uVar9 & 0x33333333) << 2;
          uVar9 = (uVar9 & 0xf0f0f0f0) >> 4 | (uVar9 & 0xf0f0f0f) << 4;
          uVar9 = (uVar9 & 0xff00ff00) >> 8 | (uVar9 & 0xff00ff) << 8;
          uVar21 = (ulonglong)
                   (byte)((uVar17 & param_9) >>
                         (ulonglong)((uint)LZCOUNT(uVar9 >> 0x10 | uVar9 << 0x10) & 0x1f));
        }
        uVar20 = 3;
      }
      iVar16 = *(int *)(*local_124 + uVar8 * 0x1c + 4);
      if (iVar16 == 0) {
        local_ec = 0;
      }
      else {
        auVar26 = (*pcVar14)(*(undefined4 *)(*(int *)(param_5 + 0xcf24) + 4),iVar16,uVar20,uVar21);
        (*extraout_w11_06)(local_120,auVar26._0_8_ & 0xffffffff,auVar26._8_8_ & 0xffffffff,
                           uVar20 & 0xffffffff,uVar21 & 0xffffffff);
      }
      goto LAB_10010868;
    }
    if (iVar16 == 0) {
      uVar18 = 0;
    }
    else {
      puVar22 = (undefined4 *)&DAT_00000008;
      if (param_8 != 0) {
        puVar22 = (undefined4 *)(param_8 + -0x80);
      }
      uVar18 = *puVar22;
    }
    if ((bool)(bVar13 | bVar12)) {
      auVar27 = FUN_100351d8(uVar19,*(undefined4 *)(iVar5 + 0x1c),uVar18,param_9);
      uVar19 = auVar27._0_8_;
      iVar24 = auVar27._8_4_ * 0x2c;
      uVar17 = auVar27._0_4_;
      local_d8 = (float)((uint)(byte)(&DAT_100ca7a8)[iVar24] & uVar17 >> 0x18) / 255.0;
      local_cc = (float)((byte)(&DAT_100ca7ab)[iVar24] & uVar17) / 255.0;
      local_d4 = CONCAT44((float)((uint)(byte)(&DAT_100ca7aa)[iVar24] & uVar17 >> 8) / 255.0,
                          (float)((uint)(byte)(&DAT_100ca7a9)[iVar24] & uVar17 >> 0x10) / 255.0);
LAB_10010694:
      if (*(int *)(*(int *)(param_5 + 0xcf24) + 0x14) != 0x1002) {
        puVar22 = (undefined4 *)(*local_13c + uVar8 * 0x1c);
        uVar18 = (*pcVar14)();
        (*extraout_w11_07)(uVar18,*puVar22,&local_d8);
        goto LAB_10010868;
      }
    }
    else {
      local_d8 = (float)param_9;
      local_cc = 0.0;
      local_d4 = 0;
      if (param_9 == (int)local_d8) goto LAB_10010694;
    }
LAB_100105fc:
    iVar24 = 0xcf8c;
    if (bVar13 || bVar12) {
      iVar24 = 0xcf88;
    }
  }
  else {
LAB_100106f8:
    if (!bVar11) goto LAB_100105fc;
    iVar24 = 0xcf90;
  }
  if (iVar16 == 0) {
    uVar18 = 0;
  }
  else {
    puVar22 = (undefined4 *)&DAT_00000008;
    if (param_8 != 0) {
      puVar22 = (undefined4 *)(param_8 + -0x80);
    }
    uVar18 = *puVar22;
  }
  uVar7 = *(undefined4 *)(iVar5 + 0x1c);
  *(uint *)(param_5 + 0xcec0) = param_9;
  uVar18 = FUN_100351d8(uVar19,uVar7,uVar18,param_9);
  *(undefined4 *)(param_5 + 0xcec4) = uVar18;
  iVar16 = extraout_w1 * 0x2c;
  uVar17 = *(uint *)(&DAT_100ca780 + extraout_w1 * 0x2c);
  if (uVar17 == 0) {
    fVar25 = 0.0;
  }
  else {
    fVar25 = (float)((double)(uVar17 & param_9) / (double)uVar17);
  }
  *(float *)(param_5 + 0xce9c) = fVar25;
  *(uint *)(param_5 + 0xcef0) = (uint)(byte)(&DAT_100ca7a8)[iVar16];
  puVar22 = (undefined4 *)(param_5 + 0x34);
  *(uint *)(param_5 + 0xcef4) = (uint)(byte)(&DAT_100ca7a9)[iVar16];
  *(uint *)(param_5 + 0xcef8) = (uint)(byte)(&DAT_100ca7aa)[iVar16];
  *(uint *)(param_5 + 0xcefc) = (uint)(byte)(&DAT_100ca7ab)[iVar16];
  FUN_10075088(*(undefined4 *)(param_5 + 0xcf20),*puVar22,&DAT_100c32a0);
  FUN_100756b0(*(undefined4 *)(param_5 + 0xcf20),*puVar22);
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
  puVar4 = (undefined4 *)(*piVar23 + uVar8 * 0x1c);
  if (bVar11) {
    local_80 = CONCAT44(puVar4[1],iVar2);
    puVar3 = &DAT_100c33a8;
  }
  else {
    local_98 = CONCAT44(*puVar4,iVar2);
    puVar3 = &DAT_100c3440;
  }
  FUN_100753e0(*(undefined4 *)(param_5 + 0xcf20),*puVar22,puVar3);
  FUN_1000ba80(param_5,&local_c8,*(undefined4 *)(iVar24 + param_5));
LAB_10010868:
  if (local_f0 == 0) {
    (*pcVar14)();
    (*extraout_w11_08)(iVar5,uVar8,&local_e8);
  }
  else {
    iVar16 = *(int *)(local_f0 + 0x100) + uVar8 * 0x1c + 0xc;
    (*(code *)PTR_FUN_100c92f4)(iVar16,iVar16,&local_e8);
    iVar16 = *(int *)(local_f0 + 0x120) + uVar8 * 0x1c + 0xc;
    (*(code *)PTR_FUN_100c92f4)(iVar16,iVar16,&local_e8);
    iVar16 = local_f0 + (uVar8 >> 5) * 4;
    pbVar1 = (byte *)((uVar8 >> 3 & 3) + iVar16 + 0x154);
    *pbVar1 = *pbVar1 & ((byte)(1 << (ulonglong)(uVar8 & 7)) ^ 0xff);
    pbVar1 = (byte *)((uVar8 >> 3 & 3) + iVar16 + 0x178);
    *pbVar1 = *pbVar1 & ((byte)(1 << (ulonglong)(uVar8 & 7)) ^ 0xff);
    pbVar1 = (byte *)((uVar8 >> 3 & 3) + iVar16 + 0x160);
    *pbVar1 = *pbVar1 & ((byte)(1 << (ulonglong)(uVar8 & 7)) ^ 0xff);
    *(undefined1 *)(local_f0 + 0xdb) = 0;
    pbVar1 = (byte *)((uVar8 >> 3 & 3) + iVar16 + 0xcc);
    *pbVar1 = *pbVar1 & ((byte)(1 << (ulonglong)(uVar8 & 7)) ^ 0xff);
  }
  (*pcVar14)();
  (*extraout_w11_09)(iVar5,uVar10,param_7);
  (*(code *)PTR_FUN_100c9100)(*(int *)(param_5 + 0xcf20) + 0x4a0);
  return local_ec;
}

