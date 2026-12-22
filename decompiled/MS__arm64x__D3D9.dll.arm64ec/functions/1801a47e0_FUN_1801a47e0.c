/*
 * FUN_1801a47e0 at 1801a47e0
 * undefined FUN_1801a47e0(void)
 * Address ranges: 1801a47e0-1801a4eef
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1801a47e0(float param_1,float param_2,float param_3,float param_4,longlong param_5,
                  int param_6,int param_7,longlong param_8,uint param_9)

{
  int *piVar1;
  undefined8 *puVar2;
  uint uVar3;
  uint uVar4;
  undefined *puVar5;
  longlong lVar6;
  char cVar7;
  int iVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  uint uVar11;
  longlong lVar12;
  longlong lVar13;
  code *extraout_x11;
  code *extraout_x11_00;
  code *extraout_x11_01;
  code *extraout_x11_02;
  code *extraout_x11_03;
  code *extraout_x11_04;
  code *extraout_x11_05;
  code *extraout_x11_06;
  code *extraout_x11_07;
  longlong lVar14;
  longlong lVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  undefined1 auVar20 [16];
  uint local_1b8;
  longlong local_1b0;
  longlong local_1a8;
  undefined4 local_1a0;
  int local_19c;
  longlong local_198;
  undefined8 local_190;
  undefined8 local_188;
  undefined8 local_180;
  longlong local_178;
  int local_170;
  int iStack_16c;
  int local_168;
  int iStack_164;
  int local_160;
  int iStack_15c;
  int local_158;
  int iStack_154;
  float local_150;
  float fStack_14c;
  float local_148;
  float fStack_144;
  undefined8 local_140;
  undefined8 uStack_138;
  int local_130;
  int iStack_12c;
  uint local_128;
  undefined8 local_124;
  undefined4 local_11c;
  longlong local_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined4 local_c0;
  undefined1 auStack_b8 [16];
  undefined1 auStack_a8 [32];
  uint local_88;
  
  puVar5 = __hybrid_os_arm64x_dispatch_icall;
  if (*(int *)(param_8 + 8) == 0) {
    lVar13 = 0;
    if (param_8 != 0) {
      lVar13 = param_8 + -0x100;
    }
  }
  else if (param_8 == 0) {
    lVar13 = 0;
  }
  else {
    lVar13 = param_8 + -0x100;
  }
  local_1a8 = param_5;
  local_198 = param_8;
  (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
  (*extraout_x11)(lVar13,param_6,param_7,0);
  (*(code *)puVar5)(0x18021e000);
  fVar16 = (float)(*extraout_x11_00)(lVar13);
  (*(code *)puVar5)(0x18021e000);
  fVar17 = (float)(*extraout_x11_01)(lVar13);
  local_178 = 0;
  lVar15 = lVar13 + 0x60;
  uVar4 = param_6 + *(int *)(lVar13 + 0x3c) * param_7;
  (*(code *)puVar5)(0x18021e000);
  cVar7 = (*extraout_x11_02)(lVar13);
  if ((((cVar7 == '\0') || (*(int *)(lVar13 + 0x44) - 3U < 3)) ||
      (*(longlong *)(lVar13 + 0x1b8) == 0)) ||
     (iVar8 = thunk_FUN_18021d404(((ulonglong)uVar4 << 5 | 0x10) + *(longlong *)(lVar13 + 0x1c8)),
     iVar8 != 0)) {
LAB_1801a4940:
    (*(code *)puVar5)(0x18021e000);
    (*extraout_x11_03)(lVar13,param_6,param_7,0);
    fVar19 = fVar16;
    fVar18 = fVar17;
  }
  else {
    lVar15 = lVar13 + 0x1a4;
    fVar17 = 1.0;
    fVar16 = 1.0;
    fVar19 = 1.0;
    fVar18 = 1.0;
    local_178 = lVar13;
    if (lVar13 == 0) goto LAB_1801a4940;
  }
  local_160 = (int)param_1;
  lVar14 = *(longlong *)(lVar15 + 0x1c);
  iStack_15c = (int)param_2;
  fVar17 = fVar19 * param_3;
  fVar16 = fVar18 * param_4;
  local_158 = (int)param_3;
  if (param_3 - (float)local_158 != 0.0) {
    local_158 = local_158 + 1;
  }
  iStack_154 = (int)param_4;
  if (param_4 - (float)iStack_154 != 0.0) {
    iStack_154 = iStack_154 + 1;
  }
  if (lVar14 == 0) {
    lVar14 = *(longlong *)(lVar15 + 0x14);
  }
  (*(code *)puVar5)(0x18021e000);
  (*extraout_x11_04)(lVar14,auStack_a8);
  lVar6 = local_1a8;
  if ((local_88 < 0x39) && ((0x100000a19800a00U >> ((ulonglong)local_88 & 0x3f) & 1) != 0)) {
    local_190 = (ulonglong)local_190._4_4_ << 0x20;
    local_188 = (ulonglong)local_188._4_4_ << 0x20;
  }
  else {
    local_190 = CONCAT44(local_190._4_4_,1);
    local_188 = CONCAT44(local_188._4_4_,1);
  }
  if ((local_88 < 0x37) && ((0x40020400010404U >> ((ulonglong)local_88 & 0x3f) & 1) != 0)) {
    local_1b8 = 0;
    local_180 = (ulonglong)local_180._4_4_ << 0x20;
  }
  else {
    local_1b8 = 1;
    local_180 = CONCAT44(local_180._4_4_,1);
  }
  if (*(int *)(local_198 + 8) != 0) {
    piVar1 = (int *)&DAT_00000044;
    if (local_198 != 0) {
      piVar1 = (int *)(local_198 + -0xbc);
    }
    if (*piVar1 - 3U < 3) {
      local_19c = 1;
      local_1a0 = 0x10;
      goto LAB_1801a4a7c;
    }
  }
  local_19c = 0;
  local_1a0 = 4;
LAB_1801a4a7c:
  *(longlong *)(*(longlong *)(*(longlong *)(local_1a8 + 0x1cf68) + 0x1548) + 0xb88) = local_1a8;
  lVar12 = *(longlong *)(*(longlong *)(local_1a8 + 0x1cf68) + 0x1548);
  *(int *)(lVar12 + 0x684) = *(int *)(lVar12 + 0x684) + 1;
  local_1b0 = local_1a8 + 0x1c000;
  FUN_180200380(*(undefined8 *)(*(longlong *)(local_1a8 + 0x1cf68) + 0x1548),
                *(undefined8 *)(local_1a8 + 0x1cf78));
  FUN_180201038(*(undefined8 *)(*(longlong *)(lVar6 + 0x1cf68) + 0x1548),
                *(undefined8 *)(local_1b0 + 0xf78));
  FUN_180200648(*(undefined8 *)(*(longlong *)(lVar6 + 0x1cf68) + 0x1548),lVar14,uVar4,0,local_1a0);
  local_170 = (int)(fVar19 * param_1);
  iStack_16c = (int)(fVar18 * param_2);
  local_168 = (int)fVar17;
  if (fVar17 - (float)local_168 != 0.0) {
    local_168 = local_168 + 1;
  }
  iStack_164 = (int)fVar16;
  if (fVar16 - (float)iStack_164 != 0.0) {
    iStack_164 = iStack_164 + 1;
  }
  if (local_19c == 0) {
    uVar9 = FUN_1802056f0(*(undefined8 *)(*(longlong *)(lVar6 + 0x1cf68) + 0x1978),&local_1b0,
                          *(undefined4 *)(lVar15 + 0x30),uVar4);
    iVar8 = *(int *)(local_198 + 8);
    if (iVar8 == 0) {
      uVar10 = 0;
    }
    else {
      puVar2 = (undefined8 *)&DAT_00000010;
      if (local_198 != 0) {
        puVar2 = (undefined8 *)(local_198 + -0xf0);
      }
      uVar10 = *puVar2;
    }
    auVar20 = FUN_1801b8120(uVar9,*(undefined4 *)(lVar13 + 0x2c),uVar10,param_9,
                            (uint)local_190 & local_1b8,auStack_b8);
    if ((auVar20._0_8_ & 1) == 0) {
      local_190 = (ulonglong)((uint)local_188 & (uint)local_180);
      if (iVar8 == 0) {
        uVar9 = 0;
      }
      else {
        puVar2 = (undefined8 *)&DAT_00000010;
        if (local_198 != 0) {
          puVar2 = (undefined8 *)(local_198 + -0xf0);
        }
        uVar9 = *puVar2;
      }
      FUN_1801b81d8(local_1a8,auVar20._8_8_,uVar9,param_9);
      uVar9 = FUN_1801a4558(*(longlong *)(lVar6 + 0x1cf68) + 0x19b8,&DAT_180232e50);
      lVar12 = *(longlong *)(lVar6 + 0x1cf68);
      *(undefined8 *)(local_1a8 + 0x1cfb0) = uVar9;
      uVar9 = FUN_180151bc0(lVar12 + 0x19e8,&DAT_180232e20);
      local_140 = 0;
      uStack_138 = 0;
      local_124 = 0;
      *(undefined8 *)(local_1a8 + 0x1cfc0) = uVar9;
      local_11c = 0;
      local_c0 = 0;
      local_110 = 0;
      uStack_108 = 0;
      local_100 = 0;
      uStack_f8 = 0;
      *(undefined8 *)(local_1a8 + 0x1cfd0) = *(undefined8 *)(local_1a8 + 0x1d170);
      local_f0 = 0;
      uStack_e8 = 0;
      local_e0 = 0;
      uStack_d8 = 0;
      local_d0 = 0;
      uStack_c8 = 0;
      local_198 = local_1a8 + 0x1c000;
      local_180 = local_1a8 + 0x1d000;
      local_188 = local_1a8 + 0x1c000;
      local_150 = fVar19 * param_1;
      fStack_14c = fVar18 * param_2;
      local_148 = fVar17;
      fStack_144 = fVar16;
      local_130 = param_6;
      iStack_12c = param_7;
      local_128 = uVar4;
      FUN_1802056f0(*(undefined8 *)(*(longlong *)(lVar6 + 0x1cf68) + 0x1978),&local_1b0,
                    *(undefined4 *)(lVar15 + 0x30),uVar4);
      FUN_180201a60(*(undefined8 *)(*(longlong *)(lVar6 + 0x1cf68) + 0x1548),1,&local_1b0,0,0);
      uVar9 = FUN_180151eb0(*(longlong *)(lVar6 + 0x1cf68) + 0x19a0,&DAT_180232de8);
      *(undefined8 *)(local_198 + 0xfc8) = uVar9;
      *(undefined4 *)(local_180 + 4) = 0;
      *(undefined4 *)(local_188 + 0xfe0) = 1;
      *(undefined4 *)(local_1a8 + 0x1cfe4) = *(undefined4 *)(lVar15 + 0x48);
      *(undefined4 *)(local_1a8 + 0x1cfe8) = 0;
      local_118 = lVar14;
      FUN_18019f970(local_1a8,&local_150,*(undefined8 *)(local_1a8 + local_190 * 8 + 0x1d0e8));
    }
    else {
      FUN_1802020e0(*(undefined8 *)(*(longlong *)(lVar6 + 0x1cf68) + 0x1548),local_1b0,auStack_b8,1,
                    &local_170);
    }
  }
  else {
    FUN_1802056f0(*(undefined8 *)(*(longlong *)(lVar6 + 0x1cf68) + 0x1980),&local_1b0,
                  *(undefined4 *)(lVar15 + 0x34),uVar4);
    uVar11 = *(uint *)(&DAT_180241440 + (longlong)*(int *)(lVar13 + 0x2c) * 0x2c);
    if (uVar11 == 0) {
      fVar16 = 0.0;
    }
    else {
      fVar16 = (float)((double)(uVar11 & param_9) / (double)uVar11);
    }
    (*(code *)puVar5)(0x18021e000);
    cVar7 = (*extraout_x11_05)(lVar13);
    uVar11 = 0;
    if (cVar7 == '\0') {
      uVar9 = 1;
    }
    else {
      FUN_180200648(*(undefined8 *)(*(longlong *)(lVar6 + 0x1cf68) + 0x1548),lVar14,
                    param_6 + (*(int *)(lVar13 + 0x34) + param_7) * *(int *)(lVar13 + 0x3c),0,0x10);
      uVar11 = 0;
      uVar3 = *(uint *)(&DAT_180241444 + (longlong)*(int *)(lVar13 + 0x2c) * 0x2c);
      if (uVar3 != 0) {
        uVar11 = (uVar3 & 0xaaaaaaaa) >> 1 | (uVar3 & 0x55555555) << 1;
        uVar11 = (uVar11 & 0xcccccccc) >> 2 | (uVar11 & 0x33333333) << 2;
        uVar11 = (uVar11 & 0xf0f0f0f0) >> 4 | (uVar11 & 0xf0f0f0f) << 4;
        uVar11 = (uVar11 & 0xff00ff00) >> 8 | (uVar11 & 0xff00ff) << 8;
        uVar11 = (uVar3 & param_9) >>
                 (ulonglong)((uint)LZCOUNT(uVar11 >> 0x10 | uVar11 << 0x10) & 0x1f);
      }
      uVar9 = 3;
    }
    FUN_180202168(fVar16,*(undefined8 *)(*(longlong *)(lVar6 + 0x1cf68) + 0x1548),local_1b0,uVar9,
                  uVar11,1,&local_170);
  }
  if (local_178 == 0) {
    (*(code *)puVar5)(0x18021e000);
    (*extraout_x11_06)(lVar13,uVar4,&local_160);
  }
  else {
    FUN_1801ae5a8(local_178,uVar4,&local_160);
  }
  (*(code *)puVar5)(0x18021e000);
  (*extraout_x11_07)(lVar13,param_6,param_7);
  lVar13 = *(longlong *)(*(longlong *)(lVar6 + 0x1cf68) + 0x1548);
  iVar8 = *(int *)(lVar13 + 0x684) + -1;
  *(int *)(lVar13 + 0x684) = iVar8;
  if ((iVar8 == 0) && (*(int *)(lVar13 + 0x680) <= *(int *)(lVar13 + 0x678))) {
    FUN_1801ffee8(lVar13 + 8,0);
  }
  return;
}

