/*
 * FUN_10069060 at 10069060
 * undefined FUN_10069060(void)
 * Address ranges: 10069060-10069c87
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_10069060(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7,uint param_8,uint param_9,undefined4 param_10,byte param_11,
                 undefined4 param_12,char param_13)

{
  uint *puVar1;
  uint *puVar2;
  int *piVar3;
  char *pcVar4;
  undefined1 *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  int iVar8;
  uint uVar9;
  int *piVar10;
  ulonglong *puVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  bool bVar17;
  bool bVar18;
  undefined4 uVar19;
  int iVar20;
  ulonglong *puVar21;
  ulonglong uVar22;
  uint uVar23;
  ulonglong uVar24;
  uint uVar25;
  uint uVar26;
  code *extraout_w11;
  byte bVar27;
  ulonglong uVar28;
  float fVar29;
  undefined8 uVar30;
  undefined8 uVar31;
  float fVar32;
  undefined8 uVar33;
  uint local_16c;
  uint local_15c;
  int local_144;
  int local_100;
  uint uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  uint local_ec;
  int local_e8;
  int local_e4;
  int local_e0;
  uint uStack_dc;
  int local_d4;
  uint local_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  uint local_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  uint local_b0;
  undefined4 uStack_ac;
  ulonglong local_a0;
  ulonglong uStack_98;
  ulonglong uStack_90;
  ulonglong uStack_88;
  ulonglong local_80;
  ulonglong uStack_78;
  ulonglong uStack_70;
  ulonglong uStack_68;
  ulonglong local_60;
  ulonglong uStack_58;
  ulonglong local_50;
  
  bVar27 = *(byte *)(param_1 + 0x764c);
  *(undefined1 *)(param_1 + 0x764c) = 0;
  *(byte *)(param_1 + 0xf668) = *(byte *)(param_1 + 0xf668) | bVar27;
  iVar8 = *(int *)(param_1 + 0x6c);
  uVar14 = (0x1000 - *(int *)(param_1 + 0x54)) - *(int *)(param_1 + 0x50);
  uVar9 = *(uint *)(param_1 + 0x694c);
  uVar15 = (0x1000 - *(int *)(param_1 + 0x68)) - iVar8;
  bVar17 = *(char *)(param_1 + 0x7641) == '\0';
  puVar6 = &DAT_10193338;
  if (bVar17) {
    puVar6 = &DAT_10193358;
  }
  puVar7 = &DAT_101932f8;
  if (bVar17) {
    puVar7 = &DAT_10193318;
  }
  local_16c = *(uint *)(param_1 + 0x6920);
  bVar27 = *(byte *)(*(int *)(param_3 + 0x1c) + 0x4aa0);
  if ((uVar9 & 1) == 0) {
    uVar25 = *(uint *)(param_1 + 0x6948);
  }
  else {
    uVar25 = (uint)*(float *)(param_1 + 0x6f44);
  }
  bVar17 = false;
  if (param_2 == 1) {
    if (param_13 == '\0') {
      local_16c = local_16c & 0xfff3ffff;
      fVar29 = *(float *)(param_1 + 0x6f18);
      if (*(float *)(param_1 + 0x6f18) <= *(float *)(param_1 + 0x6f10)) {
        fVar29 = *(float *)(param_1 + 0x6f10);
      }
      fVar32 = *(float *)(param_1 + 0x6f14);
      if (fVar29 <= *(float *)(param_1 + 0x6f14)) {
        fVar32 = fVar29;
      }
      bVar17 = 0.1 < ABS(fVar32 - 1.0);
      if (!bVar17) goto LAB_100692b0;
    }
    else {
      local_16c = local_16c & 0xfff00000 | local_16c & 0x3ffff | 0x80000;
      bVar17 = true;
    }
    local_15c = (uint)*(byte *)(param_1 + 0x7649);
    if ((bVar27 < 3) ||
       (local_15c = *(uint *)(*(int *)(param_3 + 0x1c) + 0x48b0) & local_15c, local_15c == 0))
    goto LAB_100692c4;
    uVar28 = 0x10000;
  }
  else {
LAB_100692b0:
    local_15c = *(uint *)(param_1 + 0x6f1c);
LAB_100692c4:
    uVar28 = 0;
  }
  uVar23 = *(uint *)(param_1 + 0x7630);
  if ((*(uint *)(param_1 + 0x7634) & 4) == 0) {
    uVar23 = 0;
  }
  uVar22 = (ulonglong)uVar23;
  if (param_2 - 4U < 3 &&
      (2.0 <= *(float *)(param_1 + 0xe88) && (*(char *)(param_1 + 0xe8c) == '\0' || bVar27 < 2))) {
    bVar18 = (uVar9 & 2) != 0;
    uVar24 = 0x100;
    if (bVar18) {
      uVar24 = 0x300;
    }
    if (((uVar9 >> 2 & 1) != 0) && (uVar24 = 0x500, bVar18)) {
      uVar24 = 0x700;
    }
    uVar22 = uVar24 | uVar22 | (ulonglong)(uVar9 & 1) << 0xb | (ulonglong)uVar25 << 0xc;
  }
  uVar22 = uVar22 | uVar28;
  iVar20 = *(int *)(param_3 + 0xc);
  uVar9 = *(uint *)(iVar20 + 8);
  if (uVar9 != 0) {
    uVar25 = 0;
    uVar23 = uVar9;
    do {
      uVar26 = uVar23 + uVar25 >> 1;
      uVar28 = *(ulonglong *)(*(int *)(iVar20 + 4) + uVar26 * 0x68);
      uVar16 = uVar26;
      if (uVar28 <= uVar22) {
        if (uVar22 <= uVar28) break;
        uVar25 = uVar26 + 1;
        uVar26 = uVar25;
        uVar16 = uVar23;
      }
      uVar23 = uVar16;
    } while (uVar23 != uVar25);
    if ((uVar26 != uVar9) &&
       (puVar11 = (ulonglong *)(*(int *)(iVar20 + 4) + uVar26 * 0x68), puVar21 = puVar11 + 2,
       *puVar11 == uVar22)) goto LAB_100693a4;
  }
  puVar21 = (ulonglong *)0x0;
LAB_100693a4:
  if (puVar21 == (ulonglong *)0x0) {
    uVar19 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(uVar19,&local_a0,uVar22);
    piVar10 = *(int **)(param_3 + 0xc);
    uVar25 = 0;
    puVar1 = (uint *)(piVar10 + 2);
    uVar9 = *puVar1;
    if (uVar9 != 0) {
      uVar23 = 0;
      uVar26 = uVar9;
      do {
        uVar25 = uVar26 + uVar23 >> 1;
        uVar28 = *(ulonglong *)(piVar10[1] + uVar25 * 0x68);
        uVar16 = uVar25;
        if (uVar28 <= uVar22) {
          if (uVar22 <= uVar28) break;
          uVar23 = uVar25 + 1;
          uVar25 = uVar23;
          uVar16 = uVar26;
        }
        uVar26 = uVar16;
      } while (uVar26 != uVar23);
    }
    if ((uVar25 == uVar9) ||
       (puVar21 = (ulonglong *)(piVar10[1] + uVar25 * 0x68), *puVar21 != uVar22)) {
      puVar2 = (uint *)(piVar10 + 3);
      uVar23 = *puVar2;
      piVar3 = piVar10 + 1;
      if (uVar23 == uVar9) {
        uVar9 = 0x10;
        if (uVar23 != 0) {
          uVar9 = uVar23 << 1;
        }
        iVar20 = 0x680;
        if (uVar23 != 0) {
          iVar20 = uVar23 * 0xd0;
        }
        iVar20 = FUN_10156250(iVar20);
        if (iVar20 != 0) {
          uVar23 = 0;
          if (*puVar1 != 0) {
            do {
              puVar12 = (undefined8 *)(iVar20 + uVar23 * 0x68);
              puVar13 = (undefined8 *)(*piVar3 + uVar23 * 0x68);
              uVar23 = uVar23 + 1;
              uVar33 = *puVar13;
              uVar31 = puVar13[3];
              uVar30 = puVar13[2];
              puVar12[1] = puVar13[1];
              *puVar12 = uVar33;
              puVar12[3] = uVar31;
              puVar12[2] = uVar30;
              uVar33 = puVar13[4];
              uVar31 = puVar13[7];
              uVar30 = puVar13[6];
              puVar12[5] = puVar13[5];
              puVar12[4] = uVar33;
              puVar12[7] = uVar31;
              puVar12[6] = uVar30;
              uVar33 = puVar13[8];
              uVar31 = puVar13[0xb];
              uVar30 = puVar13[10];
              puVar12[9] = puVar13[9];
              puVar12[8] = uVar33;
              puVar12[0xb] = uVar31;
              puVar12[10] = uVar30;
              puVar12[0xc] = puVar13[0xc];
            } while (uVar23 < *puVar1);
          }
          FUN_10156270(*piVar10);
          *piVar10 = iVar20;
          *piVar3 = iVar20;
          *puVar2 = uVar9;
        }
      }
      uVar9 = *puVar1;
      if (*puVar2 != uVar9) {
        for (; uVar25 < uVar9; uVar9 = uVar9 - 1) {
          puVar12 = (undefined8 *)(*piVar3 + uVar9 * 0x68);
          puVar12[1] = puVar12[-0xc];
          *puVar12 = puVar12[-0xd];
          puVar12[3] = puVar12[-10];
          puVar12[2] = puVar12[-0xb];
          puVar12[5] = puVar12[-8];
          puVar12[4] = puVar12[-9];
          puVar12[7] = puVar12[-6];
          puVar12[6] = puVar12[-7];
          puVar12[9] = puVar12[-4];
          puVar12[8] = puVar12[-5];
          puVar12[0xb] = puVar12[-2];
          puVar12[10] = puVar12[-3];
          puVar12[0xc] = puVar12[-1];
        }
        *puVar1 = *puVar1 + 1;
        *(ulonglong *)(*piVar3 + uVar25 * 0x68 + 8) = uVar22;
        iVar20 = *piVar3 + uVar25 * 0x68;
        *(ulonglong *)(iVar20 + 0x18) = uStack_98;
        *(ulonglong *)(iVar20 + 0x10) = local_a0;
        *(ulonglong *)(iVar20 + 0x28) = uStack_88;
        *(ulonglong *)(iVar20 + 0x20) = uStack_90;
        *(ulonglong *)(iVar20 + 0x38) = uStack_78;
        *(ulonglong *)(iVar20 + 0x30) = local_80;
        *(ulonglong *)(iVar20 + 0x48) = uStack_68;
        *(ulonglong *)(iVar20 + 0x40) = uStack_70;
        *(ulonglong *)(iVar20 + 0x58) = uStack_58;
        *(ulonglong *)(iVar20 + 0x50) = local_60;
        *(ulonglong *)(iVar20 + 0x60) = local_50;
        *(ulonglong *)(*piVar3 + uVar25 * 0x68) = uVar22;
      }
    }
    else {
      puVar21[3] = uStack_98;
      puVar21[2] = local_a0;
      puVar21[5] = uStack_88;
      puVar21[4] = uStack_90;
      puVar21[7] = uStack_78;
      puVar21[6] = local_80;
      puVar21[9] = uStack_68;
      puVar21[8] = uStack_70;
      puVar21[0xb] = uStack_58;
      puVar21[10] = local_60;
      puVar21[0xc] = local_50;
    }
    puVar21 = (ulonglong *)(piVar10[1] + uVar25 * 0x68 + 0x10);
  }
  local_e0 = (int)puVar21[4];
  uStack_dc = (uint)(puVar21[4] >> 0x20);
  uVar28 = puVar21[5];
  uStack_f8 = (undefined4)puVar21[1];
  uStack_f4 = (undefined4)(puVar21[1] >> 0x20);
  local_100 = (int)*puVar21;
  uStack_fc = (uint)(*puVar21 >> 0x20);
  local_e8 = (int)puVar21[3];
  local_e4 = (int)(puVar21[3] >> 0x20);
  uStack_f0 = (undefined4)puVar21[2];
  local_ec = (uint)(puVar21[2] >> 0x20);
  uStack_cc = (undefined4)*(undefined8 *)((int)puVar21 + 0x34);
  uStack_c8 = (undefined4)((ulonglong)*(undefined8 *)((int)puVar21 + 0x34) >> 0x20);
  local_d4 = (int)*(undefined8 *)((int)puVar21 + 0x2c);
  local_d0 = (uint)((ulonglong)*(undefined8 *)((int)puVar21 + 0x2c) >> 0x20);
  uStack_bc = (undefined4)*(undefined8 *)((int)puVar21 + 0x44);
  uStack_b8 = (undefined4)((ulonglong)*(undefined8 *)((int)puVar21 + 0x44) >> 0x20);
  uStack_c4 = (undefined4)*(undefined8 *)((int)puVar21 + 0x3c);
  local_c0 = (uint)((ulonglong)*(undefined8 *)((int)puVar21 + 0x3c) >> 0x20);
  uStack_b4 = (undefined4)*(undefined8 *)((int)puVar21 + 0x4c);
  local_b0 = (uint)((ulonglong)*(undefined8 *)((int)puVar21 + 0x4c) >> 0x20);
  uStack_ac = *(undefined4 *)((int)puVar21 + 0x54);
  if (bVar17) {
    local_d4 = *(int *)(*(int *)(param_1 + 0xf6c4) + 0x90);
    uStack_c8 = (undefined4)uRam10186708;
    uStack_c4 = (undefined4)((ulonglong)uRam10186708 >> 0x20);
    local_d0 = (uint)_DAT_10186700;
    uStack_cc = (undefined4)((ulonglong)_DAT_10186700 >> 0x20);
    uStack_b8 = (undefined4)uRam10186718;
    uStack_b4 = (undefined4)((ulonglong)uRam10186718 >> 0x20);
    local_c0 = (uint)_DAT_10186710;
    uStack_bc = (undefined4)((ulonglong)_DAT_10186710 >> 0x20);
    local_b0 = (uint)DAT_10186720;
    uStack_ac = (undefined4)((ulonglong)DAT_10186720 >> 0x20);
  }
  iVar20 = *(int *)(param_3 + (uint)param_11 * 4 + 0x8c);
  pcVar4 = (char *)(param_1 + 0x7642);
  if (((((((*pcVar4 != '\0') || (*(int *)(param_1 + 0x100c) != param_6)) ||
         (*(int *)(param_1 + 0xfc8) != param_7)) ||
        ((*(int *)(param_1 + 0xfc10) != param_5 || (*(int *)(param_1 + 0xfbd0) != param_4)))) ||
       ((*(int *)(param_1 + 0xf80c) != local_100 ||
        ((*(int *)(param_1 + 0xf81c) != local_d4 || (*(int *)(param_1 + 0x761c) != 2)))))) ||
      (((*(int *)(param_1 + 0xfc18) != *(int *)(puVar6 + param_2 * 4) ||
        (iVar8 != 0) != (param_9 != 0)) || uVar14 < param_8) || uVar15 < param_9)) ||
     (((*(int *)(param_1 + 0xf834) != iVar20 || (*(uint *)(param_1 + 0x6920) != local_16c)) ||
      (*(uint *)(param_1 + 0x6f1c) != (local_15c & 0xff))))) {
    iVar8 = param_7;
    if (param_4 != *(int *)(param_1 + 0xf6d4)) {
      iVar8 = 0;
    }
    FUN_10065560(param_1,uVar14 < param_8,uVar15 < param_9,iVar8);
    local_144 = param_6;
    if (param_4 == *(int *)(param_1 + 0xf6d4)) {
      local_144 = *(int *)(param_1 + 0x5c);
    }
    if (*pcVar4 != '\0') {
      *(undefined1 *)(param_1 + 0xf669) = 1;
      *(byte *)(param_1 + 0xf664) = *(byte *)(param_1 + 0xf664) | 1;
    }
    if (*(int *)(param_1 + 0xfc8) != param_7) {
      *(int *)(param_1 + 0xfc8) = param_7;
      *(undefined1 *)(param_1 + 0xf66f) = 1;
    }
    if (*(int *)(param_1 + 0xfbd0) != param_4) {
      *(int *)(param_1 + 0xfbd0) = param_4;
      *(undefined1 *)(param_1 + 0xf66f) = 1;
    }
    if (*(int *)(param_1 + 0x100c) != local_144) {
      *(int *)(param_1 + 0x100c) = local_144;
      *(undefined1 *)(param_1 + 0xf66f) = 1;
    }
    if (*(int *)(param_1 + 0xfc10) != param_5) {
      *(int *)(param_1 + 0xfc10) = param_5;
      *(undefined1 *)(param_1 + 0xf670) = 1;
    }
    if (*(int *)(param_1 + 0xf81c) != local_d4) {
      *(int *)(param_1 + 0xf81c) = local_d4;
      if (local_d4 == 0) {
        *(undefined8 *)(param_1 + 0xfd48) = 0;
        *(undefined8 *)(param_1 + 0xfd40) = 0;
        *(undefined8 *)(param_1 + 0xfd58) = 0;
        *(undefined8 *)(param_1 + 0xfd50) = 0;
        *(undefined8 *)(param_1 + 0xfd60) = 0;
      }
      else {
        *(byte *)(param_1 + 0xfd9c) =
             *(uint *)(param_1 + 0xfd60) < local_b0 | *(byte *)(param_1 + 0xfd9c);
        *(byte *)(param_1 + 0xfda1) =
             *(uint *)(param_1 + 0xfd50) < local_c0 | *(byte *)(param_1 + 0xfda1);
        *(ulonglong *)(param_1 + 0xfd48) = CONCAT44(uStack_c4,uStack_c8);
        *(ulonglong *)(param_1 + 0xfd40) = CONCAT44(uStack_cc,local_d0);
        *(ulonglong *)(param_1 + 0xfd58) = CONCAT44(uStack_b4,uStack_b8);
        *(ulonglong *)(param_1 + 0xfd50) = CONCAT44(uStack_bc,local_c0);
        *(ulonglong *)(param_1 + 0xfd60) = CONCAT44(uStack_ac,local_b0);
      }
      *(bool *)(param_1 + 0x7648) = bVar17;
      *(undefined1 *)(param_1 + 0xf66d) = 1;
      *(undefined1 *)(param_1 + 0xfd99) = 1;
    }
    puVar5 = (undefined1 *)(param_1 + 0xfd99);
    if (*(int *)(param_1 + 0xf834) != iVar20) {
      *(int *)(param_1 + 0xf834) = iVar20;
      *puVar5 = 1;
    }
    if (*(int *)(param_1 + 0xf80c) != local_100) {
      *(int *)(param_1 + 0xf80c) = local_100;
      *puVar5 = 1;
      *(int *)(param_1 + 0xf7f4) = param_3;
      *(undefined1 *)(param_1 + 0xf6a2) = 1;
      *(byte *)(param_1 + 0xfd9c) =
           *(uint *)(param_1 + 0xfd38) < uStack_dc | *(byte *)(param_1 + 0xfd9c);
      if ((((local_e8 == 0) || (*(int *)(param_1 + 0xfd2c) != 0)) &&
          ((local_e0 == 0 || (*(int *)(param_1 + 0xfd34) != 0)))) &&
         ((local_e4 == 0 || (*(int *)(param_1 + 0xfd30) != 0)))) {
        bVar27 = 0;
      }
      else {
        bVar27 = 1;
      }
      *(byte *)(param_1 + 0xfd9d) = *(byte *)(param_1 + 0xfd9d) | bVar27;
      *(byte *)(param_1 + 0xfda1) =
           *(uint *)(param_1 + 0xfd28) < local_ec | *(byte *)(param_1 + 0xfda1);
      *(ulonglong *)(param_1 + 0xfd20) = CONCAT44(uStack_f0,uStack_f4);
      *(ulonglong *)(param_1 + 0xfd18) = CONCAT44(uStack_f8,uStack_fc);
      *(ulonglong *)(param_1 + 0xfd30) = CONCAT44(local_e0,local_e4);
      *(ulonglong *)(param_1 + 0xfd28) = CONCAT44(local_e8,local_ec);
      *(ulonglong *)(param_1 + 0xfd38) = CONCAT44((int)uVar28,uStack_dc);
    }
    if (*(char *)(*(int *)(param_1 + 0xf6c4) + 0xec) != '\0') {
      if ((*(char *)(param_1 + 0xfdab) == '\0') && (((local_d0 | uStack_fc) >> 4 & 1) != 0)) {
        bVar27 = 1;
      }
      else {
        bVar27 = 0;
      }
      *(byte *)(param_1 + 0xfd9f) = *(byte *)(param_1 + 0xfd9f) | bVar27;
    }
    if ((*(int *)(param_1 + 0x761c) != 2) || (*pcVar4 != '\0')) {
      *(int *)(param_1 + 0x761c) = 2;
      *(undefined1 *)(param_1 + 0xf66e) = 1;
    }
    if (*(int *)(param_1 + 0xfc18) != *(int *)(puVar6 + param_2 * 4)) {
      *(int *)(param_1 + 0xfc18) = *(int *)(puVar6 + param_2 * 4);
      *(undefined1 *)(param_1 + 0xfd98) = 1;
    }
    if (*(int *)(param_1 + 0xf83c) != *(int *)(puVar7 + param_2 * 4)) {
      *(int *)(param_1 + 0xf83c) = *(int *)(puVar7 + param_2 * 4);
      *puVar5 = 1;
    }
    if (*(uint *)(param_1 + 0x6920) != local_16c) {
      *(uint *)(param_1 + 0x6920) = local_16c;
      *(undefined1 *)(param_1 + 0xf671) = 1;
    }
    if (*(uint *)(param_1 + 0x6f1c) != (local_15c & 0xff)) {
      *(uint *)(param_1 + 0x6f1c) = local_15c & 0xff;
      *(undefined1 *)(param_1 + 0xf671) = 1;
    }
    bVar27 = *(byte *)(param_1 + 0x7642);
    *(byte *)(param_1 + 0xf66c) = *(byte *)(param_1 + 0xf66c) | bVar27;
    *(byte *)(param_1 + 0xf66b) = *(byte *)(param_1 + 0xf66b) | bVar27;
    *(byte *)(param_1 + 0xf66d) = *(byte *)(param_1 + 0xf66d) | bVar27;
    *(byte *)(param_1 + 0xf668) = *(byte *)(param_1 + 0xf668) | bVar27;
    if (bVar27 != 0) {
      *pcVar4 = '\0';
      FUN_1007fe50(param_1);
    }
  }
  return;
}

