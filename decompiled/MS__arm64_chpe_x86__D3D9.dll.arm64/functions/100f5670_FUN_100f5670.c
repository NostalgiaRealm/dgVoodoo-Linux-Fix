/*
 * FUN_100f5670 at 100f5670
 * undefined FUN_100f5670(void)
 * Address ranges: 100f5670-100f6b17
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_100f5670(int param_1,undefined8 *param_2,undefined4 *param_3,uint param_4,uint param_5,
                undefined1 param_6,uint param_7,int *param_8,uint *param_9)

{
  uint *puVar1;
  int *piVar2;
  uint *puVar3;
  char *pcVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  undefined8 *puVar10;
  uint *puVar11;
  uint *puVar12;
  code *pcVar13;
  undefined4 uVar14;
  ulonglong *puVar15;
  byte *pbVar16;
  bool bVar17;
  char cVar18;
  int iVar19;
  undefined4 uVar20;
  int iVar21;
  uint uVar22;
  uint uVar23;
  undefined4 *puVar24;
  uint uVar25;
  undefined8 uVar26;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  undefined8 extraout_x1_04;
  undefined8 extraout_x1_05;
  undefined8 extraout_x1_06;
  undefined8 extraout_x1_07;
  undefined8 extraout_x1_08;
  undefined8 extraout_x1_09;
  undefined8 extraout_x1_10;
  undefined4 *puVar27;
  undefined4 *puVar28;
  ulonglong uVar29;
  undefined4 *puVar30;
  undefined4 *puVar31;
  undefined4 *extraout_w8;
  undefined1 uVar32;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  code *extraout_w11_03;
  code *extraout_w11_04;
  code *extraout_w11_05;
  code *extraout_w11_06;
  int extraout_w11_07;
  ulonglong extraout_x11;
  ulonglong extraout_x11_00;
  ulonglong extraout_x12;
  ulonglong extraout_x12_00;
  ulonglong extraout_x12_01;
  ulonglong extraout_x12_02;
  ulonglong extraout_x12_03;
  ulonglong extraout_x12_04;
  ulonglong extraout_x13;
  undefined8 uVar33;
  undefined8 uVar34;
  undefined4 *local_160;
  undefined1 auStack_150 [4];
  undefined4 *local_14c;
  code *local_148;
  int local_144;
  undefined4 *local_140;
  uint local_13c;
  undefined4 *local_138;
  int local_134;
  undefined4 *local_130;
  undefined4 *local_12c [3];
  uint *local_120;
  uint uStack_11c;
  uint uStack_118;
  undefined4 uStack_114;
  int *local_110;
  uint local_10c;
  uint local_108;
  int *local_104;
  undefined8 *local_100;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined4 local_d8;
  undefined4 local_d0;
  undefined4 uStack_cc;
  undefined4 local_c8;
  undefined4 uStack_c4;
  int local_c0;
  ulonglong local_bc;
  undefined4 local_b4;
  int iStack_b0;
  undefined4 local_ac;
  undefined4 uStack_a8;
  undefined4 local_a4;
  ulonglong local_a0;
  ulonglong uStack_98;
  undefined8 uStack_90;
  ulonglong uStack_88;
  ulonglong local_80;
  ulonglong uStack_78;
  ulonglong uStack_70;
  undefined8 uStack_68;
  ulonglong local_60;
  ulonglong uStack_58;
  ulonglong local_50;
  
  pcVar13 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  local_10c = param_5 & 0xff;
  local_13c = param_7 & 0xff;
  local_134 = -0x7ff8fff2;
  local_148 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  local_160 = (undefined4 *)0x0;
  if (param_3 != (undefined4 *)0x0) {
    local_160 = param_3 + -2;
  }
  local_144 = param_1;
  local_12c[0] = param_3;
  local_108 = param_4;
  local_104 = param_8;
  local_100 = param_2;
  if (local_160 == (undefined4 *)0x0) {
    cVar18 = *(char *)(param_1 + 0x6700);
    uVar20 = *(undefined4 *)(param_1 + 0xde8);
    local_160 = (undefined4 *)FUN_10156160(0x138);
    if (local_160 == (undefined4 *)0x0) {
      local_160 = (undefined4 *)0x0;
    }
    else {
      local_160[0x3e] = 0;
      local_160[0x3f] = local_160;
      puVar10 = (undefined8 *)(local_160 + 0x3c);
      *puVar10 = 0;
      *(undefined8 *)(local_160 + 0x42) = 0;
      *(undefined8 *)(local_160 + 0x40) = 0;
      *(undefined8 *)(local_160 + 0x46) = 0;
      *(undefined8 *)(local_160 + 0x44) = 0;
      *(undefined8 *)(local_160 + 0x4a) = 0;
      *(undefined8 *)(local_160 + 0x48) = 0;
      iVar19 = 0;
      if (*(int *)(param_1 + 0xd90) != 0) {
        iVar19 = *(int *)(param_1 + 0xd90) + 4;
      }
      local_160[3] = iVar19;
      *(undefined8 *)(local_160 + 4) = 0;
      local_138 = (undefined4 *)((int)local_160 + 0x2d);
      *(undefined8 *)(local_160 + 6) = 0;
      *(undefined8 *)(local_160 + 10) = 0x100000000;
      *(undefined8 *)(local_160 + 8) = 0xffffffff;
      local_160[2] = &PTR_FUN_1018376c;
      local_140 = local_160 + 0xc;
      *local_140 = &DAT_10183748;
      local_160[0xd] = param_1;
      local_160[0x12] = 0;
      local_160[0x13] = uVar20;
      *(undefined8 *)(local_160 + 0x15) = 0;
      *(undefined8 *)(local_160 + 0x17) = 0;
      *(undefined8 *)(local_160 + 0x19) = 0;
      local_160[0x30] = 0;
      *(undefined8 *)(local_160 + 0x32) = 0;
      *(undefined8 *)(local_160 + 0x34) = 0;
      *(undefined8 *)(local_160 + 0x36) = 0;
      local_160[0x38] = param_4;
      local_160[0x39] = 0;
      *(undefined2 *)(local_160 + 0x3a) = 0;
      uVar34 = *param_2;
      uVar33 = param_2[3];
      uVar26 = param_2[2];
      *(undefined8 *)(local_160 + 0x16) = param_2[1];
      *(undefined8 *)(local_160 + 0x14) = uVar34;
      *(undefined8 *)(local_160 + 0x1a) = uVar33;
      *(undefined8 *)(local_160 + 0x18) = uVar26;
      uVar34 = param_2[4];
      uVar33 = param_2[7];
      uVar26 = param_2[6];
      *(undefined8 *)(local_160 + 0x1e) = param_2[5];
      *(undefined8 *)(local_160 + 0x1c) = uVar34;
      *(undefined8 *)(local_160 + 0x22) = uVar33;
      *(undefined8 *)(local_160 + 0x20) = uVar26;
      uVar34 = param_2[8];
      uVar33 = param_2[0xb];
      uVar26 = param_2[10];
      *(undefined8 *)(local_160 + 0x26) = param_2[9];
      *(undefined8 *)(local_160 + 0x24) = uVar34;
      *(undefined8 *)(local_160 + 0x2a) = uVar33;
      *(undefined8 *)(local_160 + 0x28) = uVar26;
      uVar26 = param_2[0xc];
      *(undefined8 *)(local_160 + 0x2e) = param_2[0xd];
      *(undefined8 *)(local_160 + 0x2c) = uVar26;
      *(undefined8 *)(local_160 + 0x10) = 0;
      *(undefined8 *)(local_160 + 0xe) = 0;
      (*pcVar13)();
      iVar19 = (*extraout_w11)(uVar20);
      *(bool *)local_138 = iVar19 == 1;
      *local_160 = &PTR_FUN_10184cc4;
      local_160[2] = &DAT_10184c68;
      *local_140 = &DAT_10183748;
      local_160[0x4c] = param_1;
      *(char *)(local_160 + 0x4d) = cVar18;
      *(undefined1 *)((int)local_160 + 0x135) = param_6;
      FUN_100e5e20(puVar10,&DAT_101836b0);
      FUN_100e5e20(puVar10,&DAT_10183510);
      if (cVar18 != '\0') {
        FUN_100e5e20(puVar10,&DAT_10183590);
      }
    }
    if (local_160 == (undefined4 *)0x0) {
      return local_134;
    }
  }
  else {
    uVar34 = *param_2;
    uVar33 = param_2[3];
    uVar26 = param_2[2];
    bVar17 = param_3 != (undefined4 *)0x0;
    puVar10 = (undefined8 *)&DAT_00000050;
    if (bVar17) {
      puVar10 = (undefined8 *)(param_3 + 0x12);
    }
    puVar10[1] = param_2[1];
    *puVar10 = uVar34;
    puVar10[3] = uVar33;
    puVar10[2] = uVar26;
    uVar34 = param_2[4];
    uVar33 = param_2[7];
    uVar26 = param_2[6];
    puVar10[5] = param_2[5];
    puVar10[4] = uVar34;
    puVar10[7] = uVar33;
    puVar10[6] = uVar26;
    uVar34 = param_2[8];
    uVar33 = param_2[0xb];
    uVar26 = param_2[10];
    puVar10[9] = param_2[9];
    puVar10[8] = uVar34;
    puVar10[0xb] = uVar33;
    puVar10[10] = uVar26;
    uVar26 = param_2[0xc];
    puVar10[0xd] = param_2[0xd];
    puVar10[0xc] = uVar26;
    puVar11 = (uint *)&DAT_000000e0;
    if (bVar17) {
      puVar11 = param_3 + 0x36;
    }
    *puVar11 = param_4;
    puVar24 = (undefined4 *)&DAT_000000e8;
    if (bVar17) {
      puVar24 = param_3 + 0x38;
    }
    *(undefined1 *)puVar24 = 0;
  }
  local_140 = (undefined4 *)(uint)*(byte *)((int)local_160 + 0x135);
  local_14c = local_160 + 2;
  local_138 = local_14c;
  FUN_100211a0(auStack_150);
  local_160[5] = *(uint *)(DAT_10195ad0 + 0x826) >> 2 & 1;
  local_160[6] = *(uint *)(DAT_10195ad0 + 0x82a) & 1;
  iVar21 = DAT_10195ad0;
  iVar19 = *(int *)(DAT_10195ad0 + 0xf8);
  *(int *)(DAT_10195ad0 + 0xf8) = iVar19 + 1;
  uVar26 = extraout_x1;
  if ((iVar19 == 0) && (*(char *)(iVar21 + 0x789) != '\0')) {
    uVar20 = (*(code *)PTR_FUN_10191108)(0x80000002);
    *(undefined4 *)(iVar21 + 0xf4) = uVar20;
    uVar26 = extraout_x1_00;
  }
  pcVar13 = local_148;
  puVar24 = local_14c;
  bVar17 = true;
  uStack_cc = local_160[0x15];
  uStack_c4 = local_160[0x16];
  iVar19 = local_160[0x29];
  local_ac = local_160[0x2a];
  local_b4 = 0;
  local_bc = 0x100000001;
  local_130 = local_160 + 0x1b;
  local_d0 = *local_130;
  local_c8 = local_160[0x1c];
  piVar2 = local_160 + 0x24;
  iStack_b0 = iVar19;
  uStack_a8 = uStack_cc;
  local_a4 = uStack_c4;
  if (*piVar2 == -1) {
LAB_100f5b38:
    bVar17 = true;
    if (local_160[0x28] != 0) {
      if (local_13c != 0) {
        local_bc = local_bc | 0x200000000;
        puVar24 = (undefined4 *)0x0;
        if (local_140 == (undefined4 *)0x0) {
          puVar24 = &local_d0;
        }
        local_c0 = local_160[0x28];
        uVar20 = (*local_148)(local_14c,uVar26,puVar24);
        iVar19 = (*extraout_w11_01)(uVar20,&local_c0);
        local_160[0x12] = iVar19;
        bVar17 = iVar19 != 0;
      }
      if (!bVar17) goto LAB_100f6410;
    }
    iVar19 = DAT_10195ad0;
    puVar11 = local_160 + 0x14;
    puVar1 = (uint *)(DAT_10195ad0 + 0xe0);
    puVar12 = (uint *)*puVar11;
    uVar23 = 0;
    uVar25 = *puVar1;
    if (uVar25 != 0) {
      do {
        if (*(uint **)(*(int *)(DAT_10195ad0 + 0xdc) + uVar23 * 0x10) == puVar12) goto LAB_100f5d1c;
        uVar23 = uVar23 + 1;
      } while (uVar23 < uVar25);
    }
    if (uVar23 == uVar25) {
      iVar21 = (*(code *)PTR_FUN_1019121c)(puVar12);
      uStack_114 = CONCAT31(uStack_114._1_3_,iVar21 != 0);
      uStack_118 = *(uint *)(iVar19 + 0xf0);
      *(uint *)(iVar19 + 0xf0) = uStack_118 + 1;
      local_120 = puVar12;
      iVar21 = (*(code *)PTR_FUN_1019121c)(puVar12);
      pcVar13 = (code *)PTR_FUN_101911f4;
      if (iVar21 != 0) {
        pcVar13 = (code *)PTR_FUN_101911f8;
      }
      uStack_11c = (*pcVar13)(puVar12,0xfffffffc);
      puVar12 = (uint *)(iVar19 + 0xe4);
      uVar23 = *puVar12;
      piVar2 = (int *)(iVar19 + 0xdc);
      if (*puVar1 == uVar23) {
        uVar25 = uVar23 << 1;
        if (uVar23 == 0) {
          uVar25 = 0x10;
        }
        iVar21 = uVar25 * 0x10;
        if (uVar25 >> 0x1c != 0) {
          iVar21 = -1;
        }
        iVar21 = FUN_10156250(iVar21);
        if (iVar21 == 0) goto LAB_100f5d1c;
        FUN_10156540(iVar21,*piVar2,((ulonglong)*puVar12 & 0xfffffff) << 4);
        FUN_10156270(*piVar2);
        *piVar2 = iVar21;
        *puVar12 = uVar25;
      }
      puVar10 = (undefined8 *)(*piVar2 + *puVar1 * 0x10);
      puVar10[1] = CONCAT44(uStack_114,uStack_118);
      *puVar10 = CONCAT44(uStack_11c,local_120);
      *puVar1 = *puVar1 + 1;
    }
LAB_100f5d1c:
    uVar29 = FUN_10022c18(local_14c,*puVar11);
    puVar24 = local_130;
    if ((uVar29 & 1) == 0) goto LAB_100f6410;
    local_130 = local_160 + 0x13;
    puVar30 = local_160 + 0x20;
    puVar31 = local_160 + 0x1f;
    uVar20 = (*local_148)();
    (*extraout_w11_02)(uVar20,*puVar11,*puVar31,*puVar30);
    uVar23 = *puVar11;
    puVar12 = (uint *)(iVar19 + 0xd4);
    local_160[4] = local_160[0x2d];
    if (*puVar12 == 0) {
      iVar21 = (*(code *)PTR_FUN_101911ac)();
      *(bool *)(iVar19 + 0x970) = iVar21 != 0;
    }
    iVar21 = FUN_10152ed0(iVar19,uVar23);
    if ((iVar21 != 0) && (*(int *)(iVar21 + 0x14) != 0)) {
      FUN_10152e70(iVar21,uVar23,*(int *)(iVar21 + 0x14));
    }
    local_120 = (uint *)(iVar19 + 0xe8);
    uStack_88 = 0;
    uStack_90 = 0;
    uStack_98 = ZEXT48(local_14c);
    uStack_78 = 0;
    uStack_68 = 0;
    uStack_70 = 0;
    uStack_58 = 0;
    local_60 = 0;
    local_50 = 0;
    uStack_11c = ~*local_120;
    local_a0 = (ulonglong)uVar23;
    uVar25 = (uStack_11c & 0xaaaaaaaa) >> 1 | (uStack_11c & 0x55555555) << 1;
    uVar25 = (uVar25 & 0xcccccccc) >> 2 | (uVar25 & 0x33333333) << 2;
    uVar25 = (uVar25 & 0xf0f0f0f0) >> 4 | (uVar25 & 0xf0f0f0f) << 4;
    uVar25 = (uVar25 & 0xff00ff00) >> 8 | (uVar25 & 0xff00ff) << 8;
    uVar22 = 0;
    for (uVar25 = (uint)LZCOUNT(uVar25 >> 0x10 | uVar25 << 0x10); (1 - (uVar25 >> 5) & 0xff) == 0;
        uVar25 = (uint)LZCOUNT(uVar25 >> 0x10 | uVar25 << 0x10)) {
      uStack_118 = uVar22 + 0x20;
      if (0x3f < uStack_118) {
        local_80 = 0xffffffff;
        goto LAB_100f5ed0;
      }
      uVar25 = 0;
      if (0x20 - uVar22 < 0x20) {
        uVar25 = 0xffffffff;
      }
      uStack_11c = ~(local_120[uStack_118 >> 5] | uVar25);
      uVar25 = (uStack_11c & 0xaaaaaaaa) >> 1 | (uStack_11c & 0x55555555) << 1;
      uVar25 = (uVar25 & 0xcccccccc) >> 2 | (uVar25 & 0x33333333) << 2;
      uVar25 = (uVar25 & 0xf0f0f0f0) >> 4 | (uVar25 & 0xf0f0f0f) << 4;
      uVar25 = (uVar25 & 0xff00ff00) >> 8 | (uVar25 & 0xff00ff) << 8;
      uVar22 = uStack_118;
    }
    pbVar16 = (byte *)((int)&uStack_11c + ((int)uVar25 >> 3));
    *pbVar16 = *pbVar16 & ((byte)(1 << (ulonglong)(uVar25 & 7)) ^ 0xff);
    local_80 = (ulonglong)(uVar25 + uVar22);
    uStack_118 = uVar22;
LAB_100f5ed0:
    pbVar16 = (byte *)(((uint)(local_80 >> 3) & 3) + iVar19 + ((int)(local_80 >> 5) + 0x3a) * 4);
    *pbVar16 = *pbVar16 | (byte)(1 << (ulonglong)((uint)local_80 & 7));
    uVar20 = *(undefined4 *)(iVar19 + 0xb8);
    iVar21 = *(int *)(iVar19 + 0xc0) + (uint)local_80 * DAT_10192024;
    uVar26 = FUN_10156540(iVar21,PTR_DAT_10192020);
    *(undefined4 *)(iVar21 + DAT_1019202c) = uVar20;
    *(code **)(iVar21 + DAT_10192028) = FUN_10152f20;
    *(undefined4 *)(iVar21 + DAT_10192030) = 0;
    uVar20 = FUN_10152e70(uVar26,uVar23,iVar21);
    uStack_90 = CONCAT44(uVar20,(undefined4)uStack_90);
    uStack_88 = CONCAT44(uStack_88._4_4_,iVar21);
    uVar22 = (*(code *)PTR_FUN_101911ac)();
    puVar3 = (uint *)(iVar19 + 0xd8);
    uVar25 = *puVar3;
    piVar2 = (int *)(iVar19 + 0xd0);
    uStack_68._0_6_ = CONCAT15(uVar22 == uVar23,(undefined5)uStack_68);
    if (*puVar12 == uVar25) {
      uVar22 = uVar25 << 1;
      if (uVar25 == 0) {
        uVar22 = 0x10;
      }
      uVar20 = (undefined4)((ulonglong)uVar22 * 0x58);
      if ((ulonglong)uVar22 * 0x58 >> 0x20 != 0) {
        uVar20 = 0xffffffff;
      }
      iVar21 = FUN_10156250(uVar20);
      if (iVar21 != 0) {
        FUN_10156540(iVar21,*piVar2,*puVar3 * 0x58);
        FUN_10156270(*piVar2);
        *piVar2 = iVar21;
        *puVar3 = uVar22;
        goto LAB_100f5ffc;
      }
    }
    else {
LAB_100f5ffc:
      puVar15 = (ulonglong *)(*piVar2 + *puVar12 * 0x58);
      puVar15[1] = uStack_98;
      *puVar15 = local_a0;
      puVar15[3] = uStack_88;
      puVar15[2] = uStack_90;
      puVar15[5] = uStack_78;
      puVar15[4] = local_80;
      puVar15[7] = uStack_68;
      puVar15[6] = uStack_70;
      puVar15[9] = uStack_58;
      puVar15[8] = local_60;
      puVar15[10] = local_50;
      *puVar12 = *puVar12 + 1;
    }
    if (*puVar1 != 0) {
      uVar25 = 0;
      do {
        puVar12 = (uint *)(*(int *)(iVar19 + 0xdc) + uVar25 * 0x10);
        if (*puVar12 == uVar23) {
          uVar25 = puVar12[2];
          if (uVar25 != 0xffffffff) {
            if (*(char *)(*(int *)(iVar19 + 0xdc) + uVar25 * 0x10 + 0xc) == '\0') {
              uVar20 = (*(code *)PTR_FUN_101911f4)(uVar23,0xfffffffc);
              iVar21 = 0xb4;
            }
            else {
              uVar20 = (*(code *)PTR_FUN_101911f8)();
              iVar21 = 0xb8;
            }
            uVar14 = *(undefined4 *)(iVar19 + iVar21);
            iVar21 = *(int *)(iVar19 + 0xbc) + uVar25 * DAT_10192014;
            uVar26 = FUN_10156540(iVar21,PTR_DAT_10192010);
            *(undefined4 *)(iVar21 + DAT_10192018) = uVar20;
            *(undefined4 *)(iVar21 + DAT_1019201c) = uVar14;
            FUN_10152e70(uVar26,uVar23,iVar21);
          }
          break;
        }
        uVar25 = uVar25 + 1;
      } while (uVar25 < *puVar1);
    }
    (*(code *)PTR_FUN_10191278)(uVar23,0xaaaa,2000,0);
    pcVar4 = (char *)((int)local_160 + 0xbd);
    *(int *)(iVar19 + 0xcc) = *(int *)(iVar19 + 0xcc) + 1;
    if (*pcVar4 == '\0') {
      iVar21 = (*(code *)PTR_FUN_101911f8)(local_160[0x14],0xffffffec);
      if (iVar21 != 0x40300) {
        (*(code *)PTR_FUN_10191280)(local_160[0x14],0xffffffec,0x40300);
      }
      uVar23 = (*(code *)PTR_FUN_101911f8)(local_160[0x14],0xfffffff0);
      if ((uVar23 & 0xcf0000) != 0xcf0000) {
        (*(code *)PTR_FUN_10191280)(local_160[0x14],0xfffffff0,0xcf0000);
      }
    }
    puVar30 = local_160 + 5;
    puVar31 = local_160 + 6;
    puVar28 = local_160 + 0x21;
    puVar27 = local_160 + 0x1c;
    uVar20 = (*local_148)();
    iVar21 = (*extraout_w11_03)(uVar20,*extraout_w8,*puVar24,*puVar27,*puVar28,*puVar31,*puVar30,
                                local_160[0x1d],local_160[0x1e]);
    local_160[0x30] = iVar21;
    if (iVar21 == 0) {
LAB_100f63dc:
      uVar20 = (*local_148)();
      (*extraout_w11_06)(uVar20,*puVar11);
      goto LAB_100f6410;
    }
    if (*pcVar4 == '\0') {
      iVar21 = (*(code *)PTR_FUN_10191220)(local_160[0x14]);
      if (iVar21 == 0) {
        (*(code *)PTR_FUN_10191290)(local_160[0x14],1);
      }
      local_e0 = *(undefined8 *)(local_160 + 0x19);
      local_f0 = CONCAT44(local_160[0x1c],*puVar24);
      uStack_e8 = *(undefined8 *)(local_160 + 0x1d);
      *(bool *)(local_160 + 0xb) = local_140 == (undefined4 *)0x0;
      FUN_1003fbd8(local_14c);
      if ((*(char *)(iVar19 + 0x95a) == '\0') && (*(char *)((int)local_160 + 0xbe) == '\0')) {
        uVar29 = 0;
      }
      else {
        uVar29 = 1;
      }
      puVar24 = local_160 + 0x14;
      uVar20 = (*local_148)();
      cVar18 = (*extraout_w11_04)(uVar20,*puVar24,&local_f0,uVar29 & 0xffffffff);
      puVar24 = local_14c;
      if (cVar18 == '\0') {
        bVar17 = false;
      }
      FUN_1003fc60(local_14c);
      FUN_1003fce0(puVar24);
      if ((*(char *)(iVar19 + 0x95a) != '\0') && (*(char *)((int)local_160 + 0xbe) == '\0')) {
        (*(code *)PTR_FUN_10191244)(*puVar11,0x400,0x44454745,0);
      }
      if (!bVar17) {
        uVar20 = (*local_148)();
        (*extraout_w11_05)(uVar20);
        local_160[0x30] = 0;
        goto LAB_100f63dc;
      }
    }
    do {
      iVar19 = DAT_10195ae8 + 1;
      cVar18 = '\x01';
      bVar17 = (bool)ExclusiveMonitorPass(0x10195ae8,0x10);
      if (bVar17) {
        cVar18 = ExclusiveMonitorsStatus();
        DAT_10195ae8 = iVar19;
      }
    } while (cVar18 != '\0');
    DataMemoryBarrier(2,3);
    if (iVar19 == 1) {
      puVar24 = (undefined4 *)FUN_10156160(0x5c);
      iVar19 = DAT_10195ad0;
      uVar26 = 0;
      if (puVar24 == (undefined4 *)0x0) {
        DAT_10195ad8 = (undefined4 *)0x0;
      }
      else {
        *puVar24 = &DAT_10183818;
        piVar2 = puVar24 + 5;
        puVar24[1] = iVar19;
        *(undefined8 *)(puVar24 + 2) = 0;
        piVar5 = puVar24 + 1;
        puVar24[4] = 0;
        DAT_10195ad8 = puVar24;
        *(undefined8 *)(puVar24 + 7) = 0;
        *(undefined8 *)(puVar24 + 5) = 0;
        *(undefined8 *)(puVar24 + 0xb) = 0;
        *(undefined8 *)(puVar24 + 9) = 0;
        puVar24[0xd] = 0;
        *(undefined8 *)(puVar24 + 0x10) = 0;
        *(undefined8 *)(puVar24 + 0xe) = 0;
        *(undefined8 *)(puVar24 + 0x14) = 0;
        *(undefined8 *)(puVar24 + 0x12) = 0;
        puVar24[0x16] = 0;
        *(undefined8 *)(puVar24 + 7) = 0;
        piVar2[0] = 0;
        piVar2[1] = 0;
        *(undefined8 *)(puVar24 + 0xb) = 0;
        *(undefined8 *)(puVar24 + 9) = 0;
        puVar24[0xd] = 0;
        *(undefined8 *)(puVar24 + 0x10) = 0;
        *(undefined8 *)(puVar24 + 0xe) = 0;
        *(undefined8 *)(puVar24 + 0x14) = 0;
        *(undefined8 *)(puVar24 + 0x12) = 0;
        puVar24[0x16] = 0;
        iVar19 = *piVar5;
        if ((*(uint *)(iVar19 + 0x846) & 1) == 0) {
          bVar17 = true;
        }
        else {
          iVar19 = FUN_10153768(iVar19 + 0x60,0,0x10186310,1,puVar24);
          *piVar2 = iVar19;
          uVar26 = extraout_x1_02;
          if (iVar19 != 0) {
            iVar19 = FUN_10153768(*piVar5 + 0x60,extraout_x1_02,0x10186328,3,puVar24);
            piVar6 = puVar24 + 6;
            *piVar6 = iVar19;
            if (iVar19 != 0) {
              iVar19 = FUN_10153768(*piVar5 + 0x60,extraout_x1_03,s_GetWindowDC_10186330,1,puVar24);
              piVar7 = puVar24 + 7;
              *piVar7 = iVar19;
              if (iVar19 != 0) {
                iVar19 = FUN_10153768(*piVar5 + 0x60,extraout_x1_04,s_ReleaseDC_10186340,2,puVar24);
                piVar8 = puVar24 + 8;
                *piVar8 = iVar19;
                if (iVar19 != 0) {
                  iVar19 = FUN_10153768(*piVar5 + 0x60,extraout_x1_05,s_BeginPaint_10186350,2,
                                        puVar24);
                  piVar9 = puVar24 + 9;
                  *piVar9 = iVar19;
                  if (iVar19 != 0) {
                    iVar19 = FUN_10153768(*piVar5 + 0x60,extraout_x1_06,s_EndPaint_10186360,2,
                                          puVar24);
                    puVar24[10] = iVar19;
                    if (iVar19 != 0) {
                      uVar20 = FUN_10153ca8(*piVar5 + 0x60,*piVar2);
                      puVar24[0xe] = uVar20;
                      uVar20 = FUN_10153ca8(extraout_x12 & 0xffffffff,*piVar6);
                      puVar24[0xf] = uVar20;
                      uVar20 = FUN_10153ca8(extraout_x12_00 & 0xffffffff,*piVar7);
                      puVar24[0x10] = uVar20;
                      uVar20 = FUN_10153ca8(extraout_x12_01 & 0xffffffff,*piVar8);
                      puVar24[0x11] = uVar20;
                      uVar20 = FUN_10153ca8(extraout_x12_02 & 0xffffffff,*piVar9);
                      puVar24[0x12] = uVar20;
                      uVar20 = FUN_10153ca8(extraout_x12_03 & 0xffffffff,extraout_x13 & 0xffffffff);
                      puVar24[0x13] = uVar20;
                      bVar17 = true;
                      uVar26 = extraout_x1_07;
                      iVar19 = extraout_w11_07;
                      goto LAB_100f6790;
                    }
                    FUN_10153af8(*piVar5 + 0x60,*piVar9,puVar24);
                  }
                  FUN_10153af8(*piVar5 + 0x60,*piVar8,puVar24);
                }
                FUN_10153af8(*piVar5 + 0x60,*piVar7,puVar24);
              }
              FUN_10153af8(*piVar5 + 0x60,*piVar6,puVar24);
            }
            FUN_10153af8(*piVar5 + 0x60,*piVar2,puVar24);
            uVar26 = extraout_x1_08;
          }
          iVar19 = *piVar5;
          bVar17 = false;
        }
LAB_100f6790:
        if ((*(uint *)(iVar19 + 0x846) >> 1 & 1) == 0) {
LAB_100f6894:
          if (bVar17) goto LAB_100f68b4;
        }
        else if (bVar17) {
          iVar19 = FUN_10153768(iVar19 + 0x60,uVar26,s_SetCursor_10186370,1,puVar24);
          piVar2 = puVar24 + 0xb;
          *piVar2 = iVar19;
          if (iVar19 != 0) {
            iVar19 = FUN_10153768(*piVar5 + 0x60,extraout_x1_09,s_DefWindowProcA_10186380,4,puVar24)
            ;
            piVar6 = puVar24 + 0xc;
            *piVar6 = iVar19;
            if (iVar19 != 0) {
              iVar19 = FUN_10153768(*piVar5 + 0x60,extraout_x1_10,s_DefWindowProcW_10186390,4,
                                    puVar24);
              puVar24[0xd] = iVar19;
              if (iVar19 != 0) {
                uVar20 = FUN_10153ca8(*piVar5 + 0x60,*piVar2);
                puVar24[0x14] = uVar20;
                uVar20 = FUN_10153ca8(extraout_x11 & 0xffffffff,*piVar6);
                puVar24[0x15] = uVar20;
                uVar20 = FUN_10153ca8(extraout_x11_00 & 0xffffffff,extraout_x12_04 & 0xffffffff);
                puVar24[0x16] = uVar20;
                bVar17 = true;
                goto LAB_100f6894;
              }
              FUN_10153af8(*piVar5 + 0x60,*piVar6,puVar24);
            }
            FUN_10153af8(*piVar5 + 0x60,*piVar2,puVar24);
          }
          bVar17 = false;
          goto LAB_100f6894;
        }
        FUN_1003bf58(puVar24);
      }
    }
LAB_100f68b4:
    puVar24 = (undefined4 *)0x0;
    if (local_14c != (undefined4 *)0x0) {
      puVar24 = local_160 + 0xc;
    }
    if (DAT_10195ad8 != (undefined4 *)0x0) {
      piVar2 = DAT_10195ad8 + 2;
      puVar1 = DAT_10195ad8 + 4;
      puVar12 = DAT_10195ad8 + 3;
      uVar23 = *puVar1;
      if (*puVar12 == uVar23) {
        uVar25 = uVar23 << 1;
        if (uVar23 == 0) {
          uVar25 = 0x10;
        }
        iVar19 = uVar25 * 4;
        if (uVar25 >> 0x1e != 0) {
          iVar19 = -1;
        }
        iVar19 = FUN_10156250(iVar19);
        if (iVar19 == 0) goto LAB_100f6964;
        FUN_10156540(iVar19,*piVar2,((ulonglong)*puVar1 & 0x3fffffff) << 2);
        FUN_10156270(*piVar2);
        *piVar2 = iVar19;
        *puVar1 = uVar25;
      }
      *(undefined4 **)(*piVar2 + *puVar12 * 4) = puVar24;
      *puVar12 = *puVar12 + 1;
    }
LAB_100f6964:
    if (*pcVar4 == '\0') {
LAB_100f698c:
      uVar32 = 1;
    }
    else {
      uVar23 = *puVar11;
      uVar25 = (*(code *)PTR_FUN_101911ac)();
      uVar32 = 0;
      if (uVar25 == uVar23) goto LAB_100f698c;
    }
    bVar17 = true;
    *(undefined1 *)((int)local_160 + 0xe9) = uVar32;
  }
  else {
    uVar23 = 0;
    local_110 = piVar2;
    puVar30 = (undefined4 *)0x0;
    if (local_140 == (undefined4 *)0x0) {
      puVar30 = &local_d0;
    }
    do {
      if (!bVar17) goto LAB_100f6410;
      local_c0 = local_160[0x27];
      if (((*(char *)(local_160 + 0x2f) == '\0') || (iVar19 != 0)) && (uVar23 != 0)) {
        uVar29 = 0;
      }
      else {
        uVar29 = 1;
      }
      (*pcVar13)();
      iVar21 = (*extraout_w11_00)(puVar24,&local_c0,puVar30,local_160[0x25],uVar29 & 0xffffffff,
                                  uVar23);
      if (iVar21 == 0) {
        bVar17 = false;
      }
      else {
        local_160[uVar23 + 0xe] = iVar21;
      }
      uVar23 = uVar23 + 1;
    } while (uVar23 < *local_110 + 1U);
    uVar26 = extraout_x1_01;
    if (bVar17) goto LAB_100f5b38;
LAB_100f6410:
    iVar21 = DAT_10195ad0;
    iVar19 = *(int *)(DAT_10195ad0 + 0xf8) + -1;
    *(int *)(DAT_10195ad0 + 0xf8) = iVar19;
    if ((iVar19 == 0) && (*(char *)(iVar21 + 0x789) != '\0')) {
      puVar24 = (undefined4 *)(iVar21 + 0xf4);
      (*(code *)PTR_FUN_10191108)(*puVar24);
      *puVar24 = 0;
    }
    bVar17 = false;
  }
  FUN_10021270(auStack_150);
  if (bVar17) {
    if (local_13c != 0) {
      FUN_100e99e8(local_160[0x4c],0,local_160[0xf]);
      FUN_100e9b08(local_160[0x4c],local_160[0x12]);
    }
    iVar19 = local_144;
    if (local_10c != 0) {
      if (local_12c[0] == (undefined4 *)0x0) {
        piVar2 = local_160 + 0x3e;
        do {
          cVar18 = '\x01';
          bVar17 = (bool)ExclusiveMonitorPass(ZEXT48(piVar2),0x10);
          if (bVar17) {
            *piVar2 = *piVar2 + 1;
            cVar18 = ExclusiveMonitorsStatus();
          }
        } while (cVar18 != '\0');
        DataMemoryBarrier(2,3);
      }
      local_134 = 0;
      *(undefined2 *)(local_144 + 0xc2ef) = 0x101;
LAB_100f6a28:
      puVar24 = (undefined4 *)(local_144 + 0xdf0);
      puVar30 = (undefined4 *)0x0;
      if (local_160 != (undefined4 *)0x0) {
        puVar30 = local_138;
      }
      *local_104 = (int)puVar30;
      if (*(char *)((int)local_100 + 0x6d) == '\0') {
        uStack_e8 = *(undefined8 *)((int)local_100 + 0xc);
        local_f0 = *(undefined8 *)((int)local_100 + 4);
        local_e0 = *(undefined8 *)((int)local_100 + 0x14);
        local_d8 = *(undefined4 *)((int)local_100 + 0x44);
        FUN_10005190(*(undefined4 *)(local_144 + 0x66f8),*(undefined4 *)((int)local_100 + 0x5c),
                     &local_f0,(int)local_100 + 0x1c);
      }
      iVar19 = local_144;
      uVar20 = FUN_10005440(*(undefined4 *)(local_144 + 0x66f8),*puVar24);
      *(undefined4 *)(iVar19 + 0xde0) = uVar20;
      return local_134;
    }
    puVar24 = (undefined4 *)0x0;
    if (local_160 != (undefined4 *)0x0) {
      puVar24 = local_138;
    }
    local_12c[0] = puVar24;
    uVar29 = FUN_10007a20(local_144 + 0xdf4,local_12c);
    if ((uVar29 & 1) != 0) {
      local_13c = 0;
      local_134 = FUN_10104d20(local_160,&DAT_10183510,&local_13c);
      if (-1 < local_134) {
        if (param_9 != (uint *)0x0) {
          *param_9 = local_13c;
        }
        (&DAT_10196580)[*(int *)(local_144 + 0xdf0) * 0x46] =
             (&DAT_10196580)[*(int *)(local_144 + 0xdf0) * 0x46] - (ulonglong)local_108;
        goto LAB_100f6a28;
      }
      FUN_1000d670(iVar19,puVar24);
    }
    FUN_10104658(local_160);
  }
  else {
    FUN_101045f0(local_160);
  }
  FUN_10104330(local_160);
  FUN_10156200(local_160,0x138);
  return local_134;
}

