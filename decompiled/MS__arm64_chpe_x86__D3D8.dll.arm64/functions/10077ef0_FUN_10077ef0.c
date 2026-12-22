/*
 * FUN_10077ef0 at 10077ef0
 * undefined FUN_10077ef0(void)
 * Address ranges: 10077ef0-10078593
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10077ef0(undefined8 param_1,int param_2,undefined4 param_3,int param_4,uint param_5,
                 ulonglong param_6,uint param_7,int param_8,char param_9)

{
  undefined1 *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 uVar6;
  uint uVar7;
  ulonglong uVar8;
  undefined8 uVar9;
  uint *puVar10;
  ulonglong uVar11;
  uint uVar12;
  undefined8 *puVar13;
  ulonglong extraout_x9;
  undefined4 extraout_w10;
  undefined1 *extraout_w10_00;
  undefined1 *extraout_w10_01;
  undefined1 *extraout_w10_02;
  undefined1 *extraout_w10_03;
  undefined4 uVar14;
  int extraout_w11;
  int extraout_w11_00;
  int extraout_w11_01;
  int extraout_w14;
  int iVar15;
  byte bVar18;
  float fVar16;
  undefined1 auVar17 [16];
  undefined1 auVar19 [16];
  float fVar20;
  undefined1 auVar21 [16];
  int local_120;
  undefined4 uStack_11c;
  uint local_118;
  undefined4 *puStack_114;
  undefined1 *local_110;
  undefined1 *puStack_10c;
  undefined1 *local_108;
  undefined4 uStack_104;
  uint *local_f0;
  undefined4 local_e0;
  byte local_dc;
  undefined8 local_d0;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  int local_c0;
  uint local_bc;
  undefined1 auStack_b0 [32];
  ulonglong local_90;
  undefined1 auStack_80 [32];
  undefined1 auStack_60 [32];
  
  local_bc = param_5 & 0xf000000;
  uVar12 = 0;
  if ((((local_bc == 0x1000000 || local_bc == 0x3000000) || local_bc == 0x5000000) ||
      local_bc == 0x6000000) || local_bc == 0x8000000) {
    uVar12 = 0x80000000;
  }
  uVar11 = (ulonglong)(param_5 & 0x1fff);
  local_c0 = param_8;
  local_90 = param_6;
  if (((int)param_6 == 0) || (param_9 != '\0')) {
    uVar7 = param_5 >> 0x10 & 0xff;
  }
  else {
    param_1 = FUN_1010c098(0xe4,param_6 >> 0x20 & 0xff);
    uVar7 = (uint)param_1;
  }
  uVar3 = param_5 & 0x70000000;
  iVar15 = (int)uVar11;
  uVar6 = (undefined1)uVar7;
  if (uVar3 == 0) {
    iVar15 = param_4 * 0x20 + param_2;
    local_f0 = (uint *)(iVar15 + 0x260);
    uVar7 = FUN_10077d38(param_1,param_2,uVar11 & 0xffffffff);
LAB_1007819c:
    *local_f0 = uVar7 | uVar12;
    *(undefined1 *)(iVar15 + 0x264) = uVar6;
    *(undefined8 *)(iVar15 + 0x270) = 0xffffffffffffffff;
    puVar13 = (undefined8 *)(iVar15 + 0x278);
LAB_100781b8:
    *puVar13 = 0xffffffffffffffff;
  }
  else {
    if (uVar3 == 0x10000000) {
      puVar10 = (uint *)(param_2 + iVar15 * 4 + 0x228);
      local_f0 = puVar10;
      if (*puVar10 == 0) {
        puStack_114 = (undefined4 *)FUN_1010a3b8(param_2,4,1);
        *puVar10 = (uint)puStack_114;
        puStack_10c = (undefined1 *)(iVar15 + 2U | 0x410100);
        local_108 = &DAT_000000e4;
        uStack_104 = 0;
        local_110 = (undefined1 *)0xf;
        local_118 = 0x2036;
        local_120 = param_2;
        uStack_11c = param_3;
        FUN_1010b750(&local_120,0x20);
      }
      iVar15 = param_4 * 0x20 + param_2;
      *(uint *)(iVar15 + 0x260) = *local_f0 | uVar12;
      *(undefined1 *)(iVar15 + 0x264) = uVar6;
      *(undefined8 *)(iVar15 + 0x270) = 0xffffffffffffffff;
      puVar13 = (undefined8 *)(iVar15 + 0x278);
      goto LAB_100781b8;
    }
    if (uVar3 == 0x20000000) {
      if ((*(char *)(param_2 + 0xe0) == '\0') ||
         (iVar4 = *(int *)(param_2 + 0xe4), *(char *)(iVar4 + iVar15 + 0x41) == '\0')) {
        iVar4 = param_4 * 0x20 + param_2;
        *(uint *)(iVar4 + 0x260) = *(uint *)(param_2 + 0x60) | uVar12;
        *(undefined1 *)(iVar4 + 0x264) = uVar6;
        *(int *)(iVar4 + 0x270) = iVar15 << 4;
        *(undefined4 *)(iVar4 + 0x27c) = 0xffffffff;
        puVar13 = (undefined8 *)(iVar4 + 0x274);
        goto LAB_100781b8;
      }
      auVar19 = NEON_fmov(0x3f800000,4);
      auVar21 = NEON_fmov(0xbf800000,4);
      iVar2 = param_4 * 0x20 + param_2;
      auVar17._4_4_ = *(undefined4 *)(iVar4 + (uVar7 >> 2 & 3) * 4 + iVar15 * 0x10 + 0x4c);
      auVar17._0_4_ = *(undefined4 *)(iVar4 + (uVar7 & 3) * 4 + iVar15 * 0x10 + 0x4c);
      uVar14 = *(undefined4 *)(iVar4 + (uVar7 >> 4 & 3) * 4 + iVar15 * 0x10 + 0x4c);
      uVar5 = *(undefined4 *)(iVar4 + (uVar7 >> 6 & 3) * 4 + iVar15 * 0x10 + 0x4c);
      *(undefined4 *)(iVar2 + 0x260) = *(undefined4 *)(param_2 + 0x94);
      auVar17._8_4_ = uVar14;
      *(undefined1 *)(iVar2 + 0x264) = 0xe4;
      auVar17._12_4_ = uVar5;
      auVar17 = NEON_fmin(auVar17,auVar19,4);
      auVar17 = NEON_fmax(auVar17,auVar21,4);
      bVar18 = (byte)(uVar12 >> 0x18);
      auVar19._0_8_ =
           CONCAT17(auVar17[7] ^ bVar18,
                    CONCAT16(auVar17[6],
                             CONCAT15(auVar17[5],
                                      CONCAT14(auVar17[4],
                                               CONCAT13(auVar17[3] ^ bVar18,auVar17._0_3_)))));
      auVar19[8] = auVar17[8];
      auVar19[9] = auVar17[9];
      auVar19[10] = auVar17[10];
      auVar19[0xb] = auVar17[0xb] ^ bVar18;
      auVar19[0xc] = auVar17[0xc];
      auVar19[0xd] = auVar17[0xd];
      auVar19[0xe] = auVar17[0xe];
      auVar19[0xf] = auVar17[0xf] ^ bVar18;
      *(longlong *)(iVar2 + 0x278) = auVar19._8_8_;
      *(undefined8 *)(iVar2 + 0x270) = auVar19._0_8_;
    }
    else if (uVar3 == 0x30000000) {
      iVar15 = param_4 * 0x20 + param_2;
      local_f0 = (uint *)(iVar15 + 0x260);
      uVar7 = FUN_10077d80(param_1,param_2,uVar11 & 0xffffffff);
      goto LAB_1007819c;
    }
  }
  param_4 = param_4 * 0x20;
  if ((int)local_90 == 0) {
    return;
  }
  fVar20 = *(float *)(&DAT_1014b914 + ((local_c0 << 0x1c) >> 0x1c) * 4);
  uVar11 = local_90;
  uVar8 = FUN_1010c100(local_90 >> 0x20 & 0xff);
  local_e0 = (undefined4)uVar11;
  local_dc = (byte)(uVar11 >> 0x20);
  uVar11 = uVar8 & 0xff;
  uStack_c8 = 0xffffffff;
  uStack_c4 = 0xffffffff;
  local_d0 = 0xffffffffffffffff;
  uVar9 = FUN_10072528(fVar20,uVar8,auStack_80,param_2,uVar11);
  if ((param_5 & 0xe000000) == 0) {
    local_110 = (undefined1 *)(param_2 + param_4 + 0x260);
    if (extraout_w11 == 0) {
      puStack_10c = (undefined1 *)0x0;
      local_118 = param_7 | 0x36;
      puStack_114 = &local_e0;
      local_120 = param_2;
      uStack_11c = param_3;
      FUN_1010b8f0(&local_120,0x18);
    }
    else if (extraout_w11 == 1) {
      puStack_114 = &local_e0;
      local_108 = (undefined1 *)0x0;
      local_120 = param_2;
      uStack_11c = param_3;
      local_118 = param_7;
      puStack_10c = local_110;
      FUN_1010b8f0(&local_120,0x1c);
    }
    else {
      puStack_10c = auStack_80;
      local_108 = (undefined1 *)0x0;
      local_118 = param_7 | 0x38;
      puStack_114 = &local_e0;
      local_120 = param_2;
      uStack_11c = param_3;
      FUN_1010b8f0(&local_120,0x1c);
    }
  }
  else if ((local_bc + 0xfe000000 & 0xfeffffff) == 0) {
    fVar16 = -0.5;
    if (local_bc != 0x2000000) {
      fVar16 = 0.5;
    }
    FUN_10072528(fVar16 * fVar20,uVar9,auStack_b0,param_2,uVar11 & 0xffffffff);
    local_110 = (undefined1 *)(param_2 + param_4 + 0x260);
    if (extraout_w11_01 == 0) {
      puStack_10c = auStack_b0;
      local_108 = (undefined1 *)0x0;
      puStack_114 = &local_e0;
      local_120 = param_2;
      uStack_11c = param_3;
      local_118 = param_7;
      FUN_1010b8f0(&local_120,0x1c);
    }
    else {
      local_118 = param_7 | 0x32;
      local_108 = auStack_b0;
      uStack_104 = 0;
      puStack_10c = auStack_80;
      puStack_114 = &local_e0;
      local_120 = param_2;
      uStack_11c = param_3;
      FUN_1010b8f0(&local_120,0x20);
    }
  }
  else if ((local_bc + 0xfc000000 & 0xfeffffff) == 0) {
    uVar11 = uVar11 & 0xffffffff;
    fVar16 = -1.0;
    if (local_bc != 0x4000000) {
      fVar16 = 1.0;
    }
    uVar9 = FUN_10072528(fVar16 * fVar20,uVar9,auStack_b0,param_2,uVar11);
    if (extraout_w11_00 == -1) {
      puStack_10c = auStack_b0;
      local_108 = (undefined1 *)0x0;
      puStack_114 = &local_e0;
      local_120 = param_2;
      uStack_11c = param_3;
      local_118 = param_7;
      local_110 = (undefined1 *)(param_2 + param_4 + 0x260);
      FUN_1010b8f0(&local_120,0x1c);
    }
    else {
      FUN_10072528(fVar20 + fVar20,uVar9,auStack_60,param_2,uVar11 & 0xffffffff);
      local_118 = param_7 | 0x32;
      local_108 = auStack_b0;
      uStack_104 = 0;
      puStack_10c = auStack_60;
      puStack_114 = &local_e0;
      local_120 = param_2;
      uStack_11c = param_3;
      local_110 = extraout_w10_03;
      FUN_1010b8f0(&local_120,0x20);
    }
  }
  else if ((local_bc + 0xf9000000 & 0xfeffffff) == 0) {
    puVar1 = (undefined1 *)(param_2 + param_4 + 0x260);
    if (extraout_w11 == -1) {
      puStack_10c = (undefined1 *)0x0;
      local_118 = param_7 | 0x36;
      puStack_114 = &local_e0;
      local_120 = param_2;
      uStack_11c = param_3;
      local_110 = puVar1;
      FUN_1010b8f0(&local_120,0x18);
    }
    else if (extraout_w11 == 0) {
      puStack_114 = &local_e0;
      local_108 = (undefined1 *)0x0;
      local_120 = param_2;
      uStack_11c = param_3;
      local_118 = param_7;
      local_110 = puVar1;
      puStack_10c = puVar1;
      FUN_1010b8f0(&local_120,0x1c);
    }
    else {
      FUN_10072528(fVar20 + fVar20,uVar9,auStack_b0,param_2,uVar11 & 0xffffffff);
      puStack_10c = auStack_b0;
      local_108 = (undefined1 *)0x0;
      local_118 = param_7 | 0x38;
      puStack_114 = &local_e0;
      local_120 = param_2;
      uStack_11c = param_3;
      local_110 = extraout_w10_02;
      FUN_1010b8f0(&local_120,0x1c);
    }
  }
  else {
    uVar8 = extraout_x9;
    iVar15 = param_2;
    uVar14 = extraout_w10;
    if (local_bc != 0x6000000) goto LAB_10078544;
    if (extraout_w11 == 0) {
      FUN_10072528(0x3f800000,uVar9,auStack_b0,param_2,uVar11 & 0xffffffff);
      puStack_10c = auStack_b0;
      local_108 = (undefined1 *)0x0;
      puStack_114 = &local_e0;
      local_120 = param_2;
      uStack_11c = param_3;
      local_118 = param_7;
      local_110 = extraout_w10_00;
      FUN_1010b8f0(&local_120,0x1c);
    }
    else {
      FUN_10072528(fVar20,uVar9,auStack_b0,param_2,uVar11 & 0xffffffff);
      local_118 = param_7 | 0x32;
      local_108 = auStack_b0;
      uStack_104 = 0;
      puStack_10c = auStack_b0;
      puStack_114 = &local_e0;
      local_120 = param_2;
      uStack_11c = param_3;
      local_110 = extraout_w10_01;
      FUN_1010b8f0(&local_120,0x20);
    }
  }
  uVar8 = (ulonglong)local_dc;
  iVar15 = param_4;
  param_4 = param_2;
  uVar14 = local_e0;
LAB_10078544:
  *(undefined4 *)(param_4 + iVar15 + 0x260) = uVar14;
  uVar6 = FUN_1010c098(0xe4,uVar8 & 0xffffffff);
  *(undefined1 *)(extraout_w14 + 0x264) = uVar6;
  *(undefined8 *)(extraout_w14 + 0x270) = 0xffffffffffffffff;
  *(undefined8 *)(extraout_w14 + 0x278) = 0xffffffffffffffff;
  return;
}

