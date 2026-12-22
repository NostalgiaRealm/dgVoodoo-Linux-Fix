/*
 * FUN_180203868 at 180203868
 * undefined FUN_180203868(void)
 * Address ranges: 180203868-180203b03;180203b28-180203b73;180203b94-180203bd7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 *
FUN_180203868(longlong param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4,
             int *param_5,undefined8 *param_6,uint param_7,uint param_8,int param_9,int param_10)

{
  uint uVar1;
  uint uVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined8 uVar9;
  code *pcVar10;
  uint uVar11;
  int iVar12;
  longlong lVar13;
  ulonglong uVar14;
  undefined8 *puVar15;
  undefined8 *puVar16;
  int extraout_w10;
  int extraout_w10_00;
  int extraout_w11;
  code *extraout_x11;
  ulonglong extraout_x11_00;
  ulonglong extraout_x11_01;
  int extraout_w12;
  int extraout_w15;
  uint uVar17;
  undefined8 *puVar18;
  uint uVar19;
  undefined8 in_d4;
  undefined8 in_d6;
  undefined8 uVar20;
  byte bVar21;
  undefined1 uVar22;
  int local_98;
  int local_94;
  undefined1 auStack_78 [56];
  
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
    (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
    lVar13 = (*extraout_x11)(param_3,auStack_78);
    param_10 = *(int *)(lVar13 + 0x20);
  }
  FUN_180205790(param_10);
  FUN_180205828(extraout_x11_00 & 0xffffffff);
  uVar11 = FUN_180205880(extraout_x11_01 & 0xffffffff);
  uVar19 = 1;
  if (extraout_w11 - 0x46U < 0xf) {
    uVar19 = 4;
  }
  if (uVar19 == 0) {
                    /* WARNING: Does not return */
    pcVar10 = (code *)SoftwareBreakpoint(0xf004,0x180203928);
    (*pcVar10)();
  }
  uVar17 = 0;
  if (uVar19 != 0) {
    uVar17 = (uint)(param_5[4] - param_5[1]) / uVar19;
  }
  iVar12 = extraout_w12;
  if (extraout_w12 == 0) {
    iVar12 = extraout_w15;
  }
  if (uVar11 == 0) {
                    /* WARNING: Does not return */
    pcVar10 = (code *)SoftwareBreakpoint(0xf004,0x18020394c);
    (*pcVar10)();
  }
  uVar2 = 0;
  if (uVar11 != 0) {
    uVar2 = (uint)(iVar12 * (param_5[3] - *param_5)) / uVar11;
  }
  uVar11 = uVar2 + 0xff & 0xffffff00;
  local_98 = (param_5[5] - param_5[2]) * uVar11 * uVar17;
  local_94 = param_10;
  if (extraout_w11 - 0x2cU < 2) {
    if (param_9 == 0) {
      iVar12 = FUN_180205790(0x2a);
      iVar12 = iVar12 * extraout_w10_00;
      local_94 = 0x2a;
    }
    else {
      if (param_9 != 1) goto LAB_1802039d8;
      iVar12 = FUN_180205790(0x3e);
      iVar12 = iVar12 * extraout_w10;
      local_94 = 0x3e;
    }
    uVar11 = iVar12 + 0xffU & 0xffffff00;
    local_98 = uVar11 * uVar17;
  }
LAB_1802039d8:
  uVar14 = FUN_180208738(param_4,local_98);
  if ((uVar14 & 1) != 0) {
    if (extraout_w11 - 0x2cU < 2 && param_9 == 1) {
      if (uVar17 != 0) {
        uVar2 = (uint)(param_5[3] - *param_5) >> 4;
        puVar15 = (undefined8 *)*param_2;
        uVar19 = param_5[3] - *param_5 & 0xf;
        uVar1 = uVar2;
        puVar18 = param_6;
        puVar16 = puVar15;
        do {
          while (uVar1 != 0) {
            auVar3._1_3_ = 0;
            auVar3[0] = (byte)((ulonglong)param_6[6] >> 0x18);
            auVar3[4] = (char)((ulonglong)param_6[6] >> 0x38);
            auVar3._5_3_ = 0;
            auVar3[8] = (char)((ulonglong)param_6[7] >> 0x18);
            auVar3._9_3_ = 0;
            auVar3[0xc] = (char)((ulonglong)param_6[7] >> 0x38);
            auVar3._13_3_ = 0;
            uVar20 = NEON_sqxtn(in_d6,auVar3,4);
            bVar21 = (byte)((ulonglong)param_6[4] >> 0x18);
            uVar22 = (undefined1)((ulonglong)param_6[4] >> 0x38);
            auVar4._1_3_ = 0;
            auVar4[0] = bVar21;
            auVar4[4] = uVar22;
            auVar4._5_3_ = 0;
            auVar4[8] = (char)((ulonglong)param_6[5] >> 0x18);
            auVar4._9_3_ = 0;
            auVar4[0xc] = (char)((ulonglong)param_6[5] >> 0x38);
            auVar4._13_3_ = 0;
            uVar9 = NEON_sqxtn((ulonglong)CONCAT14(uVar22,(uint)bVar21),auVar4,4);
            auVar5[8] = (char)uVar20;
            auVar5._0_8_ = uVar9;
            auVar5[9] = (char)((ulonglong)uVar20 >> 8);
            auVar5[10] = (char)((ulonglong)uVar20 >> 0x10);
            auVar5[0xb] = (char)((ulonglong)uVar20 >> 0x18);
            auVar5[0xc] = (char)((ulonglong)uVar20 >> 0x20);
            auVar5[0xd] = (char)((ulonglong)uVar20 >> 0x28);
            auVar5[0xe] = (char)((ulonglong)uVar20 >> 0x30);
            auVar5[0xf] = (char)((ulonglong)uVar20 >> 0x38);
            in_d4 = NEON_uqxtn(in_d4,auVar5,2);
            auVar6._1_3_ = 0;
            auVar6[0] = (byte)((ulonglong)param_6[2] >> 0x18);
            auVar6[4] = (char)((ulonglong)param_6[2] >> 0x38);
            auVar6._5_3_ = 0;
            auVar6[8] = (char)((ulonglong)param_6[3] >> 0x18);
            auVar6._9_3_ = 0;
            auVar6[0xc] = (char)((ulonglong)param_6[3] >> 0x38);
            auVar6._13_3_ = 0;
            in_d6 = NEON_sqxtn(uVar20,auVar6,4);
            bVar21 = (byte)((ulonglong)*param_6 >> 0x18);
            uVar22 = (undefined1)((ulonglong)*param_6 >> 0x38);
            auVar7._1_3_ = 0;
            auVar7[0] = bVar21;
            auVar7[4] = uVar22;
            auVar7._5_3_ = 0;
            auVar7[8] = (char)((ulonglong)param_6[1] >> 0x18);
            auVar7._9_3_ = 0;
            auVar7[0xc] = (char)((ulonglong)param_6[1] >> 0x38);
            auVar7._13_3_ = 0;
            uVar9 = NEON_sqxtn((ulonglong)CONCAT14(uVar22,(uint)bVar21),auVar7,4);
            auVar8[8] = (char)in_d6;
            auVar8._0_8_ = uVar9;
            auVar8[9] = (char)((ulonglong)in_d6 >> 8);
            auVar8[10] = (char)((ulonglong)in_d6 >> 0x10);
            auVar8[0xb] = (char)((ulonglong)in_d6 >> 0x18);
            auVar8[0xc] = (char)((ulonglong)in_d6 >> 0x20);
            auVar8[0xd] = (char)((ulonglong)in_d6 >> 0x28);
            auVar8[0xe] = (char)((ulonglong)in_d6 >> 0x30);
            auVar8[0xf] = (char)((ulonglong)in_d6 >> 0x38);
            uVar9 = NEON_uqxtn(uVar9,auVar8,2);
            puVar15[1] = in_d4;
            *puVar15 = uVar9;
            uVar1 = uVar1 - 1;
            puVar15 = puVar15 + 2;
            param_6 = param_6 + 8;
          }
          uVar14 = 0;
          if (uVar19 != 0) {
            do {
              *(char *)((longlong)puVar15 + uVar14) =
                   (char)((uint)*(undefined4 *)((longlong)param_6 + uVar14 * 4) >> 0x18);
              uVar1 = (int)uVar14 + 1;
              uVar14 = (ulonglong)uVar1;
            } while (uVar1 < uVar19);
          }
          param_6 = (undefined8 *)((longlong)puVar18 + (ulonglong)param_7);
          uVar17 = uVar17 - 1;
          puVar15 = (undefined8 *)((longlong)puVar16 + (ulonglong)uVar11);
          uVar1 = uVar2;
          puVar18 = param_6;
          puVar16 = puVar15;
        } while (uVar17 != 0);
      }
    }
    else if (param_7 == uVar11 && uVar2 == param_7) {
      if ((uint)param_5[2] < (uint)param_5[5]) {
        uVar11 = 0;
        if (uVar19 != 0) {
          uVar11 = ((param_5[4] - param_5[1]) * uVar2) / uVar19;
        }
                    /* WARNING: Subroutine does not return */
        thunk_FUN_180101c48(*param_2,param_6,uVar11);
      }
    }
    else {
      uVar19 = param_5[2];
      if (uVar19 < (uint)param_5[5]) {
        do {
          if (uVar17 != 0) {
                    /* WARNING: Subroutine does not return */
            thunk_FUN_180101c48(*param_2,param_6,uVar2);
          }
          uVar19 = uVar19 + 1;
          param_6 = (undefined8 *)((longlong)param_6 + (ulonglong)param_8);
        } while (uVar19 < (uint)param_5[5]);
      }
    }
    *(int *)(param_2 + 5) = local_94;
    *(int *)(param_2 + 4) = local_98;
    *(uint *)((longlong)param_2 + 0x24) = uVar11;
  }
  return param_2;
}

