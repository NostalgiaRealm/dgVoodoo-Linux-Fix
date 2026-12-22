/*
 * FUN_100267e8 at 100267e8
 * undefined FUN_100267e8(void)
 * Address ranges: 100267e8-10026a7b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_100267e8(int *param_1,uint *param_2,ulonglong *param_3)

{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  uint uVar4;
  ulonglong *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  ulonglong uVar13;
  uint uVar14;
  ulonglong uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  ulonglong uVar18;
  undefined8 uVar19;
  ulonglong uVar20;
  
  puVar1 = (uint *)(param_1 + 2);
  uVar8 = *puVar1;
  uVar15 = (ulonglong)*param_2;
  uVar14 = 0;
  if (uVar8 != 0) {
    uVar12 = 0;
    uVar10 = uVar8;
    do {
      uVar14 = uVar10 + uVar12 >> 1;
      uVar13 = *(ulonglong *)(param_1[1] + uVar14 * 0xa0);
      uVar11 = uVar14;
      if (uVar13 <= uVar15) {
        if (uVar15 <= uVar13) break;
        uVar12 = uVar14 + 1;
        uVar14 = uVar12;
        uVar11 = uVar10;
      }
      uVar10 = uVar11;
    } while (uVar10 != uVar12);
  }
  uVar12 = uVar14 * 0xa0;
  if ((uVar14 == uVar8) || (puVar5 = (ulonglong *)(uVar12 + param_1[1]), *puVar5 != uVar15)) {
    puVar2 = (uint *)(param_1 + 3);
    uVar10 = *puVar2;
    puVar3 = (uint *)(param_1 + 1);
    if (uVar10 == uVar8) {
      uVar8 = 0x10;
      if (uVar10 != 0) {
        uVar8 = uVar10 << 1;
      }
      iVar9 = 0xa00;
      if (uVar10 != 0) {
        iVar9 = uVar10 * 0x140;
      }
      iVar9 = FUN_1011e290(iVar9 + 0xf);
      if (iVar9 != 0) {
        uVar10 = iVar9 + 0xfU & 0xfffffff0;
        uVar11 = 0;
        if (*puVar1 != 0) {
          do {
            uVar4 = uVar11 + 1;
            puVar6 = (undefined8 *)(*puVar3 + uVar11 * 0xa0);
            puVar7 = (undefined8 *)(uVar10 + uVar11 * 0xa0);
            uVar19 = *puVar6;
            uVar17 = puVar6[3];
            uVar16 = puVar6[2];
            puVar7[1] = puVar6[1];
            *puVar7 = uVar19;
            puVar7[3] = uVar17;
            puVar7[2] = uVar16;
            uVar19 = puVar6[4];
            uVar17 = puVar6[7];
            uVar16 = puVar6[6];
            puVar7[5] = puVar6[5];
            puVar7[4] = uVar19;
            puVar7[7] = uVar17;
            puVar7[6] = uVar16;
            uVar19 = puVar6[8];
            uVar17 = puVar6[0xb];
            uVar16 = puVar6[10];
            puVar7[9] = puVar6[9];
            puVar7[8] = uVar19;
            puVar7[0xb] = uVar17;
            puVar7[10] = uVar16;
            uVar19 = puVar6[0xc];
            uVar17 = puVar6[0xf];
            uVar16 = puVar6[0xe];
            puVar7[0xd] = puVar6[0xd];
            puVar7[0xc] = uVar19;
            puVar7[0xf] = uVar17;
            puVar7[0xe] = uVar16;
            uVar19 = puVar6[0x10];
            uVar17 = puVar6[0x13];
            uVar16 = puVar6[0x12];
            puVar7[0x11] = puVar6[0x11];
            puVar7[0x10] = uVar19;
            puVar7[0x13] = uVar17;
            puVar7[0x12] = uVar16;
            uVar11 = uVar4;
          } while (uVar4 < *puVar1);
        }
        FUN_1011e2b0(*param_1);
        *puVar3 = uVar10;
        *param_1 = iVar9;
        *puVar2 = uVar8;
      }
    }
    uVar8 = *puVar1;
    if (*puVar2 != uVar8) {
      for (; uVar14 < uVar8; uVar8 = uVar8 - 1) {
        puVar6 = (undefined8 *)(*puVar3 + uVar8 * 0xa0);
        puVar6[1] = puVar6[-0x13];
        *puVar6 = puVar6[-0x14];
        puVar6[3] = puVar6[-0x11];
        puVar6[2] = puVar6[-0x12];
        puVar6[5] = puVar6[-0xf];
        puVar6[4] = puVar6[-0x10];
        puVar6[7] = puVar6[-0xd];
        puVar6[6] = puVar6[-0xe];
        puVar6[9] = puVar6[-0xb];
        puVar6[8] = puVar6[-0xc];
        puVar6[0xb] = puVar6[-9];
        puVar6[10] = puVar6[-10];
        puVar6[0xd] = puVar6[-7];
        puVar6[0xc] = puVar6[-8];
        puVar6[0xf] = puVar6[-5];
        puVar6[0xe] = puVar6[-6];
        puVar6[0x11] = puVar6[-3];
        puVar6[0x10] = puVar6[-4];
        puVar6[0x13] = puVar6[-1];
        puVar6[0x12] = puVar6[-2];
      }
      *puVar1 = *puVar1 + 1;
      *(uint *)(uVar12 + *puVar3 + 0x10) = *param_2;
      iVar9 = uVar12 + *puVar3;
      uVar20 = *param_3;
      uVar18 = param_3[3];
      uVar13 = param_3[2];
      *(ulonglong *)(iVar9 + 0x28) = param_3[1];
      *(ulonglong *)(iVar9 + 0x20) = uVar20;
      *(ulonglong *)(iVar9 + 0x38) = uVar18;
      *(ulonglong *)(iVar9 + 0x30) = uVar13;
      uVar20 = param_3[4];
      uVar18 = param_3[7];
      uVar13 = param_3[6];
      *(ulonglong *)(iVar9 + 0x48) = param_3[5];
      *(ulonglong *)(iVar9 + 0x40) = uVar20;
      *(ulonglong *)(iVar9 + 0x58) = uVar18;
      *(ulonglong *)(iVar9 + 0x50) = uVar13;
      uVar20 = param_3[8];
      uVar18 = param_3[0xb];
      uVar13 = param_3[10];
      *(ulonglong *)(iVar9 + 0x68) = param_3[9];
      *(ulonglong *)(iVar9 + 0x60) = uVar20;
      *(ulonglong *)(iVar9 + 0x78) = uVar18;
      *(ulonglong *)(iVar9 + 0x70) = uVar13;
      uVar20 = param_3[0xc];
      uVar18 = param_3[0xf];
      uVar13 = param_3[0xe];
      *(ulonglong *)(iVar9 + 0x88) = param_3[0xd];
      *(ulonglong *)(iVar9 + 0x80) = uVar20;
      *(ulonglong *)(iVar9 + 0x98) = uVar18;
      *(ulonglong *)(iVar9 + 0x90) = uVar13;
      *(ulonglong *)(uVar12 + *puVar3) = uVar15;
    }
  }
  else {
    uVar18 = *param_3;
    uVar13 = param_3[3];
    uVar15 = param_3[2];
    puVar5[5] = param_3[1];
    puVar5[4] = uVar18;
    puVar5[7] = uVar13;
    puVar5[6] = uVar15;
    uVar18 = param_3[4];
    uVar13 = param_3[7];
    uVar15 = param_3[6];
    puVar5[9] = param_3[5];
    puVar5[8] = uVar18;
    puVar5[0xb] = uVar13;
    puVar5[10] = uVar15;
    uVar18 = param_3[8];
    uVar13 = param_3[0xb];
    uVar15 = param_3[10];
    puVar5[0xd] = param_3[9];
    puVar5[0xc] = uVar18;
    puVar5[0xf] = uVar13;
    puVar5[0xe] = uVar15;
    uVar18 = param_3[0xc];
    uVar13 = param_3[0xf];
    uVar15 = param_3[0xe];
    puVar5[0x11] = param_3[0xd];
    puVar5[0x10] = uVar18;
    puVar5[0x13] = uVar13;
    puVar5[0x12] = uVar15;
  }
  return (uVar12 | 0x10) + param_1[1];
}

