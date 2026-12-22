/*
 * FUN_101151e0 at 101151e0
 * undefined FUN_101151e0(void)
 * Address ranges: 101151e0-101154c3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_101151e0(int param_1,int param_2,int *param_3)

{
  int *piVar1;
  uint *puVar2;
  uint *puVar3;
  undefined8 *puVar4;
  uint uVar5;
  undefined8 *puVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  ulonglong uVar11;
  uint uVar12;
  int iVar13;
  ulonglong uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  
  uVar12 = 0;
  iVar10 = *(int *)(param_1 + 4) + param_2 * 0x1700;
  piVar1 = (int *)(iVar10 + 0x1cf0);
  uVar14 = (ulonglong)
           (param_3[1] & 1U | (param_3[2] & 0xfU | (uint)*(ushort *)(param_3 + 4) << 5) << 1) << 1 |
           ((ulonglong)(param_3[0xb] & 0xfU | (param_3[10] & 0xfU | (param_3[10] & 0xfU) << 4) << 4)
            << 4 | ((ulonglong)
                    (param_3[7] & 0xfU | (param_3[6] & 0xfU | (param_3[6] & 0xfU) << 4) << 4) << 4 |
                   (ulonglong)(uint)param_3[8] & 0xf) << 0x10 | (ulonglong)(uint)param_3[0xc] & 0xf)
           << 0x20 | (ulonglong)(param_3[3] != 0) << 6 | (ulonglong)(*param_3 != 0);
  puVar2 = (uint *)(iVar10 + 0x1cf8);
  uVar8 = *puVar2;
  if (uVar8 != 0) {
    uVar9 = 0;
    uVar7 = uVar8;
    do {
      uVar12 = uVar7 + uVar9 >> 1;
      uVar11 = *(ulonglong *)(*piVar1 + uVar12 * 0x40);
      uVar5 = uVar12;
      if (uVar11 <= uVar14) {
        if (uVar14 <= uVar11) break;
        uVar9 = uVar12 + 1;
        uVar12 = uVar9;
        uVar5 = uVar7;
      }
      uVar7 = uVar5;
    } while (uVar7 != uVar9);
    if ((uVar12 != uVar8) && (iVar13 = uVar12 * 0x40, *(ulonglong *)(iVar13 + *piVar1) == uVar14))
    goto LAB_10115498;
  }
  puVar3 = (uint *)(iVar10 + 0x1cf4);
  uVar9 = *puVar3;
  if (uVar8 == uVar9) {
    iVar10 = uVar9 << 7;
    if ((uVar9 & 0x7fffffff) >> 0x19 != 0) {
      iVar10 = -1;
    }
    iVar10 = FUN_1011e290(iVar10);
    if (iVar10 != 0) {
      uVar8 = 0;
      if (*puVar3 != 0) {
        do {
          puVar6 = (undefined8 *)(*piVar1 + uVar8 * 0x40);
          puVar4 = (undefined8 *)(iVar10 + uVar8 * 0x40);
          uVar8 = uVar8 + 1;
          uVar17 = *puVar6;
          uVar16 = puVar6[3];
          uVar15 = puVar6[2];
          puVar4[1] = puVar6[1];
          *puVar4 = uVar17;
          puVar4[3] = uVar16;
          puVar4[2] = uVar15;
          uVar17 = puVar6[4];
          uVar16 = puVar6[7];
          uVar15 = puVar6[6];
          puVar4[5] = puVar6[5];
          puVar4[4] = uVar17;
          puVar4[7] = uVar16;
          puVar4[6] = uVar15;
        } while (uVar8 < *puVar3);
      }
      FUN_1011e2b0(*piVar1);
      *piVar1 = iVar10;
      *puVar3 = *puVar3 << 1;
    }
  }
  for (uVar8 = *puVar2; uVar12 < uVar8; uVar8 = uVar8 - 1) {
    puVar6 = (undefined8 *)(*piVar1 + uVar8 * 0x40);
    puVar6[1] = puVar6[-7];
    *puVar6 = puVar6[-8];
    puVar6[3] = puVar6[-5];
    puVar6[2] = puVar6[-6];
    puVar6[5] = puVar6[-3];
    puVar6[4] = puVar6[-4];
    puVar6[7] = puVar6[-1];
    puVar6[6] = puVar6[-2];
  }
  iVar13 = uVar12 * 0x40;
  *(ulonglong *)(iVar13 + *piVar1) = uVar14;
  uVar17 = *(undefined8 *)param_3;
  uVar16 = *(undefined8 *)(param_3 + 6);
  uVar15 = *(undefined8 *)(param_3 + 4);
  iVar10 = iVar13 + *piVar1;
  *(undefined8 *)(iVar10 + 0x10) = *(undefined8 *)(param_3 + 2);
  *(undefined8 *)(iVar10 + 8) = uVar17;
  *(undefined8 *)(iVar10 + 0x20) = uVar16;
  *(undefined8 *)(iVar10 + 0x18) = uVar15;
  uVar15 = *(undefined8 *)(param_3 + 8);
  *(undefined8 *)(iVar10 + 0x30) = *(undefined8 *)(param_3 + 10);
  *(undefined8 *)(iVar10 + 0x28) = uVar15;
  *(int *)(iVar10 + 0x38) = param_3[0xc];
  puVar6 = (undefined8 *)FUN_1011e1a0(0x34);
  if (puVar6 != (undefined8 *)0x0) {
    uVar17 = *(undefined8 *)param_3;
    uVar16 = *(undefined8 *)(param_3 + 6);
    uVar15 = *(undefined8 *)(param_3 + 4);
    puVar6[1] = *(undefined8 *)(param_3 + 2);
    *puVar6 = uVar17;
    puVar6[3] = uVar16;
    puVar6[2] = uVar15;
    uVar15 = *(undefined8 *)(param_3 + 8);
    puVar6[5] = *(undefined8 *)(param_3 + 10);
    puVar6[4] = uVar15;
    *(int *)(puVar6 + 6) = param_3[0xc];
  }
  *(undefined8 **)(iVar13 + *piVar1 + 0x3c) = puVar6;
  *puVar2 = *puVar2 + 1;
LAB_10115498:
  return *(undefined4 *)(iVar13 + *piVar1 + 0x3c);
}

