/*
 * FUN_1002bf10 at 1002bf10
 * undefined FUN_1002bf10(void)
 * Address ranges: 1002bf10-1002c2c3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1002bf10(int *param_1,uint *param_2)

{
  uint *puVar1;
  uint *puVar2;
  undefined8 *puVar3;
  uint uVar4;
  int iVar5;
  undefined8 *puVar6;
  uint uVar7;
  uint uVar8;
  undefined8 uVar9;
  uint uVar10;
  undefined4 uVar11;
  ulonglong uVar12;
  uint uVar13;
  ulonglong uVar14;
  int iVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  
  puVar1 = (uint *)(param_1 + 2);
  uVar8 = *puVar1;
  uVar13 = 0;
  uVar14 = (((ulonglong)(*param_2 & 3 | (param_2[9] | param_2[10] << 8) << 6) & 0x3fffffff) << 2 |
            (ulonglong)(param_2[8] != 0) << 7 | (ulonglong)(param_2[7] != 0) << 6 |
            (ulonglong)(param_2[6] != 0) << 5 | (ulonglong)(param_2[2] != 0) << 4 |
           (ulonglong)param_2[1] & 3) ^ (ulonglong)param_2[5] |
           (ulonglong)(param_2[4] ^ param_2[3]) << 0x20;
  if (uVar8 != 0) {
    uVar10 = 0;
    uVar7 = uVar8;
    do {
      uVar13 = uVar7 + uVar10 >> 1;
      uVar12 = *(ulonglong *)(*param_1 + uVar13 * 0x38);
      uVar4 = uVar13;
      if (uVar12 <= uVar14) {
        if (uVar14 <= uVar12) break;
        uVar10 = uVar13 + 1;
        uVar13 = uVar10;
        uVar4 = uVar7;
      }
      uVar7 = uVar4;
    } while (uVar7 != uVar10);
  }
  if ((uVar13 == uVar8) || (*(ulonglong *)(uVar13 * 0x38 + *param_1) != uVar14)) {
    puVar2 = (uint *)(param_1 + 1);
    if (uVar8 == *puVar2) {
      uVar12 = (ulonglong)(*puVar2 << 1) * 0x38;
      uVar11 = (undefined4)uVar12;
      if (uVar12 >> 0x20 != 0) {
        uVar11 = 0xffffffff;
      }
      iVar5 = FUN_100895c0(uVar11);
      if (iVar5 != 0) {
        uVar8 = 0;
        if (*puVar2 != 0) {
          do {
            puVar6 = (undefined8 *)(iVar5 + uVar8 * 0x38);
            puVar3 = (undefined8 *)(*param_1 + uVar8 * 0x38);
            uVar8 = uVar8 + 1;
            uVar17 = *puVar3;
            uVar16 = puVar3[3];
            uVar9 = puVar3[2];
            puVar6[1] = puVar3[1];
            *puVar6 = uVar17;
            puVar6[3] = uVar16;
            puVar6[2] = uVar9;
            uVar9 = puVar3[4];
            puVar6[5] = puVar3[5];
            puVar6[4] = uVar9;
            puVar6[6] = puVar3[6];
          } while (uVar8 < *puVar2);
        }
        FUN_100895e0(*param_1);
        *param_1 = iVar5;
        *puVar2 = *puVar2 << 1;
      }
    }
    uVar8 = *puVar1;
    if (uVar13 < uVar8) {
      if (3 < uVar8 - uVar13) {
        do {
          iVar15 = uVar8 - 3;
          puVar6 = (undefined8 *)(*param_1 + uVar8 * 0x38);
          puVar6[1] = puVar6[-6];
          *puVar6 = puVar6[-7];
          puVar6[3] = puVar6[-4];
          puVar6[2] = puVar6[-5];
          puVar6[5] = puVar6[-2];
          puVar6[4] = puVar6[-3];
          puVar6[6] = puVar6[-1];
          puVar6 = (undefined8 *)(*param_1 + (uVar8 - 2) * 0x38);
          iVar5 = *param_1 + uVar8 * 0x38;
          uVar17 = *puVar6;
          uVar16 = puVar6[3];
          uVar9 = puVar6[2];
          *(undefined8 *)(iVar5 + -0x30) = puVar6[1];
          *(undefined8 *)(iVar5 + -0x38) = uVar17;
          *(undefined8 *)(iVar5 + -0x20) = uVar16;
          *(undefined8 *)(iVar5 + -0x28) = uVar9;
          uVar9 = puVar6[4];
          *(undefined8 *)(iVar5 + -0x10) = puVar6[5];
          *(undefined8 *)(iVar5 + -0x18) = uVar9;
          *(undefined8 *)(iVar5 + -8) = puVar6[6];
          puVar6 = (undefined8 *)(*param_1 + iVar15 * 0x38);
          puVar3 = (undefined8 *)(*param_1 + (uVar8 - 2) * 0x38);
          uVar17 = *puVar6;
          uVar16 = puVar6[3];
          uVar9 = puVar6[2];
          puVar3[1] = puVar6[1];
          *puVar3 = uVar17;
          puVar3[3] = uVar16;
          puVar3[2] = uVar9;
          uVar9 = puVar6[4];
          puVar3[5] = puVar6[5];
          puVar3[4] = uVar9;
          puVar3[6] = puVar6[6];
          iVar5 = uVar8 - 4;
          uVar8 = uVar8 - 4;
          puVar6 = (undefined8 *)(*param_1 + iVar5 * 0x38);
          puVar3 = (undefined8 *)(*param_1 + iVar15 * 0x38);
          uVar17 = *puVar6;
          uVar16 = puVar6[3];
          uVar9 = puVar6[2];
          puVar3[1] = puVar6[1];
          *puVar3 = uVar17;
          puVar3[3] = uVar16;
          puVar3[2] = uVar9;
          uVar9 = puVar6[4];
          puVar3[5] = puVar6[5];
          puVar3[4] = uVar9;
          puVar3[6] = puVar6[6];
        } while (uVar13 + 3 < uVar8);
      }
      for (; uVar13 < uVar8; uVar8 = uVar8 - 1) {
        puVar6 = (undefined8 *)(*param_1 + uVar8 * 0x38);
        puVar6[1] = puVar6[-6];
        *puVar6 = puVar6[-7];
        puVar6[3] = puVar6[-4];
        puVar6[2] = puVar6[-5];
        puVar6[5] = puVar6[-2];
        puVar6[4] = puVar6[-3];
        puVar6[6] = puVar6[-1];
      }
    }
    iVar15 = uVar13 * 0x38;
    uVar19 = *(undefined8 *)(param_2 + 2);
    uVar18 = *(undefined8 *)param_2;
    uVar17 = *(undefined8 *)(param_2 + 6);
    uVar16 = *(undefined8 *)(param_2 + 4);
    *(ulonglong *)(iVar15 + *param_1) = uVar14;
    iVar5 = iVar15 + *param_1;
    uVar9 = *(undefined8 *)(param_2 + 8);
    *(undefined8 *)(iVar5 + 0x10) = uVar19;
    *(undefined8 *)(iVar5 + 8) = uVar18;
    *(undefined8 *)(iVar5 + 0x20) = uVar17;
    *(undefined8 *)(iVar5 + 0x18) = uVar16;
    *(undefined8 *)(iVar5 + 0x28) = uVar9;
    *(uint *)(iVar5 + 0x30) = param_2[10];
    puVar6 = (undefined8 *)FUN_100894d0(0x2c);
    if (puVar6 != (undefined8 *)0x0) {
      uVar18 = *(undefined8 *)param_2;
      uVar17 = *(undefined8 *)(param_2 + 6);
      uVar16 = *(undefined8 *)(param_2 + 4);
      uVar9 = *(undefined8 *)(param_2 + 8);
      puVar6[1] = *(undefined8 *)(param_2 + 2);
      *puVar6 = uVar18;
      puVar6[3] = uVar17;
      puVar6[2] = uVar16;
      puVar6[4] = uVar9;
      *(uint *)(puVar6 + 5) = param_2[10];
    }
    *(undefined8 **)(iVar15 + *param_1 + 0x34) = puVar6;
    *puVar1 = *puVar1 + 1;
  }
  return *(undefined4 *)(uVar13 * 0x38 + *param_1 + 0x34);
}

