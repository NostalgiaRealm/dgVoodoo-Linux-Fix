/*
 * FUN_180175060 at 180175060
 * undefined FUN_180175060(void)
 * Address ranges: 180175060-1801756a7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180175060(ulonglong param_1,longlong param_2,undefined8 param_3,ulonglong param_4,
                  uint param_5,ulonglong param_6,uint param_7,int param_8,char param_9)

{
  longlong lVar1;
  undefined1 *puVar2;
  uint uVar3;
  undefined1 uVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  longlong lVar8;
  longlong lVar9;
  uint uVar10;
  ulonglong extraout_x9;
  undefined1 *extraout_x9_00;
  undefined1 *extraout_x9_01;
  undefined1 *extraout_x9_02;
  undefined1 *extraout_x9_03;
  undefined4 extraout_w10;
  int extraout_w11;
  int extraout_w11_00;
  int extraout_w11_01;
  ulonglong uVar11;
  ulonglong uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  float fVar17;
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  float fVar20;
  undefined1 auVar21 [16];
  undefined1 *local_130;
  undefined8 local_128;
  undefined1 *local_120;
  undefined8 local_118;
  undefined4 local_f0;
  byte local_ec;
  undefined8 local_e0;
  undefined8 uStack_d8;
  uint local_d0;
  longlong local_c8;
  int local_c0;
  uint local_bc;
  undefined1 auStack_b0 [32];
  ulonglong local_90;
  longlong local_88;
  undefined1 auStack_80 [32];
  undefined1 auStack_60 [32];
  
  local_c8 = param_2 + 0x248;
  local_bc = param_5 & 0xf000000;
  uVar10 = 0;
  if ((((local_bc == 0x1000000 || local_bc == 0x3000000) || local_bc == 0x5000000) ||
      local_bc == 0x6000000) || local_bc == 0x8000000) {
    uVar10 = 0x80000000;
  }
  lVar1 = param_2 + 0x364;
  param_4 = param_4 & 0xffffffff;
  uVar5 = param_5 & 0x7ff;
  uVar12 = (ulonglong)uVar5;
  uVar13 = uVar10;
  uVar14 = uVar10;
  uVar15 = uVar10;
  uVar16 = uVar10;
  local_d0 = param_5;
  local_c0 = param_8;
  local_90 = param_6;
  if (((int)param_6 == 0) || (param_9 != '\0')) {
    uVar11 = (ulonglong)(param_5 >> 0x10 & 0xff);
  }
  else {
    param_1 = FUN_18020ba90(0xe4,param_6 >> 0x20 & 0xff);
    uVar11 = param_1 & 0xffffffff;
  }
  uVar3 = local_d0 & 0x1800 | local_d0 >> 0x14 & 0x700;
  uVar4 = (undefined1)uVar11;
  if (uVar3 < 0x100) {
    lVar8 = param_2 + uVar12 * 4;
    uVar5 = *(uint *)(lVar8 + 0x218);
    if (uVar5 == 0) {
      uVar5 = FUN_18020bf88(param_2,4,1);
      *(uint *)(lVar8 + 0x218) = uVar5;
    }
LAB_180175300:
    lVar8 = param_4 * 0x20 + param_2;
    *(uint *)(lVar8 + 0x360) = uVar5 | uVar10;
    *(undefined1 *)(lVar1 + param_4 * 0x20) = uVar4;
LAB_180175314:
    *(undefined8 *)(lVar8 + 0x370) = 0xffffffffffffffff;
    *(undefined8 *)(lVar8 + 0x378) = 0xffffffffffffffff;
  }
  else {
    uVar3 = uVar3 >> 8;
    if (uVar3 == 1) {
      lVar8 = uVar12 * 4;
      local_88 = lVar8;
      if (*(int *)(local_c8 + lVar8) == 0) {
        uVar6 = FUN_18020bf88(param_2,4,1);
        local_118 = 0;
        *(undefined4 *)(local_c8 + lVar8) = uVar6;
        local_128 = (undefined1 *)(CONCAT44(local_128._4_4_,uVar5 + 2) | 0x410100);
        local_120 = (undefined1 *)CONCAT44(local_120._4_4_,0xe4);
        local_130 = (undefined1 *)CONCAT44(local_130._4_4_,0xf);
        FUN_18020d408(param_2,param_3,0x2036,uVar6,&local_130,0x20);
      }
      uVar5 = *(uint *)(local_c8 + local_88);
      goto LAB_180175300;
    }
    if (uVar3 != 2) {
      if (uVar3 != 3) goto LAB_18017531c;
      local_c8 = param_4 * 0x20;
      lVar8 = local_c8 + param_2;
      uVar5 = FUN_180174f08(param_1,param_2,uVar12);
      *(uint *)(lVar8 + 0x360) = uVar5 | uVar10;
      *(undefined1 *)(lVar1 + local_c8) = uVar4;
      goto LAB_180175314;
    }
    if (*(char *)(param_2 + 0xf8) != '\0') {
      lVar9 = *(longlong *)(param_2 + 0x100);
      lVar8 = lVar9 + 0x414;
      if (*(char *)(lVar9 + uVar12 + 0x331) != '\0') {
        uVar5 = uVar5 << 2;
        auVar19 = NEON_fmov(0x3f800000,4);
        auVar18 = NEON_fmov(0xbf800000,4);
        auVar21._4_4_ = *(undefined4 *)(lVar8 + ((uVar11 >> 2 & 3) + (ulonglong)uVar5) * 4);
        auVar21._0_4_ = *(undefined4 *)(lVar8 + ((uVar11 & 3) + (ulonglong)uVar5) * 4);
        auVar21._8_4_ = *(undefined4 *)(lVar8 + ((uVar11 >> 4 & 3) + (ulonglong)uVar5) * 4);
        auVar21._12_4_ =
             *(undefined4 *)(lVar9 + (ulonglong)uVar5 * 4 + (uVar11 >> 6 & 3) * 4 + 0x414);
        lVar8 = param_4 * 0x20 + param_2;
        *(undefined4 *)(lVar8 + 0x360) = *(undefined4 *)(param_2 + 0xac);
        *(undefined1 *)(lVar1 + param_4 * 0x20) = 0xe4;
        auVar19 = NEON_fmin(auVar21,auVar19,4);
        auVar18 = NEON_fmax(auVar19,auVar18,4);
        *(byte *)(lVar8 + 0x378) = auVar18[8] ^ (byte)uVar15;
        *(byte *)(lVar8 + 0x379) = auVar18[9] ^ (byte)(uVar15 >> 8);
        *(byte *)(lVar8 + 0x37a) = auVar18[10] ^ (byte)(uVar15 >> 0x10);
        *(byte *)(lVar8 + 0x37b) = auVar18[0xb] ^ (byte)(uVar15 >> 0x18);
        *(byte *)(lVar8 + 0x37c) = auVar18[0xc] ^ (byte)uVar16;
        *(byte *)(lVar8 + 0x37d) = auVar18[0xd] ^ (byte)(uVar16 >> 8);
        *(byte *)(lVar8 + 0x37e) = auVar18[0xe] ^ (byte)(uVar16 >> 0x10);
        *(byte *)(lVar8 + 0x37f) = auVar18[0xf] ^ (byte)(uVar16 >> 0x18);
        *(byte *)(lVar8 + 0x370) = auVar18[0] ^ (byte)uVar13;
        *(byte *)(lVar8 + 0x371) = auVar18[1] ^ (byte)(uVar13 >> 8);
        *(byte *)(lVar8 + 0x372) = auVar18[2] ^ (byte)(uVar13 >> 0x10);
        *(byte *)(lVar8 + 0x373) = auVar18[3] ^ (byte)(uVar13 >> 0x18);
        *(byte *)(lVar8 + 0x374) = auVar18[4] ^ (byte)uVar14;
        *(byte *)(lVar8 + 0x375) = auVar18[5] ^ (byte)(uVar14 >> 8);
        *(byte *)(lVar8 + 0x376) = auVar18[6] ^ (byte)(uVar14 >> 0x10);
        *(byte *)(lVar8 + 0x377) = auVar18[7] ^ (byte)(uVar14 >> 0x18);
        goto LAB_18017531c;
      }
    }
    uVar13 = *(uint *)(param_2 + 0x78);
    lVar8 = param_4 * 0x20 + param_2;
    *(undefined1 *)(lVar1 + param_4 * 0x20) = uVar4;
    *(uint *)(lVar8 + 0x360) = uVar13 | uVar10;
    *(uint *)(lVar8 + 0x370) = uVar5 << 4;
    *(undefined4 *)(lVar8 + 0x37c) = 0xffffffff;
    *(undefined8 *)(lVar8 + 0x374) = 0xffffffffffffffff;
  }
LAB_18017531c:
  if ((int)local_90 == 0) {
    return;
  }
  auVar18 = ZEXT416(*(uint *)(&DAT_1802253f4 + (longlong)((local_c0 << 0x1c) >> 0x1c) * 4));
  uVar12 = local_90;
  uVar11 = FUN_18020baf0(local_90 >> 0x20 & 0xff);
  auVar19._8_4_ = 0xffffffff;
  auVar19._0_8_ = 0xffffffffffffffff;
  auVar19._12_4_ = 0xffffffff;
  local_f0 = (undefined4)uVar12;
  local_ec = (byte)(uVar12 >> 0x20);
  uStack_d8 = auVar19._8_8_;
  local_e0 = 0xffffffffffffffff;
  uVar7 = FUN_18016e468(auVar18._0_4_,uVar11,auStack_80,param_2,uVar11 & 0xffffffff);
  if ((local_d0 & 0xe000000) == 0) {
    local_130 = (undefined1 *)(param_2 + param_4 * 0x20 + 0x360);
    if (extraout_w11 == 0) {
      local_128 = (undefined1 *)0x0;
      FUN_18020d590(param_2,param_3,param_7 | 0x36,&local_f0,&local_130,0x10);
    }
    else if (extraout_w11 == 1) {
      local_120 = (undefined1 *)0x0;
      local_128 = local_130;
      FUN_18020d590(param_2,param_3,param_7,&local_f0,&local_130,0x18);
    }
    else {
      local_128 = auStack_80;
      local_120 = (undefined1 *)0x0;
      FUN_18020d590(param_2,param_3,param_7 | 0x38,&local_f0,&local_130,0x18);
    }
  }
  else {
    fVar17 = auVar18._0_4_;
    if ((local_bc + 0xfe000000 & 0xfeffffff) == 0) {
      fVar20 = -0.5;
      if (local_bc != 0x2000000) {
        fVar20 = 0.5;
      }
      FUN_18016e468(fVar20 * fVar17,uVar7,auStack_b0,param_2);
      local_130 = (undefined1 *)(param_2 + param_4 * 0x20 + 0x360);
      if (extraout_w11_01 == 0) {
        local_128 = auStack_b0;
        local_120 = (undefined1 *)0x0;
        FUN_18020d590(param_2,param_3,param_7,&local_f0,&local_130,0x18);
      }
      else {
        local_120 = auStack_b0;
        local_118 = 0;
        local_128 = auStack_80;
        FUN_18020d590(param_2,param_3,param_7 | 0x32,&local_f0,&local_130,0x20);
      }
    }
    else if ((local_bc + 0xfc000000 & 0xfeffffff) == 0) {
      fVar20 = -1.0;
      if (local_bc != 0x4000000) {
        fVar20 = 1.0;
      }
      uVar7 = FUN_18016e468(fVar20 * fVar17,uVar7,auStack_b0,param_2);
      if (extraout_w11_00 == -1) {
        local_128 = auStack_b0;
        local_120 = (undefined1 *)0x0;
        local_130 = (undefined1 *)(param_2 + param_4 * 0x20 + 0x360);
        FUN_18020d590(param_2,param_3,param_7,&local_f0,&local_130,0x18);
      }
      else {
        FUN_18016e468(auVar18._0_4_ + auVar18._0_4_,uVar7,auStack_60);
        local_120 = auStack_b0;
        local_118 = 0;
        local_128 = auStack_60;
        local_130 = extraout_x9_03;
        FUN_18020d590(param_2,param_3,param_7 | 0x32,&local_f0,&local_130,0x20);
      }
    }
    else if ((local_bc + 0xf9000000 & 0xfeffffff) == 0) {
      puVar2 = (undefined1 *)(param_2 + param_4 * 0x20 + 0x360);
      if (extraout_w11 == -1) {
        local_128 = (undefined1 *)0x0;
        local_130 = puVar2;
        FUN_18020d590(param_2,param_3,param_7 | 0x36,&local_f0,&local_130,0x10);
      }
      else if (extraout_w11 == 0) {
        local_120 = (undefined1 *)0x0;
        local_130 = puVar2;
        local_128 = puVar2;
        FUN_18020d590(param_2,param_3,param_7,&local_f0,&local_130,0x18);
      }
      else {
        FUN_18016e468(fVar17 + fVar17,uVar7,auStack_b0,param_2);
        local_128 = auStack_b0;
        local_120 = (undefined1 *)0x0;
        local_130 = extraout_x9_02;
        FUN_18020d590(param_2,param_3,param_7 | 0x38,&local_f0,&local_130,0x18);
      }
    }
    else {
      uVar12 = extraout_x9;
      uVar6 = extraout_w10;
      if (local_bc != 0x6000000) goto LAB_180175660;
      lVar8 = param_2 + param_4 * 0x20;
      if (extraout_w11 == 0) {
        FUN_18016e468(lVar8,0x3f800000,uVar7,auStack_b0);
        local_128 = auStack_b0;
        local_120 = (undefined1 *)0x0;
        local_130 = extraout_x9_00;
        FUN_18020d590(param_2,param_3,param_7,&local_f0,&local_130,0x18);
      }
      else {
        FUN_18016e468(lVar8,fVar17,uVar7,auStack_b0);
        local_120 = auStack_b0;
        local_118 = 0;
        local_128 = auStack_b0;
        local_130 = extraout_x9_01;
        FUN_18020d590(param_2,param_3,param_7 | 0x32,&local_f0,&local_130,0x20);
      }
    }
  }
  uVar12 = (ulonglong)local_ec;
  uVar6 = local_f0;
LAB_180175660:
  lVar8 = param_4 * 0x20;
  param_2 = lVar8 + param_2;
  *(undefined4 *)(param_2 + 0x360) = uVar6;
  uVar4 = FUN_18020ba90(0xe4,uVar12 & 0xffffffff);
  *(undefined1 *)(lVar1 + lVar8) = uVar4;
  *(undefined8 *)(param_2 + 0x370) = 0xffffffffffffffff;
  *(undefined8 *)(param_2 + 0x378) = 0xffffffffffffffff;
  return;
}

