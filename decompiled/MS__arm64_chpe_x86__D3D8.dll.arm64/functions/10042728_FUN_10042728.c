/*
 * FUN_10042728 at 10042728
 * undefined FUN_10042728(void)
 * Address ranges: 10042728-1004309b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10042728(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7,uint param_8,uint param_9,undefined4 param_10,byte param_11,
                 undefined4 param_12,char param_13)

{
  bool bVar1;
  uint *puVar2;
  uint *puVar3;
  int *piVar4;
  int *piVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  char *pcVar8;
  undefined *puVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  byte bVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  bool bVar18;
  undefined4 uVar19;
  int iVar20;
  ulonglong *puVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  code *extraout_w11;
  ulonglong uVar26;
  ulonglong uVar27;
  float fVar28;
  undefined8 uVar29;
  float fVar30;
  uint local_ac;
  int local_90;
  ulonglong local_50 [2];
  
  bVar14 = *(byte *)(param_1 + 0x595f);
  *(undefined1 *)(param_1 + 0x595f) = 0;
  *(byte *)(param_1 + 0xd978) = *(byte *)(param_1 + 0xd978) | bVar14;
  *(ulonglong *)(param_1 + 0x6a0) =
       *(ulonglong *)(param_1 + 0x6a0) & 0xfffffffffbffffff |
       (ulonglong)(*(char *)(param_1 + 0x82) != '\0') << 0x1a;
  iVar11 = *(int *)(param_1 + 0x6c);
  uVar15 = (0x1000 - *(int *)(param_1 + 0x54)) - *(int *)(param_1 + 0x50);
  uVar16 = (0x1000 - *(int *)(param_1 + 0x68)) - iVar11;
  puVar9 = &DAT_10155ec8;
  if (*(char *)(param_1 + 0x5954) == '\0') {
    puVar9 = &DAT_10155ee8;
  }
  local_ac = *(uint *)(param_1 + 0x4cb0);
  if (*(int *)(param_1 + 0xda44) < 0xb000) {
    bVar18 = false;
  }
  else {
    if ((*(char *)(param_1 + 0x574) == '\0') ||
       (bVar18 = false, *(byte *)(*(int *)(param_3 + 0x1c) + 0x4854) < 2)) {
      bVar18 = true;
    }
    if (*(float *)(param_1 + 0x570) < 2.0) {
      bVar18 = false;
    }
    bVar18 = param_2 - 4U < 3 && bVar18;
  }
  bVar1 = false;
  if (param_2 == 1) {
    if (param_13 == '\0') {
      local_ac = local_ac & 0xfff3ffff;
      fVar28 = *(float *)(param_1 + 0x52a8);
      if (*(float *)(param_1 + 0x52a8) <= *(float *)(param_1 + 0x52a0)) {
        fVar28 = *(float *)(param_1 + 0x52a0);
      }
      fVar30 = *(float *)(param_1 + 0x52a4);
      if (fVar28 <= *(float *)(param_1 + 0x52a4)) {
        fVar30 = fVar28;
      }
      bVar1 = 0.1 < ABS(fVar30 - 1.0);
      if (!bVar1) goto LAB_10042940;
    }
    else {
      local_ac = local_ac & 0xfff00000 | local_ac & 0x3ffff | 0x80000;
      bVar1 = true;
    }
    uVar22 = (uint)*(byte *)(param_1 + 0x595c);
  }
  else {
LAB_10042940:
    uVar22 = *(uint *)(param_1 + 0x52ac);
  }
  uVar10 = *(uint *)(param_1 + 0x5944);
  if ((*(uint *)(param_1 + 0x5948) & 4) == 0) {
    uVar10 = 0;
  }
  uVar27 = (ulonglong)uVar10;
  if (bVar18) {
    uVar10 = *(uint *)(param_1 + 0x4cdc);
    bVar18 = (uVar10 & 2) != 0;
    uVar26 = 0x100;
    if (bVar18) {
      uVar26 = 0x300;
    }
    if (((uVar10 >> 2 & 1) != 0) && (uVar26 = 0x500, bVar18)) {
      uVar26 = 0x700;
    }
    uVar27 = uVar26 | uVar27 | ((ulonglong)uVar10 & 1) << 0xb |
             (ulonglong)*(uint *)(param_1 + 0x4cd8) << 0xc;
  }
  iVar20 = *(int *)(param_3 + 0xc);
  uVar10 = *(uint *)(iVar20 + 8);
  if (uVar10 != 0) {
    uVar25 = 0;
    uVar24 = uVar10;
    do {
      uVar23 = uVar24 + uVar25 >> 1;
      uVar26 = *(ulonglong *)(*(int *)(iVar20 + 4) + uVar23 * 0x18);
      uVar17 = uVar23;
      if (uVar26 <= uVar27) {
        if (uVar27 <= uVar26) break;
        uVar25 = uVar23 + 1;
        uVar23 = uVar25;
        uVar17 = uVar24;
      }
      uVar24 = uVar17;
    } while (uVar24 != uVar25);
    if (((uVar23 != uVar10) &&
        (puVar21 = (ulonglong *)(*(int *)(iVar20 + 4) + uVar23 * 0x18), *puVar21 == uVar27)) &&
       (puVar21 != (ulonglong *)0xfffffff0)) goto LAB_10042c40;
  }
  uVar19 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  (*extraout_w11)(uVar19,local_50,uVar27);
  piVar5 = *(int **)(param_3 + 0xc);
  uVar25 = 0;
  puVar2 = (uint *)(piVar5 + 2);
  uVar10 = *puVar2;
  if (uVar10 != 0) {
    uVar24 = 0;
    uVar23 = uVar10;
    do {
      uVar25 = uVar23 + uVar24 >> 1;
      uVar26 = *(ulonglong *)(piVar5[1] + uVar25 * 0x18);
      uVar17 = uVar25;
      if (uVar26 <= uVar27) {
        if (uVar27 <= uVar26) break;
        uVar24 = uVar25 + 1;
        uVar25 = uVar24;
        uVar17 = uVar23;
      }
      uVar23 = uVar17;
    } while (uVar23 != uVar24);
  }
  if ((uVar25 == uVar10) || (puVar21 = (ulonglong *)(piVar5[1] + uVar25 * 0x18), *puVar21 != uVar27)
     ) {
    puVar3 = (uint *)(piVar5 + 3);
    uVar24 = *puVar3;
    piVar4 = piVar5 + 1;
    if (uVar24 == uVar10) {
      uVar10 = 0x10;
      if (uVar24 != 0) {
        uVar10 = uVar24 << 1;
      }
      iVar20 = 0x180;
      if (uVar24 != 0) {
        iVar20 = uVar24 * 0x30;
      }
      iVar20 = FUN_1011e290(iVar20);
      if (iVar20 != 0) {
        uVar24 = 0;
        if (*puVar2 != 0) {
          do {
            uVar23 = uVar24 + 1;
            puVar6 = (undefined8 *)(*piVar4 + uVar24 * 0x18);
            puVar7 = (undefined8 *)(iVar20 + uVar24 * 0x18);
            uVar29 = *puVar6;
            puVar7[1] = puVar6[1];
            *puVar7 = uVar29;
            puVar7[2] = puVar6[2];
            uVar24 = uVar23;
          } while (uVar23 < *puVar2);
        }
        FUN_1011e2b0(*piVar5);
        *piVar5 = iVar20;
        *piVar4 = iVar20;
        *puVar3 = uVar10;
      }
    }
    uVar10 = *puVar2;
    if (*puVar3 != uVar10) {
      for (; uVar25 < uVar10; uVar10 = uVar10 - 1) {
        puVar6 = (undefined8 *)(*piVar4 + uVar10 * 0x18);
        puVar6[1] = puVar6[-2];
        *puVar6 = puVar6[-3];
        puVar6[2] = puVar6[-1];
      }
      *puVar2 = *puVar2 + 1;
      *(ulonglong *)(*piVar4 + uVar25 * 0x18 + 8) = uVar27;
      *(ulonglong *)(*piVar4 + uVar25 * 0x18 + 0x10) = local_50[0];
      *(ulonglong *)(*piVar4 + uVar25 * 0x18) = uVar27;
    }
  }
  else {
    puVar21[2] = local_50[0];
  }
  puVar21 = (ulonglong *)(piVar5[1] + uVar25 * 0x18);
LAB_10042c40:
  iVar20 = (int)puVar21[2];
  if (bVar1) {
    piVar5 = (int *)(*(int *)(param_1 + 0xd9b8) + 0x118);
  }
  else {
    piVar5 = (int *)((int)puVar21 + 0x14);
  }
  iVar12 = *piVar5;
  iVar13 = *(int *)(param_3 + (uint)param_11 * 4 + 0x2c);
  pcVar8 = (char *)(param_1 + 0x5955);
  if (((((*pcVar8 != '\0') || (*(int *)(param_1 + 0x6ec) != param_6)) ||
       ((*(int *)(param_1 + 0x6a8) != param_7 ||
        ((((*(int *)(param_1 + 0xdbcc) != param_5 || (*(int *)(param_1 + 0xdb8c) != param_4)) ||
          (*(int *)(param_1 + 0xdb80) != iVar20)) ||
         ((*(int *)(param_1 + 0xdb88) != iVar12 || (*(int *)(param_1 + 0x5930) != 2)))))))) ||
      (((*(int *)(param_1 + 0xdbe0) != *(int *)(puVar9 + param_2 * 4) ||
        (iVar11 != 0) != (param_9 != 0)) || uVar15 < param_8) || uVar16 < param_9)) ||
     (((*(int *)(param_1 + 0xdb7c) != iVar13 || (*(uint *)(param_1 + 0x4cb0) != local_ac)) ||
      (*(uint *)(param_1 + 0x52ac) != (uVar22 & 0xff))))) {
    iVar11 = param_7;
    if (param_4 != *(int *)(param_1 + 0xd9d4)) {
      iVar11 = 0;
    }
    FUN_1003ec40(param_1,uVar15 < param_8,uVar16 < param_9,iVar11);
    local_90 = param_6;
    if (param_4 == *(int *)(param_1 + 0xd9d4)) {
      local_90 = *(int *)(param_1 + 0x5c);
    }
    if (*pcVar8 != '\0') {
      *(undefined1 *)(param_1 + 0xd979) = 1;
      *(byte *)(param_1 + 0xd974) = *(byte *)(param_1 + 0xd974) | 1;
    }
    if (*(int *)(param_1 + 0x6a8) != param_7) {
      *(int *)(param_1 + 0x6a8) = param_7;
      *(undefined1 *)(param_1 + 0xd97f) = 1;
    }
    if (*(int *)(param_1 + 0xdb8c) != param_4) {
      *(int *)(param_1 + 0xdb8c) = param_4;
      *(undefined1 *)(param_1 + 0xd97f) = 1;
    }
    if (*(int *)(param_1 + 0x6ec) != local_90) {
      *(int *)(param_1 + 0x6ec) = local_90;
      *(undefined1 *)(param_1 + 0xd97f) = 1;
    }
    if (*(int *)(param_1 + 0xdbcc) != param_5) {
      *(int *)(param_1 + 0xdbcc) = param_5;
      *(undefined1 *)(param_1 + 0xd980) = 1;
    }
    if (*(int *)(param_1 + 0xdb88) != iVar12) {
      *(int *)(param_1 + 0xdb88) = iVar12;
      *(bool *)(param_1 + 0x595b) = bVar1;
      *(undefined1 *)(param_1 + 0xd97d) = 1;
      *(undefined1 *)(param_1 + 0xdf04) = 1;
    }
    if (*(int *)(param_1 + 0xdb7c) != iVar13) {
      *(int *)(param_1 + 0xdb7c) = iVar13;
      *(undefined1 *)(param_1 + 0xdf04) = 1;
    }
    if (*(int *)(param_1 + 0xdb80) != iVar20) {
      *(int *)(param_1 + 0xdb80) = iVar20;
      *(uint *)(param_1 + 0xdbe4) = (uint)uVar27 & 0x3f;
      *(undefined1 *)(param_1 + 0xdf04) = 1;
    }
    if ((*(int *)(param_1 + 0x5930) != 2) || (*(char *)(param_1 + 0x5955) != '\0')) {
      *(int *)(param_1 + 0x5930) = 2;
      *(undefined1 *)(param_1 + 0xd97e) = 1;
    }
    if (*(int *)(param_1 + 0xdbe0) != *(int *)(puVar9 + param_2 * 4)) {
      *(int *)(param_1 + 0xdbe0) = *(int *)(puVar9 + param_2 * 4);
      *(undefined1 *)(param_1 + 0xdf04) = 1;
    }
    if (*(uint *)(param_1 + 0x4cb0) != local_ac) {
      *(uint *)(param_1 + 0x4cb0) = local_ac;
      *(undefined1 *)(param_1 + 0xd981) = 1;
    }
    if (*(uint *)(param_1 + 0x52ac) != (uVar22 & 0xff)) {
      *(uint *)(param_1 + 0x52ac) = uVar22 & 0xff;
      *(undefined1 *)(param_1 + 0xd981) = 1;
    }
    bVar14 = *(byte *)(param_1 + 0x5955);
    *(byte *)(param_1 + 0xd97c) = *(byte *)(param_1 + 0xd97c) | bVar14;
    *(byte *)(param_1 + 0xd97b) = *(byte *)(param_1 + 0xd97b) | bVar14;
    *(byte *)(param_1 + 0xd97d) = *(byte *)(param_1 + 0xd97d) | bVar14;
    *(byte *)(param_1 + 0xd978) = *(byte *)(param_1 + 0xd978) | bVar14;
    if (bVar14 != 0) {
      *pcVar8 = '\0';
      FUN_10067c30(param_1);
    }
  }
  return;
}

