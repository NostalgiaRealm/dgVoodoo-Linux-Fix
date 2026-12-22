/*
 * FUN_180065f20 at 180065f20
 * undefined FUN_180065f20(void)
 * Address ranges: 180065f20-180066403
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180065f20(ulonglong param_1,longlong param_2,undefined8 param_3,ulonglong param_4,
                  uint param_5,ulonglong param_6,uint param_7,int param_8,char param_9)

{
  longlong lVar1;
  uint uVar2;
  undefined1 uVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  longlong lVar7;
  undefined1 *puVar8;
  int iVar9;
  ulonglong uVar10;
  uint uVar11;
  int extraout_w9;
  longlong extraout_x9;
  longlong extraout_x9_00;
  longlong extraout_x9_01;
  longlong extraout_x9_02;
  int extraout_w10;
  int extraout_w10_00;
  int extraout_w10_01;
  ulonglong extraout_x12;
  longlong lVar12;
  longlong extraout_x14;
  longlong extraout_x15;
  ulonglong uVar13;
  int iVar14;
  float fVar15;
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  float fVar18;
  undefined1 auVar19 [16];
  uint extraout_s19;
  uint uVar20;
  uint extraout_var;
  uint uVar21;
  uint uVar22;
  int local_100;
  byte local_fc;
  undefined8 local_f0;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  int local_e0;
  uint local_dc;
  longlong local_d8;
  undefined1 auStack_d0 [32];
  longlong local_b0;
  undefined1 auStack_a0 [32];
  undefined1 auStack_80 [32];
  
  local_d8 = param_2 + 0x248;
  local_dc = param_5 & 0xf000000;
  uVar11 = 0;
  if ((((local_dc == 0x1000000 || local_dc == 0x3000000) || local_dc == 0x5000000) ||
      local_dc == 0x6000000) || local_dc == 0x8000000) {
    uVar11 = 0x80000000;
  }
  lVar1 = param_2 + 0x364;
  param_4 = param_4 & 0xffffffff;
  uVar10 = (ulonglong)(param_5 & 0x7ff);
  iVar14 = (int)param_6;
  uVar4 = uVar11;
  uVar22 = uVar11;
  local_e0 = param_8;
  if ((iVar14 == 0) || (param_9 != '\0')) {
    uVar13 = (ulonglong)(param_5 >> 0x10 & 0xff);
    uVar20 = uVar11;
    uVar21 = uVar11;
  }
  else {
    param_1 = FUN_1800f1a98(0xe4,param_6 >> 0x20 & 0xff);
    uVar13 = param_1 & 0xffffffff;
    uVar20 = extraout_s19;
    uVar21 = extraout_var;
  }
  uVar2 = param_5 & 0x1800 | param_5 >> 0x14 & 0x700;
  iVar9 = (int)uVar10;
  uVar3 = (undefined1)uVar13;
  if (uVar2 < 0x100) {
    lVar7 = param_2 + (uVar10 & 0xffffffff) * 4;
    uVar4 = *(uint *)(lVar7 + 0x218);
    if (uVar4 == 0) {
      uVar4 = FUN_1800eff78(param_2,4,1);
      *(uint *)(lVar7 + 0x218) = uVar4;
    }
LAB_180066188:
    lVar7 = param_4 * 0x20 + param_2;
    *(uint *)(lVar7 + 0x360) = uVar4 | uVar11;
    *(undefined1 *)(lVar1 + param_4 * 0x20) = uVar3;
LAB_18006619c:
    *(undefined8 *)(lVar7 + 0x370) = 0xffffffffffffffff;
    *(undefined8 *)(lVar7 + 0x378) = 0xffffffffffffffff;
  }
  else {
    uVar2 = uVar2 >> 8;
    if (uVar2 == 1) {
      lVar7 = (uVar10 & 0xffffffff) * 4;
      local_b0 = lVar7;
      if (*(int *)(local_d8 + lVar7) == 0) {
        uVar5 = FUN_1800eff78(param_2,4,1);
        *(undefined4 *)(local_d8 + lVar7) = uVar5;
        FUN_1800f1318(param_2,param_3,0x2036,uVar5,0xf,iVar9 + 2U | 0x410100,0xe4,0);
      }
      uVar4 = *(uint *)(local_d8 + local_b0);
      goto LAB_180066188;
    }
    if (uVar2 != 2) {
      if (uVar2 != 3) goto LAB_1800661a0;
      lVar12 = param_4 * 0x20;
      lVar7 = lVar12 + param_2;
      uVar4 = FUN_180065dd8(param_1,param_2,uVar10 & 0xffffffff);
      *(undefined1 *)(lVar1 + lVar12) = uVar3;
      *(uint *)(lVar7 + 0x360) = uVar4 | uVar11;
      goto LAB_18006619c;
    }
    if (*(char *)(param_2 + 0xf8) != '\0') {
      lVar12 = *(longlong *)(param_2 + 0x100);
      lVar7 = lVar12 + 0x414;
      if (*(char *)(lVar12 + (uVar10 & 0xffffffff) + 0x331) != '\0') {
        uVar11 = iVar9 << 2;
        auVar17 = NEON_fmov(0x3f800000,4);
        auVar19 = NEON_fmov(0xbf800000,4);
        auVar16._4_4_ = *(undefined4 *)(lVar7 + ((uVar13 >> 2 & 3) + (ulonglong)uVar11) * 4);
        auVar16._0_4_ = *(undefined4 *)(lVar7 + ((uVar13 & 3) + (ulonglong)uVar11) * 4);
        auVar16._8_4_ = *(undefined4 *)(lVar7 + ((uVar13 >> 4 & 3) + (ulonglong)uVar11) * 4);
        auVar16._12_4_ =
             *(undefined4 *)(lVar12 + (ulonglong)uVar11 * 4 + (uVar13 >> 6 & 3) * 4 + 0x414);
        lVar7 = param_4 * 0x20 + param_2;
        *(undefined4 *)(lVar7 + 0x360) = *(undefined4 *)(param_2 + 0xac);
        *(undefined1 *)(lVar1 + param_4 * 0x20) = 0xe4;
        auVar16 = NEON_fmin(auVar16,auVar17,4);
        auVar16 = NEON_fmax(auVar16,auVar19,4);
        *(byte *)(lVar7 + 0x378) = auVar16[8] ^ (byte)uVar4;
        *(byte *)(lVar7 + 0x379) = auVar16[9] ^ (byte)(uVar4 >> 8);
        *(byte *)(lVar7 + 0x37a) = auVar16[10] ^ (byte)(uVar4 >> 0x10);
        *(byte *)(lVar7 + 0x37b) = auVar16[0xb] ^ (byte)(uVar4 >> 0x18);
        *(byte *)(lVar7 + 0x37c) = auVar16[0xc] ^ (byte)uVar22;
        *(byte *)(lVar7 + 0x37d) = auVar16[0xd] ^ (byte)(uVar22 >> 8);
        *(byte *)(lVar7 + 0x37e) = auVar16[0xe] ^ (byte)(uVar22 >> 0x10);
        *(byte *)(lVar7 + 0x37f) = auVar16[0xf] ^ (byte)(uVar22 >> 0x18);
        *(byte *)(lVar7 + 0x370) = auVar16[0] ^ (byte)uVar20;
        *(byte *)(lVar7 + 0x371) = auVar16[1] ^ (byte)(uVar20 >> 8);
        *(byte *)(lVar7 + 0x372) = auVar16[2] ^ (byte)(uVar20 >> 0x10);
        *(byte *)(lVar7 + 0x373) = auVar16[3] ^ (byte)(uVar20 >> 0x18);
        *(byte *)(lVar7 + 0x374) = auVar16[4] ^ (byte)uVar21;
        *(byte *)(lVar7 + 0x375) = auVar16[5] ^ (byte)(uVar21 >> 8);
        *(byte *)(lVar7 + 0x376) = auVar16[6] ^ (byte)(uVar21 >> 0x10);
        *(byte *)(lVar7 + 0x377) = auVar16[7] ^ (byte)(uVar21 >> 0x18);
        goto LAB_1800661a0;
      }
    }
    uVar4 = *(uint *)(param_2 + 0x78);
    lVar7 = param_4 * 0x20 + param_2;
    *(undefined1 *)(lVar1 + param_4 * 0x20) = uVar3;
    *(uint *)(lVar7 + 0x360) = uVar4 | uVar11;
    *(int *)(lVar7 + 0x370) = iVar9 << 4;
    *(undefined4 *)(lVar7 + 0x37c) = 0xffffffff;
    *(undefined8 *)(lVar7 + 0x374) = 0xffffffffffffffff;
  }
LAB_1800661a0:
  if (iVar14 == 0) {
    return;
  }
  fVar18 = *(float *)(&DAT_1802253f4 + (longlong)((local_e0 << 0x1c) >> 0x1c) * 4);
  uVar10 = func_0x00018020baf0(param_6 >> 0x20 & 0xff);
  local_fc = (byte)(param_6 >> 0x20);
  uStack_e8 = 0xffffffff;
  uStack_e4 = 0xffffffff;
  local_f0 = 0xffffffffffffffff;
  local_100 = iVar14;
  uVar6 = FUN_18005fe70(fVar18,uVar10,auStack_a0,param_2,uVar10 & 0xffffffff);
  if ((param_5 & 0xe000000) == 0) {
    lVar7 = param_2 + param_4 * 0x20;
    if (extraout_w10 == 0) {
LAB_180066398:
      FUN_1800f14a0(param_2,param_3,param_7 | 0x36,&local_100,lVar7 + 0x360,0);
      goto LAB_1800663b8;
    }
    lVar12 = lVar7 + 0x360;
    if (extraout_w10 == 1) {
      puVar8 = (undefined1 *)(lVar7 + 0x360);
    }
    else {
      param_7 = param_7 | 0x38;
      puVar8 = auStack_a0;
    }
LAB_180066264:
    FUN_1800f14a0(param_2,param_3,param_7,&local_100,lVar12,puVar8,0);
  }
  else {
    if ((local_dc + 0xfe000000 & 0xfeffffff) != 0) {
      if ((local_dc + 0xfc000000 & 0xfeffffff) == 0) {
        fVar15 = -1.0;
        if (local_dc != 0x4000000) {
          fVar15 = 1.0;
        }
        uVar6 = FUN_18005fe70(fVar15 * fVar18,uVar6,auStack_d0,param_2);
        lVar7 = param_2 + param_4 * 0x20;
        if (extraout_w10_00 != -1) {
          FUN_18005fe70(fVar18 + fVar18,uVar6,auStack_80);
          puVar8 = auStack_80;
          lVar12 = extraout_x9_02;
LAB_180066278:
          lVar12 = lVar12 + 0x360;
          goto LAB_180066288;
        }
LAB_180066248:
        puVar8 = auStack_d0;
      }
      else {
        if ((local_dc + 0xf9000000 & 0xfeffffff) != 0) {
          uVar10 = extraout_x12;
          iVar14 = extraout_w9;
          if (local_dc != 0x6000000) goto LAB_1800663c0;
          if (extraout_w10 != 0) {
            FUN_18005fe70(fVar18,uVar6,auStack_d0);
            puVar8 = auStack_d0;
            lVar12 = extraout_x9_00;
            goto LAB_180066278;
          }
          FUN_18005fe70(0x3f800000,uVar6,auStack_d0);
          lVar7 = extraout_x9;
          goto LAB_180066248;
        }
        lVar7 = param_2 + param_4 * 0x20;
        if (extraout_w10 == -1) goto LAB_180066398;
        if (extraout_w10 == 0) {
          puVar8 = (undefined1 *)(lVar7 + 0x360);
        }
        else {
          FUN_18005fe70(fVar18 + fVar18,uVar6,auStack_d0,param_2);
          param_7 = param_7 | 0x38;
          puVar8 = auStack_d0;
          lVar7 = extraout_x9_01;
        }
      }
      lVar12 = lVar7 + 0x360;
      goto LAB_180066264;
    }
    fVar15 = -0.5;
    if (local_dc != 0x2000000) {
      fVar15 = 0.5;
    }
    FUN_18005fe70(fVar15 * fVar18,uVar6,auStack_d0,param_2);
    lVar12 = param_2 + param_4 * 0x20 + 0x360;
    if (extraout_w10_01 == 0) {
      puVar8 = auStack_d0;
      goto LAB_180066264;
    }
    puVar8 = auStack_a0;
LAB_180066288:
    FUN_1800f14a0(param_2,param_3,param_7 | 0x32,&local_100,lVar12,puVar8,auStack_d0,0);
  }
LAB_1800663b8:
  uVar10 = (ulonglong)local_fc;
  iVar14 = local_100;
LAB_1800663c0:
  *(int *)(param_4 * 0x20 + param_2 + 0x360) = iVar14;
  uVar3 = FUN_1800f1a98(0xe4,uVar10 & 0xffffffff);
  *(undefined1 *)(lVar1 + extraout_x15) = uVar3;
  *(undefined8 *)(extraout_x14 + 0x370) = 0xffffffffffffffff;
  *(undefined8 *)(extraout_x14 + 0x378) = 0xffffffffffffffff;
  return;
}

