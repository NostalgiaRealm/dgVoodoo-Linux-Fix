/*
 * FUN_1800e32fc at 1800e32fc
 * longlong * __fastcall FUN_1800e32fc(longlong param_1, longlong * param_2, longlong * param_3, longlong * param_4, int * param_5, uint * param_6, uint param_7, uint param_8, int param_9, int param_10)
 * Address ranges: 1800e32fc-1800e367b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

longlong *
FUN_1800e32fc(longlong param_1,longlong *param_2,longlong *param_3,longlong *param_4,int *param_5,
             uint *param_6,uint param_7,uint param_8,int param_9,int param_10)

{
  uint *puVar1;
  uint *puVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  short sVar8;
  short sVar9;
  short sVar10;
  short sVar11;
  short sVar12;
  short sVar13;
  short sVar14;
  short sVar15;
  short sVar16;
  short sVar17;
  short sVar18;
  uint *puVar19;
  uint *puVar20;
  uint *puVar21;
  uint *puVar22;
  uint *puVar23;
  uint *puVar24;
  bool bVar25;
  int iVar26;
  int iVar27;
  longlong lVar28;
  undefined8 uVar29;
  ulonglong uVar30;
  ulonglong uVar31;
  uint uVar32;
  uint uVar33;
  uint *puVar34;
  int iVar35;
  int iVar36;
  char *pcVar37;
  undefined8 *puVar38;
  char *pcVar39;
  uint uVar40;
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  uint local_res8;
  uint local_a8;
  int local_a0;
  undefined8 *local_98;
  ulonglong uVar41;
  
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  param_2[4] = 0;
  param_2[5] = 0;
  if (*(longlong *)(param_1 + 0xb10) == 0) {
    return param_2;
  }
  if (param_10 == 0) {
    lVar28 = (**(code **)(*param_3 + 0x50))(param_3);
    param_10 = *(int *)(lVar28 + 0x20);
  }
  uVar29 = FUN_1800e02dc(param_10);
  iVar35 = (int)uVar29;
  uVar30 = FUN_1800e0378(param_10);
  iVar36 = param_5[3] - *param_5;
  uVar41 = (ulonglong)(uint)(param_5[4] - param_5[1]) / (uVar30 & 0xffffffff);
  iVar26 = (int)uVar41;
  uVar31 = FUN_1800e032c(param_10);
  uVar31 = uVar31 & 0xffffffff;
  uVar29 = FUN_1800e015c(param_10);
  iVar27 = (int)uVar29;
  if (iVar35 != 0) {
    iVar27 = iVar35;
  }
  uVar31 = (ulonglong)(uint)(iVar27 * iVar36) / (uVar31 & 0xffffffff);
  uVar33 = (uint)uVar31;
  local_a8 = uVar33 + 0xff & 0xffffff00;
  local_res8 = (param_5[5] - param_5[2]) * local_a8 * iVar26;
  local_a0 = param_10;
  if ((param_10 == 0x2c) || (param_10 == 0x2d)) {
    if (param_9 == 0) {
      iVar36 = iVar36 * 4;
      local_a0 = 0x2a;
    }
    else {
      if (param_9 != 1) goto LAB_1800e3447;
      local_a0 = 0x3e;
    }
    local_a8 = iVar36 + 0xffU & 0xffffff00;
    local_res8 = local_a8 * iVar26;
  }
LAB_1800e3447:
  bVar25 = FUN_1800e7964(param_4,local_res8,param_2);
  if (bVar25) {
    if (((param_10 == 0x2c) || (param_10 == 0x2d)) && (param_9 == 1)) {
      if (iVar26 != 0) {
        iVar36 = param_5[3];
        iVar27 = *param_5;
        pcVar39 = (char *)*param_2;
        uVar32 = (uint)(iVar36 - iVar27) >> 4;
        uVar33 = uVar32;
        pcVar37 = pcVar39;
        puVar34 = param_6;
        do {
          for (; uVar33 != 0; uVar33 = uVar33 - 1) {
            puVar1 = param_6 + 8;
            puVar19 = param_6 + 9;
            puVar20 = param_6 + 10;
            puVar21 = param_6 + 0xb;
            auVar44._0_4_ = param_6[4] >> 0x18;
            auVar44._4_4_ = param_6[5] >> 0x18;
            auVar44._8_4_ = param_6[6] >> 0x18;
            auVar44._12_4_ = param_6[7] >> 0x18;
            auVar45._0_4_ = *param_6 >> 0x18;
            auVar45._4_4_ = param_6[1] >> 0x18;
            auVar45._8_4_ = param_6[2] >> 0x18;
            auVar45._12_4_ = param_6[3] >> 0x18;
            auVar45 = packssdw(auVar45,auVar44);
            puVar2 = param_6 + 0xc;
            puVar22 = param_6 + 0xd;
            puVar23 = param_6 + 0xe;
            puVar24 = param_6 + 0xf;
            param_6 = param_6 + 0x10;
            auVar43._0_4_ = *puVar1 >> 0x18;
            auVar43._4_4_ = *puVar19 >> 0x18;
            auVar43._8_4_ = *puVar20 >> 0x18;
            auVar43._12_4_ = *puVar21 >> 0x18;
            auVar42._0_4_ = *puVar2 >> 0x18;
            auVar42._4_4_ = *puVar22 >> 0x18;
            auVar42._8_4_ = *puVar23 >> 0x18;
            auVar42._12_4_ = *puVar24 >> 0x18;
            auVar44 = packssdw(auVar43,auVar42);
            sVar3 = auVar45._0_2_;
            sVar4 = auVar45._2_2_;
            sVar5 = auVar45._4_2_;
            sVar6 = auVar45._6_2_;
            sVar7 = auVar45._8_2_;
            sVar8 = auVar45._10_2_;
            sVar9 = auVar45._12_2_;
            sVar10 = auVar45._14_2_;
            sVar11 = auVar44._0_2_;
            sVar12 = auVar44._2_2_;
            sVar13 = auVar44._4_2_;
            sVar14 = auVar44._6_2_;
            sVar15 = auVar44._8_2_;
            sVar16 = auVar44._10_2_;
            sVar17 = auVar44._12_2_;
            sVar18 = auVar44._14_2_;
            *pcVar39 = (0 < sVar3) * (sVar3 < 0x100) * auVar45[0] - (0xff < sVar3);
            pcVar39[1] = (0 < sVar4) * (sVar4 < 0x100) * auVar45[2] - (0xff < sVar4);
            pcVar39[2] = (0 < sVar5) * (sVar5 < 0x100) * auVar45[4] - (0xff < sVar5);
            pcVar39[3] = (0 < sVar6) * (sVar6 < 0x100) * auVar45[6] - (0xff < sVar6);
            pcVar39[4] = (0 < sVar7) * (sVar7 < 0x100) * auVar45[8] - (0xff < sVar7);
            pcVar39[5] = (0 < sVar8) * (sVar8 < 0x100) * auVar45[10] - (0xff < sVar8);
            pcVar39[6] = (0 < sVar9) * (sVar9 < 0x100) * auVar45[0xc] - (0xff < sVar9);
            pcVar39[7] = (0 < sVar10) * (sVar10 < 0x100) * auVar45[0xe] - (0xff < sVar10);
            pcVar39[8] = (0 < sVar11) * (sVar11 < 0x100) * auVar44[0] - (0xff < sVar11);
            pcVar39[9] = (0 < sVar12) * (sVar12 < 0x100) * auVar44[2] - (0xff < sVar12);
            pcVar39[10] = (0 < sVar13) * (sVar13 < 0x100) * auVar44[4] - (0xff < sVar13);
            pcVar39[0xb] = (0 < sVar14) * (sVar14 < 0x100) * auVar44[6] - (0xff < sVar14);
            pcVar39[0xc] = (0 < sVar15) * (sVar15 < 0x100) * auVar44[8] - (0xff < sVar15);
            pcVar39[0xd] = (0 < sVar16) * (sVar16 < 0x100) * auVar44[10] - (0xff < sVar16);
            pcVar39[0xe] = (0 < sVar17) * (sVar17 < 0x100) * auVar44[0xc] - (0xff < sVar17);
            pcVar39[0xf] = (0 < sVar18) * (sVar18 < 0x100) * auVar44[0xe] - (0xff < sVar18);
            pcVar39 = pcVar39 + 0x10;
          }
          for (uVar30 = 0; (uint)uVar30 < (iVar36 - iVar27 & 0xfU);
              uVar30 = (ulonglong)((uint)uVar30 + 1)) {
            pcVar39[uVar30] = (char)(param_6[uVar30] >> 0x18);
          }
          param_6 = (uint *)((longlong)puVar34 + (ulonglong)param_7);
          pcVar39 = pcVar37 + local_a8;
          uVar40 = (int)uVar41 - 1;
          uVar41 = (ulonglong)uVar40;
          uVar33 = uVar32;
          pcVar37 = pcVar39;
          puVar34 = param_6;
        } while (uVar40 != 0);
      }
    }
    else if ((param_7 == local_a8) && (uVar33 == param_7)) {
      uVar32 = param_5[2];
      if (uVar32 < (uint)param_5[5]) {
        puVar38 = (undefined8 *)*param_2;
        do {
          FUN_1800fa6b0(puVar38,(undefined8 *)param_6,
                        (ulonglong)((param_5[4] - param_5[1]) * uVar33) / (uVar30 & 0xffffffff));
          param_6 = (uint *)((longlong)param_6 + (ulonglong)param_8);
          puVar38 = (undefined8 *)((longlong)puVar38 + (ulonglong)(local_a8 * iVar26));
          uVar32 = uVar32 + 1;
        } while (uVar32 < (uint)param_5[5]);
      }
    }
    else {
      uVar33 = param_5[2];
      if (uVar33 < (uint)param_5[5]) {
        local_98 = (undefined8 *)*param_2;
        do {
          if (iVar26 != 0) {
            uVar30 = uVar41;
            puVar34 = param_6;
            do {
              FUN_1800fa6b0(local_98,(undefined8 *)puVar34,uVar31);
              local_98 = (undefined8 *)((longlong)local_98 + (ulonglong)local_a8);
              puVar34 = (uint *)((longlong)puVar34 + (ulonglong)param_7);
              uVar32 = (int)uVar30 - 1;
              uVar30 = (ulonglong)uVar32;
            } while (uVar32 != 0);
          }
          uVar33 = uVar33 + 1;
          param_6 = (uint *)((longlong)param_6 + (ulonglong)param_8);
        } while (uVar33 < (uint)param_5[5]);
      }
    }
    *(int *)(param_2 + 5) = local_a0;
    *(uint *)(param_2 + 4) = local_res8;
    *(uint *)((longlong)param_2 + 0x24) = local_a8;
  }
  return param_2;
}

