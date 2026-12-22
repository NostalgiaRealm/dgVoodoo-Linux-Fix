/*
 * FUN_1801cbbd8 at 1801cbbd8
 * undefined FUN_1801cbbd8(void)
 * Address ranges: 1801cbbd8-1801cc0b3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1801cbbd8(longlong param_1,ulonglong param_2,int param_3,uint param_4)

{
  longlong lVar1;
  longlong lVar2;
  uint uVar3;
  char cVar4;
  bool bVar5;
  bool bVar6;
  undefined *puVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  ulonglong uVar11;
  longlong lVar12;
  undefined8 uVar13;
  ulonglong extraout_x1;
  ulonglong extraout_x1_00;
  undefined4 *puVar14;
  undefined4 *puVar15;
  uint uVar16;
  code *extraout_x11;
  code *extraout_x11_00;
  code *extraout_x11_01;
  code *extraout_x11_02;
  code *extraout_x11_03;
  code *extraout_x11_04;
  code *extraout_x11_05;
  longlong lVar17;
  undefined1 auVar18 [16];
  longlong local_158;
  uint local_150 [68];
  
  if (((*(uint *)(param_1 + -0x59c0) >> 2 & 1) == 0) && (*(int *)(DAT_1802516c0 + 0x30) == 0)) {
    bVar6 = false;
    *(undefined4 *)(DAT_1802516c0 + 0x2c) = 1;
    uVar11 = param_2;
  }
  else {
    bVar6 = true;
    iVar8 = thunk_FUN_18021cdc4(DAT_1802516c0);
    uVar11 = extraout_x1;
    if (iVar8 == 0) {
      FUN_180105a30();
      uVar11 = extraout_x1_00;
    }
  }
  uVar10 = 0x8876086c;
  if (((5 < (int)param_2 - 1U) || (*(uint *)(*(longlong *)(param_1 + 0x60) + 0xb4) <= param_4)) ||
     (*(char *)(param_1 + -0x6568) == '\0')) goto LAB_1801cc078;
  lVar17 = param_1 + -0x6838;
  uVar10 = 0;
  uVar9 = FUN_1801ca978(lVar17,uVar11,*(int *)(param_1 + -0x63a4) != 0);
  uVar9 = FUN_1801ca9e8(lVar17,uVar9);
  uVar11 = FUN_1801c14d0(lVar17,uVar9);
  if ((((uVar11 & 1) == 0) || (uVar11 = FUN_1801caa50(lVar17), (uVar11 & 1) == 0)) ||
     ((uVar11 = FUN_1801cae68(lVar17), (uVar11 & 1) == 0 ||
      (uVar11 = FUN_1801c1850(lVar17), (uVar11 & 1) == 0)))) goto LAB_1801cc078;
  uVar10 = 0x8876086c;
  if ((((*(uint *)(*(longlong *)(param_1 + 0x5cb0) + 0x10) & *(uint *)(param_1 + -0x6c) &
        (*(uint *)(param_1 + -0x70) ^ 0xffffffff)) != 0) ||
      (uVar10 = 0, *(char *)(param_1 + -0x1f) != '\0')) || (*(longlong *)(param_1 + -0x6808) == 0))
  goto LAB_1801cc078;
  if ((((*(int *)(*(longlong *)(param_1 + 0x5cb0) + 4) == 0) &&
       (*(longlong *)(param_1 + -0x170) != 0)) &&
      (*(char *)(*(longlong *)(param_1 + -0x170) + 0x8c) == '\0')) ||
     ((iVar8 = *(int *)(param_1 + -0x61a0), iVar8 == 0 && (*(char *)(param_1 + -0x1d) != '\0')))) {
    iVar8 = *(int *)(param_1 + -0x61a0);
    uVar16 = 1;
  }
  else {
    uVar16 = 3;
  }
  uVar3 = *(uint *)(param_1 + -0x6444);
  uVar16 = uVar3 & 0xfffffff9 | (uint)(iVar8 != 0) << 2 | uVar16;
  *(uint *)(param_1 + -0x6444) = uVar16;
  *(byte *)(param_1 + -0x5b26) = uVar16 != uVar3 | *(byte *)(param_1 + -0x5b26);
  FUN_1801c1940(lVar17,*(longlong *)(param_1 + 0x5c50) == 0);
  puVar7 = __hybrid_os_arm64x_dispatch_icall;
  if (*(char *)(param_1 + 0x5cd0) == '\0') {
    uVar10 = FUN_18010c098(lVar17,param_1 + 0x5cb0,param_2 & 0xffffffff,param_3,param_4);
    goto LAB_1801cc078;
  }
  lVar17 = *(longlong *)(param_1 + 0x5cb0);
  if (*(int *)(lVar17 + 8) != 0) {
    uVar11 = 0;
    do {
      uVar16 = (int)uVar11 + 1;
      lVar2 = lVar17 + (ulonglong)*(byte *)(lVar17 + 0x214 + uVar11) * 8;
      cVar4 = *(char *)(lVar2 + 0x14);
      lVar1 = param_1 + (longlong)(int)cVar4 * 4;
      uVar3 = *(uint *)(lVar1 + -0xf0);
      lVar12 = *(longlong *)(param_1 + (longlong)(int)cVar4 * 8 + -0x170);
      local_150[uVar11 * 4] = uVar3;
      (&local_158)[uVar11 * 2] =
           (ulonglong)(uVar3 * param_3) + (ulonglong)*(byte *)(lVar2 + 0x17) * 4 +
           (ulonglong)*(uint *)(lVar1 + -0xb0) + *(longlong *)(lVar12 + 8);
      local_150[uVar11 * 4 + 1] =
           *(uint *)(param_1 + 0x5c68 + (longlong)(int)cVar4 * 4) & 0x3fffffff;
      uVar11 = (ulonglong)uVar16;
    } while (uVar16 < *(uint *)(lVar17 + 8));
  }
  auVar18 = (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
  (*extraout_x11)(auVar18._0_8_,auVar18._8_8_,*(undefined8 *)(param_1 + 0x5cb8),
                  *(undefined8 *)(param_1 + 0x5cc0),&local_158);
  if ((*(char *)(param_1 + -0x5a17) == '\0') &&
     (*(char *)(*(longlong *)(param_1 + -0x6820) + 0x7f2) == '\0')) {
    bVar5 = false;
    if (*(char *)(param_1 + -0x656b) != '\0') goto LAB_1801cbef8;
  }
  else {
    bVar5 = true;
LAB_1801cbef8:
    (*(code *)puVar7)(0x18021e000);
    (*extraout_x11_00)();
    uVar13 = (*(code *)puVar7)(0x18021e000);
    (*extraout_x11_01)(uVar13,*(undefined4 *)(param_1 + -0x6574),*(undefined4 *)(param_1 + -0x6570))
    ;
    if (bVar5) {
      uVar13 = (*(code *)puVar7)(0x18021e000);
      (*extraout_x11_02)(uVar13,*(undefined4 *)(param_1 + -0x6574),
                         *(undefined4 *)(param_1 + -0x6570));
      if (*(char *)(*(longlong *)(param_1 + -0x6820) + 0x7f3) != '\0') {
        thunk_FUN_18021ce00();
      }
    }
  }
  if (*(char *)(param_1 + -0x656a) == '\0') {
    (*(code *)puVar7)(0x18021e000);
    (*extraout_x11_03)();
    if (*(longlong *)(param_1 + -0x67e8) != 0) {
      (*(code *)puVar7)(0x18021e000);
      (*extraout_x11_04)();
    }
    *(char *)(param_1 + -0x656a) = '\x01';
  }
  if (*(char *)(param_1 + -0x6569) != '\0') {
    if (*(int *)(param_1 + -0x6358) != 0) {
      puVar14 = (undefined4 *)(param_1 + -0x6570);
      puVar15 = (undefined4 *)(param_1 + -0x6574);
      uVar13 = (*(code *)puVar7)(0x18021e000);
      (*extraout_x11_05)(uVar13,*puVar15,*puVar14,1);
    }
    *(char *)(param_1 + -0x6569) = '\0';
  }
LAB_1801cc078:
  if (bVar6) {
    thunk_FUN_18021cdec(DAT_1802516c0);
  }
  else {
    *(undefined4 *)(DAT_1802516c0 + 0x2c) = 0;
  }
  return uVar10;
}

