/*
 * FUN_1801cc328 at 1801cc328
 * undefined FUN_1801cc328(void)
 * Address ranges: 1801cc328-1801cc9db
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Type propagation algorithm not settling */

undefined4
FUN_1801cc328(longlong param_1,undefined8 param_2,uint param_3,longlong param_4,undefined4 param_5)

{
  longlong lVar1;
  uint uVar2;
  int iVar3;
  byte bVar4;
  bool bVar5;
  bool bVar6;
  undefined *puVar7;
  undefined4 uVar8;
  int iVar9;
  ulonglong uVar10;
  undefined8 uVar11;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  longlong lVar12;
  ulonglong uVar13;
  undefined4 *puVar14;
  undefined4 *puVar15;
  uint uVar16;
  longlong lVar17;
  code *extraout_x11;
  code *extraout_x11_00;
  code *extraout_x11_01;
  code *extraout_x11_02;
  code *extraout_x11_03;
  code *extraout_x11_04;
  code *extraout_x11_05;
  code *extraout_x11_06;
  code *extraout_x11_07;
  longlong lVar18;
  undefined4 uVar19;
  undefined4 local_170;
  int local_16c;
  int local_168;
  undefined8 *local_160;
  longlong local_150;
  undefined8 uStack_148;
  undefined1 auStack_144 [4];
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  
  iVar3 = (int)param_2;
  uVar19 = 0x8876086c;
  local_170 = param_5;
  if (((*(uint *)(param_1 + -0x59c0) >> 2 & 1) == 0) && (*(int *)(DAT_1802516c0 + 0x30) == 0)) {
    *(undefined4 *)(DAT_1802516c0 + 0x2c) = 1;
    local_168 = 0;
  }
  else {
    iVar9 = thunk_FUN_18021cdc4(DAT_1802516c0);
    param_2 = extraout_x1;
    local_168 = 1;
    if (iVar9 == 0) {
      FUN_180105a30();
      local_168 = 1;
      param_2 = extraout_x1_00;
    }
  }
  if (((5 < iVar3 - 1U || param_4 == 0) ||
      (*(uint *)(*(longlong *)(param_1 + 0x60) + 0xb4) <= param_3)) ||
     (*(char *)(param_1 + -0x6568) == '\0')) goto LAB_1801cc994;
  lVar18 = param_1 + -0x6838;
  uVar19 = 0;
  uVar8 = FUN_1801ca978(lVar18,param_2,*(int *)(param_1 + -0x63a4) != 0);
  uVar8 = FUN_1801ca9e8(lVar18,uVar8);
  uVar10 = FUN_1801c14d0(lVar18,uVar8);
  if ((((uVar10 & 1) == 0) || (uVar10 = FUN_1801caa50(lVar18), (uVar10 & 1) == 0)) ||
     ((uVar10 = FUN_1801cae68(lVar18), (uVar10 & 1) == 0 ||
      (uVar10 = FUN_1801c1850(lVar18), (uVar10 & 1) == 0)))) goto LAB_1801cc994;
  uVar19 = 0x8876086c;
  if ((((*(uint *)(*(longlong *)(param_1 + 0x5cb0) + 0x10) & *(uint *)(param_1 + -0x6c)) != 1) ||
      (uVar19 = 0, *(char *)(param_1 + -0x1f) != '\0')) || (*(longlong *)(param_1 + -0x6808) == 0))
  goto LAB_1801cc994;
  if ((*(int *)(param_1 + -0x61a0) == 0) && (*(char *)(param_1 + -0x1d) != '\0')) {
    bVar5 = false;
  }
  else {
    bVar5 = true;
  }
  if ((*(int *)(param_1 + -0x63a4) != 0) ||
     (bVar6 = false, *(int *)(*(longlong *)(param_1 + 0x5cb0) + 4) != 0)) {
    bVar6 = true;
  }
  uVar16 = 3;
  if (!bVar5 || !bVar6) {
    uVar16 = 1;
  }
  uVar2 = *(uint *)(param_1 + -0x6444);
  uVar16 = uVar2 & 0xfffffff9 | (uint)(*(int *)(param_1 + -0x61a0) != 0) << 2 | uVar16;
  *(uint *)(param_1 + -0x6444) = uVar16;
  *(byte *)(param_1 + -0x5b26) = uVar16 != uVar2 | *(byte *)(param_1 + -0x5b26);
  FUN_1801c1940(lVar18,*(longlong *)(param_1 + 0x5c50) == 0);
  FUN_180108570(lVar18);
  puVar7 = __hybrid_os_arm64x_dispatch_icall;
  iVar3 = *(int *)(&DAT_180222be8 + (longlong)iVar3 * 4);
  if (*(longlong *)(param_1 + 0x5cc0) == 0) {
    lVar12 = *(longlong *)(param_1 + 0x5cb0);
    local_16c = *(int *)(param_1 + -0x61a0);
    local_160 = (undefined8 *)CONCAT44(local_160._4_4_,(uint)(*(int *)(param_1 + -0x619c) != 0));
    iVar9 = *(int *)(&DAT_180222bb4 + (longlong)iVar3 * 8) +
            *(int *)(&DAT_180222bb0 + (longlong)iVar3 * 8) * param_3;
    if ((((*(int *)(lVar12 + 4) == 0) || (*(int *)(param_1 + -0x619c) == 0)) ||
        (*(uint *)(param_1 + -0x64d8) < 9)) || (*(char *)(param_1 + -0x1d) == '\0')) {
      if ((local_16c != 0) && (*(char *)(param_1 + -0x1d) != '\0')) {
        FUN_180120ce0(lVar18,param_4,lVar12,0,0,iVar9);
      }
      uVar11 = (*(code *)puVar7)(0x18021e000);
      (*extraout_x11_01)(uVar11,iVar3,*(undefined8 *)(param_1 + 0x5cb0),param_4,local_170,iVar9,
                         (ulonglong)local_160 & 0xffffffff);
    }
    else {
      local_170 = FUN_1801202d8(lVar18,lVar12);
      lVar12 = FUN_18010cd18(param_1 + -0x64f0,&local_170);
      uVar10 = FUN_1801200a8(lVar18,iVar9,*(undefined4 *)(lVar12 + 0xc));
      if ((uVar10 & 1) != 0) {
        uStack_148 = 0;
        local_150 = 0;
        uStack_138 = 0;
        uStack_140 = 0;
        uStack_128 = 0;
        local_130 = 0;
        uStack_118 = 0;
        uStack_120 = 0;
        uStack_108 = 0;
        local_110 = 0;
        uStack_f8 = 0;
        uStack_100 = 0;
        uStack_e8 = 0;
        local_f0 = 0;
        uStack_d8 = 0;
        uStack_e0 = 0;
        uStack_c8 = 0;
        local_d0 = 0;
        uStack_b8 = 0;
        uStack_c0 = 0;
        uStack_a8 = 0;
        local_b0 = 0;
        uStack_98 = 0;
        uStack_a0 = 0;
        uStack_88 = 0;
        local_90 = 0;
        uStack_78 = 0;
        uStack_80 = 0;
        uStack_68 = 0;
        local_70 = 0;
        uStack_58 = 0;
        uStack_60 = 0;
        uStack_48 = 0;
        local_50 = 0;
        local_170 = 7;
        if (local_16c == 0) {
          local_170 = 5;
        }
        lVar17 = *(longlong *)(param_1 + 0x5cb0);
        uVar10 = 0;
        if (*(int *)(lVar17 + 8) != 0) {
          do {
            bVar4 = *(byte *)(lVar17 + 0x214 + uVar10);
            uVar13 = (ulonglong)bVar4;
            if ((bVar4 < 0xf) && ((0x7febU >> (ulonglong)(bVar4 & 0x1f) & 1) != 0)) {
              lVar1 = lVar17 + uVar13 * 8;
              (&local_150)[uVar13 * 2] =
                   param_4 + (ulonglong)*(byte *)(lVar17 + 0x17 + uVar13 * 8) * 4;
              auStack_144[uVar13 * 0x10] = *(undefined1 *)(lVar1 + 0x18);
              *(undefined4 *)(&stack0xfffffffffffffeb8 + uVar13 * 2) = *(undefined4 *)(lVar17 + 0xc)
              ;
              auStack_144[uVar13 * 0x10 + 1] = *(undefined1 *)(lVar1 + 0x15);
            }
            uVar16 = (int)uVar10 + 1;
            uVar10 = (ulonglong)uVar16;
          } while (uVar16 < *(uint *)(lVar17 + 8));
        }
        local_16c = FUN_18021da48();
        FUN_18021da90(0x3fc0);
        local_160 = (undefined8 *)(param_1 + -0x5a50);
        FUN_1801203e8(lVar18,&local_150,*local_160,lVar12,local_170,0,iVar9,0,0,0);
        uVar11 = (*(code *)puVar7)(0x18021e000);
        (*extraout_x11_00)(uVar11,iVar3,lVar12,*local_160,*(undefined4 *)(lVar12 + 0xc),iVar9,0);
        FUN_18021da90(local_16c);
      }
    }
  }
  else {
    uVar11 = (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
    (*extraout_x11)(uVar11,iVar3,*(undefined8 *)(param_1 + 0x5cb0));
  }
  FUN_180108f30(lVar18,0);
  if ((*(char *)(param_1 + -0x5a17) == '\0') &&
     (*(char *)(*(longlong *)(param_1 + -0x6820) + 0x7f2) == '\0')) {
    bVar5 = false;
    if (*(char *)(param_1 + -0x656b) != '\0') goto LAB_1801cc83c;
  }
  else {
    bVar5 = true;
LAB_1801cc83c:
    (*(code *)puVar7)(0x18021e000);
    (*extraout_x11_02)();
    uVar11 = (*(code *)puVar7)(0x18021e000);
    (*extraout_x11_03)(uVar11,*(undefined4 *)(param_1 + -0x6574),*(undefined4 *)(param_1 + -0x6570))
    ;
    if (bVar5) {
      uVar11 = (*(code *)puVar7)(0x18021e000);
      (*extraout_x11_04)(uVar11,*(undefined4 *)(param_1 + -0x6574),
                         *(undefined4 *)(param_1 + -0x6570));
      if (*(char *)(*(longlong *)(param_1 + -0x6820) + 0x7f3) != '\0') {
        thunk_FUN_18021ce00();
      }
    }
  }
  if (*(char *)(param_1 + -0x656a) == '\0') {
    (*(code *)puVar7)(0x18021e000);
    (*extraout_x11_05)();
    if (*(longlong *)(param_1 + -0x67e8) != 0) {
      (*(code *)puVar7)(0x18021e000);
      (*extraout_x11_06)();
    }
    *(char *)(param_1 + -0x656a) = '\x01';
  }
  if (*(char *)(param_1 + -0x6569) != '\0') {
    if (*(int *)(param_1 + -0x6358) != 0) {
      puVar14 = (undefined4 *)(param_1 + -0x6570);
      puVar15 = (undefined4 *)(param_1 + -0x6574);
      uVar11 = (*(code *)puVar7)(0x18021e000);
      (*extraout_x11_07)(uVar11,*puVar15,*puVar14,1);
    }
    *(char *)(param_1 + -0x6569) = '\0';
  }
  uVar19 = 0;
LAB_1801cc994:
  if (local_168 == 0) {
    *(undefined4 *)(DAT_1802516c0 + 0x2c) = 0;
  }
  else {
    thunk_FUN_18021cdec(DAT_1802516c0);
  }
  return uVar19;
}

