/*
 * FUN_10093360 at 10093360
 * undefined FUN_10093360(void)
 * Address ranges: 10093360-10093767
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int * FUN_10093360(int param_1,int param_2,uint param_3,int param_4)

{
  int *piVar1;
  uint *puVar2;
  uint *puVar3;
  undefined8 *puVar4;
  uint uVar5;
  int iVar6;
  undefined8 *puVar7;
  int iVar8;
  int *piVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  undefined4 uVar13;
  ulonglong uVar14;
  uint uVar15;
  ulonglong uVar16;
  undefined8 uVar17;
  
  uVar16 = (ulonglong)param_3;
  iVar6 = *(int *)(param_1 + 4) + param_2 * 0x1700;
  piVar1 = (int *)(iVar6 + 0x1d30);
  uVar10 = 0;
  if (param_3 != 0) {
    do {
      puVar2 = (uint *)(param_4 + uVar10 * 0x1c);
      uVar10 = uVar10 + 1;
      uVar16 = ((ulonglong)puVar2[6] |
               (ulonglong)puVar2[2] + (longlong)(int)puVar2[5] + (ulonglong)puVar2[1] << 0x20) +
               (ulonglong)puVar2[4] + (ulonglong)puVar2[3] + (ulonglong)*puVar2 + uVar16;
    } while (uVar10 < param_3);
  }
  puVar2 = (uint *)(iVar6 + 0x1d38);
  uVar10 = *puVar2;
  uVar15 = 0;
  if (uVar10 != 0) {
    uVar12 = 0;
    uVar11 = uVar10;
    do {
      uVar15 = uVar11 + uVar12 >> 1;
      uVar14 = *(ulonglong *)(*piVar1 + uVar15 * 0x18);
      uVar5 = uVar15;
      if (uVar14 <= uVar16) {
        if (uVar16 <= uVar14) break;
        uVar12 = uVar15 + 1;
        uVar15 = uVar12;
        uVar5 = uVar11;
      }
      uVar11 = uVar5;
    } while (uVar11 != uVar12);
    if ((uVar15 != uVar10) && (iVar8 = uVar15 * 0x18, *(ulonglong *)(iVar8 + *piVar1) == uVar16))
    goto LAB_100935e0;
  }
  puVar3 = (uint *)(iVar6 + 0x1d34);
  if (uVar10 == *puVar3) {
    uVar14 = (ulonglong)(*puVar3 << 1) * 0x18;
    uVar13 = (undefined4)uVar14;
    if (uVar14 >> 0x20 != 0) {
      uVar13 = 0xffffffff;
    }
    iVar6 = FUN_1009ed10(uVar13);
    if (iVar6 != 0) {
      uVar10 = 0;
      if (*puVar3 != 0) {
        do {
          uVar12 = uVar10 + 1;
          puVar7 = (undefined8 *)(*piVar1 + uVar10 * 0x18);
          puVar4 = (undefined8 *)(iVar6 + uVar10 * 0x18);
          uVar17 = *puVar7;
          puVar4[1] = puVar7[1];
          *puVar4 = uVar17;
          puVar4[2] = puVar7[2];
          uVar10 = uVar12;
        } while (uVar12 < *puVar3);
      }
      FUN_1009ed30(*piVar1);
      *piVar1 = iVar6;
      *puVar3 = *puVar3 << 1;
    }
  }
  for (uVar10 = *puVar2; uVar15 < uVar10; uVar10 = uVar10 - 1) {
    puVar7 = (undefined8 *)(*piVar1 + uVar10 * 0x18);
    puVar7[1] = puVar7[-2];
    *puVar7 = puVar7[-3];
    puVar7[2] = puVar7[-1];
  }
  iVar8 = uVar15 * 0x18;
  *(ulonglong *)(iVar8 + *piVar1) = uVar16;
  *(ulonglong *)(iVar8 + *piVar1 + 8) = uVar16;
  puVar7 = (undefined8 *)FUN_1009ec20(0xc);
  if (puVar7 == (undefined8 *)0x0) {
    puVar7 = (undefined8 *)0x0;
  }
  else {
    *puVar7 = 0;
    *(undefined4 *)(puVar7 + 1) = 0;
  }
  *(undefined8 **)(iVar8 + *piVar1 + 0x10) = puVar7;
  *puVar2 = *puVar2 + 1;
LAB_100935e0:
  piVar1 = *(int **)(iVar8 + *piVar1 + 0x10);
  if (piVar1 != (int *)0x0) {
    puVar2 = (uint *)(piVar1 + 1);
    uVar10 = *puVar2;
    if (uVar10 != 0) {
      iVar6 = *piVar1;
      uVar15 = 0;
      do {
        piVar9 = *(int **)(iVar6 + uVar15 * 4);
        if ((param_3 == piVar9[1]) &&
           (iVar8 = FUN_1009efb0(*piVar9,param_4,((ulonglong)(param_3 * 7) & 0x3fffffff) << 2),
           iVar8 == 0)) {
          return piVar9;
        }
        uVar15 = uVar15 + 1;
      } while (uVar15 < uVar10);
    }
    uVar13 = (undefined4)((ulonglong)param_3 * 0x1c);
    if ((ulonglong)param_3 * 0x1c >> 0x20 != 0) {
      uVar13 = 0xffffffff;
    }
    iVar6 = FUN_1009ed10(uVar13);
    if (iVar6 != 0) {
      piVar9 = (int *)FUN_1009ec20(8);
      if (piVar9 != (int *)0x0) {
        FUN_1009f000(iVar6,param_4,((ulonglong)(param_3 * 7) & 0x3fffffff) << 2);
        *piVar9 = iVar6;
        piVar9[1] = param_3;
        puVar3 = (uint *)(piVar1 + 2);
        uVar10 = *puVar3;
        if (piVar1[1] == uVar10) {
          uVar15 = uVar10 << 1;
          if (uVar10 == 0) {
            uVar15 = 0x10;
          }
          iVar6 = uVar15 * 4;
          if (uVar15 >> 0x1e != 0) {
            iVar6 = -1;
          }
          iVar6 = FUN_1009ed10(iVar6);
          if (iVar6 == 0) {
            return piVar9;
          }
          FUN_1009f000(iVar6,*piVar1,((ulonglong)*puVar3 & 0x3fffffff) << 2);
          FUN_1009ed30(*piVar1);
          *piVar1 = iVar6;
          *puVar3 = uVar15;
        }
        *(int **)(*piVar1 + piVar1[1] * 4) = piVar9;
        *puVar2 = *puVar2 + 1;
        return piVar9;
      }
      FUN_1009ed30(iVar6);
    }
  }
  return (int *)0x0;
}

