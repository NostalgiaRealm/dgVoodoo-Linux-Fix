/*
 * FUN_1004f258 at 1004f258
 * undefined FUN_1004f258(void)
 * Address ranges: 1004f258-1004fc2b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1004f258(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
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
  int iVar10;
  uint uVar11;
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
  ulonglong uVar22;
  uint uVar23;
  uint uVar24;
  ulonglong uVar25;
  uint uVar26;
  code *extraout_w11;
  ulonglong uVar27;
  float fVar28;
  undefined8 uVar29;
  float fVar30;
  uint local_ac;
  uint local_a4;
  int local_90;
  uint local_80;
  ulonglong local_48;
  
  bVar14 = *(byte *)(param_1 + 0x764c);
  *(undefined1 *)(param_1 + 0x764c) = 0;
  *(byte *)(param_1 + 0xf668) = *(byte *)(param_1 + 0xf668) | bVar14;
  iVar10 = *(int *)(param_1 + 0x6c);
  uVar15 = (0x1000 - *(int *)(param_1 + 0x54)) - *(int *)(param_1 + 0x50);
  uVar16 = (0x1000 - *(int *)(param_1 + 0x68)) - iVar10;
  puVar9 = &DAT_10193210;
  if (*(char *)(param_1 + 0x7641) == '\0') {
    puVar9 = &DAT_10193230;
  }
  local_ac = *(uint *)(param_1 + 0x6920);
  bVar14 = *(byte *)(*(int *)(param_3 + 0x1c) + 0x4aa0);
  if (*(int *)(param_1 + 0xf748) < 0xb000) {
    bVar18 = false;
  }
  else {
    bVar18 = param_2 - 4U < 3 &&
             (2.0 <= *(float *)(param_1 + 0xe88) &&
             (*(char *)(param_1 + 0xe8c) == '\0' || bVar14 < 2));
  }
  uVar11 = *(uint *)(param_1 + 0x694c);
  if ((uVar11 & 1) == 0) {
    uVar26 = *(uint *)(param_1 + 0x6948);
  }
  else {
    uVar26 = (uint)*(float *)(param_1 + 0x6f44);
  }
  bVar1 = false;
  if (param_2 == 1) {
    if (param_13 == '\0') {
      local_ac = local_ac & 0xfff3ffff;
      fVar28 = *(float *)(param_1 + 0x6f18);
      if (*(float *)(param_1 + 0x6f18) <= *(float *)(param_1 + 0x6f10)) {
        fVar28 = *(float *)(param_1 + 0x6f10);
      }
      fVar30 = *(float *)(param_1 + 0x6f14);
      if (fVar28 <= *(float *)(param_1 + 0x6f14)) {
        fVar30 = fVar28;
      }
      bVar1 = 0.1 < ABS(fVar30 - 1.0);
      if (!bVar1) goto LAB_1004f4a8;
    }
    else {
      local_ac = local_ac & 0xfff00000 | local_ac & 0x3ffff | 0x80000;
      bVar1 = true;
    }
    local_a4 = (uint)*(byte *)(param_1 + 0x7649);
    if ((bVar14 < 3) ||
       (local_a4 = *(uint *)(*(int *)(param_3 + 0x1c) + 0x48b0) & local_a4, local_a4 == 0))
    goto LAB_1004f4bc;
    uVar27 = 0x10000;
  }
  else {
LAB_1004f4a8:
    local_a4 = *(uint *)(param_1 + 0x6f1c);
LAB_1004f4bc:
    uVar27 = 0;
  }
  uVar24 = *(uint *)(param_1 + 0x7630);
  if ((*(uint *)(param_1 + 0x7634) & 4) == 0) {
    uVar24 = 0;
  }
  uVar22 = (ulonglong)uVar24;
  if (bVar18) {
    bVar18 = (uVar11 & 2) != 0;
    uVar25 = 0x100;
    if (bVar18) {
      uVar25 = 0x300;
    }
    if (((uVar11 >> 2 & 1) != 0) && (uVar25 = 0x500, bVar18)) {
      uVar25 = 0x700;
    }
    uVar22 = uVar25 | uVar22 | (ulonglong)(uVar11 & 1) << 0xb | (ulonglong)uVar26 << 0xc;
  }
  uVar22 = uVar22 | uVar27;
  iVar20 = *(int *)(param_3 + 0xc);
  uVar11 = *(uint *)(iVar20 + 8);
  if (uVar11 != 0) {
    uVar26 = 0;
    uVar24 = uVar11;
    do {
      uVar23 = uVar24 + uVar26 >> 1;
      uVar27 = *(ulonglong *)(*(int *)(iVar20 + 4) + uVar23 * 0x18);
      uVar17 = uVar23;
      if (uVar27 <= uVar22) {
        if (uVar22 <= uVar27) break;
        uVar26 = uVar23 + 1;
        uVar23 = uVar26;
        uVar17 = uVar24;
      }
      uVar24 = uVar17;
    } while (uVar24 != uVar26);
    if (((uVar23 != uVar11) &&
        (puVar21 = (ulonglong *)(*(int *)(iVar20 + 4) + uVar23 * 0x18), *puVar21 == uVar22)) &&
       (puVar21 != (ulonglong *)0xfffffff0)) goto LAB_1004f7b4;
  }
  uVar19 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  (*extraout_w11)(uVar19,&local_48,uVar22);
  piVar5 = *(int **)(param_3 + 0xc);
  uVar26 = 0;
  puVar2 = (uint *)(piVar5 + 2);
  uVar11 = *puVar2;
  if (uVar11 != 0) {
    uVar24 = 0;
    uVar23 = uVar11;
    do {
      uVar26 = uVar23 + uVar24 >> 1;
      uVar27 = *(ulonglong *)(piVar5[1] + uVar26 * 0x18);
      uVar17 = uVar26;
      if (uVar27 <= uVar22) {
        if (uVar22 <= uVar27) break;
        uVar24 = uVar26 + 1;
        uVar26 = uVar24;
        uVar17 = uVar23;
      }
      uVar23 = uVar17;
    } while (uVar23 != uVar24);
  }
  if ((uVar26 == uVar11) || (puVar21 = (ulonglong *)(piVar5[1] + uVar26 * 0x18), *puVar21 != uVar22)
     ) {
    puVar3 = (uint *)(piVar5 + 3);
    uVar24 = *puVar3;
    piVar4 = piVar5 + 1;
    if (uVar24 == uVar11) {
      uVar11 = 0x10;
      if (uVar24 != 0) {
        uVar11 = uVar24 << 1;
      }
      iVar20 = 0x180;
      if (uVar24 != 0) {
        iVar20 = uVar24 * 0x30;
      }
      iVar20 = FUN_10156250(iVar20);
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
        FUN_10156270(*piVar5);
        *piVar5 = iVar20;
        *piVar4 = iVar20;
        *puVar3 = uVar11;
      }
    }
    uVar11 = *puVar2;
    if (*puVar3 != uVar11) {
      for (; uVar26 < uVar11; uVar11 = uVar11 - 1) {
        puVar6 = (undefined8 *)(*piVar4 + uVar11 * 0x18);
        puVar6[1] = puVar6[-2];
        *puVar6 = puVar6[-3];
        puVar6[2] = puVar6[-1];
      }
      *puVar2 = *puVar2 + 1;
      *(ulonglong *)(*piVar4 + uVar26 * 0x18 + 8) = uVar22;
      *(ulonglong *)(*piVar4 + uVar26 * 0x18 + 0x10) = local_48;
      *(ulonglong *)(*piVar4 + uVar26 * 0x18) = uVar22;
    }
  }
  else {
    puVar21[2] = local_48;
  }
  puVar21 = (ulonglong *)(piVar5[1] + uVar26 * 0x18);
LAB_1004f7b4:
  iVar20 = (int)puVar21[2];
  if (bVar1) {
    piVar5 = (int *)(*(int *)(param_1 + 0xf6b8) + 0x118);
  }
  else {
    piVar5 = (int *)((int)puVar21 + 0x14);
  }
  iVar12 = *piVar5;
  iVar13 = *(int *)(param_3 + (uint)param_11 * 4 + 0x8c);
  pcVar8 = (char *)(param_1 + 0x7642);
  if (((((*pcVar8 != '\0') || (*(int *)(param_1 + 0x100c) != param_6)) ||
       ((*(int *)(param_1 + 0xfc8) != param_7 ||
        ((((*(int *)(param_1 + 0xfa18) != param_5 || (*(int *)(param_1 + 0xf9d8) != param_4)) ||
          (*(int *)(param_1 + 0xf9cc) != iVar20)) ||
         ((*(int *)(param_1 + 0xf9d4) != iVar12 || (*(int *)(param_1 + 0x761c) != 2)))))))) ||
      (((*(int *)(param_1 + 0xfa2c) != *(int *)(puVar9 + param_2 * 4) ||
        (iVar10 != 0) != (param_9 != 0)) || uVar15 < param_8) || uVar16 < param_9)) ||
     (((*(int *)(param_1 + 0xf9c8) != iVar13 || (*(uint *)(param_1 + 0x6920) != local_ac)) ||
      (*(uint *)(param_1 + 0x6f1c) != (local_a4 & 0xff))))) {
    iVar10 = param_7;
    if (param_4 != *(int *)(param_1 + 0xf6d4)) {
      iVar10 = 0;
    }
    FUN_1004a3c0(param_1,uVar15 < param_8,uVar16 < param_9,iVar10);
    local_90 = param_6;
    if (param_4 == *(int *)(param_1 + 0xf6d4)) {
      local_90 = *(int *)(param_1 + 0x5c);
    }
    if (*pcVar8 != '\0') {
      *(undefined1 *)(param_1 + 0xf669) = 1;
      *(byte *)(param_1 + 0xf664) = *(byte *)(param_1 + 0xf664) | 1;
    }
    if (*(int *)(param_1 + 0xfc8) != param_7) {
      *(int *)(param_1 + 0xfc8) = param_7;
      *(undefined1 *)(param_1 + 0xf66f) = 1;
    }
    if (*(int *)(param_1 + 0xf9d8) != param_4) {
      *(int *)(param_1 + 0xf9d8) = param_4;
      *(undefined1 *)(param_1 + 0xf66f) = 1;
    }
    if (*(int *)(param_1 + 0x100c) != local_90) {
      *(int *)(param_1 + 0x100c) = local_90;
      *(undefined1 *)(param_1 + 0xf66f) = 1;
    }
    if (*(int *)(param_1 + 0xfa18) != param_5) {
      *(int *)(param_1 + 0xfa18) = param_5;
      *(undefined1 *)(param_1 + 0xf670) = 1;
    }
    if (*(int *)(param_1 + 0xf9d4) != iVar12) {
      *(int *)(param_1 + 0xf9d4) = iVar12;
      *(bool *)(param_1 + 0x7648) = bVar1;
      *(undefined1 *)(param_1 + 0xf66d) = 1;
      *(undefined1 *)(param_1 + 0x10230) = 1;
    }
    if (*(int *)(param_1 + 0xf9c8) != iVar13) {
      *(int *)(param_1 + 0xf9c8) = iVar13;
      *(undefined1 *)(param_1 + 0x10230) = 1;
    }
    if (*(int *)(param_1 + 0xf9cc) != iVar20) {
      local_80 = (uint)uVar22;
      *(int *)(param_1 + 0xf9cc) = iVar20;
      *(undefined1 *)(param_1 + 0x10230) = 1;
      *(uint *)(param_1 + 0xfa30) = local_80 & 0x3f;
      *(int *)(param_1 + 0xf740) = param_3;
      *(undefined1 *)(param_1 + 0xf6a2) = 1;
    }
    if ((*(int *)(param_1 + 0x761c) != 2) || (*(char *)(param_1 + 0x7642) != '\0')) {
      *(int *)(param_1 + 0x761c) = 2;
      *(undefined1 *)(param_1 + 0xf66e) = 1;
    }
    if (*(int *)(param_1 + 0xfa2c) != *(int *)(puVar9 + param_2 * 4)) {
      *(int *)(param_1 + 0xfa2c) = *(int *)(puVar9 + param_2 * 4);
      *(undefined1 *)(param_1 + 0x10230) = 1;
    }
    if (*(uint *)(param_1 + 0x6920) != local_ac) {
      *(uint *)(param_1 + 0x6920) = local_ac;
      *(undefined1 *)(param_1 + 0xf671) = 1;
    }
    if (*(uint *)(param_1 + 0x6f1c) != (local_a4 & 0xff)) {
      *(uint *)(param_1 + 0x6f1c) = local_a4 & 0xff;
      *(undefined1 *)(param_1 + 0xf671) = 1;
    }
    bVar14 = *(byte *)(param_1 + 0x7642);
    *(byte *)(param_1 + 0xf66c) = *(byte *)(param_1 + 0xf66c) | bVar14;
    *(byte *)(param_1 + 0xf66b) = *(byte *)(param_1 + 0xf66b) | bVar14;
    *(byte *)(param_1 + 0xf66d) = *(byte *)(param_1 + 0xf66d) | bVar14;
    *(byte *)(param_1 + 0xf668) = *(byte *)(param_1 + 0xf668) | bVar14;
    if (bVar14 != 0) {
      *pcVar8 = '\0';
      FUN_1007fe50(param_1);
    }
  }
  return;
}

