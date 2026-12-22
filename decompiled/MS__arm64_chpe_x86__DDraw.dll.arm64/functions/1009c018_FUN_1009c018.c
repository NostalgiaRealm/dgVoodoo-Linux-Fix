/*
 * FUN_1009c018 at 1009c018
 * undefined FUN_1009c018(void)
 * Address ranges: 1009c018-1009c383
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1009c018(undefined8 param_1,int param_2,int param_3)

{
  byte *pbVar1;
  uint *puVar2;
  int *piVar3;
  code *pcVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  undefined8 *puVar8;
  int iVar9;
  int iVar10;
  bool bVar11;
  int *piVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  int iVar19;
  
  iVar10 = DAT_100cd0c0;
  piVar12 = (int *)FUN_1009c388(DAT_100cd0c0,param_2);
  puVar2 = (uint *)(iVar10 + 0xd4);
  if (*puVar2 == 0) {
    return;
  }
  piVar3 = (int *)(iVar10 + 0xd0);
  uVar18 = 0;
  while ((piVar7 = (int *)(*piVar3 + uVar18 * 0x58), *piVar7 != param_2 || (piVar7[2] != param_3)))
  {
    uVar18 = uVar18 + 1;
    if (*puVar2 <= uVar18) {
      return;
    }
  }
  if ((piVar7[5] != 0) &&
     (*(int *)(iVar10 + 0xcc) = *(int *)(iVar10 + 0xcc) + -1, piVar12 == piVar7)) {
    piVar7 = piVar7 + 10;
    iVar19 = *piVar7;
    while (iVar19 != 0) {
      (*(code *)PTR_FUN_100c92e8)(0);
      iVar19 = *piVar7 + -1;
      *piVar7 = iVar19;
    }
    for (uVar17 = uVar18; uVar17 != 0; uVar17 = uVar17 - 1) {
      iVar19 = *piVar3 + uVar17 * 0x58;
      if (*(int *)(iVar19 + -0x58) == param_2) {
        iVar19 = *(int *)(iVar19 + -0x40);
        goto LAB_1009c144;
      }
    }
    iVar19 = *(int *)(*piVar3 + uVar18 * 0x58 + 0x14);
    (*(code *)PTR_FUN_100c926c)(param_2,0xaaaa);
LAB_1009c144:
    if (iVar19 != 0) {
      uVar16 = *(uint *)(*piVar3 + uVar18 * 0x58 + 0x20);
      iVar13 = (*(code *)PTR_FUN_100c9264)(param_2);
      pcVar4 = (code *)PTR_FUN_100c923c;
      if (iVar13 != 0) {
        pcVar4 = (code *)PTR_FUN_100c9240;
      }
      iVar14 = (*pcVar4)(param_2,0xfffffffc);
      iVar9 = DAT_100ca044;
      iVar13 = DAT_100ca034;
      uVar5 = *(uint *)(iVar10 + 0xe0);
      bVar11 = iVar14 == *(int *)(iVar10 + 0xc0) + DAT_100ca044 * uVar16;
      if (uVar5 != 0) {
        uVar15 = 0;
        do {
          piVar12 = (int *)(*(int *)(iVar10 + 0xdc) + uVar15 * 0x10);
          if (*piVar12 == param_2) {
            iVar6 = piVar12[2];
            if (iVar6 != -1) {
              *(int *)(*(int *)(iVar10 + 0xbc) + DAT_100ca034 * iVar6 + DAT_100ca038) = iVar19;
              if ((uVar17 != 0) ||
                 (bVar11 = true, iVar14 != *(int *)(iVar10 + 0xbc) + iVar13 * iVar6)) {
                bVar11 = false;
              }
            }
            break;
          }
          uVar15 = uVar15 + 1;
        } while (uVar15 < uVar5);
      }
      if (bVar11) {
        FUN_1009bbd0(iVar14,param_2,iVar19);
        pbVar1 = (byte *)((uVar16 >> 3 & 3) + iVar10 + ((uVar16 >> 5) + 0x3a) * 4);
        *pbVar1 = *pbVar1 & ((byte)(1 << (ulonglong)(uVar16 & 7)) ^ 0xff);
      }
      else {
        *(int *)(*(int *)(iVar10 + 0xc0) + iVar9 * uVar16 + DAT_100ca050) = iVar19;
        uVar17 = *(uint *)(iVar10 + 0xe0);
        if (uVar17 != 0) {
          uVar16 = 0;
          do {
            piVar12 = (int *)(*(int *)(iVar10 + 0xdc) + uVar16 * 0x10);
            if (*piVar12 == param_2) {
              piVar7 = (int *)(iVar10 + 0xf0);
              piVar12[2] = *piVar7;
              *piVar7 = *piVar7 + 1;
              break;
            }
            uVar16 = uVar16 + 1;
          } while (uVar16 < uVar17);
        }
      }
    }
  }
  uVar17 = *puVar2;
  if (uVar17 <= uVar18) {
    return;
  }
  uVar18 = uVar18 + 1;
  if (uVar18 < uVar17) {
    do {
      puVar8 = (undefined8 *)(*piVar3 + uVar18 * 0x58);
      uVar18 = uVar18 + 1;
      puVar8[-10] = puVar8[1];
      puVar8[-0xb] = *puVar8;
      puVar8[-8] = puVar8[3];
      puVar8[-9] = puVar8[2];
      puVar8[-6] = puVar8[5];
      puVar8[-7] = puVar8[4];
      puVar8[-4] = puVar8[7];
      puVar8[-5] = puVar8[6];
      puVar8[-2] = puVar8[9];
      puVar8[-3] = puVar8[8];
      puVar8[-1] = puVar8[10];
      uVar17 = *puVar2;
    } while (uVar18 < uVar17);
  }
  *puVar2 = uVar17 - 1;
  return;
}

