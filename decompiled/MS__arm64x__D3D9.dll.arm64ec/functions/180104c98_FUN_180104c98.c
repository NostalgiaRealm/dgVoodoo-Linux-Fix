/*
 * FUN_180104c98 at 180104c98
 * undefined FUN_180104c98(void)
 * Address ranges: 180104c98-1801050db
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_180104c98(longlong param_1,uint param_2,ulonglong param_3,longlong param_4,
                       int *param_5,longlong *param_6)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  longlong lVar6;
  ulonglong uVar7;
  longlong lVar8;
  undefined8 uVar9;
  uint uVar10;
  ulonglong uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  undefined1 uVar15;
  longlong extraout_x9;
  undefined4 *puVar16;
  int extraout_w10;
  int extraout_w10_00;
  int iVar17;
  ulonglong extraout_x10;
  longlong extraout_x11;
  undefined8 *extraout_x11_00;
  undefined8 *puVar18;
  int extraout_w12;
  int extraout_w12_00;
  int iVar19;
  ulonglong extraout_x15;
  ulonglong extraout_x15_00;
  ulonglong extraout_x15_01;
  ulonglong extraout_x15_02;
  ulonglong extraout_x15_03;
  ulonglong uVar20;
  ulonglong uVar21;
  uint uVar22;
  longlong lVar23;
  longlong local_60;
  longlong lStack_58;
  longlong local_50;
  
  uVar11 = (ulonglong)(uint)param_5[2];
  uVar21 = (ulonglong)param_2;
  uVar20 = param_3;
  iVar2 = FUN_180103a38(uVar11);
  uVar1 = param_5[0xc];
  uVar12 = uVar1;
  uVar3 = FUN_180103a38(uVar1);
  lVar6 = FUN_180105480(param_1,uVar20 & 0xffffffff);
  iVar5 = param_5[6];
  uVar10 = param_5[3];
  uVar13 = (uint)(uVar10 < 2 || iVar5 != 3);
  uVar22 = 0xfffff008;
  if (*(char *)(param_1 + 0x67) == '\0') {
    uVar22 = 0xffffffe8;
  }
  uVar22 = uVar22 & param_5[0xd];
  uVar14 = (uint)(uVar22 == 0);
  if ((((uint)param_5[0xd] >> 1 & 1) != 0) && (param_5[0xb] != 0)) {
    uVar14 = (uint)(uVar22 == 0 && (uVar12 != 0x46 && uVar12 != 0x52));
  }
  uVar22 = param_5[0xf];
  uVar7 = FUN_180104398(*(undefined8 *)(lVar6 + 0x158),iVar2);
  uVar20 = extraout_x15;
  if (((((uVar7 & 1) == 0) ||
       (iVar4 = param_5[4], ((0x10 < iVar4 || 3 < uVar10) || 4 < iVar5 - 1U) || uVar13 == 0)) ||
      ((iVar5 = param_5[0xb], iVar19 = extraout_w12, iVar17 = extraout_w10, iVar5 != 0 &&
       (uVar7 = FUN_180104398(*(undefined8 *)(extraout_x11 + 0x140),uVar3), uVar20 = extraout_x15_00
       , iVar19 = extraout_w12_00, iVar17 = extraout_w10_00, (uVar7 & 1) == 0)))) ||
     ((((uVar14 == 0 || (iVar19 == 0)) || (iVar4 != 0 && iVar17 != 1)) ||
      (iVar4 = FUN_180104b40(param_1,uVar21,param_3 & 0xffffffff), uVar20 = extraout_x15_01,
      iVar4 < 0)))) goto LAB_1801050c0;
  if (iVar5 != 0) {
    uVar7 = (ulonglong)uVar1;
    iVar5 = FUN_180103758(param_1,param_3 & 0xffffffff,uVar11 & 0xffffffff);
    uVar20 = extraout_x15_02;
    if ((iVar5 < 0) ||
       (iVar5 = FUN_180104b40(param_1,uVar21,param_3 & 0xffffffff,uVar7 & 0xffffffff),
       uVar20 = extraout_x15_03, iVar5 < 0)) goto LAB_1801050c0;
  }
  iVar5 = param_5[10];
  lVar23 = *(longlong *)(param_5 + 8);
  lVar8 = thunk_FUN_18021d2b0();
  if (lVar23 == lVar8 || lVar23 == 0) {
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
    iVar2 = 0;
  }
  else {
    iVar2 = param_5[0xc];
  }
  *(int *)((longlong)param_6 + 0x54) = iVar2;
  lVar23 = DAT_180246920;
  uVar11 = 0x260;
  if (param_5[0xb] == 0) {
    uVar3 = 0x2a;
  }
  *(undefined4 *)((longlong)param_6 + 0x4c) = uVar3;
  *(int *)(param_6 + 0xb) = param_5[4];
  *(int *)((longlong)param_6 + 0x5c) = param_5[5];
  puVar18 = &DAT_180247820;
  if ((param_5[2] == 0x23) && (*(int *)(lVar23 + 0x8d2) == 0)) {
    uVar9 = 1;
  }
  else {
    uVar9 = FUN_1802187a0((&DAT_180247820)[uVar21 * 0x4c] + 8);
    lVar23 = extraout_x9;
    uVar11 = extraout_x10;
    puVar18 = extraout_x11_00;
  }
  lVar8 = uVar21 * (uVar11 & 0xffffffff);
  *(int *)(param_6 + 7) = (int)uVar9;
  *(uint *)(param_6 + 0xc) = param_2;
  *(undefined4 *)((longlong)param_6 + 100) = *(undefined4 *)((longlong)puVar18 + lVar8 + 0x20);
  *(int *)(param_6 + 0xd) = *(int *)((longlong)puVar18 + lVar8 + 0x20) + 1;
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
    goto LAB_1801050c0;
  }
  if (iVar5 == 0) {
    lVar6 = FUN_18012f180(uVar9,param_2,*param_5,param_5[1]);
    uVar20 = 0x8876086c;
    if (lVar6 == 0) goto LAB_1801050c0;
    *(undefined4 *)(param_6 + 2) = *(undefined4 *)(lVar6 + 8);
    *(undefined4 *)((longlong)param_6 + 0x14) = *(undefined4 *)(lVar6 + 0xc);
    *(undefined4 *)(param_6 + 3) = *(undefined4 *)(lVar6 + 0x10);
    FUN_18012f270(&local_60,param_6 + 1);
    param_6[5] = lStack_58;
    param_6[4] = local_60;
    param_6[6] = local_50;
    if ((param_5[0xe] == 0) && (uVar20 = FUN_18012dc18(), (uVar20 & 1) == 0)) {
      *(undefined4 *)(param_6 + 5) = *(undefined4 *)((longlong)puVar18 + lVar8 + 0x180);
      uVar3 = *(undefined4 *)((longlong)puVar18 + lVar8 + 0x184);
      goto LAB_1801050b8;
    }
  }
  else {
    uVar20 = 0x8876086c;
    if (((param_5[0xe] != 0) || (*param_5 == 0)) || (param_5[1] == 0)) goto LAB_1801050c0;
    *(undefined4 *)(param_6 + 2) = *(undefined4 *)((longlong)puVar18 + lVar8 + 0x198);
    lVar6 = uVar21 * (uVar11 & 0xffffffff);
    puVar16 = (undefined4 *)((longlong)&DAT_1802479b8 + lVar6 + 4);
    *(undefined4 *)((longlong)param_6 + 0x14) = *puVar16;
    *(undefined4 *)(param_6 + 3) = *(undefined4 *)((longlong)&DAT_1802479c0 + lVar6);
    *(undefined4 *)(param_6 + 5) = *(undefined4 *)((longlong)puVar18 + lVar8 + 0x198);
    uVar3 = *puVar16;
LAB_1801050b8:
    *(undefined4 *)((longlong)param_6 + 0x2c) = uVar3;
  }
  uVar20 = 0;
LAB_1801050c0:
  return uVar20 & 0xffffffff;
}

