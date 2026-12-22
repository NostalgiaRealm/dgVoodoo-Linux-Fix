/*
 * FUN_1800e7270 at 1800e7270
 * undefined FUN_1800e7270(void)
 * Address ranges: 1800e7270-1800e75a3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

longlong *
FUN_1800e7270(longlong param_1,longlong *param_2,longlong *param_3,undefined8 param_4,int *param_5,
             undefined8 *param_6,uint param_7,uint param_8,int param_9,int param_10)

{
  uint uVar1;
  uint uVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  code *pcVar9;
  uint uVar10;
  int iVar11;
  longlong lVar12;
  ulonglong uVar13;
  undefined8 *puVar14;
  undefined8 *puVar15;
  int extraout_w10;
  int extraout_w10_00;
  int extraout_w11;
  ulonglong extraout_x11;
  ulonglong extraout_x11_00;
  int extraout_w12;
  int extraout_w13;
  uint uVar16;
  undefined8 *puVar17;
  uint uVar18;
  uint uVar19;
  byte bVar20;
  undefined1 uVar21;
  undefined8 extraout_d17;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 extraout_d19;
  undefined8 uVar24;
  int local_9c;
  undefined1 auStack_88 [56];
  
  param_2[1] = 0;
  *param_2 = 0;
  param_2[3] = 0;
  param_2[2] = 0;
  param_2[5] = 0;
  param_2[4] = 0;
  if (*(longlong *)(param_1 + 0xb10) == 0) {
    return param_2;
  }
  if (param_10 == 0) {
    lVar12 = (**(code **)(*param_3 + 0x50))(param_3,auStack_88);
    param_10 = *(int *)(lVar12 + 0x20);
  }
  func_0x000180205790(param_10);
  func_0x000180205828(extraout_x11 & 0xffffffff);
  uVar10 = func_0x000180205880(extraout_x11_00 & 0xffffffff);
  uVar19 = 1;
  if (extraout_w11 - 0x46U < 0xf) {
    uVar19 = 4;
  }
  if (uVar19 == 0) {
                    /* WARNING: Does not return */
    pcVar9 = (code *)SoftwareBreakpoint(0xf004,0x1800e7324);
    (*pcVar9)();
  }
  uVar16 = 0;
  if (uVar19 != 0) {
    uVar16 = (uint)(param_5[4] - param_5[1]) / uVar19;
  }
  iVar11 = extraout_w12;
  if (extraout_w12 == 0) {
    iVar11 = extraout_w13;
  }
  if (uVar10 == 0) {
                    /* WARNING: Does not return */
    pcVar9 = (code *)SoftwareBreakpoint(0xf004,0x1800e7348);
    (*pcVar9)();
  }
  uVar1 = 0;
  if (uVar10 != 0) {
    uVar1 = (uint)(iVar11 * (param_5[3] - *param_5)) / uVar10;
  }
  uVar10 = uVar1 + 0xff & 0xffffff00;
  iVar11 = (param_5[5] - param_5[2]) * uVar10 * uVar16;
  local_9c = param_10;
  if (extraout_w11 - 0x2cU < 2) {
    if (param_9 == 0) {
      iVar11 = func_0x000180205790(0x2a);
      iVar11 = iVar11 * extraout_w10_00;
      local_9c = 0x2a;
    }
    else {
      if (param_9 != 1) goto LAB_1800e73c4;
      iVar11 = func_0x000180205790(0x3e);
      iVar11 = iVar11 * extraout_w10;
      local_9c = 0x3e;
    }
    uVar10 = iVar11 + 0xffU & 0xffffff00;
    iVar11 = uVar10 * uVar16;
  }
LAB_1800e73c4:
  uVar13 = FUN_1800ebff8(param_4,iVar11,param_2);
  if ((uVar13 & 1) != 0) {
    if (extraout_w11 - 0x2cU < 2 && param_9 == 1) {
      if (uVar16 != 0) {
        puVar14 = (undefined8 *)*param_2;
        uVar1 = (uint)(param_5[3] - *param_5) >> 4;
        uVar19 = param_5[3] - *param_5 & 0xf;
        uVar18 = uVar1;
        uVar23 = extraout_d17;
        uVar24 = extraout_d19;
        puVar17 = param_6;
        puVar15 = puVar14;
        do {
          while (uVar18 != 0) {
            auVar3._1_3_ = 0;
            auVar3[0] = (byte)((ulonglong)param_6[6] >> 0x18);
            auVar3[4] = (char)((ulonglong)param_6[6] >> 0x38);
            auVar3._5_3_ = 0;
            auVar3[8] = (char)((ulonglong)param_6[7] >> 0x18);
            auVar3._9_3_ = 0;
            auVar3[0xc] = (char)((ulonglong)param_6[7] >> 0x38);
            auVar3._13_3_ = 0;
            uVar22 = NEON_sqxtn(uVar23,auVar3,4);
            bVar20 = (byte)((ulonglong)param_6[4] >> 0x18);
            uVar21 = (undefined1)((ulonglong)param_6[4] >> 0x38);
            auVar4._1_3_ = 0;
            auVar4[0] = bVar20;
            auVar4[4] = uVar21;
            auVar4._5_3_ = 0;
            auVar4[8] = (char)((ulonglong)param_6[5] >> 0x18);
            auVar4._9_3_ = 0;
            auVar4[0xc] = (char)((ulonglong)param_6[5] >> 0x38);
            auVar4._13_3_ = 0;
            uVar23 = NEON_sqxtn((ulonglong)CONCAT14(uVar21,(uint)bVar20),auVar4,4);
            auVar5[8] = (char)uVar22;
            auVar5._0_8_ = uVar23;
            auVar5[9] = (char)((ulonglong)uVar22 >> 8);
            auVar5[10] = (char)((ulonglong)uVar22 >> 0x10);
            auVar5[0xb] = (char)((ulonglong)uVar22 >> 0x18);
            auVar5[0xc] = (char)((ulonglong)uVar22 >> 0x20);
            auVar5[0xd] = (char)((ulonglong)uVar22 >> 0x28);
            auVar5[0xe] = (char)((ulonglong)uVar22 >> 0x30);
            auVar5[0xf] = (char)((ulonglong)uVar22 >> 0x38);
            uVar24 = NEON_uqxtn(uVar24,auVar5,2);
            auVar6._1_3_ = 0;
            auVar6[0] = (byte)((ulonglong)param_6[2] >> 0x18);
            auVar6[4] = (char)((ulonglong)param_6[2] >> 0x38);
            auVar6._5_3_ = 0;
            auVar6[8] = (char)((ulonglong)param_6[3] >> 0x18);
            auVar6._9_3_ = 0;
            auVar6[0xc] = (char)((ulonglong)param_6[3] >> 0x38);
            auVar6._13_3_ = 0;
            uVar23 = NEON_sqxtn(uVar22,auVar6,4);
            bVar20 = (byte)((ulonglong)*param_6 >> 0x18);
            uVar21 = (undefined1)((ulonglong)*param_6 >> 0x38);
            auVar7._1_3_ = 0;
            auVar7[0] = bVar20;
            auVar7[4] = uVar21;
            auVar7._5_3_ = 0;
            auVar7[8] = (char)((ulonglong)param_6[1] >> 0x18);
            auVar7._9_3_ = 0;
            auVar7[0xc] = (char)((ulonglong)param_6[1] >> 0x38);
            auVar7._13_3_ = 0;
            uVar22 = NEON_sqxtn((ulonglong)CONCAT14(uVar21,(uint)bVar20),auVar7,4);
            auVar8[8] = (char)uVar23;
            auVar8._0_8_ = uVar22;
            auVar8[9] = (char)((ulonglong)uVar23 >> 8);
            auVar8[10] = (char)((ulonglong)uVar23 >> 0x10);
            auVar8[0xb] = (char)((ulonglong)uVar23 >> 0x18);
            auVar8[0xc] = (char)((ulonglong)uVar23 >> 0x20);
            auVar8[0xd] = (char)((ulonglong)uVar23 >> 0x28);
            auVar8[0xe] = (char)((ulonglong)uVar23 >> 0x30);
            auVar8[0xf] = (char)((ulonglong)uVar23 >> 0x38);
            uVar22 = NEON_uqxtn(uVar22,auVar8,2);
            puVar14[1] = uVar24;
            *puVar14 = uVar22;
            uVar18 = uVar18 - 1;
            puVar14 = puVar14 + 2;
            param_6 = param_6 + 8;
          }
          uVar13 = 0;
          if (uVar19 != 0) {
            do {
              *(char *)((longlong)puVar14 + uVar13) =
                   (char)((uint)*(undefined4 *)((longlong)param_6 + uVar13 * 4) >> 0x18);
              uVar18 = (int)uVar13 + 1;
              uVar13 = (ulonglong)uVar18;
            } while (uVar18 < uVar19);
          }
          param_6 = (undefined8 *)((longlong)puVar17 + (ulonglong)param_7);
          uVar16 = uVar16 - 1;
          puVar14 = (undefined8 *)((longlong)puVar15 + (ulonglong)uVar10);
          uVar18 = uVar1;
          puVar17 = param_6;
          puVar15 = puVar14;
        } while (uVar16 != 0);
      }
    }
    else if (param_7 == uVar10 && uVar1 == param_7) {
      uVar18 = param_5[2];
      if (uVar18 < (uint)param_5[5]) {
        lVar12 = *param_2;
        do {
          uVar2 = 0;
          if (uVar19 != 0) {
            uVar2 = ((param_5[4] - param_5[1]) * uVar1) / uVar19;
          }
          thunk_FUN_1800013f0(lVar12,param_6,uVar2);
          uVar18 = uVar18 + 1;
          param_6 = (undefined8 *)((longlong)param_6 + (ulonglong)param_8);
          lVar12 = lVar12 + (ulonglong)(uVar10 * uVar16);
        } while (uVar18 < (uint)param_5[5]);
      }
    }
    else {
      uVar19 = param_5[2];
      if (uVar19 < (uint)param_5[5]) {
        lVar12 = *param_2;
        uVar18 = uVar16;
        puVar14 = param_6;
        do {
          for (; uVar18 != 0; uVar18 = uVar18 - 1) {
            thunk_FUN_1800013f0(lVar12,param_6,uVar1);
            lVar12 = lVar12 + (ulonglong)uVar10;
            param_6 = (undefined8 *)((longlong)param_6 + (ulonglong)param_7);
          }
          uVar19 = uVar19 + 1;
          param_6 = (undefined8 *)((longlong)puVar14 + (ulonglong)param_8);
          uVar18 = uVar16;
          puVar14 = param_6;
        } while (uVar19 < (uint)param_5[5]);
      }
    }
    *(int *)(param_2 + 4) = iVar11;
    *(uint *)((longlong)param_2 + 0x24) = uVar10;
    *(int *)(param_2 + 5) = local_9c;
  }
  return param_2;
}

