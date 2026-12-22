/*
 * FUN_100144f0 at 100144f0
 * undefined FUN_100144f0(void)
 * Address ranges: 100144f0-100147cf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_100144f0(int *param_1,uint *param_2)

{
  uint *puVar1;
  uint *puVar2;
  undefined8 *puVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined8 *puVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  undefined4 uVar11;
  ulonglong uVar12;
  uint uVar13;
  ulonglong uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  
  puVar1 = (uint *)(param_1 + 2);
  uVar13 = 0;
  uVar14 = (((ulonglong)(*param_2 & 3 | (param_2[9] | param_2[10] << 8) << 6) & 0x3fffffff) << 2 |
            (ulonglong)(param_2[8] != 0) << 7 | (ulonglong)(param_2[7] != 0) << 6 |
            (ulonglong)(param_2[6] != 0) << 5 | (ulonglong)(param_2[2] != 0) << 4 |
           (ulonglong)param_2[1] & 3) ^ (ulonglong)param_2[5] |
           (ulonglong)(param_2[4] ^ param_2[3]) << 0x20;
  uVar9 = *puVar1;
  if (uVar9 != 0) {
    uVar10 = 0;
    uVar8 = uVar9;
    do {
      uVar13 = uVar8 + uVar10 >> 1;
      uVar12 = *(ulonglong *)(*param_1 + uVar13 * 0x38);
      uVar5 = uVar13;
      if (uVar12 <= uVar14) {
        if (uVar14 <= uVar12) break;
        uVar10 = uVar13 + 1;
        uVar13 = uVar10;
        uVar5 = uVar8;
      }
      uVar8 = uVar5;
    } while (uVar8 != uVar10);
    if ((uVar13 != uVar9) && (iVar6 = uVar13 * 0x38, *(ulonglong *)(iVar6 + *param_1) == uVar14))
    goto LAB_100147a8;
  }
  puVar2 = (uint *)(param_1 + 1);
  if (uVar9 == *puVar2) {
    uVar12 = (ulonglong)(*puVar2 << 1) * 0x38;
    uVar11 = (undefined4)uVar12;
    if (uVar12 >> 0x20 != 0) {
      uVar11 = 0xffffffff;
    }
    iVar6 = FUN_10087aa0(uVar11);
    if (iVar6 != 0) {
      uVar9 = 0;
      if (*puVar2 != 0) {
        do {
          uVar10 = uVar9 + 1;
          puVar7 = (undefined8 *)(*param_1 + uVar9 * 0x38);
          puVar3 = (undefined8 *)(iVar6 + uVar9 * 0x38);
          uVar17 = *puVar7;
          uVar16 = puVar7[3];
          uVar15 = puVar7[2];
          puVar3[1] = puVar7[1];
          *puVar3 = uVar17;
          puVar3[3] = uVar16;
          puVar3[2] = uVar15;
          uVar15 = puVar7[4];
          puVar3[5] = puVar7[5];
          puVar3[4] = uVar15;
          puVar3[6] = puVar7[6];
          uVar9 = uVar10;
        } while (uVar10 < *puVar2);
      }
      FUN_10087ac0(*param_1);
      *param_1 = iVar6;
      *puVar2 = *puVar2 << 1;
    }
  }
  for (uVar9 = *puVar1; uVar13 < uVar9; uVar9 = uVar9 - 1) {
    puVar7 = (undefined8 *)(*param_1 + uVar9 * 0x38);
    puVar7[1] = puVar7[-6];
    *puVar7 = puVar7[-7];
    puVar7[3] = puVar7[-4];
    puVar7[2] = puVar7[-5];
    puVar7[5] = puVar7[-2];
    puVar7[4] = puVar7[-3];
    puVar7[6] = puVar7[-1];
  }
  iVar6 = uVar13 * 0x38;
  *(ulonglong *)(iVar6 + *param_1) = uVar14;
  uVar17 = *(undefined8 *)param_2;
  uVar16 = *(undefined8 *)(param_2 + 6);
  uVar15 = *(undefined8 *)(param_2 + 4);
  iVar4 = iVar6 + *param_1;
  *(undefined8 *)(iVar4 + 0x10) = *(undefined8 *)(param_2 + 2);
  *(undefined8 *)(iVar4 + 8) = uVar17;
  *(undefined8 *)(iVar4 + 0x20) = uVar16;
  *(undefined8 *)(iVar4 + 0x18) = uVar15;
  *(undefined8 *)(iVar4 + 0x28) = *(undefined8 *)(param_2 + 8);
  *(uint *)(iVar4 + 0x30) = param_2[10];
  puVar7 = (undefined8 *)FUN_100879b0(0x2c);
  if (puVar7 != (undefined8 *)0x0) {
    uVar17 = *(undefined8 *)param_2;
    uVar16 = *(undefined8 *)(param_2 + 6);
    uVar15 = *(undefined8 *)(param_2 + 4);
    puVar7[1] = *(undefined8 *)(param_2 + 2);
    *puVar7 = uVar17;
    puVar7[3] = uVar16;
    puVar7[2] = uVar15;
    puVar7[4] = *(undefined8 *)(param_2 + 8);
    *(uint *)(puVar7 + 5) = param_2[10];
  }
  *(undefined8 **)(iVar6 + *param_1 + 0x34) = puVar7;
  *puVar1 = *puVar1 + 1;
LAB_100147a8:
  return *(undefined4 *)(iVar6 + *param_1 + 0x34);
}

