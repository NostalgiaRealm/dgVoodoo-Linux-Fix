/*
 * FUN_1801cc9e8 at 1801cc9e8
 * undefined FUN_1801cc9e8(void)
 * Address ranges: 1801cc9e8-1801cd133
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Type propagation algorithm not settling */

undefined4
FUN_1801cc9e8(longlong param_1,int param_2,int param_3,int param_4,uint param_5,longlong param_6,
             int param_7,longlong param_8,undefined4 param_9)

{
  longlong lVar1;
  uint uVar2;
  byte bVar3;
  int iVar4;
  bool bVar5;
  bool bVar6;
  undefined *puVar7;
  undefined1 uVar8;
  undefined4 uVar9;
  int iVar10;
  undefined4 uVar11;
  ulonglong uVar12;
  undefined8 uVar13;
  longlong lVar14;
  ulonglong uVar15;
  undefined4 *puVar16;
  undefined4 *puVar17;
  uint uVar18;
  code *extraout_x11;
  code *extraout_x11_00;
  code *extraout_x11_01;
  code *extraout_x11_02;
  code *extraout_x11_03;
  code *extraout_x11_04;
  code *extraout_x11_05;
  code *extraout_x11_06;
  code *extraout_x11_07;
  longlong lVar19;
  undefined1 auVar20 [16];
  uint in_stack_fffffffffffffe50;
  uint in_stack_fffffffffffffe58;
  undefined4 local_174;
  int *local_170;
  int local_168;
  int local_164;
  undefined8 *local_160;
  longlong local_158;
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
  
  uVar11 = 0x8876086c;
  if (((*(uint *)(param_1 + -0x59c0) >> 2 & 1) == 0) && (*(int *)(DAT_1802516c0 + 0x30) == 0)) {
    *(undefined4 *)(DAT_1802516c0 + 0x2c) = 1;
    local_164 = 0;
  }
  else {
    iVar10 = thunk_FUN_18021cdc4(DAT_1802516c0);
    local_164 = 1;
    if (iVar10 == 0) {
      FUN_180105a30();
      local_164 = 1;
    }
  }
  if ((((5 < param_2 - 1U || param_8 == 0) ||
       (*(uint *)(*(longlong *)(param_1 + 0x60) + 0xb4) <= param_5 || param_6 == 0)) ||
      (1 < param_7 - 0x65U)) || (*(char *)(param_1 + -0x6568) == '\0')) goto LAB_1801cd0ec;
  lVar19 = param_1 + -0x6838;
  local_170 = (int *)(param_1 + -0x63a4);
  uVar11 = 0;
  uVar9 = FUN_1801ca978(lVar19,param_2,*local_170 != 0);
  uVar9 = FUN_1801ca9e8(lVar19,uVar9);
  uVar12 = FUN_1801c14d0(lVar19,uVar9);
  if ((((uVar12 & 1) == 0) || (uVar12 = FUN_1801caa50(lVar19), (uVar12 & 1) == 0)) ||
     ((uVar12 = FUN_1801cae68(lVar19), (uVar12 & 1) == 0 ||
      (uVar12 = FUN_1801c1850(lVar19), (uVar12 & 1) == 0)))) goto LAB_1801cd0ec;
  uVar11 = 0x8876086c;
  if ((((*(uint *)(*(longlong *)(param_1 + 0x5cb0) + 0x10) & *(uint *)(param_1 + -0x6c)) != 1) ||
      (uVar11 = 0, *(char *)(param_1 + -0x1f) != '\0')) || (*(longlong *)(param_1 + -0x6808) == 0))
  goto LAB_1801cd0ec;
  if ((*(int *)(param_1 + -0x61a0) == 0) && (*(char *)(param_1 + -0x1d) != '\0')) {
    bVar5 = false;
  }
  else {
    bVar5 = true;
  }
  if ((*local_170 != 0) || (bVar6 = false, *(int *)(*(longlong *)(param_1 + 0x5cb0) + 4) != 0)) {
    bVar6 = true;
  }
  uVar18 = 3;
  if (!bVar5 || !bVar6) {
    uVar18 = 1;
  }
  uVar2 = *(uint *)(param_1 + -0x6444);
  uVar18 = uVar2 & 0xfffffff9 | (uint)(*(int *)(param_1 + -0x61a0) != 0) << 2 | uVar18;
  *(uint *)(param_1 + -0x6444) = uVar18;
  *(byte *)(param_1 + -0x5b26) = uVar18 != uVar2 | *(byte *)(param_1 + -0x5b26);
  FUN_1801c1940(lVar19,*(longlong *)(param_1 + 0x5c50) == 0);
  FUN_180108570(lVar19);
  puVar7 = __hybrid_os_arm64x_dispatch_icall;
  local_168 = *(int *)(&DAT_180222be8 + (longlong)param_2 * 4);
  if (*(longlong *)(param_1 + 0x5cc0) == 0) {
    lVar14 = *(longlong *)(param_1 + 0x5cb0);
    local_170 = (int *)CONCAT44(local_170._4_4_,(uint)(*(int *)(param_1 + -0x619c) != 0));
    iVar10 = *(int *)(param_1 + -0x61a0);
    iVar4 = *(int *)(&DAT_180222bb4 + (longlong)local_168 * 8) +
            *(int *)(&DAT_180222bb0 + (longlong)local_168 * 8) * param_5;
    if ((((*(int *)(lVar14 + 4) == 0) || (*(int *)(param_1 + -0x619c) == 0)) ||
        (*(uint *)(param_1 + -0x64d8) < 9)) || (*(char *)(param_1 + -0x1d) == '\0')) {
      if ((iVar10 != 0) && (*(char *)(param_1 + -0x1d) != '\0')) {
        FUN_180120ce0(lVar19,param_8,lVar14,0,param_3,param_4);
      }
      local_160 = (undefined8 *)(param_1 + -0x6810);
      uVar8 = param_7 == 0x66;
      uVar13 = (*(code *)puVar7)(0x18021e000);
      (*extraout_x11_01)(uVar13,local_168,*(undefined8 *)(param_1 + 0x5cb0),param_8,param_9,param_4,
                         param_6,iVar4,0,uVar8,local_170._0_1_);
    }
    else {
      local_174 = FUN_1801202d8(lVar19,lVar14);
      local_158 = FUN_18010cd18(param_1 + -0x64f0,&local_174);
      local_170 = (int *)CONCAT44(local_170._4_4_,param_3 + param_4);
      uVar12 = FUN_1801200a8(lVar19,param_3 + param_4,*(undefined4 *)(local_158 + 0xc));
      if ((uVar12 & 1) != 0) {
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
        local_174 = 7;
        if (iVar10 == 0) {
          local_174 = 5;
        }
        lVar14 = *(longlong *)(param_1 + 0x5cb0);
        uVar12 = 0;
        if (*(int *)(lVar14 + 8) != 0) {
          do {
            bVar3 = *(byte *)(lVar14 + 0x214 + uVar12);
            uVar15 = (ulonglong)bVar3;
            if ((bVar3 < 0xf) && ((0x7febU >> (ulonglong)(bVar3 & 0x1f) & 1) != 0)) {
              lVar1 = lVar14 + uVar15 * 8;
              (&local_150)[uVar15 * 2] =
                   param_8 + (ulonglong)*(byte *)(lVar14 + 0x17 + uVar15 * 8) * 4;
              auStack_144[uVar15 * 0x10] = *(undefined1 *)(lVar1 + 0x18);
              *(undefined4 *)(&stack0xfffffffffffffeb8 + uVar15 * 2) = *(undefined4 *)(lVar14 + 0xc)
              ;
              auStack_144[uVar15 * 0x10 + 1] = *(undefined1 *)(lVar1 + 0x15);
            }
            uVar18 = (int)uVar12 + 1;
            uVar12 = (ulonglong)uVar18;
          } while (uVar18 < *(uint *)(lVar14 + 8));
        }
        uVar11 = FUN_18021da48();
        FUN_18021da90(0x3fc0);
        lVar14 = local_158;
        local_160 = (undefined8 *)(param_1 + -0x5a50);
        FUN_1801203e8(lVar19,&local_150,*local_160,local_158,local_174,param_3,param_4,0,
                      in_stack_fffffffffffffe50 & 0xffffff00,in_stack_fffffffffffffe58 & 0xffffff00)
        ;
        uVar8 = param_7 == 0x66;
        uVar13 = (*(code *)puVar7)(0x18021e000);
        (*extraout_x11_00)(uVar13,local_168,lVar14,*local_160,*(undefined4 *)(lVar14 + 0xc),
                           (ulonglong)local_170 & 0xffffffff,param_6,iVar4,0,uVar8,0);
        FUN_18021da90(uVar11);
      }
    }
  }
  else {
    local_170 = (int *)(param_1 + -0x6810);
    auVar20 = (*(code *)__hybrid_os_arm64x_dispatch_icall)(param_7 == 0x66);
    (*extraout_x11)(auVar20._0_8_,auVar20._8_8_,*(undefined8 *)(param_1 + 0x5cb0));
  }
  if ((*(char *)(param_1 + -0x5a17) == '\0') &&
     (*(char *)(*(longlong *)(param_1 + -0x6820) + 0x7f2) == '\0')) {
    bVar5 = false;
    if (*(char *)(param_1 + -0x656b) != '\0') goto LAB_1801ccf88;
  }
  else {
    bVar5 = true;
LAB_1801ccf88:
    (*(code *)puVar7)(0x18021e000);
    (*extraout_x11_02)();
    uVar13 = (*(code *)puVar7)(0x18021e000);
    (*extraout_x11_03)(uVar13,*(undefined4 *)(param_1 + -0x6574),*(undefined4 *)(param_1 + -0x6570))
    ;
    if (bVar5) {
      uVar13 = (*(code *)puVar7)(0x18021e000);
      (*extraout_x11_04)(uVar13,*(undefined4 *)(param_1 + -0x6574),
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
      puVar16 = (undefined4 *)(param_1 + -0x6570);
      puVar17 = (undefined4 *)(param_1 + -0x6574);
      uVar13 = (*(code *)puVar7)(0x18021e000);
      (*extraout_x11_07)(uVar13,*puVar17,*puVar16,1);
    }
    *(char *)(param_1 + -0x6569) = '\0';
  }
  FUN_180108f30(lVar19,1);
  uVar11 = 0;
LAB_1801cd0ec:
  if (local_164 == 0) {
    *(undefined4 *)(DAT_1802516c0 + 0x2c) = 0;
  }
  else {
    thunk_FUN_18021cdec(DAT_1802516c0);
  }
  return uVar11;
}

