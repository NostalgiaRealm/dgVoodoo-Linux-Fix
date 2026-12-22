/*
 * FUN_180002a18 at 180002a18
 * undefined FUN_180002a18(void)
 * Address ranges: 180002a18-180002e47
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_180002a18(undefined8 param_1,uint param_2,undefined8 param_3,longlong param_4,
                       int *param_5,longlong *param_6)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  longlong lVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  longlong lVar9;
  undefined8 uVar10;
  ulonglong uVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  undefined1 uVar15;
  longlong extraout_x9;
  undefined4 *puVar16;
  int extraout_w10;
  int extraout_w10_00;
  int iVar17;
  ulonglong extraout_x10;
  int extraout_w11;
  int extraout_w11_00;
  int iVar18;
  undefined8 *extraout_x11;
  undefined8 *puVar19;
  int extraout_w12;
  ulonglong extraout_x13;
  ulonglong extraout_x13_00;
  ulonglong extraout_x13_01;
  ulonglong extraout_x13_02;
  ulonglong extraout_x13_03;
  ulonglong uVar20;
  undefined8 extraout_x14;
  undefined8 extraout_x14_00;
  undefined8 extraout_x14_01;
  undefined8 extraout_x14_02;
  undefined8 extraout_x14_03;
  ulonglong extraout_x15;
  ulonglong extraout_x15_00;
  ulonglong extraout_x15_01;
  ulonglong extraout_x15_02;
  ulonglong extraout_x15_03;
  ulonglong uVar21;
  uint uVar22;
  longlong lVar23;
  longlong local_70;
  longlong lStack_68;
  longlong local_60;
  
  uVar11 = (ulonglong)(uint)param_5[2];
  uVar21 = (ulonglong)param_2;
  iVar2 = func_0x000180103a38(uVar11);
  iVar5 = param_5[0xc];
  uVar3 = func_0x000180103a38(iVar5);
  lVar6 = FUN_180003200(extraout_x14,extraout_x15 & 0xffffffff);
  iVar4 = param_5[6];
  uVar14 = param_5[3];
  uVar13 = (uint)(iVar4 - 1U < 5);
  uVar22 = param_5[0xf];
  uVar7 = func_0x000180104398(*(undefined8 *)(lVar6 + 0x158),iVar2);
  uVar20 = extraout_x13;
  if ((((((uVar7 & 1) == 0) ||
        (iVar12 = param_5[4], ((0x10 < iVar12 || 3 < uVar14) || uVar13 == 0) || extraout_w12 == 0))
       || ((iVar1 = param_5[0xb], uVar10 = extraout_x14_00, uVar7 = extraout_x15_00,
           iVar18 = extraout_w11, iVar17 = extraout_w10, iVar1 != 0 &&
           (uVar8 = func_0x000180104398(*(undefined8 *)(lVar6 + 0x140),uVar3),
           uVar20 = extraout_x13_00, uVar10 = extraout_x14_01, uVar7 = extraout_x15_01,
           iVar18 = extraout_w11_00, iVar17 = extraout_w10_00, (uVar8 & 1) == 0)))) ||
      ((((iVar18 == 0 || (iVar17 == 0)) || (iVar12 != 0 && iVar4 != 1)) ||
       (iVar4 = FUN_1800028b0(uVar10,uVar21,uVar7 & 0xffffffff), uVar20 = extraout_x13_01, iVar4 < 0
       )))) || ((iVar1 != 0 &&
                ((iVar4 = FUN_180001e80(extraout_x14_02,extraout_x15_02 & 0xffffffff,
                                        uVar11 & 0xffffffff), uVar20 = extraout_x13_02, iVar4 < 0 ||
                 (iVar5 = FUN_1800028b0(extraout_x14_03,uVar21,extraout_x15_03 & 0xffffffff,iVar5),
                 uVar20 = extraout_x13_03, iVar5 < 0)))))) goto LAB_180002e28;
  iVar5 = param_5[10];
  lVar23 = *(longlong *)(param_5 + 8);
  lVar9 = (*__imp_USER32_dll_GetDesktopWindow)();
  if (lVar23 == lVar9 || lVar23 == 0) {
    lVar23 = param_4;
  }
  *param_6 = lVar23;
  *(int *)(param_6 + 1) = *param_5;
  *(int *)((longlong)param_6 + 0xc) = param_5[1];
  *(uint *)((longlong)param_6 + 0x1c) = (uint)(byte)(&DAT_180222a68)[iVar2];
  *(int *)(param_6 + 4) = *param_5;
  *(int *)((longlong)param_6 + 0x24) = param_5[1];
  param_6[6] = 0x100000001;
  if (uVar22 == 0x80000000) {
    uVar22 = 0;
  }
  else if (uVar22 == 0) {
    uVar22 = (uint)(param_5[10] == 0);
  }
  *(uint *)(param_6 + 8) = uVar22;
  *(int *)((longlong)param_6 + 0x3c) = param_5[6];
  iVar4 = param_5[3];
  if (iVar4 == 0) {
    iVar4 = 1;
  }
  *(int *)((longlong)param_6 + 0x44) = iVar4;
  iVar4 = param_5[2];
  *(int *)(param_6 + 9) = iVar2;
  *(int *)(param_6 + 10) = iVar4;
  if (param_5[0xb] == 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = param_5[0xc];
  }
  *(int *)((longlong)param_6 + 0x54) = iVar4;
  lVar23 = DAT_180246e40;
  uVar7 = 0x260;
  if (param_5[0xb] == 0) {
    uVar3 = 0x2a;
  }
  *(undefined4 *)((longlong)param_6 + 0x4c) = uVar3;
  *(int *)(param_6 + 0xb) = param_5[4];
  *(int *)((longlong)param_6 + 0x5c) = param_5[5];
  puVar19 = &DAT_18024c930;
  if ((param_5[2] == 0x23) && (*(int *)(lVar23 + 0x8d2) == 0)) {
    uVar10 = 1;
  }
  else {
    uVar10 = func_0x0001802187a0((&DAT_18024c930)[uVar21 * 0x4c] + 8);
    lVar23 = extraout_x9;
    uVar7 = extraout_x10;
    puVar19 = extraout_x11;
  }
  lVar9 = uVar21 * (uVar7 & 0xffffffff);
  *(int *)(param_6 + 7) = (int)uVar10;
  *(uint *)(param_6 + 0xc) = param_2;
  *(undefined4 *)((longlong)param_6 + 100) = *(undefined4 *)((longlong)puVar19 + lVar9 + 0x20);
  *(int *)(param_6 + 0xd) = *(int *)((longlong)puVar19 + lVar9 + 0x20) + 1;
  *(int *)((longlong)param_6 + 0x6c) = param_5[0xd];
  *(byte *)(param_6 + 0xe) = (byte)param_5[0xd] & 1;
  *(bool *)((longlong)param_6 + 0x71) = param_5[10] != 0;
  if ((*(char *)(lVar23 + 0x881) == '\0') && (*(char *)(lVar23 + 0x820) != '\0')) {
    uVar15 = 1;
  }
  else {
    uVar15 = 0;
  }
  *(undefined1 *)((longlong)param_6 + 0x72) = uVar15;
  *(byte *)((longlong)param_6 + 0x73) = (byte)(*(uint *)(lVar6 + 8) >> 0x11) & 1;
  if (param_5[6] == 4) {
    uVar20 = 0x80004005;
    goto LAB_180002e28;
  }
  if (iVar5 == 0) {
    lVar6 = FUN_1800253b0(uVar10,param_2,*param_5,param_5[1]);
    uVar20 = 0x8876086c;
    if (lVar6 == 0) goto LAB_180002e28;
    *(undefined4 *)(param_6 + 2) = *(undefined4 *)(lVar6 + 8);
    *(undefined4 *)((longlong)param_6 + 0x14) = *(undefined4 *)(lVar6 + 0xc);
    *(undefined4 *)(param_6 + 3) = *(undefined4 *)(lVar6 + 0x10);
    FUN_1800254f8(&local_70,param_6 + 1);
    param_6[5] = lStack_68;
    param_6[4] = local_70;
    param_6[6] = local_60;
    if ((param_5[0xe] == 0) && (uVar20 = FUN_180024360(), (uVar20 & 1) == 0)) {
      *(undefined4 *)(param_6 + 5) = *(undefined4 *)((longlong)puVar19 + lVar9 + 0x180);
      uVar3 = *(undefined4 *)((longlong)puVar19 + lVar9 + 0x184);
      goto LAB_180002e20;
    }
  }
  else {
    uVar20 = 0x8876086c;
    if (((param_5[0xe] != 0) || (*param_5 == 0)) || (param_5[1] == 0)) goto LAB_180002e28;
    *(undefined4 *)(param_6 + 2) = *(undefined4 *)((longlong)puVar19 + lVar9 + 0x198);
    lVar6 = uVar21 * (uVar7 & 0xffffffff);
    puVar16 = (undefined4 *)((longlong)&DAT_18024cac8 + lVar6 + 4);
    *(undefined4 *)((longlong)param_6 + 0x14) = *puVar16;
    *(undefined4 *)(param_6 + 3) = *(undefined4 *)((longlong)&DAT_18024cad0 + lVar6);
    *(undefined4 *)(param_6 + 5) = *(undefined4 *)((longlong)puVar19 + lVar9 + 0x198);
    uVar3 = *puVar16;
LAB_180002e20:
    *(undefined4 *)((longlong)param_6 + 0x2c) = uVar3;
  }
  uVar20 = 0;
LAB_180002e28:
  return uVar20 & 0xffffffff;
}

