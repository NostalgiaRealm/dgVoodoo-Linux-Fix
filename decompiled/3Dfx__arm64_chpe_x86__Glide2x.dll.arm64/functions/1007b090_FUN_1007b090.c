/*
 * FUN_1007b090 at 1007b090
 * undefined FUN_1007b090(void)
 * Address ranges: 1007b090-1007b397
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1007b090(int param_1,int param_2,uint *param_3)

{
  int *piVar1;
  uint *puVar2;
  uint *puVar3;
  undefined8 *puVar4;
  uint uVar5;
  int iVar6;
  undefined8 *puVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  undefined4 uVar11;
  ulonglong uVar12;
  uint uVar13;
  int iVar14;
  ulonglong uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  
  uVar13 = 0;
  iVar6 = *(int *)(param_1 + 4) + param_2 * 0x1700;
  piVar1 = (int *)(iVar6 + 0x1d20);
  uVar15 = (((ulonglong)(*param_3 & 3 | (param_3[9] | param_3[10] << 8) << 6) & 0x3fffffff) << 2 |
            (ulonglong)(param_3[8] != 0) << 7 | (ulonglong)(param_3[7] != 0) << 6 |
            (ulonglong)(param_3[6] != 0) << 5 | (ulonglong)(param_3[2] != 0) << 4 |
           (ulonglong)param_3[1] & 3) ^ (ulonglong)param_3[5] |
           (ulonglong)(param_3[4] ^ param_3[3]) << 0x20;
  puVar2 = (uint *)(iVar6 + 0x1d28);
  uVar9 = *puVar2;
  if (uVar9 != 0) {
    uVar10 = 0;
    uVar8 = uVar9;
    do {
      uVar13 = uVar8 + uVar10 >> 1;
      uVar12 = *(ulonglong *)(*piVar1 + uVar13 * 0x38);
      uVar5 = uVar13;
      if (uVar12 <= uVar15) {
        if (uVar15 <= uVar12) break;
        uVar10 = uVar13 + 1;
        uVar13 = uVar10;
        uVar5 = uVar8;
      }
      uVar8 = uVar5;
    } while (uVar8 != uVar10);
    if ((uVar13 != uVar9) && (iVar14 = uVar13 * 0x38, *(ulonglong *)(iVar14 + *piVar1) == uVar15))
    goto LAB_1007b36c;
  }
  puVar3 = (uint *)(iVar6 + 0x1d24);
  if (uVar9 == *puVar3) {
    uVar12 = (ulonglong)(*puVar3 << 1) * 0x38;
    uVar11 = (undefined4)uVar12;
    if (uVar12 >> 0x20 != 0) {
      uVar11 = 0xffffffff;
    }
    iVar6 = FUN_10082e20(uVar11);
    if (iVar6 != 0) {
      uVar9 = 0;
      if (*puVar3 != 0) {
        do {
          uVar10 = uVar9 + 1;
          puVar7 = (undefined8 *)(*piVar1 + uVar9 * 0x38);
          puVar4 = (undefined8 *)(iVar6 + uVar9 * 0x38);
          uVar18 = *puVar7;
          uVar17 = puVar7[3];
          uVar16 = puVar7[2];
          puVar4[1] = puVar7[1];
          *puVar4 = uVar18;
          puVar4[3] = uVar17;
          puVar4[2] = uVar16;
          uVar16 = puVar7[4];
          puVar4[5] = puVar7[5];
          puVar4[4] = uVar16;
          puVar4[6] = puVar7[6];
          uVar9 = uVar10;
        } while (uVar10 < *puVar3);
      }
      FUN_10082e40(*piVar1);
      *piVar1 = iVar6;
      *puVar3 = *puVar3 << 1;
    }
  }
  for (uVar9 = *puVar2; uVar13 < uVar9; uVar9 = uVar9 - 1) {
    puVar7 = (undefined8 *)(*piVar1 + uVar9 * 0x38);
    puVar7[1] = puVar7[-6];
    *puVar7 = puVar7[-7];
    puVar7[3] = puVar7[-4];
    puVar7[2] = puVar7[-5];
    puVar7[5] = puVar7[-2];
    puVar7[4] = puVar7[-3];
    puVar7[6] = puVar7[-1];
  }
  iVar14 = uVar13 * 0x38;
  *(ulonglong *)(iVar14 + *piVar1) = uVar15;
  uVar18 = *(undefined8 *)param_3;
  uVar17 = *(undefined8 *)(param_3 + 6);
  uVar16 = *(undefined8 *)(param_3 + 4);
  iVar6 = iVar14 + *piVar1;
  *(undefined8 *)(iVar6 + 0x10) = *(undefined8 *)(param_3 + 2);
  *(undefined8 *)(iVar6 + 8) = uVar18;
  *(undefined8 *)(iVar6 + 0x20) = uVar17;
  *(undefined8 *)(iVar6 + 0x18) = uVar16;
  *(undefined8 *)(iVar6 + 0x28) = *(undefined8 *)(param_3 + 8);
  *(uint *)(iVar6 + 0x30) = param_3[10];
  puVar7 = (undefined8 *)FUN_10082d30(0x2c);
  if (puVar7 != (undefined8 *)0x0) {
    uVar18 = *(undefined8 *)param_3;
    uVar17 = *(undefined8 *)(param_3 + 6);
    uVar16 = *(undefined8 *)(param_3 + 4);
    puVar7[1] = *(undefined8 *)(param_3 + 2);
    *puVar7 = uVar18;
    puVar7[3] = uVar17;
    puVar7[2] = uVar16;
    puVar7[4] = *(undefined8 *)(param_3 + 8);
    *(uint *)(puVar7 + 5) = param_3[10];
  }
  *(undefined8 **)(iVar14 + *piVar1 + 0x34) = puVar7;
  *puVar2 = *puVar2 + 1;
LAB_1007b36c:
  return *(undefined4 *)(iVar14 + *piVar1 + 0x34);
}

