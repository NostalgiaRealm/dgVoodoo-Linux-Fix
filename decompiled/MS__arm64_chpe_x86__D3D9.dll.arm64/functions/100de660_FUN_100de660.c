/*
 * FUN_100de660 at 100de660
 * undefined FUN_100de660(void)
 * Address ranges: 100de660-100dfb4f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_100de660(int param_1,undefined8 *param_2,undefined4 *param_3,uint param_4,char param_5,
                undefined1 param_6,char param_7,int *param_8,int *param_9)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  undefined8 *puVar7;
  uint *puVar8;
  code *pcVar9;
  undefined4 uVar10;
  ulonglong *puVar11;
  bool bVar12;
  byte *pbVar13;
  code *pcVar14;
  undefined4 *puVar15;
  char cVar16;
  char cVar17;
  undefined4 *puVar18;
  int iVar19;
  undefined4 uVar20;
  undefined4 *puVar21;
  int iVar22;
  uint uVar23;
  uint uVar24;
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
  ulonglong uVar29;
  undefined4 *puVar30;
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
  undefined8 uVar34;
  undefined8 uVar35;
  bool local_150;
  char local_14f;
  undefined4 *local_14c;
  undefined4 *local_148;
  char local_144;
  uint *local_140;
  uint *local_13c;
  char local_138;
  int local_134;
  uint *local_130;
  uint *local_12c;
  undefined4 *local_128;
  int local_124;
  uint *local_120;
  undefined4 *local_11c [3];
  uint *local_110;
  uint uStack_10c;
  uint uStack_108;
  undefined4 uStack_104;
  undefined4 *local_100;
  uint local_fc;
  int *local_f8;
  undefined8 *local_f4;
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
  undefined4 local_b4;
  uint *puStack_b0;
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
  
  pcVar14 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  local_124 = -0x7ff8fff2;
  local_148 = (undefined4 *)0x0;
  if (param_3 != (undefined4 *)0x0) {
    local_148 = param_3 + -2;
  }
  local_144 = param_7;
  local_138 = param_5;
  local_134 = param_1;
  local_11c[0] = param_3;
  local_fc = param_4;
  local_f8 = param_8;
  local_f4 = param_2;
  if (local_148 == (undefined4 *)0x0) {
    cVar16 = *(char *)(param_1 + 0x6700);
    uVar20 = *(undefined4 *)(param_1 + 0xde8);
    local_14f = param_6;
    puVar18 = (undefined4 *)FUN_10132630(0x128);
    if (puVar18 == (undefined4 *)0x0) {
      puVar18 = (undefined4 *)0x0;
    }
    else {
      puVar8 = puVar18 + 0x38;
      puVar8[0] = 0;
      puVar8[1] = 0;
      puVar18[0x3a] = 0;
      puVar18[0x3b] = puVar18;
      *(undefined8 *)(puVar18 + 0x3e) = 0;
      *(undefined8 *)(puVar18 + 0x3c) = 0;
      *(undefined8 *)(puVar18 + 0x42) = 0;
      *(undefined8 *)(puVar18 + 0x40) = 0;
      *(undefined8 *)(puVar18 + 0x46) = 0;
      *(undefined8 *)(puVar18 + 0x44) = 0;
      local_13c = puVar18 + 2;
      iVar19 = 0;
      if (*(int *)(param_1 + 0xd90) != 0) {
        iVar19 = *(int *)(param_1 + 0xd90) + 4;
      }
      puVar18[3] = iVar19;
      *(undefined8 *)(puVar18 + 4) = 0;
      *(undefined8 *)(puVar18 + 6) = 0;
      local_128 = (undefined4 *)((int)puVar18 + 0x2d);
      *(undefined8 *)(puVar18 + 10) = 0x100000000;
      *(undefined8 *)(puVar18 + 8) = 0xffffffff;
      *local_13c = (uint)&PTR_FUN_1015f73c;
      puVar18[0xc] = &PTR_FUN_1015f718;
      puVar18[0xd] = param_1;
      puVar18[0x12] = 0;
      puVar18[0x13] = uVar20;
      *(undefined8 *)(puVar18 + 0x15) = 0;
      *(undefined8 *)(puVar18 + 0x17) = 0;
      *(undefined8 *)(puVar18 + 0x19) = 0;
      puVar18[0x30] = 0;
      *(undefined8 *)(puVar18 + 0x32) = 0;
      puVar18[0x34] = 0;
      puVar18[0x35] = param_4;
      puVar18[0x36] = 0;
      *(undefined2 *)(puVar18 + 0x37) = 0;
      uVar35 = *param_2;
      uVar34 = param_2[3];
      uVar26 = param_2[2];
      *(undefined8 *)(puVar18 + 0x16) = param_2[1];
      *(undefined8 *)(puVar18 + 0x14) = uVar35;
      *(undefined8 *)(puVar18 + 0x1a) = uVar34;
      *(undefined8 *)(puVar18 + 0x18) = uVar26;
      uVar35 = param_2[4];
      uVar34 = param_2[7];
      uVar26 = param_2[6];
      *(undefined8 *)(puVar18 + 0x1e) = param_2[5];
      *(undefined8 *)(puVar18 + 0x1c) = uVar35;
      *(undefined8 *)(puVar18 + 0x22) = uVar34;
      *(undefined8 *)(puVar18 + 0x20) = uVar26;
      uVar35 = param_2[8];
      uVar34 = param_2[0xb];
      uVar26 = param_2[10];
      *(undefined8 *)(puVar18 + 0x26) = param_2[9];
      *(undefined8 *)(puVar18 + 0x24) = uVar35;
      *(undefined8 *)(puVar18 + 0x2a) = uVar34;
      *(undefined8 *)(puVar18 + 0x28) = uVar26;
      uVar26 = param_2[0xc];
      *(undefined8 *)(puVar18 + 0x2e) = param_2[0xd];
      *(undefined8 *)(puVar18 + 0x2c) = uVar26;
      *(undefined8 *)(puVar18 + 0x10) = 0;
      *(undefined8 *)(puVar18 + 0xe) = 0;
      local_140 = puVar8;
      (*pcVar14)();
      iVar19 = (*extraout_w11)(uVar20);
      *(bool *)local_128 = iVar19 == 1;
      *puVar18 = &PTR_FUN_10160c80;
      *local_13c = (uint)&PTR_FUN_10160c24;
      puVar18[0xc] = &PTR_FUN_1015f718;
      puVar18[0x48] = param_1;
      *(char *)(puVar18 + 0x49) = cVar16;
      *(char *)((int)puVar18 + 0x125) = local_14f;
      FUN_100d17d0(puVar8,&DAT_1015f680);
      FUN_100d17d0(puVar8,&DAT_1015f4e0);
      if (cVar16 != '\0') {
        FUN_100d17d0(puVar8,&DAT_1015f560);
      }
    }
    local_148 = puVar18;
    if (puVar18 == (undefined4 *)0x0) {
      return local_124;
    }
  }
  else {
    uVar35 = *param_2;
    uVar34 = param_2[3];
    uVar26 = param_2[2];
    *(undefined8 *)(local_148 + 0x16) = param_2[1];
    *(undefined8 *)(local_148 + 0x14) = uVar35;
    *(undefined8 *)(local_148 + 0x1a) = uVar34;
    *(undefined8 *)(local_148 + 0x18) = uVar26;
    uVar35 = param_2[4];
    uVar34 = param_2[7];
    uVar26 = param_2[6];
    *(undefined8 *)(local_148 + 0x1e) = param_2[5];
    *(undefined8 *)(local_148 + 0x1c) = uVar35;
    *(undefined8 *)(local_148 + 0x22) = uVar34;
    *(undefined8 *)(local_148 + 0x20) = uVar26;
    uVar35 = param_2[8];
    uVar34 = param_2[0xb];
    uVar26 = param_2[10];
    *(undefined8 *)(local_148 + 0x26) = param_2[9];
    *(undefined8 *)(local_148 + 0x24) = uVar35;
    *(undefined8 *)(local_148 + 0x2a) = uVar34;
    *(undefined8 *)(local_148 + 0x28) = uVar26;
    uVar26 = param_2[0xc];
    *(undefined8 *)(local_148 + 0x2e) = param_2[0xd];
    *(undefined8 *)(local_148 + 0x2c) = uVar26;
    local_148[0x35] = param_4;
    *(undefined1 *)(local_148 + 0x37) = 0;
  }
  puVar18 = local_148;
  local_14f = *(char *)((int)local_148 + 0x125);
  local_14c = local_148 + 2;
  local_128 = local_14c;
  FUN_1001eab0(&local_150);
  local_130 = puVar18 + 5;
  *local_130 = *(uint *)(DAT_10171ad0 + 0x826) >> 2 & 1;
  local_12c = puVar18 + 6;
  *local_12c = *(uint *)(DAT_10171ad0 + 0x82a) & 1;
  iVar22 = DAT_10171ad0;
  iVar19 = *(int *)(DAT_10171ad0 + 0xf8);
  *(int *)(DAT_10171ad0 + 0xf8) = iVar19 + 1;
  if ((iVar19 == 0) && (*(char *)(iVar22 + 0x789) != '\0')) {
    uVar20 = (*(code *)PTR_FUN_1016d104)(0x80000002);
    *(undefined4 *)(iVar22 + 0xf4) = uVar20;
  }
  puVar18 = local_14c;
  cVar16 = local_14f;
  uVar26 = 1;
  local_150 = true;
  uVar24 = 0;
  uStack_cc = local_14c[0x13];
  uStack_c4 = local_14c[0x14];
  puStack_b0 = (uint *)local_14c[0x27];
  local_ac = local_14c[0x28];
  local_120 = local_14c + 0x19;
  piVar1 = local_14c + 0x22;
  local_b4 = 0;
  local_bc = 0x100000001;
  local_d0 = *local_120;
  local_c8 = local_14c[0x1a];
  uStack_a8 = uStack_cc;
  local_a4 = uStack_c4;
  puVar21 = local_14c;
  if (*piVar1 == -1) {
LAB_100deb04:
    puVar18 = local_14c;
    if (local_14c[0x26] != 0) {
      if (local_144 != '\0') {
        local_bc = local_bc | 0x200000000;
        puVar8 = (uint *)0x0;
        if (local_14f == '\0') {
          puVar8 = &local_d0;
        }
        local_c0 = local_14c[0x26];
        (*pcVar14)(puVar21,uVar26,puVar8);
        iVar19 = (*extraout_w11_01)(puVar18,&local_c0);
        puVar18[0x10] = iVar19;
        local_150 = iVar19 != 0;
      }
      if (local_150 == false) goto LAB_100df44c;
    }
    puVar32 = local_12c;
    iVar19 = DAT_10171ad0;
    local_12c = (uint *)(DAT_10171ad0 + 0xe0);
    local_140 = local_14c + 0x12;
    uVar25 = *local_12c;
    puVar8 = (uint *)*local_140;
    uVar24 = 0;
    if (uVar25 != 0) {
      do {
        if (*(uint **)(*(int *)(DAT_10171ad0 + 0xdc) + uVar24 * 0x10) == puVar8) goto LAB_100decf4;
        uVar24 = uVar24 + 1;
      } while (uVar24 < uVar25);
    }
    if (uVar24 == uVar25) {
      iVar22 = (*(code *)PTR_FUN_1016d218)(puVar8);
      uStack_104 = CONCAT31(uStack_104._1_3_,iVar22 != 0);
      uStack_108 = *(uint *)(iVar19 + 0xf0);
      *(uint *)(iVar19 + 0xf0) = uStack_108 + 1;
      local_110 = puVar8;
      iVar22 = (*(code *)PTR_FUN_1016d218)(puVar8);
      pcVar9 = (code *)PTR_FUN_1016d1f0;
      if (iVar22 != 0) {
        pcVar9 = (code *)PTR_FUN_1016d1f4;
      }
      uStack_10c = (*pcVar9)(puVar8,0xfffffffc);
      piVar1 = (int *)(iVar19 + 0xdc);
      puVar8 = (uint *)(iVar19 + 0xe4);
      puVar28 = (uint *)(iVar19 + 0xe0);
      uVar24 = *puVar8;
      if (*puVar28 == uVar24) {
        uVar25 = uVar24 << 1;
        if (uVar24 == 0) {
          uVar25 = 0x10;
        }
        iVar22 = uVar25 * 0x10;
        if (uVar25 >> 0x1c != 0) {
          iVar22 = -1;
        }
        iVar22 = FUN_10132720(iVar22);
        if (iVar22 == 0) goto LAB_100decf4;
        FUN_10132a10(iVar22,*piVar1,((ulonglong)*puVar8 & 0xfffffff) << 4);
        FUN_10132740(*piVar1);
        *piVar1 = iVar22;
        *puVar8 = uVar25;
      }
      puVar7 = (undefined8 *)(*piVar1 + *puVar28 * 0x10);
      puVar7[1] = CONCAT44(uStack_104,uStack_108);
      *puVar7 = CONCAT44(uStack_10c,local_110);
      *puVar28 = *puVar28 + 1;
    }
LAB_100decf4:
    puVar30 = local_14c;
    puVar8 = local_14c + 0x11;
    puVar28 = (uint *)((int)local_14c + 0xb5);
    puVar18 = local_14c + 0x2b;
    puVar21 = local_14c + 0x2a;
    uVar20 = (*pcVar14)();
    puVar27 = local_140;
    cVar16 = (*extraout_w11_02)(uVar20,*local_140,*extraout_w8,*puVar32,*local_130,*puVar21,*puVar18
                               );
    puVar32 = local_120;
    if (cVar16 == '\0') goto LAB_100df44c;
    local_120 = local_12c;
    local_13c = puVar32;
    puVar31 = puVar32 + 5;
    puVar32 = puVar32 + 4;
    local_130 = puVar8;
    local_12c = puVar28;
    uVar20 = (*pcVar14)();
    (*extraout_w11_03)(uVar20,*puVar27,*puVar32,*puVar31);
    uVar24 = *puVar27;
    puVar30[2] = *puVar18;
    if (*(int *)(iVar19 + 0xd4) == 0) {
      iVar22 = (*(code *)PTR_FUN_1016d1a8)();
      *(bool *)(iVar19 + 0x970) = iVar22 != 0;
    }
    iVar22 = FUN_1012fc90(iVar19,uVar24);
    if ((iVar22 != 0) && (*(int *)(iVar22 + 0x14) != 0)) {
      FUN_1012fc30(iVar22,uVar24,*(int *)(iVar22 + 0x14));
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
    local_a0 = (ulonglong)uVar24;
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
        goto LAB_100def08;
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
    pbVar13 = (byte *)((int)&uStack_10c + ((int)uVar25 >> 3));
    *pbVar13 = *pbVar13 & ((byte)(1 << (ulonglong)(uVar25 & 7)) ^ 0xff);
    local_80 = (ulonglong)(uStack_108 + uVar25);
LAB_100def08:
    pbVar13 = (byte *)((int)local_110 + ((uint)(local_80 >> 3) & 3) + (int)(local_80 >> 5) * 4);
    *pbVar13 = *pbVar13 | (byte)(1 << (ulonglong)((uint)local_80 & 7));
    uVar20 = *(undefined4 *)(iVar19 + 0xb8);
    iVar22 = *(int *)(iVar19 + 0xc0) + (uint)local_80 * DAT_1016e024;
    uVar26 = FUN_10132a10(iVar22,PTR_DAT_1016e020);
    *(undefined4 *)(iVar22 + DAT_1016e02c) = uVar20;
    *(code **)(iVar22 + DAT_1016e028) = FUN_1012fce0;
    *(undefined4 *)(iVar22 + DAT_1016e030) = 0;
    uVar20 = FUN_1012fc30(uVar26,uVar24,iVar22);
    uStack_90 = CONCAT44(uVar20,(undefined4)uStack_90);
    uStack_88 = CONCAT44(uStack_88._4_4_,iVar22);
    uVar23 = (*(code *)PTR_FUN_1016d1a8)();
    piVar1 = (int *)(iVar19 + 0xd0);
    puVar8 = (uint *)(iVar19 + 0xd8);
    uVar25 = *puVar8;
    puVar32 = (uint *)(iVar19 + 0xd4);
    uStack_68._0_6_ = CONCAT15(uVar23 == uVar24,(undefined5)uStack_68);
    if (*puVar32 == uVar25) {
      uVar23 = uVar25 << 1;
      if (uVar25 == 0) {
        uVar23 = 0x10;
      }
      uVar20 = (undefined4)((ulonglong)uVar23 * 0x58);
      if ((ulonglong)uVar23 * 0x58 >> 0x20 != 0) {
        uVar20 = 0xffffffff;
      }
      iVar22 = FUN_10132720(uVar20);
      if (iVar22 != 0) {
        FUN_10132a10(iVar22,*piVar1,*puVar8 * 0x58);
        FUN_10132740(*piVar1);
        *piVar1 = iVar22;
        *puVar8 = uVar23;
        goto LAB_100df034;
      }
    }
    else {
LAB_100df034:
      puVar11 = (ulonglong *)(*piVar1 + *puVar32 * 0x58);
      puVar11[1] = uStack_98;
      *puVar11 = local_a0;
      puVar11[3] = uStack_88;
      puVar11[2] = uStack_90;
      puVar11[5] = uStack_78;
      puVar11[4] = local_80;
      puVar11[7] = uStack_68;
      puVar11[6] = uStack_70;
      puVar11[9] = uStack_58;
      puVar11[8] = local_60;
      puVar11[10] = local_50;
      *puVar32 = *puVar32 + 1;
    }
    if (*local_120 != 0) {
      uVar25 = 0;
      do {
        puVar8 = (uint *)(*(int *)(iVar19 + 0xdc) + uVar25 * 0x10);
        if (*puVar8 == uVar24) {
          uVar25 = puVar8[2];
          if (uVar25 != 0xffffffff) {
            if (*(char *)(*(int *)(iVar19 + 0xdc) + uVar25 * 0x10 + 0xc) == '\0') {
              uVar20 = (*(code *)PTR_FUN_1016d1f0)(uVar24,0xfffffffc);
              iVar22 = 0xb4;
            }
            else {
              uVar20 = (*(code *)PTR_FUN_1016d1f4)();
              iVar22 = 0xb8;
            }
            uVar10 = *(undefined4 *)(iVar19 + iVar22);
            iVar22 = *(int *)(iVar19 + 0xbc) + uVar25 * DAT_1016e014;
            uVar26 = FUN_10132a10(iVar22,PTR_DAT_1016e010);
            *(undefined4 *)(iVar22 + DAT_1016e018) = uVar20;
            *(undefined4 *)(iVar22 + DAT_1016e01c) = uVar10;
            FUN_1012fc30(uVar26,uVar24,iVar22);
          }
          break;
        }
        uVar25 = uVar25 + 1;
      } while (uVar25 < *local_120);
    }
    (*(code *)PTR_FUN_1016d274)(uVar24,0xaaaa,2000,0);
    puVar18 = local_14c;
    *(int *)(iVar19 + 0xcc) = *(int *)(iVar19 + 0xcc) + 1;
    if (*(char *)((int)local_14c + 0xb5) == '\0') {
      iVar22 = (*(code *)PTR_FUN_1016d1f4)(local_14c[0x12],0xffffffec);
      if (iVar22 != 0x40300) {
        (*(code *)PTR_FUN_1016d27c)(puVar18[0x12],0xffffffec,0x40300);
      }
      puVar18 = local_14c;
      uVar24 = (*(code *)PTR_FUN_1016d1f4)(local_14c[0x12],0xfffffff0);
      if ((uVar24 & 0xcf0000) != 0xcf0000) {
        (*(code *)PTR_FUN_1016d27c)(puVar18[0x12],0xfffffff0,0xcf0000);
      }
    }
    puVar15 = local_14c;
    puVar8 = local_13c + 3;
    puVar32 = local_13c + 2;
    puVar18 = local_14c + 3;
    puVar21 = local_14c + 4;
    puVar30 = local_14c + 0x1f;
    puVar28 = local_13c + 1;
    puVar27 = local_13c;
    uVar20 = (*pcVar14)();
    iVar22 = (*extraout_w11_04)(uVar20,*extraout_w8_00,*puVar27,*puVar28,*puVar30,*puVar21,*puVar18,
                                *puVar32,*puVar8);
    puVar15[0x2e] = iVar22;
    if (iVar22 == 0) {
LAB_100df418:
      uVar20 = (*pcVar14)();
      (*extraout_w11_07)(uVar20,*local_140);
      goto LAB_100df44c;
    }
    if (*(char *)((int)puVar15 + 0xb5) == '\0') {
      iVar22 = (*(code *)PTR_FUN_1016d21c)(puVar15[0x12]);
      if (iVar22 == 0) {
        (*(code *)PTR_FUN_1016d28c)(puVar15[0x12],1);
      }
      puVar18 = local_14c;
      local_e0 = *(undefined8 *)(puVar15 + 0x17);
      local_f0 = *(undefined8 *)local_13c;
      uStack_e8 = *(undefined8 *)puVar32;
      *(bool *)(local_14c + 9) = local_14f == '\0';
      FUN_1003e1e0(local_14c);
      puVar21 = local_14c;
      if ((*(char *)(iVar19 + 0x95a) == '\0') && (*(char *)((int)puVar18 + 0xb6) == '\0')) {
        uVar29 = 0;
      }
      else {
        uVar29 = 1;
      }
      puVar18 = local_14c + 0x12;
      uVar20 = (*pcVar14)();
      cVar17 = (*extraout_w11_05)(uVar20,*puVar18,&local_f0,uVar29 & 0xffffffff);
      cVar16 = local_150;
      if (cVar17 == '\0') {
        cVar16 = '\0';
      }
      FUN_1003e268(puVar21);
      FUN_1003e2e8(puVar21);
      if ((*(char *)(iVar19 + 0x95a) != '\0') && (*(char *)((int)puVar21 + 0xb6) == '\0')) {
        (*(code *)PTR_FUN_1016d240)(*local_140,0x400,0x44454745,0);
      }
      if (cVar16 == '\0') {
        uVar20 = (*pcVar14)();
        (*extraout_w11_06)(uVar20);
        puVar15[0x2e] = 0;
        goto LAB_100df418;
      }
    }
    do {
      iVar19 = DAT_10171ae8 + 1;
      cVar16 = '\x01';
      bVar12 = (bool)ExclusiveMonitorPass(0x10171ae8,0x10);
      if (bVar12) {
        cVar16 = ExclusiveMonitorsStatus();
        DAT_10171ae8 = iVar19;
      }
    } while (cVar16 != '\0');
    DataMemoryBarrier(2,3);
    if (iVar19 == 1) {
      puVar18 = (undefined4 *)FUN_10132630(0x5c);
      iVar19 = DAT_10171ad0;
      uVar26 = 0;
      if (puVar18 == (undefined4 *)0x0) {
        DAT_10171ad8 = (undefined4 *)0x0;
      }
      else {
        *puVar18 = &DAT_1015f7e8;
        piVar1 = puVar18 + 5;
        puVar18[1] = iVar19;
        *(undefined8 *)(puVar18 + 2) = 0;
        piVar2 = puVar18 + 1;
        puVar18[4] = 0;
        DAT_10171ad8 = puVar18;
        *(undefined8 *)(puVar18 + 7) = 0;
        *(undefined8 *)(puVar18 + 5) = 0;
        *(undefined8 *)(puVar18 + 0xb) = 0;
        *(undefined8 *)(puVar18 + 9) = 0;
        puVar18[0xd] = 0;
        *(undefined8 *)(puVar18 + 0x10) = 0;
        *(undefined8 *)(puVar18 + 0xe) = 0;
        *(undefined8 *)(puVar18 + 0x14) = 0;
        *(undefined8 *)(puVar18 + 0x12) = 0;
        puVar18[0x16] = 0;
        *(undefined8 *)(puVar18 + 7) = 0;
        piVar1[0] = 0;
        piVar1[1] = 0;
        *(undefined8 *)(puVar18 + 0xb) = 0;
        *(undefined8 *)(puVar18 + 9) = 0;
        puVar18[0xd] = 0;
        *(undefined8 *)(puVar18 + 0x10) = 0;
        *(undefined8 *)(puVar18 + 0xe) = 0;
        *(undefined8 *)(puVar18 + 0x14) = 0;
        *(undefined8 *)(puVar18 + 0x12) = 0;
        puVar18[0x16] = 0;
        iVar19 = *piVar2;
        if ((*(uint *)(iVar19 + 0x846) & 1) == 0) {
          bVar12 = true;
        }
        else {
          iVar19 = FUN_10130528(iVar19 + 0x60,0,0x101622d0,1,puVar18);
          *piVar1 = iVar19;
          uVar26 = extraout_x1;
          if (iVar19 != 0) {
            iVar19 = FUN_10130528(*piVar2 + 0x60,extraout_x1,0x101622e8,3,puVar18);
            piVar3 = puVar18 + 6;
            *piVar3 = iVar19;
            if (iVar19 != 0) {
              iVar19 = FUN_10130528(*piVar2 + 0x60,extraout_x1_00,s_GetWindowDC_101622f0,1,puVar18);
              piVar4 = puVar18 + 7;
              *piVar4 = iVar19;
              if (iVar19 != 0) {
                iVar19 = FUN_10130528(*piVar2 + 0x60,extraout_x1_01,s_ReleaseDC_10162300,2,puVar18);
                piVar5 = puVar18 + 8;
                *piVar5 = iVar19;
                if (iVar19 != 0) {
                  iVar19 = FUN_10130528(*piVar2 + 0x60,extraout_x1_02,s_BeginPaint_10162310,2,
                                        puVar18);
                  piVar6 = puVar18 + 9;
                  *piVar6 = iVar19;
                  if (iVar19 != 0) {
                    iVar19 = FUN_10130528(*piVar2 + 0x60,extraout_x1_03,s_EndPaint_10162320,2,
                                          puVar18);
                    puVar18[10] = iVar19;
                    if (iVar19 != 0) {
                      uVar20 = FUN_10130a80(*piVar2 + 0x60,*piVar1);
                      puVar18[0xe] = uVar20;
                      uVar20 = FUN_10130a80(extraout_x12 & 0xffffffff,*piVar3);
                      puVar18[0xf] = uVar20;
                      uVar20 = FUN_10130a80(extraout_x12_00 & 0xffffffff,*piVar4);
                      puVar18[0x10] = uVar20;
                      uVar20 = FUN_10130a80(extraout_x12_01 & 0xffffffff,*piVar5);
                      puVar18[0x11] = uVar20;
                      uVar20 = FUN_10130a80(extraout_x12_02 & 0xffffffff,*piVar6);
                      puVar18[0x12] = uVar20;
                      uVar20 = FUN_10130a80(extraout_x12_03 & 0xffffffff,extraout_x11 & 0xffffffff);
                      puVar18[0x13] = uVar20;
                      bVar12 = true;
                      uVar26 = extraout_x1_04;
                      iVar19 = extraout_w10;
                      goto LAB_100df7c4;
                    }
                    FUN_101308c0(*piVar2 + 0x60,*piVar6,puVar18);
                  }
                  FUN_101308c0(*piVar2 + 0x60,*piVar5,puVar18);
                }
                FUN_101308c0(*piVar2 + 0x60,*piVar4,puVar18);
              }
              FUN_101308c0(*piVar2 + 0x60,*piVar3,puVar18);
            }
            FUN_101308c0(*piVar2 + 0x60,*piVar1,puVar18);
            uVar26 = extraout_x1_05;
          }
          iVar19 = *piVar2;
          bVar12 = false;
        }
LAB_100df7c4:
        if ((*(uint *)(iVar19 + 0x846) >> 1 & 1) == 0) {
LAB_100df8c8:
          if (bVar12) goto LAB_100df8e8;
        }
        else if (bVar12) {
          iVar19 = FUN_10130528(iVar19 + 0x60,uVar26,s_SetCursor_10162330,1,puVar18);
          piVar1 = puVar18 + 0xb;
          *piVar1 = iVar19;
          if (iVar19 != 0) {
            iVar19 = FUN_10130528(*piVar2 + 0x60,extraout_x1_06,s_DefWindowProcA_10162340,4,puVar18)
            ;
            piVar3 = puVar18 + 0xc;
            *piVar3 = iVar19;
            if (iVar19 != 0) {
              iVar19 = FUN_10130528(*piVar2 + 0x60,extraout_x1_07,s_DefWindowProcW_10162350,4,
                                    puVar18);
              puVar18[0xd] = iVar19;
              if (iVar19 != 0) {
                uVar20 = FUN_10130a80(*piVar2 + 0x60,*piVar1);
                puVar18[0x14] = uVar20;
                uVar20 = FUN_10130a80(extraout_x10 & 0xffffffff,*piVar3);
                puVar18[0x15] = uVar20;
                uVar20 = FUN_10130a80(extraout_x10_00 & 0xffffffff,extraout_x11_00 & 0xffffffff);
                puVar18[0x16] = uVar20;
                bVar12 = true;
                goto LAB_100df8c8;
              }
              FUN_101308c0(*piVar2 + 0x60,*piVar3,puVar18);
            }
            FUN_101308c0(*piVar2 + 0x60,*piVar1,puVar18);
          }
          bVar12 = false;
          goto LAB_100df8c8;
        }
        FUN_100399d8(puVar18);
      }
    }
LAB_100df8e8:
    puVar18 = (undefined4 *)0x0;
    if (local_14c != (undefined4 *)0x0) {
      puVar18 = local_14c + 10;
    }
    if (DAT_10171ad8 != (undefined4 *)0x0) {
      piVar1 = DAT_10171ad8 + 2;
      puVar8 = DAT_10171ad8 + 4;
      puVar32 = DAT_10171ad8 + 3;
      uVar24 = *puVar8;
      if (*puVar32 == uVar24) {
        uVar25 = uVar24 << 1;
        if (uVar24 == 0) {
          uVar25 = 0x10;
        }
        iVar19 = uVar25 * 4;
        if (uVar25 >> 0x1e != 0) {
          iVar19 = -1;
        }
        iVar19 = FUN_10132720(iVar19);
        if (iVar19 == 0) goto LAB_100df994;
        FUN_10132a10(iVar19,*piVar1,((ulonglong)*puVar8 & 0x3fffffff) << 2);
        FUN_10132740(*piVar1);
        *piVar1 = iVar19;
        *puVar8 = uVar25;
      }
      *(undefined4 **)(*piVar1 + *puVar32 * 4) = puVar18;
      *puVar32 = *puVar32 + 1;
    }
LAB_100df994:
    if ((char)*local_12c == '\0') {
LAB_100df9c0:
      uVar33 = 1;
    }
    else {
      uVar24 = *local_140;
      uVar25 = (*(code *)PTR_FUN_1016d1a8)();
      uVar33 = 0;
      if (uVar25 == uVar24) goto LAB_100df9c0;
    }
    bVar12 = true;
    *(undefined1 *)((int)local_14c + 0xd5) = uVar33;
  }
  else {
    local_13c = local_14c + 0x25;
    local_100 = local_14c + 0x2d;
    bVar12 = true;
    local_140 = puStack_b0;
    do {
      if (!bVar12) goto LAB_100df44c;
      local_c0 = *local_13c;
      puVar8 = (uint *)0x0;
      if (cVar16 == '\0') {
        puVar8 = &local_d0;
      }
      (*pcVar14)(puVar21,uVar26,puVar8);
      puVar21 = (undefined4 *)(*extraout_w11_00)(puVar18,&local_c0);
      uVar26 = 0;
      if (puVar21 == (undefined4 *)0x0) {
        bVar12 = false;
      }
      else {
        puVar18[uVar24 + 0xc] = puVar21;
      }
      uVar24 = uVar24 + 1;
    } while (uVar24 < *piVar1 + 1U);
    local_150 = bVar12;
    if (bVar12 != false) goto LAB_100deb04;
LAB_100df44c:
    iVar22 = DAT_10171ad0;
    iVar19 = *(int *)(DAT_10171ad0 + 0xf8) + -1;
    *(int *)(DAT_10171ad0 + 0xf8) = iVar19;
    if ((iVar19 == 0) && (*(char *)(iVar22 + 0x789) != '\0')) {
      puVar18 = (undefined4 *)(iVar22 + 0xf4);
      (*(code *)PTR_FUN_1016d104)(*puVar18);
      *puVar18 = 0;
    }
    bVar12 = false;
  }
  FUN_1001eb80(&local_150);
  puVar18 = local_148;
  if (bVar12) {
    if (local_144 != '\0') {
      puVar21 = local_148 + 0x48;
      FUN_100d4828(*puVar21,0,local_148[0xf]);
      FUN_100d4948(*puVar21,puVar18[0x12]);
    }
    puVar18 = local_128;
    iVar19 = local_134;
    if (local_138 != '\0') {
      if (local_11c[0] == (undefined4 *)0x0) {
        piVar1 = local_148 + 0x3a;
        do {
          cVar16 = '\x01';
          bVar12 = (bool)ExclusiveMonitorPass(ZEXT48(piVar1),0x10);
          if (bVar12) {
            *piVar1 = *piVar1 + 1;
            cVar16 = ExclusiveMonitorsStatus();
          }
        } while (cVar16 != '\0');
        DataMemoryBarrier(2,3);
      }
      local_124 = 0;
      *(undefined2 *)(local_134 + 0xc2ef) = 0x101;
      piVar1 = (int *)(local_134 + 0xdf0);
LAB_100dfa58:
      iVar19 = local_134;
      puVar18 = (undefined4 *)0x0;
      if (local_148 != (undefined4 *)0x0) {
        puVar18 = local_128;
      }
      *local_f8 = (int)puVar18;
      if (*(char *)((int)local_f4 + 0x6d) == '\0') {
        uStack_e8 = *(undefined8 *)((int)local_f4 + 0xc);
        local_f0 = *(undefined8 *)((int)local_f4 + 4);
        local_e0 = *(undefined8 *)((int)local_f4 + 0x14);
        local_d8 = *(undefined4 *)((int)local_f4 + 0x44);
        FUN_10004d70(*(undefined4 *)(local_134 + 0x66f8),*(undefined4 *)((int)local_f4 + 0x5c),
                     &local_f0,(int)local_f4 + 0x1c);
      }
      uVar20 = FUN_10004fa0(*(undefined4 *)(iVar19 + 0x66f8),*piVar1);
      *(undefined4 *)(local_134 + 0xde0) = uVar20;
      return local_124;
    }
    local_11c[0] = local_128;
    uVar29 = FUN_100071b0(local_134 + 0xdf4,local_11c);
    puVar21 = local_148;
    if ((uVar29 & 1) != 0) {
      local_13c = (uint *)0x0;
      local_124 = FUN_100e9fd0(local_148,&DAT_1015f4e0,&local_13c);
      if (-1 < local_124) {
        if (param_9 != (int *)0x0) {
          *param_9 = (int)local_13c;
        }
        piVar1 = (int *)(local_134 + 0xdf0);
        (&DAT_10172578)[*piVar1 * 0x45] = (&DAT_10172578)[*piVar1 * 0x45] - (ulonglong)local_fc;
        goto LAB_100dfa58;
      }
      puVar30 = (undefined4 *)0x0;
      if (puVar21 != (undefined4 *)0x0) {
        puVar30 = puVar18;
      }
      FUN_1000d040(iVar19,puVar30);
    }
    FUN_100e99c0(local_148);
  }
  else {
    FUN_100e98d0(local_148);
  }
  puVar18 = local_148;
  FUN_100e96b0(local_148);
  FUN_101326d0(puVar18,0x128);
  return local_124;
}

