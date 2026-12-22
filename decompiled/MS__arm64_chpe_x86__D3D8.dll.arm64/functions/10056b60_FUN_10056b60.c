/*
 * FUN_10056b60 at 10056b60
 * undefined FUN_10056b60(void)
 * Address ranges: 10056b60-10056f13
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10056b60(int *param_1,uint *param_2)

{
  uint *puVar1;
  uint *puVar2;
  undefined8 *puVar3;
  uint uVar4;
  int iVar5;
  undefined8 *puVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  undefined4 uVar10;
  ulonglong uVar11;
  uint uVar12;
  ulonglong uVar13;
  int iVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  
  puVar1 = (uint *)(param_1 + 2);
  uVar8 = *puVar1;
  uVar12 = 0;
  uVar13 = (((ulonglong)(*param_2 & 3 | (param_2[9] | param_2[10] << 8) << 6) & 0x3fffffff) << 2 |
            (ulonglong)(param_2[8] != 0) << 7 | (ulonglong)(param_2[7] != 0) << 6 |
            (ulonglong)(param_2[6] != 0) << 5 | (ulonglong)(param_2[2] != 0) << 4 |
           (ulonglong)param_2[1] & 3) ^ (ulonglong)param_2[5] |
           (ulonglong)(param_2[4] ^ param_2[3]) << 0x20;
  if (uVar8 != 0) {
    uVar9 = 0;
    uVar7 = uVar8;
    do {
      uVar12 = uVar7 + uVar9 >> 1;
      uVar11 = *(ulonglong *)(*param_1 + uVar12 * 0x38);
      uVar4 = uVar12;
      if (uVar11 <= uVar13) {
        if (uVar13 <= uVar11) break;
        uVar9 = uVar12 + 1;
        uVar12 = uVar9;
        uVar4 = uVar7;
      }
      uVar7 = uVar4;
    } while (uVar7 != uVar9);
  }
  if ((uVar12 == uVar8) || (*(ulonglong *)(uVar12 * 0x38 + *param_1) != uVar13)) {
    puVar2 = (uint *)(param_1 + 1);
    if (uVar8 == *puVar2) {
      uVar11 = (ulonglong)(*puVar2 << 1) * 0x38;
      uVar10 = (undefined4)uVar11;
      if (uVar11 >> 0x20 != 0) {
        uVar10 = 0xffffffff;
      }
      iVar5 = FUN_1011e290(uVar10);
      if (iVar5 != 0) {
        uVar8 = 0;
        if (*puVar2 != 0) {
          do {
            puVar6 = (undefined8 *)(iVar5 + uVar8 * 0x38);
            puVar3 = (undefined8 *)(*param_1 + uVar8 * 0x38);
            uVar8 = uVar8 + 1;
            uVar17 = *puVar3;
            uVar16 = puVar3[3];
            uVar15 = puVar3[2];
            puVar6[1] = puVar3[1];
            *puVar6 = uVar17;
            puVar6[3] = uVar16;
            puVar6[2] = uVar15;
            uVar15 = puVar3[4];
            puVar6[5] = puVar3[5];
            puVar6[4] = uVar15;
            puVar6[6] = puVar3[6];
          } while (uVar8 < *puVar2);
        }
        FUN_1011e2b0(*param_1);
        *param_1 = iVar5;
        *puVar2 = *puVar2 << 1;
      }
    }
    uVar8 = *puVar1;
    if (uVar12 < uVar8) {
      if (3 < uVar8 - uVar12) {
        do {
          iVar14 = uVar8 - 3;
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
          uVar15 = puVar6[2];
          *(undefined8 *)(iVar5 + -0x30) = puVar6[1];
          *(undefined8 *)(iVar5 + -0x38) = uVar17;
          *(undefined8 *)(iVar5 + -0x20) = uVar16;
          *(undefined8 *)(iVar5 + -0x28) = uVar15;
          uVar15 = puVar6[4];
          *(undefined8 *)(iVar5 + -0x10) = puVar6[5];
          *(undefined8 *)(iVar5 + -0x18) = uVar15;
          *(undefined8 *)(iVar5 + -8) = puVar6[6];
          puVar6 = (undefined8 *)(*param_1 + iVar14 * 0x38);
          puVar3 = (undefined8 *)(*param_1 + (uVar8 - 2) * 0x38);
          uVar17 = *puVar6;
          uVar16 = puVar6[3];
          uVar15 = puVar6[2];
          puVar3[1] = puVar6[1];
          *puVar3 = uVar17;
          puVar3[3] = uVar16;
          puVar3[2] = uVar15;
          uVar15 = puVar6[4];
          puVar3[5] = puVar6[5];
          puVar3[4] = uVar15;
          puVar3[6] = puVar6[6];
          iVar5 = uVar8 - 4;
          uVar8 = uVar8 - 4;
          puVar6 = (undefined8 *)(*param_1 + iVar5 * 0x38);
          puVar3 = (undefined8 *)(*param_1 + iVar14 * 0x38);
          uVar17 = *puVar6;
          uVar16 = puVar6[3];
          uVar15 = puVar6[2];
          puVar3[1] = puVar6[1];
          *puVar3 = uVar17;
          puVar3[3] = uVar16;
          puVar3[2] = uVar15;
          uVar15 = puVar6[4];
          puVar3[5] = puVar6[5];
          puVar3[4] = uVar15;
          puVar3[6] = puVar6[6];
        } while (uVar12 + 3 < uVar8);
      }
      for (; uVar12 < uVar8; uVar8 = uVar8 - 1) {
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
    iVar14 = uVar12 * 0x38;
    *(ulonglong *)(iVar14 + *param_1) = uVar13;
    uVar17 = *(undefined8 *)param_2;
    uVar16 = *(undefined8 *)(param_2 + 6);
    uVar15 = *(undefined8 *)(param_2 + 4);
    iVar5 = iVar14 + *param_1;
    *(undefined8 *)(iVar5 + 0x10) = *(undefined8 *)(param_2 + 2);
    *(undefined8 *)(iVar5 + 8) = uVar17;
    *(undefined8 *)(iVar5 + 0x20) = uVar16;
    *(undefined8 *)(iVar5 + 0x18) = uVar15;
    *(undefined8 *)(iVar5 + 0x28) = *(undefined8 *)(param_2 + 8);
    *(uint *)(iVar5 + 0x30) = param_2[10];
    puVar6 = (undefined8 *)FUN_1011e1a0(0x2c);
    if (puVar6 != (undefined8 *)0x0) {
      uVar17 = *(undefined8 *)param_2;
      uVar16 = *(undefined8 *)(param_2 + 6);
      uVar15 = *(undefined8 *)(param_2 + 4);
      puVar6[1] = *(undefined8 *)(param_2 + 2);
      *puVar6 = uVar17;
      puVar6[3] = uVar16;
      puVar6[2] = uVar15;
      puVar6[4] = *(undefined8 *)(param_2 + 8);
      *(uint *)(puVar6 + 5) = param_2[10];
    }
    *(undefined8 **)(iVar14 + *param_1 + 0x34) = puVar6;
    *puVar1 = *puVar1 + 1;
  }
  return *(undefined4 *)(uVar12 * 0x38 + *param_1 + 0x34);
}

