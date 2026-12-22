/*
 * FUN_1000c1e8 at 1000c1e8
 * undefined FUN_1000c1e8(void)
 * Address ranges: 1000c1e8-1000cb1b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1000c1e8(int param_1,float *param_2,int param_3,uint param_4,uint param_5,uint param_6,
                 char param_7)

{
  float *pfVar1;
  float *pfVar2;
  undefined4 *puVar3;
  ulonglong *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined4 *puVar7;
  undefined *puVar8;
  code *pcVar9;
  uint uVar10;
  bool bVar11;
  char cVar12;
  undefined4 uVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  code *extraout_w11_03;
  ulonglong uVar21;
  int *piVar22;
  ulonglong uVar23;
  float fVar24;
  float extraout_s16;
  undefined8 uVar25;
  float fVar26;
  float extraout_s17;
  float fVar27;
  float extraout_s18;
  float fVar28;
  float fVar29;
  float extraout_s19;
  float fVar30;
  float fVar31;
  undefined1 auVar32 [16];
  float local_a8;
  float *local_a4;
  float *local_a0;
  int local_9c;
  uint local_98;
  undefined8 local_90;
  undefined8 local_88;
  float local_80 [5];
  float fStack_6c;
  float local_68;
  
  pcVar9 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  local_98 = param_6 & 0xff;
  uVar23 = (ulonglong)param_5;
  local_9c = param_3;
  if (param_7 == '\0') {
    local_a4 = param_2 + 4;
    fVar29 = *local_a4;
    pfVar2 = param_2 + 6;
    fVar27 = *pfVar2;
    local_a0 = param_2 + 5;
    pfVar1 = param_2 + 7;
    fVar26 = *pfVar1;
    local_a8 = ((fVar27 - fVar29) / (param_2[2] - *param_2)) * 0.495;
    fVar24 = *local_a0;
    fVar30 = ((fVar26 - fVar24) / (param_2[3] - param_2[1])) * 0.495;
    if ((int)param_5 < 0) {
      cVar12 = FUN_10034710(uVar23);
      fVar26 = extraout_s17;
      fVar27 = extraout_s18;
      fVar29 = extraout_s19;
      fVar24 = extraout_s16;
    }
    else {
      cVar12 = param_5 - 4 < 2;
    }
    fVar28 = local_a8;
    if (cVar12 != '\0') {
      uVar13 = (*pcVar9)();
      (*extraout_w11)(uVar13,local_80);
      uVar19 = (uint)local_80[0] >> (ulonglong)((uint)param_2[10] & 0x1f);
      uVar14 = (uint)local_80[1] >> (ulonglong)((uint)param_2[10] & 0x1f);
      if (uVar19 == 0) {
        uVar19 = 1;
      }
      fVar28 = (float)uVar19;
      if (uVar14 == 0) {
        uVar14 = 1;
      }
      fVar26 = (float)uVar14;
      fVar31 = 1.0;
      if (local_98 == 0) {
        fVar31 = 0.5;
      }
      fVar30 = fVar30 / fVar26;
      fVar29 = (*local_a4 + fVar31) / fVar28;
      fVar24 = (*local_a0 + fVar31) / fVar26;
      fVar27 = (*pfVar2 + fVar31) / fVar28;
      fVar26 = (*pfVar1 + fVar31) / fVar26;
      fVar28 = local_a8 / fVar28;
    }
    *local_a4 = fVar29 - fVar28;
    *local_a0 = fVar24 - fVar30;
    *pfVar2 = fVar27 - fVar28;
    *pfVar1 = fVar26 - fVar30;
  }
  if (((int)param_5 < 0) && ((param_5 & 0xf) == 2)) {
    if (*(int *)(&DAT_100c1620 + param_4 * 4) == 0x20) {
      iVar16 = param_4 * 0x2c;
      uVar19 = 4;
      if (((&DAT_100ca790)[iVar16] & 7) == 0) {
        uVar19 = 0;
      }
      uVar19 = ((((int)(char)(&DAT_100ca790)[iVar16] << 0x15) >> 0x18 |
                ((int)(char)(&DAT_100ca792)[iVar16] >> 3) << 2) & 0xffU |
               ((uint)(int)(char)(&DAT_100ca794)[iVar16] >> 3 & 0xf |
               (uVar19 | (uint)(((int)(char)(&DAT_100ca796)[iVar16] & 7U) != 0) << 5 |
                (uint)(((int)(char)(&DAT_100ca794)[iVar16] & 7U) != 0) << 4 |
                (uint)(((int)(char)(&DAT_100ca792)[iVar16] & 7U) != 0) << 3 |
               (uint)(int)(char)(&DAT_100ca796)[iVar16] >> 3 & 3) << 2) << 4) << 8;
    }
    else {
      uVar19 = 0;
    }
    uVar23 = (ulonglong)
             (~((uint)(*(char *)(param_4 + 0x100c1600) != '\0') << 0x1e) & 0x40000000 |
              ((uVar19 & 0xff00) >> 8 | (uVar19 >> 0x10) << 8) << 0x12 | param_5 & 0x8003ffff);
  }
  uVar19 = (uint)uVar23;
  if ((int)uVar19 < 0) {
    uVar14 = *(uint *)(param_1 + 0xcfd8);
    if (uVar14 != 0) {
      uVar17 = 0;
      uVar18 = uVar14;
      do {
        uVar20 = uVar18 + uVar17 >> 1;
        uVar21 = *(ulonglong *)(*(int *)(param_1 + 0xcfd4) + uVar20 * 0x10);
        uVar10 = uVar20;
        if (uVar21 <= uVar23) {
          if (uVar23 <= uVar21) break;
          uVar17 = uVar20 + 1;
          uVar20 = uVar17;
          uVar10 = uVar18;
        }
        uVar18 = uVar10;
      } while (uVar18 != uVar17);
      if (uVar20 != uVar14) {
        if ((*(ulonglong *)(uVar20 * 0x10 + *(int *)(param_1 + 0xcfd4)) == uVar23) &&
           (puVar3 = (undefined4 *)((uVar20 * 0x10 | 0xc) + *(int *)(param_1 + 0xcfd4)),
           puVar3 != (undefined4 *)0x0)) {
          uVar13 = *puVar3;
          goto LAB_1000c86c;
        }
      }
    }
    piVar22 = (int *)(param_1 + 0xcfd4);
    iVar16 = *(int *)(param_1 + 0xcfe0) + *(int *)(param_1 + 0xcfe4) * 0x1510;
    local_88 = CONCAT35(local_88._5_3_,0x100000100);
    uVar13 = FUN_1009ed10(0x100);
    local_90 = CONCAT44(uVar13,uVar13);
    uVar13 = 0x50;
    if (*(int *)(iVar16 + 0x520) < 0xb000) {
      uVar13 = 0x40;
    }
    uVar14 = FUN_100347d8(uVar23,uVar13,0,&local_90);
    local_a0 = (float *)local_90;
    if ((uVar14 & 1) != 0) {
      local_a4 = local_90._4_4_;
      if (*(int *)(*(int *)(param_1 + 0xcfe0) + 0x2b4) != 0) {
        local_a8 = 0.0;
        auVar32 = (*pcVar9)(local_90 & 0xffffffff,(int)local_90._4_4_ - (int)(float *)local_90);
        iVar15 = (*extraout_w11_00)(auVar32._0_8_ & 0xffffffff,auVar32._8_8_,2,0,&local_a8);
        if (-1 < iVar15) {
          uVar13 = (*pcVar9)();
          uVar13 = (*extraout_w11_01)(uVar13);
          (*(code *)PTR_FUN_100c9124)(uVar13);
          uVar13 = (*pcVar9)();
          (*extraout_w11_02)(uVar13);
        }
      }
      auVar32 = (*pcVar9)(*(undefined4 *)(iVar16 + 0x510),local_a0,(int)local_a4 - (int)local_a0);
      (*extraout_w11_03)(auVar32._0_8_ & 0xffffffff,auVar32._8_8_ & 0xffffffff);
      uVar14 = *(uint *)(param_1 + 0xcfd8);
      uVar17 = 0;
      if (uVar14 != 0) {
        uVar18 = 0;
        uVar20 = uVar14;
        do {
          uVar17 = uVar20 + uVar18 >> 1;
          uVar21 = *(ulonglong *)(*(int *)(param_1 + 0xcfd4) + uVar17 * 0x10);
          uVar10 = uVar17;
          if (uVar21 <= uVar23) {
            if (uVar23 <= uVar21) break;
            uVar18 = uVar17 + 1;
            uVar17 = uVar18;
            uVar10 = uVar20;
          }
          uVar20 = uVar10;
        } while (uVar20 != uVar18);
        if ((uVar17 != uVar14) &&
           (puVar4 = (ulonglong *)(*piVar22 + uVar17 * 0x10), *puVar4 == uVar23)) {
          *(undefined4 *)((int)puVar4 + 0xc) = 0;
          goto LAB_1000c848;
        }
      }
      uVar18 = *(uint *)(param_1 + 0xcfdc);
      if (uVar18 == uVar14) {
        local_a4 = (float *)&DAT_00000010;
        if (uVar18 != 0) {
          local_a4 = (float *)(uVar18 << 1);
        }
        iVar16 = 0x100;
        if (uVar18 != 0) {
          iVar16 = uVar18 << 5;
        }
        iVar16 = FUN_1009ed10(iVar16);
        if (iVar16 != 0) {
          uVar14 = 0;
          if (*(int *)(param_1 + 0xcfd8) != 0) {
            do {
              puVar5 = (undefined8 *)(*piVar22 + uVar14 * 0x10);
              puVar6 = (undefined8 *)(iVar16 + uVar14 * 0x10);
              uVar14 = uVar14 + 1;
              uVar25 = *puVar5;
              puVar6[1] = puVar5[1];
              *puVar6 = uVar25;
            } while (uVar14 < *(uint *)(param_1 + 0xcfd8));
          }
          FUN_1009ed30(*(undefined4 *)(param_1 + 0xcfd0));
          *(int *)(param_1 + 0xcfd0) = iVar16;
          *piVar22 = iVar16;
          *(float **)(param_1 + 0xcfdc) = local_a4;
        }
      }
      uVar14 = *(uint *)(param_1 + 0xcfd8);
      if (*(uint *)(param_1 + 0xcfdc) != uVar14) {
        for (; uVar17 < uVar14; uVar14 = uVar14 - 1) {
          puVar5 = (undefined8 *)(*piVar22 + uVar14 * 0x10);
          puVar5[1] = puVar5[-1];
          *puVar5 = puVar5[-2];
        }
        *(int *)(param_1 + 0xcfd8) = *(int *)(param_1 + 0xcfd8) + 1;
        *(uint *)(*piVar22 + uVar17 * 0x10 + 8) = uVar19;
        *(undefined4 *)(*piVar22 + uVar17 * 0x10 + 0xc) = 0;
        *(ulonglong *)(*piVar22 + uVar17 * 0x10) = uVar23;
      }
    }
LAB_1000c848:
    FUN_1009ed30(local_a0);
    uVar13 = 0;
  }
  else {
    uVar13 = *(undefined4 *)(param_1 + uVar19 * 4 + 0xcf28);
  }
LAB_1000c86c:
  if (-1 < (int)uVar19) {
    if (param_4 < 0xe) {
      iVar16 = param_1 + param_4 * 4;
      local_80[1] = (float)*(undefined4 *)(param_1 + *(char *)(iVar16 + 0x5d) * 4 + 0xd0fc);
      local_80[0] = (float)*(undefined4 *)(param_1 + *(char *)(iVar16 + 0x5c) * 4 + 0xd0fc);
      local_80[3] = (float)*(undefined4 *)(param_1 + *(char *)(iVar16 + 0x5f) * 4 + 0xd0fc);
      local_80[2] = (float)*(undefined4 *)(param_1 + *(char *)(iVar16 + 0x5e) * 4 + 0xd0fc);
    }
    else {
      local_80[0] = 0.0;
      local_80[1] = 0.0;
      local_80[2] = 0.0;
      local_80[3] = 0.0;
    }
    if (local_9c == 0) {
      local_80[4] = *(float *)(param_1 + 0xd104);
    }
    else {
      local_80[4] = 0.0;
    }
    fStack_6c = param_2[0x10];
    iVar16 = 7;
    local_68 = param_2[0x11];
    goto LAB_1000c9fc;
  }
  bVar11 = (uVar23 & 0x400) == 0;
  fVar26 = 0.0;
  fVar27 = 0.0;
  uVar14 = 0;
  if ((uVar19 & 0xf) != 2) {
    if ((uVar19 & 0xf) == 1) {
      uVar14 = 0xd;
      uVar19 = 0xf;
    }
    else {
      if ((uVar23 & 0xf) != 0) goto LAB_1000c8c4;
      uVar14 = 5;
      uVar19 = 7;
    }
    bVar11 = (uVar23 & 0x400) == 0;
    if (!bVar11) {
      uVar14 = uVar19;
    }
  }
LAB_1000c8c4:
  if ((uVar14 & 0x3c) != 0 && param_4 < 0xe) {
    iVar16 = param_1 + param_4 * 4;
    fVar26 = *(float *)(param_1 + *(char *)(iVar16 + 0x5c) * 4 + 0xd0fc);
    fVar27 = *(float *)(param_1 + *(char *)(iVar16 + 0x5d) * 4 + 0xd0fc);
  }
  iVar16 = 1;
  if (bVar11) {
    pfVar2 = local_80 + 1;
    iVar15 = 2;
  }
  else {
    local_80[1] = param_2[0x11];
    iVar16 = 2;
    pfVar2 = local_80 + 2;
    iVar15 = 3;
  }
  local_80[0] = param_2[0x10];
  if ((uVar14 >> 2 & 1) != 0) {
    *pfVar2 = fVar26;
    iVar16 = iVar15;
  }
  if (uVar14 >> 3 != 0) {
    pfVar2 = local_80 + iVar16;
    iVar16 = iVar16 + 1;
    *pfVar2 = fVar27;
  }
LAB_1000c9fc:
  local_90 = 0;
  local_88 = 0;
  FUN_10076380(*(undefined4 *)(param_1 + 0xcf20),*(undefined4 *)(param_1 + 0x34),4,&local_90,0);
  FUN_1009f030(local_80 + iVar16,0,iVar16 * -4 + 0x40);
  FUN_10075fd8(*(undefined4 *)(param_1 + 0xcf20),*(undefined4 *)(param_1 + 0x34));
  param_2[0x10] = 0.0;
  param_2[0x11] = 0.0;
  FUN_10035c30(param_1,local_9c,0,0);
  puVar3 = (undefined4 *)(param_1 + 0x34);
  puVar7 = (undefined4 *)(param_1 + 0xcf20);
  FUN_10075088(*puVar7,*puVar3,&DAT_100c32a0);
  puVar8 = &DAT_100c3440;
  if (param_2[0xc] == 0.0) {
    puVar8 = &DAT_100c33a8;
  }
  FUN_100753e0(*puVar7,*puVar3,puVar8);
  FUN_100756b0(*puVar7,*puVar3);
  FUN_10075c58(*puVar7,*puVar3);
  FUN_1000ba80(param_1,param_2,uVar13);
  return;
}

