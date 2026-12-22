/*
 * FUN_1004d610 at 1004d610
 * undefined FUN_1004d610(void)
 * Address ranges: 1004d610-1004d97f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1004d610(int param_1,int param_2,byte param_3)

{
  char *pcVar1;
  ulonglong *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  int *piVar15;
  undefined8 uVar16;
  
  uVar14 = (ulonglong)param_2;
  uVar9 = *(uint *)(param_1 + 0xdb40);
  if (uVar9 != 0) {
    uVar10 = 0;
    uVar11 = uVar9;
    do {
      uVar12 = uVar11 + uVar10 >> 1;
      uVar13 = *(ulonglong *)(*(int *)(param_1 + 0xdb3c) + uVar12 * 0x18);
      uVar7 = uVar12;
      if (uVar13 <= uVar14) {
        if (uVar14 <= uVar13) break;
        uVar10 = uVar12 + 1;
        uVar12 = uVar10;
        uVar7 = uVar11;
      }
      uVar11 = uVar7;
    } while (uVar11 != uVar10);
    if (((uVar12 != uVar9) &&
        (puVar2 = (ulonglong *)(*(int *)(param_1 + 0xdb3c) + uVar12 * 0x18), *puVar2 == uVar14)) &&
       (pcVar1 = (char *)((int)puVar2 + 0xc), pcVar1 != (char *)0x0)) {
      *pcVar1 = *pcVar1 + '\x01';
      *(undefined1 *)((int)puVar2 + 0x12) = 1;
      return;
    }
  }
  piVar15 = (int *)(param_1 + 0xdb3c);
  uVar10 = 0;
  if (uVar9 != 0) {
    uVar11 = 0;
    uVar12 = uVar9;
    do {
      uVar10 = uVar12 + uVar11 >> 1;
      uVar13 = *(ulonglong *)(*piVar15 + uVar10 * 0x18);
      uVar7 = uVar10;
      if (uVar13 <= uVar14) {
        if (uVar14 <= uVar13) break;
        uVar11 = uVar10 + 1;
        uVar10 = uVar11;
        uVar7 = uVar12;
      }
      uVar12 = uVar7;
    } while (uVar12 != uVar11);
  }
  iVar6 = uVar10 * 0x18;
  if ((uVar10 != uVar9) && (puVar2 = (ulonglong *)(*piVar15 + iVar6), *puVar2 == uVar14)) {
    *(undefined4 *)((int)puVar2 + 0xc) = 1;
    *(ushort *)(puVar2 + 2) = (ushort)param_3 << 8;
    *(undefined1 *)((int)puVar2 + 0x12) = 1;
    return;
  }
  uVar11 = *(uint *)(param_1 + 0xdb44);
  if (uVar11 == uVar9) {
    iVar5 = 0x10;
    if (uVar11 != 0) {
      iVar5 = uVar11 << 1;
    }
    iVar8 = 0x180;
    if (uVar11 != 0) {
      iVar8 = uVar11 * 0x30;
    }
    iVar8 = FUN_1011e290(iVar8);
    if (iVar8 != 0) {
      uVar9 = 0;
      if (*(int *)(param_1 + 0xdb40) != 0) {
        do {
          puVar3 = (undefined8 *)(iVar8 + uVar9 * 0x18);
          puVar4 = (undefined8 *)(*piVar15 + uVar9 * 0x18);
          uVar9 = uVar9 + 1;
          uVar16 = *puVar4;
          puVar3[1] = puVar4[1];
          *puVar3 = uVar16;
          puVar3[2] = puVar4[2];
        } while (uVar9 < *(uint *)(param_1 + 0xdb40));
      }
      FUN_1011e2b0(*(undefined4 *)(param_1 + 0xdb38));
      *(int *)(param_1 + 0xdb38) = iVar8;
      *piVar15 = iVar8;
      *(int *)(param_1 + 0xdb44) = iVar5;
    }
  }
  uVar9 = *(uint *)(param_1 + 0xdb40);
  if (*(uint *)(param_1 + 0xdb44) == uVar9) {
    return;
  }
  if (uVar10 < uVar9) {
    if (3 < uVar9 - uVar10) {
      do {
        iVar8 = uVar9 - 3;
        puVar3 = (undefined8 *)(*piVar15 + uVar9 * 0x18);
        puVar3[1] = puVar3[-2];
        *puVar3 = puVar3[-3];
        puVar3[2] = puVar3[-1];
        puVar3 = (undefined8 *)(*piVar15 + (uVar9 - 2) * 0x18);
        iVar5 = *piVar15 + uVar9 * 0x18;
        uVar16 = *puVar3;
        *(undefined8 *)(iVar5 + -0x10) = puVar3[1];
        *(undefined8 *)(iVar5 + -0x18) = uVar16;
        *(undefined8 *)(iVar5 + -8) = puVar3[2];
        puVar3 = (undefined8 *)(*piVar15 + iVar8 * 0x18);
        puVar4 = (undefined8 *)(*piVar15 + (uVar9 - 2) * 0x18);
        uVar16 = *puVar3;
        puVar4[1] = puVar3[1];
        *puVar4 = uVar16;
        puVar4[2] = puVar3[2];
        iVar5 = uVar9 - 4;
        uVar9 = uVar9 - 4;
        puVar3 = (undefined8 *)(*piVar15 + iVar5 * 0x18);
        puVar4 = (undefined8 *)(*piVar15 + iVar8 * 0x18);
        uVar16 = *puVar3;
        puVar4[1] = puVar3[1];
        *puVar4 = uVar16;
        puVar4[2] = puVar3[2];
      } while (uVar10 + 3 < uVar9);
      if (uVar9 <= uVar10) goto LAB_1004d918;
    }
    do {
      puVar3 = (undefined8 *)(*piVar15 + uVar9 * 0x18);
      uVar9 = uVar9 - 1;
      puVar3[1] = puVar3[-2];
      *puVar3 = puVar3[-3];
      puVar3[2] = puVar3[-1];
    } while (uVar10 < uVar9);
  }
LAB_1004d918:
  *(int *)(param_1 + 0xdb40) = *(int *)(param_1 + 0xdb40) + 1;
  *(int *)(*piVar15 + iVar6 + 8) = param_2;
  iVar5 = *piVar15 + iVar6;
  *(undefined4 *)(iVar5 + 0xc) = 1;
  *(ushort *)(iVar5 + 0x10) = (ushort)param_3 << 8;
  *(undefined1 *)(iVar5 + 0x12) = 1;
  *(ulonglong *)(*piVar15 + iVar6) = uVar14;
  return;
}

