/*
 * FUN_10057298 at 10057298
 * undefined FUN_10057298(void)
 * Address ranges: 10057298-10057d8f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_10057298(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7,uint param_8,uint param_9,undefined4 param_10,byte param_11,
                 undefined4 param_12,char param_13)

{
  bool bVar1;
  uint *puVar2;
  uint *puVar3;
  int *piVar4;
  char *pcVar5;
  undefined *puVar6;
  undefined *puVar7;
  uint uVar8;
  int iVar9;
  int *piVar10;
  ulonglong *puVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  bool bVar17;
  undefined4 uVar18;
  int iVar19;
  uint uVar20;
  ulonglong *puVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  code *extraout_w11;
  byte bVar25;
  ulonglong uVar26;
  ulonglong uVar27;
  float fVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  float fVar31;
  undefined8 uVar32;
  uint local_168;
  int local_150;
  int local_100;
  uint uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 local_e0;
  undefined4 uStack_dc;
  int local_d4;
  uint local_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 local_b0;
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
  
  bVar25 = *(byte *)(param_1 + 0x595f);
  *(undefined1 *)(param_1 + 0x595f) = 0;
  *(byte *)(param_1 + 0xd978) = *(byte *)(param_1 + 0xd978) | bVar25;
  *(ulonglong *)(param_1 + 0x6a0) =
       *(ulonglong *)(param_1 + 0x6a0) & 0xfffffffffbffffff |
       (ulonglong)(*(char *)(param_1 + 0x82) != '\0') << 0x1a;
  iVar9 = *(int *)(param_1 + 0x6c);
  uVar14 = (0x1000 - *(int *)(param_1 + 0x54)) - *(int *)(param_1 + 0x50);
  uVar15 = (0x1000 - *(int *)(param_1 + 0x68)) - iVar9;
  bVar17 = *(char *)(param_1 + 0x5954) == '\0';
  puVar6 = &DAT_10155ff8;
  if (bVar17) {
    puVar6 = &DAT_10156018;
  }
  puVar7 = &DAT_10155fb8;
  if (bVar17) {
    puVar7 = &DAT_10155fd8;
  }
  local_168 = *(uint *)(param_1 + 0x4cb0);
  if ((*(char *)(param_1 + 0x574) == '\0') ||
     (bVar17 = false, *(byte *)(*(int *)(param_3 + 0x1c) + 0x4854) < 2)) {
    bVar17 = true;
  }
  bVar1 = false;
  if (*(float *)(param_1 + 0x570) < 2.0) {
    bVar17 = false;
  }
  if (param_2 == 1) {
    if (param_13 == '\0') {
      local_168 = local_168 & 0xfff3ffff;
      fVar28 = *(float *)(param_1 + 0x52a8);
      if (*(float *)(param_1 + 0x52a8) <= *(float *)(param_1 + 0x52a0)) {
        fVar28 = *(float *)(param_1 + 0x52a0);
      }
      fVar31 = *(float *)(param_1 + 0x52a4);
      if (fVar28 <= *(float *)(param_1 + 0x52a4)) {
        fVar31 = fVar28;
      }
      bVar1 = 0.1 < ABS(fVar31 - 1.0);
      if (!bVar1) goto LAB_100574b4;
    }
    else {
      local_168 = local_168 & 0xfff00000 | local_168 & 0x3ffff | 0x80000;
      bVar1 = true;
    }
    uVar20 = (uint)*(byte *)(param_1 + 0x595c);
  }
  else {
LAB_100574b4:
    uVar20 = *(uint *)(param_1 + 0x52ac);
  }
  uVar8 = *(uint *)(param_1 + 0x5944);
  if ((*(uint *)(param_1 + 0x5948) & 4) == 0) {
    uVar8 = 0;
  }
  uVar27 = (ulonglong)uVar8;
  if (param_2 - 4U < 3 && bVar17) {
    uVar8 = *(uint *)(param_1 + 0x4cdc);
    bVar17 = (uVar8 & 2) != 0;
    uVar26 = 0x100;
    if (bVar17) {
      uVar26 = 0x300;
    }
    if (((uVar8 >> 2 & 1) != 0) && (uVar26 = 0x500, bVar17)) {
      uVar26 = 0x700;
    }
    uVar27 = uVar26 | uVar27 | ((ulonglong)uVar8 & 1) << 0xb |
             (ulonglong)*(uint *)(param_1 + 0x4cd8) << 0xc;
  }
  iVar19 = *(int *)(param_3 + 0xc);
  uVar8 = *(uint *)(iVar19 + 8);
  if (uVar8 != 0) {
    uVar22 = 0;
    uVar23 = uVar8;
    do {
      uVar24 = uVar23 + uVar22 >> 1;
      uVar26 = *(ulonglong *)(*(int *)(iVar19 + 4) + uVar24 * 0x68);
      uVar16 = uVar24;
      if (uVar26 <= uVar27) {
        if (uVar27 <= uVar26) break;
        uVar22 = uVar24 + 1;
        uVar24 = uVar22;
        uVar16 = uVar23;
      }
      uVar23 = uVar16;
    } while (uVar23 != uVar22);
    if ((uVar24 != uVar8) &&
       (puVar11 = (ulonglong *)(*(int *)(iVar19 + 4) + uVar24 * 0x68), puVar21 = puVar11 + 2,
       *puVar11 == uVar27)) goto LAB_100575a4;
  }
  puVar21 = (ulonglong *)0x0;
LAB_100575a4:
  if (puVar21 == (ulonglong *)0x0) {
    uVar18 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(uVar18,&local_a0,uVar27);
    piVar10 = *(int **)(param_3 + 0xc);
    uVar22 = 0;
    puVar2 = (uint *)(piVar10 + 2);
    uVar8 = *puVar2;
    if (uVar8 != 0) {
      uVar23 = 0;
      uVar24 = uVar8;
      do {
        uVar22 = uVar24 + uVar23 >> 1;
        uVar26 = *(ulonglong *)(piVar10[1] + uVar22 * 0x68);
        uVar16 = uVar22;
        if (uVar26 <= uVar27) {
          if (uVar27 <= uVar26) break;
          uVar23 = uVar22 + 1;
          uVar22 = uVar23;
          uVar16 = uVar24;
        }
        uVar24 = uVar16;
      } while (uVar24 != uVar23);
    }
    if ((uVar22 == uVar8) ||
       (puVar21 = (ulonglong *)(piVar10[1] + uVar22 * 0x68), *puVar21 != uVar27)) {
      puVar3 = (uint *)(piVar10 + 3);
      uVar23 = *puVar3;
      piVar4 = piVar10 + 1;
      if (uVar23 == uVar8) {
        uVar8 = 0x10;
        if (uVar23 != 0) {
          uVar8 = uVar23 << 1;
        }
        iVar19 = 0x680;
        if (uVar23 != 0) {
          iVar19 = uVar23 * 0xd0;
        }
        iVar19 = FUN_1011e290(iVar19);
        if (iVar19 != 0) {
          uVar23 = 0;
          if (*puVar2 != 0) {
            do {
              puVar12 = (undefined8 *)(iVar19 + uVar23 * 0x68);
              puVar13 = (undefined8 *)(*piVar4 + uVar23 * 0x68);
              uVar23 = uVar23 + 1;
              uVar32 = *puVar13;
              uVar30 = puVar13[3];
              uVar29 = puVar13[2];
              puVar12[1] = puVar13[1];
              *puVar12 = uVar32;
              puVar12[3] = uVar30;
              puVar12[2] = uVar29;
              uVar32 = puVar13[4];
              uVar30 = puVar13[7];
              uVar29 = puVar13[6];
              puVar12[5] = puVar13[5];
              puVar12[4] = uVar32;
              puVar12[7] = uVar30;
              puVar12[6] = uVar29;
              uVar32 = puVar13[8];
              uVar30 = puVar13[0xb];
              uVar29 = puVar13[10];
              puVar12[9] = puVar13[9];
              puVar12[8] = uVar32;
              puVar12[0xb] = uVar30;
              puVar12[10] = uVar29;
              puVar12[0xc] = puVar13[0xc];
            } while (uVar23 < *puVar2);
          }
          FUN_1011e2b0(*piVar10);
          *piVar10 = iVar19;
          *piVar4 = iVar19;
          *puVar3 = uVar8;
        }
      }
      uVar8 = *puVar2;
      if (*puVar3 != uVar8) {
        for (; uVar22 < uVar8; uVar8 = uVar8 - 1) {
          puVar12 = (undefined8 *)(*piVar4 + uVar8 * 0x68);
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
        *puVar2 = *puVar2 + 1;
        *(ulonglong *)(*piVar4 + uVar22 * 0x68 + 8) = uVar27;
        iVar19 = *piVar4 + uVar22 * 0x68;
        *(ulonglong *)(iVar19 + 0x18) = uStack_98;
        *(ulonglong *)(iVar19 + 0x10) = local_a0;
        *(ulonglong *)(iVar19 + 0x28) = uStack_88;
        *(ulonglong *)(iVar19 + 0x20) = uStack_90;
        *(ulonglong *)(iVar19 + 0x38) = uStack_78;
        *(ulonglong *)(iVar19 + 0x30) = local_80;
        *(ulonglong *)(iVar19 + 0x48) = uStack_68;
        *(ulonglong *)(iVar19 + 0x40) = uStack_70;
        *(ulonglong *)(iVar19 + 0x58) = uStack_58;
        *(ulonglong *)(iVar19 + 0x50) = local_60;
        *(ulonglong *)(iVar19 + 0x60) = local_50;
        *(ulonglong *)(*piVar4 + uVar22 * 0x68) = uVar27;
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
    puVar21 = (ulonglong *)(piVar10[1] + uVar22 * 0x68 + 0x10);
  }
  local_e0 = (undefined4)puVar21[4];
  uStack_dc = (undefined4)(puVar21[4] >> 0x20);
  uVar27 = puVar21[5];
  uStack_f8 = (undefined4)puVar21[1];
  uStack_f4 = (undefined4)(puVar21[1] >> 0x20);
  local_100 = (int)*puVar21;
  uStack_fc = (uint)(*puVar21 >> 0x20);
  uStack_e8 = (undefined4)puVar21[3];
  uStack_e4 = (undefined4)(puVar21[3] >> 0x20);
  uStack_f0 = (undefined4)puVar21[2];
  uStack_ec = (undefined4)(puVar21[2] >> 0x20);
  uStack_cc = (undefined4)*(undefined8 *)((int)puVar21 + 0x34);
  uStack_c8 = (undefined4)((ulonglong)*(undefined8 *)((int)puVar21 + 0x34) >> 0x20);
  local_d4 = (int)*(undefined8 *)((int)puVar21 + 0x2c);
  local_d0 = (uint)((ulonglong)*(undefined8 *)((int)puVar21 + 0x2c) >> 0x20);
  uStack_bc = (undefined4)*(undefined8 *)((int)puVar21 + 0x44);
  uStack_b8 = (undefined4)((ulonglong)*(undefined8 *)((int)puVar21 + 0x44) >> 0x20);
  uStack_c4 = (undefined4)*(undefined8 *)((int)puVar21 + 0x3c);
  uStack_c0 = (undefined4)((ulonglong)*(undefined8 *)((int)puVar21 + 0x3c) >> 0x20);
  uStack_b4 = (undefined4)*(undefined8 *)((int)puVar21 + 0x4c);
  local_b0 = (undefined4)((ulonglong)*(undefined8 *)((int)puVar21 + 0x4c) >> 0x20);
  uStack_ac = *(undefined4 *)((int)puVar21 + 0x54);
  if (bVar1) {
    local_d4 = *(int *)(*(int *)(param_1 + 0xd9c4) + 0x90);
    uStack_c8 = (undefined4)uRam1014ad28;
    uStack_c4 = (undefined4)((ulonglong)uRam1014ad28 >> 0x20);
    local_d0 = (uint)_DAT_1014ad20;
    uStack_cc = (undefined4)((ulonglong)_DAT_1014ad20 >> 0x20);
    uStack_b8 = (undefined4)uRam1014ad38;
    uStack_b4 = (undefined4)((ulonglong)uRam1014ad38 >> 0x20);
    uStack_c0 = (undefined4)_DAT_1014ad30;
    uStack_bc = (undefined4)((ulonglong)_DAT_1014ad30 >> 0x20);
    local_b0 = (undefined4)DAT_1014ad40;
    uStack_ac = (undefined4)((ulonglong)DAT_1014ad40 >> 0x20);
  }
  iVar19 = *(int *)(param_3 + (uint)param_11 * 4 + 0x2c);
  pcVar5 = (char *)(param_1 + 0x5955);
  if ((((((*pcVar5 != '\0') || (*(int *)(param_1 + 0x6ec) != param_6)) ||
        (*(int *)(param_1 + 0x6a8) != param_7)) ||
       ((*(int *)(param_1 + 0xdcd8) != param_5 || (*(int *)(param_1 + 0xdc98) != param_4)))) ||
      ((*(int *)(param_1 + 0xda74) != local_100 ||
       ((*(int *)(param_1 + 0xda84) != local_d4 || (*(int *)(param_1 + 0x5930) != 2)))))) ||
     ((((*(int *)(param_1 + 0xdce0) != *(int *)(puVar6 + param_2 * 4) ||
        (iVar9 != 0) != (param_9 != 0)) || uVar14 < param_8) || uVar15 < param_9 ||
      (((*(int *)(param_1 + 0xda9c) != iVar19 || (*(uint *)(param_1 + 0x4cb0) != local_168)) ||
       (*(uint *)(param_1 + 0x52ac) != (uVar20 & 0xff))))))) {
    iVar9 = param_7;
    if (param_4 != *(int *)(param_1 + 0xd9d4)) {
      iVar9 = 0;
    }
    FUN_10054900(param_1,uVar14 < param_8,uVar15 < param_9,iVar9);
    local_150 = param_6;
    if (param_4 == *(int *)(param_1 + 0xd9d4)) {
      local_150 = *(int *)(param_1 + 0x5c);
    }
    if (*pcVar5 != '\0') {
      *(undefined1 *)(param_1 + 0xd979) = 1;
      *(byte *)(param_1 + 0xd974) = *(byte *)(param_1 + 0xd974) | 1;
    }
    if (*(int *)(param_1 + 0x6a8) != param_7) {
      *(int *)(param_1 + 0x6a8) = param_7;
      *(undefined1 *)(param_1 + 0xd97f) = 1;
    }
    if (*(int *)(param_1 + 0xdc98) != param_4) {
      *(int *)(param_1 + 0xdc98) = param_4;
      *(undefined1 *)(param_1 + 0xd97f) = 1;
    }
    if (*(int *)(param_1 + 0x6ec) != local_150) {
      *(int *)(param_1 + 0x6ec) = local_150;
      *(undefined1 *)(param_1 + 0xd97f) = 1;
    }
    if (*(int *)(param_1 + 0xdcd8) != param_5) {
      *(int *)(param_1 + 0xdcd8) = param_5;
      *(undefined1 *)(param_1 + 0xd980) = 1;
    }
    if (*(int *)(param_1 + 0xda84) != local_d4) {
      *(int *)(param_1 + 0xda84) = local_d4;
      if (local_d4 == 0) {
        *(undefined8 *)(param_1 + 0xde08) = 0;
        *(undefined8 *)(param_1 + 0xde00) = 0;
        *(undefined8 *)(param_1 + 0xde18) = 0;
        *(undefined8 *)(param_1 + 0xde10) = 0;
        *(undefined8 *)(param_1 + 0xde20) = 0;
      }
      else {
        *(ulonglong *)(param_1 + 0xde08) = CONCAT44(uStack_c4,uStack_c8);
        *(undefined8 *)(param_1 + 0xde00) = CONCAT44(uStack_cc,local_d0);
        *(ulonglong *)(param_1 + 0xde18) = CONCAT44(uStack_b4,uStack_b8);
        *(ulonglong *)(param_1 + 0xde10) = CONCAT44(uStack_bc,uStack_c0);
        *(ulonglong *)(param_1 + 0xde20) = CONCAT44(uStack_ac,local_b0);
      }
      *(bool *)(param_1 + 0x595b) = bVar1;
      *(undefined1 *)(param_1 + 0xd97d) = 1;
      *(undefined1 *)(param_1 + 0xde59) = 1;
    }
    if (*(int *)(param_1 + 0xda9c) != iVar19) {
      *(int *)(param_1 + 0xda9c) = iVar19;
      *(undefined1 *)(param_1 + 0xde59) = 1;
    }
    if (*(int *)(param_1 + 0xda74) != local_100) {
      *(int *)(param_1 + 0xda74) = local_100;
      *(undefined1 *)(param_1 + 0xde59) = 1;
      *(ulonglong *)(param_1 + 0xdde0) = CONCAT44(uStack_f0,uStack_f4);
      *(ulonglong *)(param_1 + 0xddd8) = CONCAT44(uStack_f8,uStack_fc);
      *(ulonglong *)(param_1 + 0xddf0) = CONCAT44(local_e0,uStack_e4);
      *(ulonglong *)(param_1 + 0xdde8) = CONCAT44(uStack_e8,uStack_ec);
      *(ulonglong *)(param_1 + 0xddf8) = CONCAT44((int)uVar27,uStack_dc);
    }
    if (*(char *)(*(int *)(param_1 + 0xd9c4) + 0xec) != '\0') {
      if ((*(char *)(param_1 + 0xde6a) == '\0') && (((local_d0 | uStack_fc) >> 4 & 1) != 0)) {
        bVar25 = 1;
      }
      else {
        bVar25 = 0;
      }
      *(byte *)(param_1 + 0xde5f) = *(byte *)(param_1 + 0xde5f) | bVar25;
    }
    if ((*(int *)(param_1 + 0x5930) != 2) || (*(char *)(param_1 + 0x5955) != '\0')) {
      *(int *)(param_1 + 0x5930) = 2;
      *(undefined1 *)(param_1 + 0xd97e) = 1;
    }
    if (*(int *)(param_1 + 0xdce0) != *(int *)(puVar6 + param_2 * 4)) {
      *(int *)(param_1 + 0xdce0) = *(int *)(puVar6 + param_2 * 4);
      *(undefined1 *)(param_1 + 0xde58) = 1;
    }
    if (*(int *)(param_1 + 0xdaa4) != *(int *)(puVar7 + param_2 * 4)) {
      *(int *)(param_1 + 0xdaa4) = *(int *)(puVar7 + param_2 * 4);
      *(undefined1 *)(param_1 + 0xde59) = 1;
    }
    if (*(uint *)(param_1 + 0x4cb0) != local_168) {
      *(uint *)(param_1 + 0x4cb0) = local_168;
      *(undefined1 *)(param_1 + 0xd981) = 1;
    }
    if (*(uint *)(param_1 + 0x52ac) != (uVar20 & 0xff)) {
      *(uint *)(param_1 + 0x52ac) = uVar20 & 0xff;
      *(undefined1 *)(param_1 + 0xd981) = 1;
    }
    bVar25 = *(byte *)(param_1 + 0x5955);
    *(byte *)(param_1 + 0xd97c) = *(byte *)(param_1 + 0xd97c) | bVar25;
    *(byte *)(param_1 + 0xd97b) = *(byte *)(param_1 + 0xd97b) | bVar25;
    *(byte *)(param_1 + 0xd97d) = *(byte *)(param_1 + 0xd97d) | bVar25;
    *(byte *)(param_1 + 0xd978) = *(byte *)(param_1 + 0xd978) | bVar25;
    if (bVar25 != 0) {
      *pcVar5 = '\0';
      FUN_10067c30(param_1);
    }
  }
  return;
}

