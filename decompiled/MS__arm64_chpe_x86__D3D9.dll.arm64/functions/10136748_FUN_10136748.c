/*
 * FUN_10136748 at 10136748
 * undefined FUN_10136748(void)
 * Address ranges: 10136748-10136b2f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int * FUN_10136748(int param_1,int *param_2,ulonglong param_3,undefined4 param_4,int *param_5,
                  undefined8 *param_6,uint param_7,int param_8,int param_9,undefined4 param_10,
                  int param_11)

{
  uint *puVar1;
  uint *puVar2;
  undefined1 *puVar3;
  undefined8 *puVar4;
  uint uVar5;
  uint uVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined8 *puVar13;
  undefined8 *puVar14;
  undefined8 uVar15;
  int iVar16;
  uint uVar17;
  int iVar18;
  ulonglong uVar19;
  undefined8 *puVar20;
  int extraout_w10;
  code *extraout_w11;
  int extraout_w11_00;
  int extraout_w12;
  int extraout_w12_00;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  byte bVar24;
  undefined1 uVar25;
  undefined8 extraout_d17;
  undefined8 uVar26;
  undefined8 extraout_d18;
  undefined8 uVar27;
  undefined1 auStack_80 [64];
  
  param_3 = param_3 & 0xffffffff;
  param_2[2] = 0;
  param_2[3] = 0;
  param_2[0] = 0;
  param_2[1] = 0;
  param_2[6] = 0;
  param_2[7] = 0;
  param_2[4] = 0;
  param_2[5] = 0;
  param_2[8] = 0;
  param_2[9] = 0;
  if (*(int *)(param_1 + 0x8e0) == 0) {
    return param_2;
  }
  if (param_11 == 0) {
    (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    iVar16 = (*extraout_w11)(param_3 & 0xffffffff,auStack_80);
    param_11 = *(int *)(iVar16 + 0x20);
  }
  FUN_10130e48(param_11);
  FUN_10130ef0(param_11);
  uVar17 = FUN_10130f48(param_11);
  uVar23 = 1;
  if (param_11 - 0x46U < 0xf) {
    uVar23 = 4;
  }
  if (uVar23 == 0) {
                    /* WARNING: Does not return */
    uVar15 = SoftwareBreakpoint(0xf004,0x10136838);
    (*(code *)uVar15)();
  }
  uVar22 = 0;
  if (uVar23 != 0) {
    uVar22 = (uint)(param_5[4] - param_5[1]) / uVar23;
  }
  iVar16 = extraout_w10;
  if (extraout_w10 == 0) {
    iVar16 = extraout_w11_00;
  }
  if (uVar17 == 0) {
                    /* WARNING: Does not return */
    uVar15 = SoftwareBreakpoint(0xf004,0x10136864);
    (*(code *)uVar15)();
  }
  uVar5 = 0;
  if (uVar17 != 0) {
    uVar5 = (uint)(iVar16 * (param_5[3] - *param_5)) / uVar17;
  }
  puVar1 = (uint *)(param_5 + 5);
  puVar2 = (uint *)(param_5 + 2);
  uVar17 = uVar5 + 0xff & 0xffffff00;
  iVar16 = (*puVar1 - *puVar2) * uVar17 * uVar22;
  uVar21 = param_11 - 0x2c;
  if (uVar21 < 2) {
    if (param_9 == 0) {
      iVar18 = FUN_10130e48(0x2a);
      param_11 = 0x2a;
      iVar16 = extraout_w12_00;
    }
    else {
      if (param_9 != 1) goto LAB_101368e4;
      iVar18 = FUN_10130e48(0x3e);
      param_11 = 0x3e;
      iVar16 = extraout_w12;
    }
    uVar17 = iVar18 * iVar16 + 0xffU & 0xffffff00;
    iVar16 = uVar17 * uVar22;
  }
LAB_101368e4:
  uVar19 = FUN_1013cee8(param_4,iVar16,param_2);
  if ((uVar19 & 1) != 0) {
    if (uVar21 < 2 && param_9 == 1) {
      uVar23 = param_5[3] - *param_5;
      puVar4 = (undefined8 *)*param_2;
      if (uVar22 != 0) {
        uVar5 = uVar23 >> 4;
        uVar23 = uVar23 & 0xf;
        uVar21 = uVar5;
        uVar15 = extraout_d17;
        uVar27 = extraout_d18;
        puVar13 = param_6;
        puVar20 = puVar4;
        do {
          while (uVar21 != 0) {
            auVar7._1_3_ = 0;
            auVar7[0] = (byte)((ulonglong)param_6[6] >> 0x18);
            auVar7[4] = (char)((ulonglong)param_6[6] >> 0x38);
            auVar7._5_3_ = 0;
            auVar7[8] = (char)((ulonglong)param_6[7] >> 0x18);
            auVar7._9_3_ = 0;
            auVar7[0xc] = (char)((ulonglong)param_6[7] >> 0x38);
            auVar7._13_3_ = 0;
            uVar26 = NEON_sqxtn(uVar15,auVar7,4);
            bVar24 = (byte)((ulonglong)param_6[4] >> 0x18);
            uVar25 = (undefined1)((ulonglong)param_6[4] >> 0x38);
            auVar8._1_3_ = 0;
            auVar8[0] = bVar24;
            auVar8[4] = uVar25;
            auVar8._5_3_ = 0;
            auVar8[8] = (char)((ulonglong)param_6[5] >> 0x18);
            auVar8._9_3_ = 0;
            auVar8[0xc] = (char)((ulonglong)param_6[5] >> 0x38);
            auVar8._13_3_ = 0;
            uVar15 = NEON_sqxtn((ulonglong)CONCAT14(uVar25,(uint)bVar24),auVar8,4);
            auVar9[8] = (char)uVar26;
            auVar9._0_8_ = uVar15;
            auVar9[9] = (char)((ulonglong)uVar26 >> 8);
            auVar9[10] = (char)((ulonglong)uVar26 >> 0x10);
            auVar9[0xb] = (char)((ulonglong)uVar26 >> 0x18);
            auVar9[0xc] = (char)((ulonglong)uVar26 >> 0x20);
            auVar9[0xd] = (char)((ulonglong)uVar26 >> 0x28);
            auVar9[0xe] = (char)((ulonglong)uVar26 >> 0x30);
            auVar9[0xf] = (char)((ulonglong)uVar26 >> 0x38);
            uVar27 = NEON_uqxtn(uVar27,auVar9,2);
            auVar10._1_3_ = 0;
            auVar10[0] = (byte)((ulonglong)param_6[2] >> 0x18);
            auVar10[4] = (char)((ulonglong)param_6[2] >> 0x38);
            auVar10._5_3_ = 0;
            auVar10[8] = (char)((ulonglong)param_6[3] >> 0x18);
            auVar10._9_3_ = 0;
            auVar10[0xc] = (char)((ulonglong)param_6[3] >> 0x38);
            auVar10._13_3_ = 0;
            uVar15 = NEON_sqxtn(uVar26,auVar10,4);
            puVar14 = param_6 + 1;
            uVar26 = *param_6;
            param_6 = param_6 + 8;
            bVar24 = (byte)((ulonglong)uVar26 >> 0x18);
            uVar25 = (undefined1)((ulonglong)uVar26 >> 0x38);
            auVar11._1_3_ = 0;
            auVar11[0] = bVar24;
            auVar11[4] = uVar25;
            auVar11._5_3_ = 0;
            auVar11[8] = (char)((ulonglong)*puVar14 >> 0x18);
            auVar11._9_3_ = 0;
            auVar11[0xc] = (char)((ulonglong)*puVar14 >> 0x38);
            auVar11._13_3_ = 0;
            uVar26 = NEON_sqxtn((ulonglong)CONCAT14(uVar25,(uint)bVar24),auVar11,4);
            auVar12[8] = (char)uVar15;
            auVar12._0_8_ = uVar26;
            auVar12[9] = (char)((ulonglong)uVar15 >> 8);
            auVar12[10] = (char)((ulonglong)uVar15 >> 0x10);
            auVar12[0xb] = (char)((ulonglong)uVar15 >> 0x18);
            auVar12[0xc] = (char)((ulonglong)uVar15 >> 0x20);
            auVar12[0xd] = (char)((ulonglong)uVar15 >> 0x28);
            auVar12[0xe] = (char)((ulonglong)uVar15 >> 0x30);
            auVar12[0xf] = (char)((ulonglong)uVar15 >> 0x38);
            uVar26 = NEON_uqxtn(uVar26,auVar12,2);
            puVar4[1] = uVar27;
            *puVar4 = uVar26;
            puVar4 = puVar4 + 2;
            uVar21 = uVar21 - 1;
          }
          uVar21 = 0;
          if (uVar23 != 0) {
            do {
              iVar18 = uVar21 * 4;
              puVar3 = (undefined1 *)(uVar21 + (int)puVar4);
              uVar21 = uVar21 + 1;
              *puVar3 = (char)((uint)*(undefined4 *)((int)param_6 + iVar18) >> 0x18);
            } while (uVar21 < uVar23);
          }
          param_6 = (undefined8 *)((int)puVar13 + param_7);
          puVar4 = (undefined8 *)((int)puVar20 + uVar17);
          uVar22 = uVar22 - 1;
          uVar21 = uVar5;
          puVar13 = param_6;
          puVar20 = puVar4;
        } while (uVar22 != 0);
      }
    }
    else {
      iVar18 = *param_2;
      if (param_7 == uVar17 && uVar5 == param_7) {
        uVar21 = *puVar2;
        if (uVar21 < *puVar1) {
          do {
            uVar6 = 0;
            if (uVar23 != 0) {
              uVar6 = ((param_5[4] - param_5[1]) * uVar5) / uVar23;
            }
            FUN_10156540(iVar18,param_6,uVar6);
            uVar21 = uVar21 + 1;
            param_6 = (undefined8 *)((int)param_6 + param_8);
            iVar18 = iVar18 + uVar17 * uVar22;
          } while (uVar21 < *puVar1);
        }
      }
      else {
        uVar23 = *puVar2;
        uVar21 = uVar22;
        puVar4 = param_6;
        if (uVar23 < *puVar1) {
          do {
            for (; uVar21 != 0; uVar21 = uVar21 - 1) {
              FUN_10156540(iVar18,param_6,uVar5);
              iVar18 = iVar18 + uVar17;
              param_6 = (undefined8 *)((int)param_6 + param_7);
            }
            uVar23 = uVar23 + 1;
            param_6 = (undefined8 *)((int)puVar4 + param_8);
            uVar21 = uVar22;
            puVar4 = param_6;
          } while (uVar23 < *puVar1);
        }
      }
    }
    param_2[6] = iVar16;
    param_2[8] = param_11;
    param_2[7] = uVar17;
  }
  return param_2;
}

