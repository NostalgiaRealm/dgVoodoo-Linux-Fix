/*
 * FUN_100b7100 at 100b7100
 * undefined FUN_100b7100(void)
 * Address ranges: 100b7100-100b8517
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_100b7100(int param_1,undefined8 *param_2,undefined4 *param_3,uint param_4,char param_5,
                undefined8 param_6,undefined8 param_7,undefined4 *param_8,undefined4 *param_9)

{
  char *pcVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  undefined8 *puVar8;
  uint *puVar9;
  code *pcVar10;
  undefined4 uVar11;
  ulonglong *puVar12;
  bool bVar13;
  byte *pbVar14;
  code *pcVar15;
  undefined4 *puVar16;
  char cVar17;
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
  uint *puVar27;
  uint *puVar28;
  undefined4 *puVar29;
  ulonglong uVar30;
  uint *puVar31;
  uint *puVar32;
  undefined4 *extraout_w8;
  undefined4 *extraout_w8_00;
  undefined1 uVar33;
  int extraout_w10;
  ulonglong extraout_x10;
  ulonglong extraout_x10_00;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  code *extraout_w11_03;
  code *extraout_w11_04;
  code *extraout_w11_05;
  code *extraout_w11_06;
  code *extraout_w11_07;
  ulonglong extraout_x11;
  ulonglong extraout_x11_00;
  ulonglong extraout_x12;
  ulonglong extraout_x12_00;
  ulonglong extraout_x12_01;
  ulonglong extraout_x12_02;
  ulonglong extraout_x12_03;
  undefined4 *puVar34;
  undefined8 uVar35;
  undefined8 uVar36;
  bool local_150 [4];
  undefined4 *local_14c;
  undefined4 *local_148;
  char local_144;
  uint *local_140;
  int local_13c;
  undefined4 *local_138;
  uint *local_134;
  uint *local_130;
  uint *local_12c;
  int local_128;
  uint *local_124;
  undefined4 *local_120 [4];
  uint *local_110;
  uint uStack_10c;
  uint uStack_108;
  undefined4 uStack_104;
  uint local_100;
  undefined4 *local_fc;
  undefined8 *local_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined4 local_d8;
  uint local_d0;
  undefined4 uStack_cc;
  undefined4 local_c8;
  undefined4 uStack_c4;
  uint local_c0;
  ulonglong local_bc;
  undefined8 local_b4;
  uint *local_ac;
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
  
  pcVar15 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  local_128 = -0x7ff8fff2;
  local_148 = (undefined4 *)0x0;
  if (param_3 != (undefined4 *)0x0) {
    local_148 = param_3 + -2;
  }
  local_144 = param_5;
  local_13c = param_1;
  local_120[0] = param_3;
  local_100 = param_4;
  local_fc = param_8;
  local_f8 = param_2;
  if (local_148 == (undefined4 *)0x0) {
    uVar20 = *(undefined4 *)(param_1 + 0xb24);
    local_148 = (undefined4 *)FUN_100febf0(0xf0);
    if (local_148 == (undefined4 *)0x0) {
      local_148 = (undefined4 *)0x0;
    }
    else {
      *(undefined8 *)(local_148 + 0x38) = 0;
      local_148[0x3a] = local_148;
      iVar19 = 0;
      if (*(int *)(param_1 + 0xacc) != 0) {
        iVar19 = *(int *)(param_1 + 0xacc) + 4;
      }
      local_148[3] = iVar19;
      *(undefined8 *)(local_148 + 4) = 0;
      *(undefined8 *)(local_148 + 6) = 0;
      *(undefined8 *)(local_148 + 10) = 0x100000000;
      *(undefined8 *)(local_148 + 8) = 0xffffffff;
      local_148[2] = &PTR_FUN_1012934c;
      local_148[0xc] = &PTR_FUN_10129328;
      local_148[0xd] = param_1;
      local_148[0x12] = 0;
      local_148[0x13] = uVar20;
      *(undefined8 *)(local_148 + 0x15) = 0;
      *(undefined8 *)(local_148 + 0x17) = 0;
      *(undefined8 *)(local_148 + 0x19) = 0;
      local_148[0x30] = 0;
      *(undefined8 *)(local_148 + 0x32) = 0;
      local_148[0x34] = 0;
      local_148[0x35] = param_4;
      local_148[0x36] = 0;
      *(undefined2 *)(local_148 + 0x37) = 0;
      uVar36 = *param_2;
      uVar35 = param_2[3];
      uVar26 = param_2[2];
      *(undefined8 *)(local_148 + 0x16) = param_2[1];
      *(undefined8 *)(local_148 + 0x14) = uVar36;
      *(undefined8 *)(local_148 + 0x1a) = uVar35;
      *(undefined8 *)(local_148 + 0x18) = uVar26;
      uVar36 = param_2[4];
      uVar35 = param_2[7];
      uVar26 = param_2[6];
      *(undefined8 *)(local_148 + 0x1e) = param_2[5];
      *(undefined8 *)(local_148 + 0x1c) = uVar36;
      *(undefined8 *)(local_148 + 0x22) = uVar35;
      *(undefined8 *)(local_148 + 0x20) = uVar26;
      uVar36 = param_2[8];
      uVar35 = param_2[0xb];
      uVar26 = param_2[10];
      *(undefined8 *)(local_148 + 0x26) = param_2[9];
      *(undefined8 *)(local_148 + 0x24) = uVar36;
      *(undefined8 *)(local_148 + 0x2a) = uVar35;
      *(undefined8 *)(local_148 + 0x28) = uVar26;
      uVar26 = param_2[0xc];
      *(undefined8 *)(local_148 + 0x2e) = param_2[0xd];
      *(undefined8 *)(local_148 + 0x2c) = uVar26;
      *(undefined8 *)(local_148 + 0x10) = 0;
      *(undefined8 *)(local_148 + 0xe) = 0;
      (*pcVar15)();
      iVar19 = (*extraout_w11)(uVar20);
      *(bool *)((int)local_148 + 0x2d) = iVar19 == 1;
      *local_148 = &DAT_1012a5e0;
      local_148[2] = &PTR_FUN_1012a584;
      local_148[0xc] = &PTR_FUN_10129328;
      local_148[0x3b] = param_1;
    }
    if (local_148 == (undefined4 *)0x0) {
      return local_128;
    }
  }
  else {
    uVar36 = *param_2;
    uVar35 = param_2[3];
    uVar26 = param_2[2];
    *(undefined8 *)(local_148 + 0x16) = param_2[1];
    *(undefined8 *)(local_148 + 0x14) = uVar36;
    *(undefined8 *)(local_148 + 0x1a) = uVar35;
    *(undefined8 *)(local_148 + 0x18) = uVar26;
    uVar36 = param_2[4];
    uVar35 = param_2[7];
    uVar26 = param_2[6];
    *(undefined8 *)(local_148 + 0x1e) = param_2[5];
    *(undefined8 *)(local_148 + 0x1c) = uVar36;
    *(undefined8 *)(local_148 + 0x22) = uVar35;
    *(undefined8 *)(local_148 + 0x20) = uVar26;
    uVar36 = param_2[8];
    uVar35 = param_2[0xb];
    uVar26 = param_2[10];
    *(undefined8 *)(local_148 + 0x26) = param_2[9];
    *(undefined8 *)(local_148 + 0x24) = uVar36;
    *(undefined8 *)(local_148 + 0x2a) = uVar35;
    *(undefined8 *)(local_148 + 0x28) = uVar26;
    uVar26 = param_2[0xc];
    *(undefined8 *)(local_148 + 0x2e) = param_2[0xd];
    *(undefined8 *)(local_148 + 0x2c) = uVar26;
    local_148[0x35] = param_4;
    *(undefined1 *)(local_148 + 0x37) = 0;
  }
  puVar24 = local_148;
  local_14c = local_148 + 2;
  local_138 = local_14c;
  FUN_10019730(local_150);
  local_134 = puVar24 + 5;
  *local_134 = *(uint *)(DAT_1013ceec + 0x826) >> 2 & 1;
  local_130 = puVar24 + 6;
  *local_130 = *(uint *)(DAT_1013ceec + 0x82a) & 1;
  iVar21 = DAT_1013ceec;
  iVar19 = *(int *)(DAT_1013ceec + 0xf8);
  *(int *)(DAT_1013ceec + 0xf8) = iVar19 + 1;
  if ((iVar19 == 0) && (*(char *)(iVar21 + 0x789) != '\0')) {
    uVar20 = (*(code *)PTR_FUN_10134104)(0x80000002);
    *(undefined4 *)(iVar21 + 0xf4) = uVar20;
  }
  puVar24 = local_14c;
  local_b4 = 0;
  local_150[0] = true;
  uVar23 = 0;
  uStack_cc = local_14c[0x13];
  uStack_c4 = local_14c[0x14];
  local_ac = (uint *)local_14c[0x27];
  local_124 = local_14c + 0x19;
  local_bc = 0x100000001;
  local_d0 = *local_124;
  piVar2 = local_14c + 0x22;
  local_c8 = local_14c[0x1a];
  uStack_a8 = uStack_cc;
  local_a4 = uStack_c4;
  if (*piVar2 == -1) {
LAB_100b74f8:
    puVar24 = local_14c;
    if (local_14c[0x26] != 0) {
      if (local_144 != '\0') {
        local_bc = local_bc | 0x200000000;
        puVar34 = local_14c + 0x24;
        local_c0 = local_14c[0x26];
        (*pcVar15)();
        iVar19 = (*extraout_w11_01)(puVar24,&local_c0,&local_d0,*puVar34);
        puVar24[0x10] = iVar19;
        local_150[0] = iVar19 != 0;
      }
      if (local_150[0] == false) goto LAB_100b7e2c;
    }
    puVar32 = local_130;
    iVar19 = DAT_1013ceec;
    local_130 = (uint *)(DAT_1013ceec + 0xe0);
    local_140 = local_14c + 0x12;
    uVar25 = *local_130;
    puVar9 = (uint *)*local_140;
    uVar23 = 0;
    if (uVar25 != 0) {
      do {
        if (*(uint **)(*(int *)(DAT_1013ceec + 0xdc) + uVar23 * 0x10) == puVar9) goto LAB_100b76dc;
        uVar23 = uVar23 + 1;
      } while (uVar23 < uVar25);
    }
    if (uVar23 == uVar25) {
      iVar21 = (*(code *)PTR_FUN_10134218)(puVar9);
      uStack_104 = CONCAT31(uStack_104._1_3_,iVar21 != 0);
      uStack_108 = *(uint *)(iVar19 + 0xf0);
      *(uint *)(iVar19 + 0xf0) = uStack_108 + 1;
      local_110 = puVar9;
      iVar21 = (*(code *)PTR_FUN_10134218)(puVar9);
      pcVar10 = (code *)PTR_FUN_101341f0;
      if (iVar21 != 0) {
        pcVar10 = (code *)PTR_FUN_101341f4;
      }
      uStack_10c = (*pcVar10)(puVar9,0xfffffffc);
      piVar2 = (int *)(iVar19 + 0xdc);
      puVar9 = (uint *)(iVar19 + 0xe4);
      puVar28 = (uint *)(iVar19 + 0xe0);
      uVar23 = *puVar9;
      if (*puVar28 == uVar23) {
        uVar25 = uVar23 << 1;
        if (uVar23 == 0) {
          uVar25 = 0x10;
        }
        iVar21 = uVar25 * 0x10;
        if (uVar25 >> 0x1c != 0) {
          iVar21 = -1;
        }
        iVar21 = FUN_100fece0(iVar21);
        if (iVar21 == 0) goto LAB_100b76dc;
        FUN_100ff660(iVar21,*piVar2,((ulonglong)*puVar9 & 0xfffffff) << 4);
        FUN_100fed00(*piVar2);
        *piVar2 = iVar21;
        *puVar9 = uVar25;
      }
      puVar8 = (undefined8 *)(*piVar2 + *puVar28 * 0x10);
      puVar8[1] = CONCAT44(uStack_104,uStack_108);
      *puVar8 = CONCAT44(uStack_10c,local_110);
      *puVar28 = *puVar28 + 1;
    }
LAB_100b76dc:
    puVar29 = local_14c;
    puVar9 = local_14c + 0x11;
    puVar28 = (uint *)((int)local_14c + 0xb5);
    puVar24 = local_14c + 0x2b;
    puVar34 = local_14c + 0x2a;
    uVar20 = (*pcVar15)();
    puVar27 = local_140;
    cVar17 = (*extraout_w11_02)(uVar20,*local_140,*extraout_w8,*puVar32,*local_134,*puVar34,*puVar24
                               );
    puVar32 = local_124;
    if (cVar17 == '\0') goto LAB_100b7e2c;
    local_124 = local_130;
    local_12c = puVar32;
    puVar31 = puVar32 + 5;
    puVar32 = puVar32 + 4;
    local_134 = puVar9;
    local_130 = puVar28;
    uVar20 = (*pcVar15)();
    (*extraout_w11_03)(uVar20,*puVar27,*puVar32,*puVar31);
    uVar23 = *puVar27;
    puVar29[2] = *puVar24;
    if (*(int *)(iVar19 + 0xd4) == 0) {
      iVar21 = (*(code *)PTR_FUN_101341a8)();
      *(bool *)(iVar19 + 0x970) = iVar21 != 0;
    }
    iVar21 = FUN_100fc250(iVar19,uVar23);
    if ((iVar21 != 0) && (*(int *)(iVar21 + 0x14) != 0)) {
      FUN_100fc1f0(iVar21,uVar23,*(int *)(iVar21 + 0x14));
    }
    local_110 = (uint *)(iVar19 + 0xe8);
    uStack_88 = 0;
    uStack_90 = 0;
    uStack_98 = ZEXT48(local_14c);
    uStack_78 = 0;
    uStack_68 = 0;
    uStack_70 = 0;
    uStack_58 = 0;
    local_60 = 0;
    local_50 = 0;
    uStack_10c = ~*local_110;
    local_a0 = (ulonglong)uVar23;
    uVar25 = (uStack_10c & 0xaaaaaaaa) >> 1 | (uStack_10c & 0x55555555) << 1;
    uVar25 = (uVar25 & 0xcccccccc) >> 2 | (uVar25 & 0x33333333) << 2;
    uVar25 = (uVar25 & 0xf0f0f0f0) >> 4 | (uVar25 & 0xf0f0f0f) << 4;
    uVar25 = (uVar25 & 0xff00ff00) >> 8 | (uVar25 & 0xff00ff) << 8;
    uStack_108 = 0;
    for (uVar25 = (uint)LZCOUNT(uVar25 >> 0x10 | uVar25 << 0x10); (1 - (uVar25 >> 5) & 0xff) == 0;
        uVar25 = (uint)LZCOUNT(uVar25 >> 0x10 | uVar25 << 0x10)) {
      uStack_108 = uStack_108 + 0x20;
      if (0x3f < uStack_108) {
        local_80 = 0xffffffff;
        goto LAB_100b78f0;
      }
      uVar25 = 0;
      if (0x40 - uStack_108 < 0x20) {
        uVar25 = 0xffffffff;
      }
      uStack_10c = ~(uVar25 | local_110[uStack_108 >> 5]);
      uVar25 = (uStack_10c & 0xaaaaaaaa) >> 1 | (uStack_10c & 0x55555555) << 1;
      uVar25 = (uVar25 & 0xcccccccc) >> 2 | (uVar25 & 0x33333333) << 2;
      uVar25 = (uVar25 & 0xf0f0f0f0) >> 4 | (uVar25 & 0xf0f0f0f) << 4;
      uVar25 = (uVar25 & 0xff00ff00) >> 8 | (uVar25 & 0xff00ff) << 8;
    }
    pbVar14 = (byte *)((int)&uStack_10c + ((int)uVar25 >> 3));
    *pbVar14 = *pbVar14 & ((byte)(1 << (ulonglong)(uVar25 & 7)) ^ 0xff);
    local_80 = (ulonglong)(uStack_108 + uVar25);
LAB_100b78f0:
    pbVar14 = (byte *)((int)local_110 + ((uint)(local_80 >> 3) & 3) + (int)(local_80 >> 5) * 4);
    *pbVar14 = *pbVar14 | (byte)(1 << (ulonglong)((uint)local_80 & 7));
    uVar20 = *(undefined4 *)(iVar19 + 0xb8);
    iVar21 = *(int *)(iVar19 + 0xc0) + (uint)local_80 * DAT_10135024;
    uVar26 = FUN_100ff660(iVar21,PTR_DAT_10135020);
    *(undefined4 *)(iVar21 + DAT_1013502c) = uVar20;
    *(code **)(iVar21 + DAT_10135028) = FUN_100fc2a0;
    *(undefined4 *)(iVar21 + DAT_10135030) = 0;
    uVar20 = FUN_100fc1f0(uVar26,uVar23,iVar21);
    uStack_90 = CONCAT44(uVar20,(undefined4)uStack_90);
    uStack_88 = CONCAT44(uStack_88._4_4_,iVar21);
    uVar22 = (*(code *)PTR_FUN_101341a8)();
    piVar2 = (int *)(iVar19 + 0xd0);
    puVar9 = (uint *)(iVar19 + 0xd8);
    uVar25 = *puVar9;
    puVar32 = (uint *)(iVar19 + 0xd4);
    uStack_68._0_6_ = CONCAT15(uVar22 == uVar23,(undefined5)uStack_68);
    if (*puVar32 == uVar25) {
      uVar22 = uVar25 << 1;
      if (uVar25 == 0) {
        uVar22 = 0x10;
      }
      uVar20 = (undefined4)((ulonglong)uVar22 * 0x58);
      if ((ulonglong)uVar22 * 0x58 >> 0x20 != 0) {
        uVar20 = 0xffffffff;
      }
      iVar21 = FUN_100fece0(uVar20);
      if (iVar21 != 0) {
        FUN_100ff660(iVar21,*piVar2,*puVar9 * 0x58);
        FUN_100fed00(*piVar2);
        *piVar2 = iVar21;
        *puVar9 = uVar22;
        goto LAB_100b7a1c;
      }
    }
    else {
LAB_100b7a1c:
      puVar12 = (ulonglong *)(*piVar2 + *puVar32 * 0x58);
      puVar12[1] = uStack_98;
      *puVar12 = local_a0;
      puVar12[3] = uStack_88;
      puVar12[2] = uStack_90;
      puVar12[5] = uStack_78;
      puVar12[4] = local_80;
      puVar12[7] = uStack_68;
      puVar12[6] = uStack_70;
      puVar12[9] = uStack_58;
      puVar12[8] = local_60;
      puVar12[10] = local_50;
      *puVar32 = *puVar32 + 1;
    }
    if (*local_124 != 0) {
      uVar25 = 0;
      do {
        puVar9 = (uint *)(*(int *)(iVar19 + 0xdc) + uVar25 * 0x10);
        if (*puVar9 == uVar23) {
          uVar25 = puVar9[2];
          if (uVar25 != 0xffffffff) {
            if (*(char *)(*(int *)(iVar19 + 0xdc) + uVar25 * 0x10 + 0xc) == '\0') {
              uVar20 = (*(code *)PTR_FUN_101341f0)(uVar23,0xfffffffc);
              iVar21 = 0xb4;
            }
            else {
              uVar20 = (*(code *)PTR_FUN_101341f4)();
              iVar21 = 0xb8;
            }
            uVar11 = *(undefined4 *)(iVar19 + iVar21);
            iVar21 = *(int *)(iVar19 + 0xbc) + uVar25 * DAT_10135014;
            uVar26 = FUN_100ff660(iVar21,PTR_DAT_10135010);
            *(undefined4 *)(iVar21 + DAT_10135018) = uVar20;
            *(undefined4 *)(iVar21 + DAT_1013501c) = uVar11;
            FUN_100fc1f0(uVar26,uVar23,iVar21);
          }
          break;
        }
        uVar25 = uVar25 + 1;
      } while (uVar25 < *local_124);
    }
    (*(code *)PTR_FUN_10134274)(uVar23,0xaaaa,2000,0);
    puVar24 = local_14c;
    *(int *)(iVar19 + 0xcc) = *(int *)(iVar19 + 0xcc) + 1;
    if (*(char *)((int)local_14c + 0xb5) == '\0') {
      iVar21 = (*(code *)PTR_FUN_101341f4)(local_14c[0x12],0xffffffec);
      if (iVar21 != 0x40300) {
        (*(code *)PTR_FUN_1013427c)(puVar24[0x12],0xffffffec,0x40300);
      }
      puVar24 = local_14c;
      uVar23 = (*(code *)PTR_FUN_101341f4)(local_14c[0x12],0xfffffff0);
      if ((uVar23 & 0xcf0000) != 0xcf0000) {
        (*(code *)PTR_FUN_1013427c)(puVar24[0x12],0xfffffff0,0xcf0000);
      }
    }
    puVar16 = local_14c;
    puVar9 = local_12c + 3;
    puVar32 = local_12c + 2;
    puVar24 = local_14c + 3;
    puVar34 = local_14c + 4;
    puVar29 = local_14c + 0x1f;
    puVar28 = local_12c + 1;
    puVar27 = local_12c;
    uVar20 = (*pcVar15)();
    iVar21 = (*extraout_w11_04)(uVar20,*extraout_w8_00,*puVar27,*puVar28,*puVar29,*puVar34,*puVar24,
                                *puVar32,*puVar9);
    puVar16[0x2e] = iVar21;
    if (iVar21 == 0) {
LAB_100b7df8:
      uVar20 = (*pcVar15)();
      (*extraout_w11_07)(uVar20,*local_140);
      goto LAB_100b7e2c;
    }
    if (*(char *)((int)puVar16 + 0xb5) == '\0') {
      iVar21 = (*(code *)PTR_FUN_1013421c)(puVar16[0x12]);
      if (iVar21 == 0) {
        (*(code *)PTR_FUN_1013428c)(puVar16[0x12],1);
      }
      puVar24 = local_14c;
      local_e0 = *(undefined8 *)(puVar16 + 0x17);
      local_f0 = *(undefined8 *)local_12c;
      uStack_e8 = *(undefined8 *)puVar32;
      *(undefined1 *)(local_14c + 9) = 1;
      FUN_100342e0(local_14c);
      puVar34 = local_14c;
      if ((*(char *)(iVar19 + 0x95a) == '\0') && (*(char *)((int)puVar24 + 0xb6) == '\0')) {
        uVar30 = 0;
      }
      else {
        uVar30 = 1;
      }
      puVar24 = local_14c + 0x12;
      uVar20 = (*pcVar15)();
      cVar18 = (*extraout_w11_05)(uVar20,*puVar24,&local_f0,uVar30 & 0xffffffff);
      cVar17 = local_150[0];
      if (cVar18 == '\0') {
        cVar17 = '\0';
      }
      FUN_10034368(puVar34);
      FUN_100343e8(puVar34);
      if ((*(char *)(iVar19 + 0x95a) != '\0') && (*(char *)((int)puVar34 + 0xb6) == '\0')) {
        (*(code *)PTR_FUN_10134240)(*local_140,0x400,0x44454745,0);
      }
      if (cVar17 == '\0') {
        uVar20 = (*pcVar15)();
        (*extraout_w11_06)(uVar20);
        puVar16[0x2e] = 0;
        goto LAB_100b7df8;
      }
    }
    do {
      iVar19 = DAT_1013cf04 + 1;
      cVar17 = '\x01';
      bVar13 = (bool)ExclusiveMonitorPass(0x1013cf04,0x10);
      if (bVar13) {
        cVar17 = ExclusiveMonitorsStatus();
        DAT_1013cf04 = iVar19;
      }
    } while (cVar17 != '\0');
    DataMemoryBarrier(2,3);
    if (iVar19 == 1) {
      puVar24 = (undefined4 *)FUN_100febf0(0x5c);
      iVar19 = DAT_1013ceec;
      uVar26 = 0;
      if (puVar24 == (undefined4 *)0x0) {
        DAT_1013cef4 = (undefined4 *)0x0;
      }
      else {
        *puVar24 = &DAT_101293f8;
        piVar2 = puVar24 + 5;
        puVar24[1] = iVar19;
        *(undefined8 *)(puVar24 + 2) = 0;
        piVar3 = puVar24 + 1;
        puVar24[4] = 0;
        DAT_1013cef4 = puVar24;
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
        iVar19 = *piVar3;
        if ((*(uint *)(iVar19 + 0x846) & 1) == 0) {
          bVar13 = true;
        }
        else {
          iVar19 = FUN_100fcae8(iVar19 + 0x60,0,0x1012b950,1,puVar24);
          *piVar2 = iVar19;
          uVar26 = extraout_x1;
          if (iVar19 != 0) {
            iVar19 = FUN_100fcae8(*piVar3 + 0x60,extraout_x1,0x1012b968,3,puVar24);
            piVar4 = puVar24 + 6;
            *piVar4 = iVar19;
            if (iVar19 != 0) {
              iVar19 = FUN_100fcae8(*piVar3 + 0x60,extraout_x1_00,s_GetWindowDC_1012b970,1,puVar24);
              piVar5 = puVar24 + 7;
              *piVar5 = iVar19;
              if (iVar19 != 0) {
                iVar19 = FUN_100fcae8(*piVar3 + 0x60,extraout_x1_01,s_ReleaseDC_1012b980,2,puVar24);
                piVar6 = puVar24 + 8;
                *piVar6 = iVar19;
                if (iVar19 != 0) {
                  iVar19 = FUN_100fcae8(*piVar3 + 0x60,extraout_x1_02,s_BeginPaint_1012b990,2,
                                        puVar24);
                  piVar7 = puVar24 + 9;
                  *piVar7 = iVar19;
                  if (iVar19 != 0) {
                    iVar19 = FUN_100fcae8(*piVar3 + 0x60,extraout_x1_03,s_EndPaint_1012b9a0,2,
                                          puVar24);
                    puVar24[10] = iVar19;
                    if (iVar19 != 0) {
                      uVar20 = FUN_100fd040(*piVar3 + 0x60,*piVar2);
                      puVar24[0xe] = uVar20;
                      uVar20 = FUN_100fd040(extraout_x12 & 0xffffffff,*piVar4);
                      puVar24[0xf] = uVar20;
                      uVar20 = FUN_100fd040(extraout_x12_00 & 0xffffffff,*piVar5);
                      puVar24[0x10] = uVar20;
                      uVar20 = FUN_100fd040(extraout_x12_01 & 0xffffffff,*piVar6);
                      puVar24[0x11] = uVar20;
                      uVar20 = FUN_100fd040(extraout_x12_02 & 0xffffffff,*piVar7);
                      puVar24[0x12] = uVar20;
                      uVar20 = FUN_100fd040(extraout_x12_03 & 0xffffffff,extraout_x11 & 0xffffffff);
                      puVar24[0x13] = uVar20;
                      bVar13 = true;
                      uVar26 = extraout_x1_04;
                      iVar19 = extraout_w10;
                      goto LAB_100b8194;
                    }
                    FUN_100fce80(*piVar3 + 0x60,*piVar7,puVar24);
                  }
                  FUN_100fce80(*piVar3 + 0x60,*piVar6,puVar24);
                }
                FUN_100fce80(*piVar3 + 0x60,*piVar5,puVar24);
              }
              FUN_100fce80(*piVar3 + 0x60,*piVar4,puVar24);
            }
            FUN_100fce80(*piVar3 + 0x60,*piVar2,puVar24);
            uVar26 = extraout_x1_05;
          }
          iVar19 = *piVar3;
          bVar13 = false;
        }
LAB_100b8194:
        if ((*(uint *)(iVar19 + 0x846) >> 1 & 1) == 0) {
LAB_100b8298:
          if (bVar13) goto LAB_100b82b8;
        }
        else if (bVar13) {
          iVar19 = FUN_100fcae8(iVar19 + 0x60,uVar26,s_SetCursor_1012b9b0,1,puVar24);
          piVar2 = puVar24 + 0xb;
          *piVar2 = iVar19;
          if (iVar19 != 0) {
            iVar19 = FUN_100fcae8(*piVar3 + 0x60,extraout_x1_06,s_DefWindowProcA_1012b9c0,4,puVar24)
            ;
            piVar4 = puVar24 + 0xc;
            *piVar4 = iVar19;
            if (iVar19 != 0) {
              iVar19 = FUN_100fcae8(*piVar3 + 0x60,extraout_x1_07,s_DefWindowProcW_1012b9d0,4,
                                    puVar24);
              puVar24[0xd] = iVar19;
              if (iVar19 != 0) {
                uVar20 = FUN_100fd040(*piVar3 + 0x60,*piVar2);
                puVar24[0x14] = uVar20;
                uVar20 = FUN_100fd040(extraout_x10 & 0xffffffff,*piVar4);
                puVar24[0x15] = uVar20;
                uVar20 = FUN_100fd040(extraout_x10_00 & 0xffffffff,extraout_x11_00 & 0xffffffff);
                puVar24[0x16] = uVar20;
                bVar13 = true;
                goto LAB_100b8298;
              }
              FUN_100fce80(*piVar3 + 0x60,*piVar4,puVar24);
            }
            FUN_100fce80(*piVar3 + 0x60,*piVar2,puVar24);
          }
          bVar13 = false;
          goto LAB_100b8298;
        }
        FUN_1002fea8(puVar24);
      }
    }
LAB_100b82b8:
    puVar24 = (undefined4 *)0x0;
    if (local_14c != (undefined4 *)0x0) {
      puVar24 = local_14c + 10;
    }
    if (DAT_1013cef4 != (undefined4 *)0x0) {
      piVar2 = DAT_1013cef4 + 2;
      puVar9 = DAT_1013cef4 + 4;
      puVar32 = DAT_1013cef4 + 3;
      uVar23 = *puVar9;
      if (*puVar32 == uVar23) {
        uVar25 = uVar23 << 1;
        if (uVar23 == 0) {
          uVar25 = 0x10;
        }
        iVar19 = uVar25 * 4;
        if (uVar25 >> 0x1e != 0) {
          iVar19 = -1;
        }
        iVar19 = FUN_100fece0(iVar19);
        if (iVar19 == 0) goto LAB_100b8364;
        FUN_100ff660(iVar19,*piVar2,((ulonglong)*puVar9 & 0x3fffffff) << 2);
        FUN_100fed00(*piVar2);
        *piVar2 = iVar19;
        *puVar9 = uVar25;
      }
      *(undefined4 **)(*piVar2 + *puVar32 * 4) = puVar24;
      *puVar32 = *puVar32 + 1;
    }
LAB_100b8364:
    if ((char)*local_130 == '\0') {
LAB_100b8390:
      uVar33 = 1;
    }
    else {
      uVar23 = *local_140;
      uVar25 = (*(code *)PTR_FUN_101341a8)();
      uVar33 = 0;
      if (uVar25 == uVar23) goto LAB_100b8390;
    }
    bVar13 = true;
    *(undefined1 *)((int)local_14c + 0xd5) = uVar33;
  }
  else {
    local_12c = local_14c + 0x25;
    bVar13 = true;
    pcVar1 = (char *)(local_14c + 0x2d);
    puVar34 = local_14c + 0x23;
    local_140 = local_ac;
    do {
      if (!bVar13) goto LAB_100b7e2c;
      local_c0 = *local_12c;
      if (((*pcVar1 == '\0') || (local_140 != (uint *)0x0)) && (uVar23 != 0)) {
        uVar30 = 0;
      }
      else {
        uVar30 = 1;
      }
      (*pcVar15)();
      iVar19 = (*extraout_w11_00)(puVar24,&local_c0,&local_d0,*puVar34,uVar30 & 0xffffffff,uVar23);
      if (iVar19 == 0) {
        bVar13 = false;
      }
      else {
        puVar24[uVar23 + 0xc] = iVar19;
      }
      uVar23 = uVar23 + 1;
    } while (uVar23 < *piVar2 + 1U);
    local_150[0] = bVar13;
    if (bVar13 != false) goto LAB_100b74f8;
LAB_100b7e2c:
    iVar21 = DAT_1013ceec;
    iVar19 = *(int *)(DAT_1013ceec + 0xf8) + -1;
    *(int *)(DAT_1013ceec + 0xf8) = iVar19;
    if ((iVar19 == 0) && (*(char *)(iVar21 + 0x789) != '\0')) {
      puVar24 = (undefined4 *)(iVar21 + 0xf4);
      (*(code *)PTR_FUN_10134104)(*puVar24);
      *puVar24 = 0;
    }
    bVar13 = false;
  }
  FUN_10019800(local_150);
  puVar34 = local_138;
  iVar19 = local_13c;
  puVar24 = local_148;
  if (bVar13) {
    if (local_144 != '\0') {
      iVar19 = 0;
      if (local_148[0x12] != 0) {
        iVar19 = local_148[0x12] + 0x5c;
      }
      iVar21 = 0;
      if (local_148[0xf] != 0) {
        iVar21 = local_148[0xf] + 0x5c;
      }
      FUN_100b1bc0(local_148[0x3b],iVar21,iVar19);
      if (local_120[0] == (undefined4 *)0x0) {
        piVar2 = puVar24 + 0x39;
        do {
          cVar17 = '\x01';
          bVar13 = (bool)ExclusiveMonitorPass(ZEXT48(piVar2),0x10);
          if (bVar13) {
            *piVar2 = *piVar2 + 1;
            cVar17 = ExclusiveMonitorsStatus();
          }
        } while (cVar17 != '\0');
        DataMemoryBarrier(2,3);
      }
      local_128 = 0;
      piVar2 = (int *)(local_13c + 0xb2c);
      puVar34 = local_138;
LAB_100b8428:
      iVar19 = local_13c;
      puVar24 = (undefined4 *)0x0;
      if (local_148 != (undefined4 *)0x0) {
        puVar24 = puVar34;
      }
      *local_fc = puVar24;
      if (*(char *)((int)local_f8 + 0x6d) == '\0') {
        uStack_e8 = *(undefined8 *)((int)local_f8 + 0xc);
        local_f0 = *(undefined8 *)((int)local_f8 + 4);
        local_e0 = *(undefined8 *)((int)local_f8 + 0x14);
        local_d8 = *(undefined4 *)((int)local_f8 + 0x44);
        FUN_100043b0(*(undefined4 *)(local_13c + 0x58f0),*piVar2,&local_f0,(int)local_f8 + 0x1c);
      }
      uVar20 = FUN_100045e0(*(undefined4 *)(iVar19 + 0x58f0),*piVar2);
      *(undefined4 *)(local_13c + 0xb1c) = uVar20;
      return local_128;
    }
    local_120[0] = local_138;
    uVar30 = FUN_1000eb70(local_13c + 0xb30,local_120);
    puVar24 = local_148;
    if ((uVar30 & 1) != 0) {
      local_138 = (undefined4 *)0x0;
      local_128 = FUN_100bf690(local_148,&DAT_10129170,&local_138);
      if (-1 < local_128) {
        if (param_9 != (undefined4 *)0x0) {
          *param_9 = local_138;
        }
        piVar2 = (int *)(local_13c + 0xb2c);
        (&DAT_101389b8)[*piVar2 * 0x45] = (&DAT_101389b8)[*piVar2 * 0x45] - (ulonglong)local_100;
        goto LAB_100b8428;
      }
      puVar29 = (undefined4 *)0x0;
      if (puVar24 != (undefined4 *)0x0) {
        puVar29 = puVar34;
      }
      FUN_1000bfa0(iVar19,puVar29);
    }
    FUN_100bf080(local_148);
  }
  else {
    FUN_100bef90(local_148);
  }
  puVar24 = local_148;
  FUN_100bee90(local_148);
  FUN_100fec90(puVar24,0xf0);
  return local_128;
}

