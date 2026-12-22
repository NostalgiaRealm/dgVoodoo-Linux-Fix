/*
 * FUN_100cb070 at 100cb070
 * undefined FUN_100cb070(void)
 * Address ranges: 100cb070-100cc413
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_100cb070(int param_1,undefined8 *param_2,undefined4 *param_3,uint param_4,uint param_5,
                undefined8 param_6,undefined8 param_7,int *param_8,int *param_9)

{
  uint *puVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  undefined8 *puVar8;
  uint *puVar9;
  uint *puVar10;
  code *pcVar11;
  undefined4 uVar12;
  ulonglong *puVar13;
  byte *pbVar14;
  uint uVar15;
  code *pcVar16;
  bool bVar17;
  char cVar18;
  undefined4 *puVar19;
  int iVar20;
  undefined4 uVar21;
  int iVar22;
  uint uVar23;
  uint uVar24;
  undefined4 *puVar25;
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
  undefined1 auStack_138 [4];
  undefined4 *local_134;
  undefined4 *local_130;
  uint local_12c;
  int *local_128;
  undefined4 *local_124;
  int local_120;
  int local_11c;
  undefined4 *local_118;
  uint local_114;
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
  undefined4 local_d0;
  undefined4 uStack_cc;
  undefined4 local_c8;
  undefined4 uStack_c4;
  int local_c0;
  ulonglong local_bc;
  undefined8 local_b4;
  int local_ac;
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
  
  pcVar16 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  local_114 = param_5 & 0xff;
  local_11c = -0x7ff8fff2;
  puVar19 = (undefined4 *)0x0;
  if (param_3 != (undefined4 *)0x0) {
    puVar19 = param_3 + -2;
  }
  local_120 = param_1;
  local_118 = param_3;
  local_fc = param_4;
  local_f8 = param_8;
  local_f4 = param_2;
  if (puVar19 == (undefined4 *)0x0) {
    uVar21 = *(undefined4 *)(param_1 + 0xb24);
    puVar19 = (undefined4 *)FUN_1011e1a0(0x100);
    if (puVar19 == (undefined4 *)0x0) {
      puVar19 = (undefined4 *)0x0;
    }
    else {
      *(undefined8 *)(puVar19 + 0x3c) = 0;
      puVar19[0x3e] = puVar19;
      iVar20 = 0;
      if (*(int *)(param_1 + 0xacc) != 0) {
        iVar20 = *(int *)(param_1 + 0xacc) + 4;
      }
      puVar19[3] = iVar20;
      *(undefined8 *)(puVar19 + 4) = 0;
      local_130 = (undefined4 *)((int)puVar19 + 0x2d);
      *(undefined8 *)(puVar19 + 6) = 0;
      *(undefined8 *)(puVar19 + 10) = 0x100000000;
      *(undefined8 *)(puVar19 + 8) = 0xffffffff;
      puVar19[2] = &PTR_FUN_1014837c;
      puVar19[0xc] = &PTR_FUN_10148358;
      puVar19[0xd] = param_1;
      puVar19[0x12] = 0;
      puVar19[0x13] = uVar21;
      *(undefined8 *)(puVar19 + 0x15) = 0;
      *(undefined8 *)(puVar19 + 0x17) = 0;
      *(undefined8 *)(puVar19 + 0x19) = 0;
      puVar19[0x30] = 0;
      *(undefined8 *)(puVar19 + 0x32) = 0;
      *(undefined8 *)(puVar19 + 0x34) = 0;
      *(undefined8 *)(puVar19 + 0x36) = 0;
      puVar19[0x38] = param_4;
      puVar19[0x39] = 0;
      *(undefined2 *)(puVar19 + 0x3a) = 0;
      uVar34 = *param_2;
      uVar33 = param_2[3];
      uVar26 = param_2[2];
      *(undefined8 *)(puVar19 + 0x16) = param_2[1];
      *(undefined8 *)(puVar19 + 0x14) = uVar34;
      *(undefined8 *)(puVar19 + 0x1a) = uVar33;
      *(undefined8 *)(puVar19 + 0x18) = uVar26;
      uVar34 = param_2[4];
      uVar33 = param_2[7];
      uVar26 = param_2[6];
      *(undefined8 *)(puVar19 + 0x1e) = param_2[5];
      *(undefined8 *)(puVar19 + 0x1c) = uVar34;
      *(undefined8 *)(puVar19 + 0x22) = uVar33;
      *(undefined8 *)(puVar19 + 0x20) = uVar26;
      uVar34 = param_2[8];
      uVar33 = param_2[0xb];
      uVar26 = param_2[10];
      *(undefined8 *)(puVar19 + 0x26) = param_2[9];
      *(undefined8 *)(puVar19 + 0x24) = uVar34;
      *(undefined8 *)(puVar19 + 0x2a) = uVar33;
      *(undefined8 *)(puVar19 + 0x28) = uVar26;
      uVar26 = param_2[0xc];
      *(undefined8 *)(puVar19 + 0x2e) = param_2[0xd];
      *(undefined8 *)(puVar19 + 0x2c) = uVar26;
      *(undefined8 *)(puVar19 + 0x10) = 0;
      *(undefined8 *)(puVar19 + 0xe) = 0;
      (*pcVar16)();
      iVar20 = (*extraout_w11)(uVar21);
      *(bool *)local_130 = iVar20 == 1;
      *puVar19 = &PTR_FUN_10149624;
      puVar19[2] = &PTR_FUN_101495c8;
      puVar19[0xc] = &PTR_FUN_10148358;
      puVar19[0x3f] = param_1;
    }
    if (puVar19 == (undefined4 *)0x0) {
      return local_11c;
    }
  }
  else {
    uVar34 = *param_2;
    uVar33 = param_2[3];
    uVar26 = param_2[2];
    bVar17 = param_3 != (undefined4 *)0x0;
    puVar8 = (undefined8 *)&DAT_00000050;
    if (bVar17) {
      puVar8 = (undefined8 *)(param_3 + 0x12);
    }
    puVar8[1] = param_2[1];
    *puVar8 = uVar34;
    puVar8[3] = uVar33;
    puVar8[2] = uVar26;
    uVar34 = param_2[4];
    uVar33 = param_2[7];
    uVar26 = param_2[6];
    puVar8[5] = param_2[5];
    puVar8[4] = uVar34;
    puVar8[7] = uVar33;
    puVar8[6] = uVar26;
    uVar34 = param_2[8];
    uVar33 = param_2[0xb];
    uVar26 = param_2[10];
    puVar8[9] = param_2[9];
    puVar8[8] = uVar34;
    puVar8[0xb] = uVar33;
    puVar8[10] = uVar26;
    uVar26 = param_2[0xc];
    puVar8[0xd] = param_2[0xd];
    puVar8[0xc] = uVar26;
    puVar9 = (uint *)&DAT_000000e0;
    if (bVar17) {
      puVar9 = param_3 + 0x36;
    }
    *puVar9 = param_4;
    puVar25 = (undefined4 *)&DAT_000000e8;
    if (bVar17) {
      puVar25 = param_3 + 0x38;
    }
    *(undefined1 *)puVar25 = 0;
  }
  local_134 = puVar19 + 2;
  local_130 = local_134;
  FUN_1001b7d0(auStack_138);
  puVar19[5] = *(uint *)(DAT_1015cfec + 0x826) >> 2 & 1;
  puVar19[6] = *(uint *)(DAT_1015cfec + 0x82a) & 1;
  iVar22 = DAT_1015cfec;
  iVar20 = *(int *)(DAT_1015cfec + 0xf8);
  *(int *)(DAT_1015cfec + 0xf8) = iVar20 + 1;
  if ((iVar20 == 0) && (*(char *)(iVar22 + 0x789) != '\0')) {
    uVar21 = (*(code *)PTR_FUN_10154108)(0x80000002);
    *(undefined4 *)(iVar22 + 0xf4) = uVar21;
  }
  puVar30 = local_134;
  local_b4 = 0;
  uStack_cc = puVar19[0x15];
  uStack_c4 = puVar19[0x16];
  iVar20 = puVar19[0x29];
  puVar25 = puVar19 + 0x1b;
  local_bc = 0x100000001;
  local_d0 = *puVar25;
  uVar23 = 1;
  local_12c = 1;
  uVar24 = 0;
  local_c8 = puVar19[0x1c];
  local_ac = iVar20;
  uStack_a8 = uStack_cc;
  local_a4 = uStack_c4;
  if (puVar19[0x24] == -1) {
LAB_100cb47c:
    if (puVar19[0x28] != 0) {
      if (local_114 != 0) {
        local_bc = local_bc | 0x200000000;
        puVar30 = puVar19 + 0x26;
        local_c0 = puVar19[0x28];
        uVar21 = (*pcVar16)();
        iVar20 = (*extraout_w11_01)(uVar21,&local_c0,&local_d0,*puVar30);
        puVar19[0x12] = iVar20;
        local_12c = (uint)(iVar20 != 0);
      }
      if (local_12c == 0) goto LAB_100cc1fc;
    }
    iVar20 = DAT_1015cfec;
    puVar9 = puVar19 + 0x14;
    puVar10 = (uint *)*puVar9;
    uVar24 = 0;
    puVar1 = (uint *)(DAT_1015cfec + 0xe0);
    uVar23 = *puVar1;
    if (uVar23 != 0) {
      do {
        if (*(uint **)(*(int *)(DAT_1015cfec + 0xdc) + uVar24 * 0x10) == puVar10) goto LAB_100cb654;
        uVar24 = uVar24 + 1;
      } while (uVar24 < uVar23);
    }
    if (uVar24 == uVar23) {
      iVar22 = (*(code *)PTR_FUN_1015421c)(puVar10);
      uStack_104 = CONCAT31(uStack_104._1_3_,iVar22 != 0);
      uStack_108 = *(uint *)(iVar20 + 0xf0);
      *(uint *)(iVar20 + 0xf0) = uStack_108 + 1;
      local_110 = puVar10;
      iVar22 = (*(code *)PTR_FUN_1015421c)(puVar10);
      pcVar11 = (code *)PTR_FUN_101541f4;
      if (iVar22 != 0) {
        pcVar11 = (code *)PTR_FUN_101541f8;
      }
      uStack_10c = (*pcVar11)(puVar10,0xfffffffc);
      puVar10 = (uint *)(iVar20 + 0xe4);
      uVar24 = *puVar10;
      piVar2 = (int *)(iVar20 + 0xdc);
      if (*puVar1 == uVar24) {
        local_124 = (undefined4 *)(uVar24 << 1);
        if (uVar24 == 0) {
          local_124 = (undefined4 *)&DAT_00000010;
        }
        iVar22 = (int)local_124 * 0x10;
        if ((uint)local_124 >> 0x1c != 0) {
          iVar22 = -1;
        }
        iVar22 = FUN_1011e290(iVar22);
        if (iVar22 == 0) goto LAB_100cb654;
        FUN_1011ec30(iVar22,*piVar2,((ulonglong)*puVar10 & 0xfffffff) << 4);
        FUN_1011e2b0(*piVar2);
        *piVar2 = iVar22;
        *puVar10 = (uint)local_124;
      }
      puVar8 = (undefined8 *)(*piVar2 + *puVar1 * 0x10);
      puVar8[1] = CONCAT44(uStack_104,uStack_108);
      *puVar8 = CONCAT44(uStack_10c,local_110);
      *puVar1 = *puVar1 + 1;
    }
LAB_100cb654:
    uVar29 = FUN_1001d228(local_134,*puVar9);
    if ((uVar29 & 1) == 0) goto LAB_100cc1fc;
    local_100 = puVar19 + 0x13;
    puVar30 = puVar19 + 0x20;
    puVar31 = puVar19 + 0x1f;
    uVar21 = (*pcVar16)();
    (*extraout_w11_02)(uVar21,*puVar9,*puVar31,*puVar30);
    uVar24 = *puVar9;
    piVar2 = (int *)(iVar20 + 0xd4);
    puVar19[4] = puVar19[0x2d];
    if (*piVar2 == 0) {
      iVar22 = (*(code *)PTR_FUN_101541ac)();
      *(bool *)(iVar20 + 0x970) = iVar22 != 0;
    }
    iVar22 = FUN_1011af10(iVar20,uVar24);
    if ((iVar22 != 0) && (*(int *)(iVar22 + 0x14) != 0)) {
      FUN_1011aeb0(iVar22,uVar24,*(int *)(iVar22 + 0x14));
    }
    local_110 = (uint *)(iVar20 + 0xe8);
    uStack_88 = 0;
    uStack_90 = 0;
    uStack_98 = ZEXT48(local_134);
    uStack_78 = 0;
    uStack_68 = 0;
    uStack_70 = 0;
    uStack_58 = 0;
    local_60 = 0;
    local_50 = 0;
    uStack_10c = ~*local_110;
    local_a0 = (ulonglong)uVar24;
    uVar23 = (uStack_10c & 0xaaaaaaaa) >> 1 | (uStack_10c & 0x55555555) << 1;
    uVar23 = (uVar23 & 0xcccccccc) >> 2 | (uVar23 & 0x33333333) << 2;
    uVar23 = (uVar23 & 0xf0f0f0f0) >> 4 | (uVar23 & 0xf0f0f0f) << 4;
    uVar23 = (uVar23 & 0xff00ff00) >> 8 | (uVar23 & 0xff00ff) << 8;
    uVar15 = 0;
    for (uVar23 = (uint)LZCOUNT(uVar23 >> 0x10 | uVar23 << 0x10); (1 - (uVar23 >> 5) & 0xff) == 0;
        uVar23 = (uint)LZCOUNT(uVar23 >> 0x10 | uVar23 << 0x10)) {
      uStack_108 = uVar15 + 0x20;
      if (0x3f < uStack_108) {
        local_80 = 0xffffffff;
        goto LAB_100cb800;
      }
      uVar23 = 0;
      if (0x20 - uVar15 < 0x20) {
        uVar23 = 0xffffffff;
      }
      uStack_10c = ~(local_110[uStack_108 >> 5] | uVar23);
      uVar23 = (uStack_10c & 0xaaaaaaaa) >> 1 | (uStack_10c & 0x55555555) << 1;
      uVar23 = (uVar23 & 0xcccccccc) >> 2 | (uVar23 & 0x33333333) << 2;
      uVar23 = (uVar23 & 0xf0f0f0f0) >> 4 | (uVar23 & 0xf0f0f0f) << 4;
      uVar23 = (uVar23 & 0xff00ff00) >> 8 | (uVar23 & 0xff00ff) << 8;
      uVar15 = uStack_108;
    }
    pbVar14 = (byte *)((int)&uStack_10c + ((int)uVar23 >> 3));
    *pbVar14 = *pbVar14 & ((byte)(1 << (ulonglong)(uVar23 & 7)) ^ 0xff);
    local_80 = (ulonglong)(uVar15 + uVar23);
    uStack_108 = uVar15;
LAB_100cb800:
    pbVar14 = (byte *)(((uint)(local_80 >> 3) & 3) + iVar20 + ((int)(local_80 >> 5) + 0x3a) * 4);
    *pbVar14 = *pbVar14 | (byte)(1 << (ulonglong)((uint)local_80 & 7));
    uVar21 = *(undefined4 *)(iVar20 + 0xb8);
    iVar22 = *(int *)(iVar20 + 0xc0) + (uint)local_80 * DAT_10155024;
    uVar26 = FUN_1011ec30(iVar22,PTR_DAT_10155020);
    *(undefined4 *)(iVar22 + DAT_1015502c) = uVar21;
    *(code **)(iVar22 + DAT_10155028) = FUN_1011af60;
    *(undefined4 *)(iVar22 + DAT_10155030) = 0;
    uVar21 = FUN_1011aeb0(uVar26,uVar24,iVar22);
    uStack_90 = CONCAT44(uVar21,(undefined4)uStack_90);
    uStack_88 = CONCAT44(uStack_88._4_4_,iVar22);
    uVar23 = (*(code *)PTR_FUN_101541ac)();
    piVar3 = (int *)(iVar20 + 0xd8);
    iVar22 = *piVar3;
    piVar4 = (int *)(iVar20 + 0xd0);
    uStack_68._0_6_ = CONCAT15(uVar23 == uVar24,(undefined5)uStack_68);
    if (*piVar2 == iVar22) {
      local_128 = (int *)(iVar22 << 1);
      if (iVar22 == 0) {
        local_128 = (int *)&DAT_00000010;
      }
      iVar22 = (int)local_128 * 0x58;
      if (ZEXT48(local_128) * 0x58 >> 0x20 != 0) {
        iVar22 = -1;
      }
      local_124 = (undefined4 *)FUN_1011e290(iVar22);
      if (local_124 != (undefined4 *)0x0) {
        FUN_1011ec30(local_124,*piVar4,*piVar3 * 0x58);
        FUN_1011e2b0(*piVar4);
        *piVar4 = (int)local_124;
        *piVar3 = (int)local_128;
        goto LAB_100cb934;
      }
    }
    else {
LAB_100cb934:
      puVar13 = (ulonglong *)(*piVar4 + *piVar2 * 0x58);
      puVar13[1] = uStack_98;
      *puVar13 = local_a0;
      puVar13[3] = uStack_88;
      puVar13[2] = uStack_90;
      puVar13[5] = uStack_78;
      puVar13[4] = local_80;
      puVar13[7] = uStack_68;
      puVar13[6] = uStack_70;
      puVar13[9] = uStack_58;
      puVar13[8] = local_60;
      puVar13[10] = local_50;
      *piVar2 = *piVar2 + 1;
    }
    if (*puVar1 != 0) {
      uVar23 = 0;
      do {
        puVar10 = (uint *)(*(int *)(iVar20 + 0xdc) + uVar23 * 0x10);
        if (*puVar10 == uVar24) {
          uVar23 = puVar10[2];
          if (uVar23 != 0xffffffff) {
            if (*(char *)(*(int *)(iVar20 + 0xdc) + uVar23 * 0x10 + 0xc) == '\0') {
              uVar21 = (*(code *)PTR_FUN_101541f4)(uVar24,0xfffffffc);
              iVar22 = 0xb4;
            }
            else {
              uVar21 = (*(code *)PTR_FUN_101541f8)();
              iVar22 = 0xb8;
            }
            uVar12 = *(undefined4 *)(iVar20 + iVar22);
            iVar22 = *(int *)(iVar20 + 0xbc) + uVar23 * DAT_10155014;
            uVar26 = FUN_1011ec30(iVar22,PTR_DAT_10155010);
            *(undefined4 *)(iVar22 + DAT_10155018) = uVar21;
            *(undefined4 *)(iVar22 + DAT_1015501c) = uVar12;
            FUN_1011aeb0(uVar26,uVar24,iVar22);
          }
          break;
        }
        uVar23 = uVar23 + 1;
      } while (uVar23 < *puVar1);
    }
    (*(code *)PTR_FUN_10154278)(uVar24,0xaaaa,2000,0);
    *(int *)(iVar20 + 0xcc) = *(int *)(iVar20 + 0xcc) + 1;
    local_128 = (int *)((int)puVar19 + 0xbd);
    if (*(char *)local_128 == '\0') {
      iVar22 = (*(code *)PTR_FUN_101541f8)(puVar19[0x14],0xffffffec);
      if (iVar22 != 0x40300) {
        (*(code *)PTR_FUN_10154280)(puVar19[0x14],0xffffffec,0x40300);
      }
      uVar24 = (*(code *)PTR_FUN_101541f8)(puVar19[0x14],0xfffffff0);
      if ((uVar24 & 0xcf0000) != 0xcf0000) {
        (*(code *)PTR_FUN_10154280)(puVar19[0x14],0xfffffff0,0xcf0000);
      }
    }
    puVar30 = puVar19 + 5;
    puVar31 = puVar19 + 6;
    puVar28 = puVar19 + 0x21;
    puVar27 = puVar19 + 0x1c;
    uVar21 = (*pcVar16)();
    iVar22 = (*extraout_w11_03)(uVar21,*extraout_w8,*puVar25,*puVar27,*puVar28,*puVar31,*puVar30,
                                puVar19[0x1d],puVar19[0x1e]);
    puVar19[0x30] = iVar22;
    if (iVar22 == 0) {
LAB_100cbd00:
      uVar21 = (*pcVar16)();
      (*extraout_w11_06)(uVar21,*puVar9);
      goto LAB_100cc1fc;
    }
    if ((char)*local_128 == '\0') {
      iVar22 = (*(code *)PTR_FUN_10154220)(puVar19[0x14]);
      if (iVar22 == 0) {
        (*(code *)PTR_FUN_10154290)(puVar19[0x14],1);
      }
      local_e0 = *(undefined8 *)(puVar19 + 0x19);
      local_f0 = CONCAT44(puVar19[0x1c],*puVar25);
      uStack_e8 = *(undefined8 *)(puVar19 + 0x1d);
      *(undefined1 *)(puVar19 + 0xb) = 1;
      FUN_10036568(local_134);
      if ((*(char *)(iVar20 + 0x95a) == '\0') && (*(char *)((int)puVar19 + 0xbe) == '\0')) {
        uVar29 = 0;
      }
      else {
        uVar29 = 1;
      }
      puVar25 = puVar19 + 0x14;
      uVar21 = (*pcVar16)();
      cVar18 = (*extraout_w11_04)(uVar21,*puVar25,&local_f0,uVar29 & 0xffffffff);
      puVar25 = local_134;
      uVar24 = local_12c;
      if (cVar18 == '\0') {
        uVar24 = 0;
      }
      FUN_100365f0(local_134);
      FUN_10036670(puVar25);
      if ((*(char *)(iVar20 + 0x95a) != '\0') && (*(char *)((int)puVar19 + 0xbe) == '\0')) {
        (*(code *)PTR_FUN_10154244)(*puVar9,0x400,0x44454745,0);
      }
      if (uVar24 == 0) {
        uVar21 = (*pcVar16)();
        (*extraout_w11_05)(uVar21);
        puVar19[0x30] = 0;
        goto LAB_100cbd00;
      }
    }
    do {
      iVar20 = DAT_1015d004 + 1;
      cVar18 = '\x01';
      bVar17 = (bool)ExclusiveMonitorPass(0x1015d004,0x10);
      if (bVar17) {
        cVar18 = ExclusiveMonitorsStatus();
        DAT_1015d004 = iVar20;
      }
    } while (cVar18 != '\0');
    DataMemoryBarrier(2,3);
    if (iVar20 == 1) {
      puVar25 = (undefined4 *)FUN_1011e1a0(0x5c);
      iVar20 = DAT_1015cfec;
      uVar26 = 0;
      if (puVar25 == (undefined4 *)0x0) {
        DAT_1015cff4 = (undefined4 *)0x0;
      }
      else {
        *puVar25 = &DAT_10148428;
        piVar2 = puVar25 + 5;
        puVar25[1] = iVar20;
        *(undefined8 *)(puVar25 + 2) = 0;
        piVar3 = puVar25 + 1;
        puVar25[4] = 0;
        DAT_1015cff4 = puVar25;
        *(undefined8 *)(puVar25 + 7) = 0;
        *(undefined8 *)(puVar25 + 5) = 0;
        *(undefined8 *)(puVar25 + 0xb) = 0;
        *(undefined8 *)(puVar25 + 9) = 0;
        puVar25[0xd] = 0;
        *(undefined8 *)(puVar25 + 0x10) = 0;
        *(undefined8 *)(puVar25 + 0xe) = 0;
        *(undefined8 *)(puVar25 + 0x14) = 0;
        *(undefined8 *)(puVar25 + 0x12) = 0;
        puVar25[0x16] = 0;
        *(undefined8 *)(puVar25 + 7) = 0;
        piVar2[0] = 0;
        piVar2[1] = 0;
        *(undefined8 *)(puVar25 + 0xb) = 0;
        *(undefined8 *)(puVar25 + 9) = 0;
        puVar25[0xd] = 0;
        *(undefined8 *)(puVar25 + 0x10) = 0;
        *(undefined8 *)(puVar25 + 0xe) = 0;
        *(undefined8 *)(puVar25 + 0x14) = 0;
        *(undefined8 *)(puVar25 + 0x12) = 0;
        puVar25[0x16] = 0;
        iVar20 = *piVar3;
        if ((*(uint *)(iVar20 + 0x846) & 1) == 0) {
          bVar17 = true;
        }
        else {
          iVar20 = FUN_1011b7a8(iVar20 + 0x60,0,0x1014a990,1,puVar25);
          *piVar2 = iVar20;
          uVar26 = extraout_x1;
          if (iVar20 != 0) {
            iVar20 = FUN_1011b7a8(*piVar3 + 0x60,extraout_x1,0x1014a9a8,3,puVar25);
            piVar4 = puVar25 + 6;
            *piVar4 = iVar20;
            if (iVar20 != 0) {
              iVar20 = FUN_1011b7a8(*piVar3 + 0x60,extraout_x1_00,s_GetWindowDC_1014a9b0,1,puVar25);
              piVar5 = puVar25 + 7;
              *piVar5 = iVar20;
              if (iVar20 != 0) {
                iVar20 = FUN_1011b7a8(*piVar3 + 0x60,extraout_x1_01,s_ReleaseDC_1014a9c0,2,puVar25);
                piVar6 = puVar25 + 8;
                *piVar6 = iVar20;
                if (iVar20 != 0) {
                  iVar20 = FUN_1011b7a8(*piVar3 + 0x60,extraout_x1_02,s_BeginPaint_1014a9d0,2,
                                        puVar25);
                  piVar7 = puVar25 + 9;
                  *piVar7 = iVar20;
                  if (iVar20 != 0) {
                    iVar20 = FUN_1011b7a8(*piVar3 + 0x60,extraout_x1_03,s_EndPaint_1014a9e0,2,
                                          puVar25);
                    puVar25[10] = iVar20;
                    if (iVar20 != 0) {
                      uVar21 = FUN_1011bce8(*piVar3 + 0x60,*piVar2);
                      puVar25[0xe] = uVar21;
                      uVar21 = FUN_1011bce8(extraout_x12 & 0xffffffff,*piVar4);
                      puVar25[0xf] = uVar21;
                      uVar21 = FUN_1011bce8(extraout_x12_00 & 0xffffffff,*piVar5);
                      puVar25[0x10] = uVar21;
                      uVar21 = FUN_1011bce8(extraout_x12_01 & 0xffffffff,*piVar6);
                      puVar25[0x11] = uVar21;
                      uVar21 = FUN_1011bce8(extraout_x12_02 & 0xffffffff,*piVar7);
                      puVar25[0x12] = uVar21;
                      uVar21 = FUN_1011bce8(extraout_x12_03 & 0xffffffff,extraout_x13 & 0xffffffff);
                      puVar25[0x13] = uVar21;
                      bVar17 = true;
                      uVar26 = extraout_x1_04;
                      iVar20 = extraout_w11_07;
                      goto LAB_100cbfec;
                    }
                    FUN_1011bb38(*piVar3 + 0x60,*piVar7,puVar25);
                  }
                  FUN_1011bb38(*piVar3 + 0x60,*piVar6,puVar25);
                }
                FUN_1011bb38(*piVar3 + 0x60,*piVar5,puVar25);
              }
              FUN_1011bb38(*piVar3 + 0x60,*piVar4,puVar25);
            }
            FUN_1011bb38(*piVar3 + 0x60,*piVar2,puVar25);
            uVar26 = extraout_x1_05;
          }
          iVar20 = *piVar3;
          bVar17 = false;
        }
LAB_100cbfec:
        if ((*(uint *)(iVar20 + 0x846) >> 1 & 1) == 0) {
LAB_100cc0f0:
          if (bVar17) goto LAB_100cc10c;
        }
        else if (bVar17) {
          iVar20 = FUN_1011b7a8(iVar20 + 0x60,uVar26,s_SetCursor_1014a9f0,1,puVar25);
          piVar2 = puVar25 + 0xb;
          *piVar2 = iVar20;
          if (iVar20 != 0) {
            iVar20 = FUN_1011b7a8(*piVar3 + 0x60,extraout_x1_06,s_DefWindowProcA_1014aa00,4,puVar25)
            ;
            piVar4 = puVar25 + 0xc;
            *piVar4 = iVar20;
            if (iVar20 != 0) {
              iVar20 = FUN_1011b7a8(*piVar3 + 0x60,extraout_x1_07,s_DefWindowProcW_1014aa10,4,
                                    puVar25);
              puVar25[0xd] = iVar20;
              if (iVar20 != 0) {
                uVar21 = FUN_1011bce8(*piVar3 + 0x60,*piVar2);
                puVar25[0x14] = uVar21;
                uVar21 = FUN_1011bce8(extraout_x11 & 0xffffffff,*piVar4);
                puVar25[0x15] = uVar21;
                uVar21 = FUN_1011bce8(extraout_x11_00 & 0xffffffff,extraout_x12_04 & 0xffffffff);
                puVar25[0x16] = uVar21;
                bVar17 = true;
                goto LAB_100cc0f0;
              }
              FUN_1011bb38(*piVar3 + 0x60,*piVar4,puVar25);
            }
            FUN_1011bb38(*piVar3 + 0x60,*piVar2,puVar25);
          }
          bVar17 = false;
          goto LAB_100cc0f0;
        }
        FUN_100328e8(puVar25);
      }
    }
LAB_100cc10c:
    puVar25 = (undefined4 *)0x0;
    if (local_134 != (undefined4 *)0x0) {
      puVar25 = puVar19 + 0xc;
    }
    if (DAT_1015cff4 != (undefined4 *)0x0) {
      piVar2 = DAT_1015cff4 + 2;
      puVar1 = DAT_1015cff4 + 4;
      puVar10 = DAT_1015cff4 + 3;
      uVar24 = *puVar1;
      if (*puVar10 == uVar24) {
        uVar23 = uVar24 << 1;
        if (uVar24 == 0) {
          uVar23 = 0x10;
        }
        iVar20 = uVar23 * 4;
        if (uVar23 >> 0x1e != 0) {
          iVar20 = -1;
        }
        iVar20 = FUN_1011e290(iVar20);
        if (iVar20 == 0) goto LAB_100cc1b8;
        FUN_1011ec30(iVar20,*piVar2,((ulonglong)*puVar1 & 0x3fffffff) << 2);
        FUN_1011e2b0(*piVar2);
        *piVar2 = iVar20;
        *puVar1 = uVar23;
      }
      *(undefined4 **)(*piVar2 + *puVar10 * 4) = puVar25;
      *puVar10 = *puVar10 + 1;
    }
LAB_100cc1b8:
    if ((char)*local_128 == '\0') {
LAB_100cc1e4:
      uVar32 = 1;
    }
    else {
      uVar24 = *puVar9;
      uVar23 = (*(code *)PTR_FUN_101541ac)();
      uVar32 = 0;
      if (uVar23 == uVar24) goto LAB_100cc1e4;
    }
    *(undefined1 *)((int)puVar19 + 0xe9) = uVar32;
    bVar17 = true;
  }
  else {
    local_128 = puVar19 + 0x27;
    local_124 = puVar25;
    do {
      if (uVar23 == 0) goto LAB_100cc1fc;
      local_c0 = *local_128;
      if (((*(char *)(puVar19 + 0x2f) == '\0') || (iVar20 != 0)) && (uVar24 != 0)) {
        uVar29 = 0;
      }
      else {
        uVar29 = 1;
      }
      (*pcVar16)();
      iVar22 = (*extraout_w11_00)(puVar30,&local_c0,&local_d0,puVar19[0x25],uVar29 & 0xffffffff,
                                  uVar24);
      if (iVar22 == 0) {
        uVar23 = 0;
      }
      else {
        puVar19[uVar24 + 0xe] = iVar22;
      }
      uVar24 = uVar24 + 1;
    } while (uVar24 < puVar19[0x24] + 1);
    puVar25 = local_124;
    local_12c = uVar23;
    if (uVar23 != 0) goto LAB_100cb47c;
LAB_100cc1fc:
    iVar22 = DAT_1015cfec;
    iVar20 = *(int *)(DAT_1015cfec + 0xf8) + -1;
    *(int *)(DAT_1015cfec + 0xf8) = iVar20;
    if ((iVar20 == 0) && (*(char *)(iVar22 + 0x789) != '\0')) {
      puVar25 = (undefined4 *)(iVar22 + 0xf4);
      (*(code *)PTR_FUN_10154108)(*puVar25);
      *puVar25 = 0;
    }
    bVar17 = false;
  }
  FUN_1001b8a0(auStack_138);
  iVar20 = local_120;
  puVar25 = local_130;
  if (bVar17) {
    if (local_114 != 0) {
      iVar20 = 0;
      if (puVar19[0x12] != 0) {
        iVar20 = puVar19[0x12] + 0x5c;
      }
      iVar22 = 0;
      if (puVar19[0xf] != 0) {
        iVar22 = puVar19[0xf] + 0x5c;
      }
      FUN_100c4798(puVar19[0x3f],iVar22,iVar20);
      if (local_118 == (undefined4 *)0x0) {
        piVar2 = puVar19 + 0x3d;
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
      local_11c = 0;
      puVar25 = local_130;
LAB_100cc334:
      puVar30 = (undefined4 *)0x0;
      if (puVar19 != (undefined4 *)0x0) {
        puVar30 = puVar25;
      }
      *local_f8 = (int)puVar30;
      puVar19 = (undefined4 *)(local_120 + 0xb2c);
      if (*(char *)((int)local_f4 + 0x6d) == '\0') {
        uStack_e8 = *(undefined8 *)((int)local_f4 + 0xc);
        local_f0 = *(undefined8 *)((int)local_f4 + 4);
        local_e0 = *(undefined8 *)((int)local_f4 + 0x14);
        local_d8 = *(undefined4 *)((int)local_f4 + 0x44);
        FUN_100046e0(*(undefined4 *)(local_120 + 0x58f0),*puVar19,&local_f0,(int)local_f4 + 0x1c);
      }
      iVar20 = local_120;
      uVar21 = FUN_10004990(*(undefined4 *)(local_120 + 0x58f0),*puVar19);
      *(undefined4 *)(iVar20 + 0xb1c) = uVar21;
      return local_11c;
    }
    puVar30 = (undefined4 *)0x0;
    if (puVar19 != (undefined4 *)0x0) {
      puVar30 = local_130;
    }
    local_118 = puVar30;
    uVar29 = FUN_1000f570(local_120 + 0xb30,&local_118);
    if ((uVar29 & 1) != 0) {
      local_130 = (undefined4 *)0x0;
      local_11c = FUN_100d6140(puVar19,&DAT_101481a0,&local_130);
      if (-1 < local_11c) {
        if (param_9 != (int *)0x0) {
          *param_9 = (int)local_130;
        }
        (&DAT_101589c0)[*(int *)(local_120 + 0xb2c) * 0x46] =
             (&DAT_101589c0)[*(int *)(local_120 + 0xb2c) * 0x46] - (ulonglong)local_fc;
        goto LAB_100cc334;
      }
      FUN_1000c990(iVar20,puVar30);
    }
    FUN_100d5a78(puVar19);
  }
  else {
    FUN_100d5a10(puVar19);
  }
  FUN_100d5910(puVar19);
  FUN_1011e240(puVar19,0x100);
  return local_11c;
}

