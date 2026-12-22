/*
 * FUN_18012d760 at 18012d760
 * undefined FUN_18012d760(void)
 * Address ranges: 18012d760-18012daef
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_18012d760(undefined8 *param_1,ulonglong param_2)

{
  uint uVar1;
  longlong lVar2;
  uint uVar3;
  longlong lVar4;
  undefined *puVar5;
  int iVar6;
  undefined4 uVar7;
  longlong lVar8;
  undefined8 uVar9;
  undefined4 *puVar10;
  undefined *puVar11;
  ulonglong uVar12;
  longlong extraout_x8;
  longlong lVar13;
  code *extraout_x11;
  code *extraout_x11_00;
  code *extraout_x11_01;
  code *extraout_x11_02;
  code *extraout_x11_03;
  code *extraout_x11_04;
  code *extraout_x11_05;
  longlong *plVar14;
  uint *puVar15;
  undefined1 auStack_50 [16];
  
  param_2 = param_2 & 0xffffffff;
  plVar14 = &DAT_180247820 + param_2 * 0x4c;
  FUN_1801012e0(&DAT_180247828 + param_2 * 0x98);
  lVar8 = DAT_180246920;
  if (*plVar14 != 0) {
    return 1;
  }
  if (6 < *(uint *)(param_1 + 1)) goto LAB_18012dacc;
  uVar12 = 0;
  do {
    if (((&DAT_18024783c)[uVar12 * 0x98] == (&DAT_18024783c)[param_2 * 0x98]) &&
       (lVar13 = (&DAT_180247820)[uVar12 * 0x4c], lVar13 != 0)) goto LAB_18012d7e4;
    uVar1 = (int)uVar12 + 1;
    uVar12 = (ulonglong)uVar1;
  } while (uVar1 < 0x20);
  lVar13 = 0;
LAB_18012d7e4:
  lVar4 = param_2 * 0x260;
  puVar15 = (uint *)((longlong)&DAT_1802479b0 + lVar4 + 4);
  *(undefined8 *)(&DAT_180247a40 + lVar4) = *(undefined8 *)(DAT_180246920 + 0x85c);
  if ((longlong *)*param_1 != (longlong *)0x0) {
    lVar2 = 0;
    if (lVar8 != 0) {
      lVar2 = lVar8 + 0xd0;
    }
    *(longlong *)*param_1 = lVar2;
  }
  puVar5 = __hybrid_os_arm64x_dispatch_icall;
  if (lVar13 != 0) {
    uVar7 = (&DAT_180247840)[param_2 * 0x98];
    *plVar14 = lVar13;
    uVar12 = FUN_18012ed50(1,param_2,uVar7);
    if ((uVar12 & 1) != 0) {
      uVar1 = *(uint *)(&DAT_1802479b0 + param_2 * 0x4c);
      uVar3 = *puVar15;
      if (0x500 < uVar1) {
        uVar1 = 0x500;
      }
      if (0x400 < uVar3) {
        uVar3 = 0x400;
      }
      uVar1 = (*(uint *)((longlong)&DAT_1802479c0 + lVar4 + 4) >> 3) * uVar3 * uVar1;
      lVar8 = 0;
      if ((ulonglong)uVar1 < *(ulonglong *)(&DAT_180247a40 + lVar4)) {
        lVar8 = *(ulonglong *)(&DAT_180247a40 + lVar4) - (ulonglong)uVar1;
      }
      *(longlong *)(&DAT_180247a48 + lVar4) = lVar8;
      return 1;
    }
    goto LAB_18012dacc;
  }
  (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
  iVar6 = (*extraout_x11)();
  uVar7 = (&DAT_18024783c)[param_2 * 0x98];
  if (iVar6 == 2) {
    lVar8 = FUN_1801a43d0(uVar7);
  }
  else {
    lVar8 = FUN_18021c090(0x1d568);
    uVar12 = lVar8 + 0x17U & 0xfffffffffffffff0;
    *(longlong *)(uVar12 - 8) = lVar8;
    lVar8 = FUN_1801900c8(uVar12,uVar7);
  }
  *plVar14 = lVar8;
  if (lVar8 != 0) {
    puVar11 = &DAT_180240000;
    uVar9 = (*(code *)puVar5)();
    uVar12 = (*extraout_x11_00)(uVar9,extraout_x8 + 0x800,puVar11 + 0x2b0);
    if ((uVar12 & 0xff) == 0) {
LAB_18012da8c:
      (*(code *)puVar5)(0x18021e000);
      (*extraout_x11_05)();
      iVar6 = 0;
    }
    else {
      uVar12 = FUN_18012ed50(uVar12,param_2,(&DAT_180247840)[param_2 * 0x98]);
      if ((uVar12 & 1) == 0) {
        (*(code *)puVar5)(0x18021e000);
        (*extraout_x11_04)();
        goto LAB_18012da8c;
      }
      uVar1 = *(uint *)(&DAT_1802479b0 + param_2 * 0x4c);
      uVar3 = *puVar15;
      if (0x500 < uVar1) {
        uVar1 = 0x500;
      }
      if (0x400 < uVar3) {
        uVar3 = 0x400;
      }
      uVar1 = (*(uint *)((longlong)&DAT_1802479c0 + lVar4 + 4) >> 3) * uVar3 * uVar1;
      lVar8 = 0;
      if ((ulonglong)uVar1 < *(ulonglong *)(&DAT_180247a40 + lVar4)) {
        lVar8 = *(ulonglong *)(&DAT_180247a40 + lVar4) - (ulonglong)uVar1;
      }
      *(longlong *)(&DAT_180247a48 + lVar4) = lVar8;
      uVar9 = (*(code *)puVar5)(0x18021e000);
      uVar7 = (*extraout_x11_01)(uVar9,(&DAT_18024783c)[param_2 * 0x98]);
      *(undefined4 *)(&DAT_180247a0c + lVar4) = uVar7;
      uVar9 = (*(code *)puVar5)(0x18021e000);
      puVar10 = (undefined4 *)(*extraout_x11_02)(uVar9,auStack_50,(&DAT_18024783c)[param_2 * 0x98]);
      *(undefined4 *)(&DAT_180247a30 + lVar4) = *puVar10;
      if (*(int *)(DAT_180246920 + 0x9d7) == 1) {
        uVar7 = 0x18;
      }
      else {
        uVar7 = 0;
        if (*(int *)(DAT_180246920 + 0x9d7) == 2) {
          uVar7 = 0x20;
        }
      }
      (*(code *)puVar5)(0x18021e000,*plVar14,uVar7);
      (*extraout_x11_03)();
      iVar6 = 1;
    }
    if (iVar6 != 0) {
      return iVar6;
    }
  }
  *plVar14 = 0;
LAB_18012dacc:
  FUN_1801012d0(&DAT_180247828 + param_2 * 0x98);
  return 0;
}

