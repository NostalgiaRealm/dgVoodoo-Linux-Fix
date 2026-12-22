/*
 * FUN_1000b228 at 1000b228
 * undefined FUN_1000b228(void)
 * Address ranges: 1000b228-1000b58f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1000b228(int param_1,int param_2,int param_3)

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
  bool bVar10;
  int *piVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  int iVar18;
  
  piVar11 = (int *)FUN_1000b590(param_1,param_2);
  puVar2 = (uint *)(param_1 + 0xd4);
  if (*puVar2 == 0) {
    return;
  }
  piVar3 = (int *)(param_1 + 0xd0);
  uVar17 = 0;
  while ((piVar7 = (int *)(*piVar3 + uVar17 * 0x58), *piVar7 != param_2 || (piVar7[2] != param_3)))
  {
    uVar17 = uVar17 + 1;
    if (*puVar2 <= uVar17) {
      return;
    }
  }
  if ((piVar7[5] != 0) &&
     (*(int *)(param_1 + 0xcc) = *(int *)(param_1 + 0xcc) + -1, piVar11 == piVar7)) {
    piVar7 = piVar7 + 10;
    iVar18 = *piVar7;
    while (iVar18 != 0) {
      (*(code *)PTR_FUN_100a7200)(0);
      iVar18 = *piVar7 + -1;
      *piVar7 = iVar18;
    }
    for (uVar16 = uVar17; uVar16 != 0; uVar16 = uVar16 - 1) {
      iVar18 = *piVar3 + uVar16 * 0x58;
      if (*(int *)(iVar18 + -0x58) == param_2) {
        iVar18 = *(int *)(iVar18 + -0x40);
        goto LAB_1000b350;
      }
    }
    iVar18 = *(int *)(*piVar3 + uVar17 * 0x58 + 0x14);
    (*(code *)PTR_FUN_100a71a4)(param_2,0xaaaa);
LAB_1000b350:
    if (iVar18 != 0) {
      uVar15 = *(uint *)(*piVar3 + uVar17 * 0x58 + 0x20);
      iVar12 = (*(code *)PTR_FUN_100a71a0)(param_2);
      pcVar4 = (code *)PTR_FUN_100a7180;
      if (iVar12 != 0) {
        pcVar4 = (code *)PTR_FUN_100a7184;
      }
      iVar13 = (*pcVar4)(param_2,0xfffffffc);
      iVar9 = DAT_100a8044;
      iVar12 = DAT_100a8034;
      uVar5 = *(uint *)(param_1 + 0xe0);
      bVar10 = iVar13 == *(int *)(param_1 + 0xc0) + DAT_100a8044 * uVar15;
      if (uVar5 != 0) {
        uVar14 = 0;
        do {
          piVar11 = (int *)(*(int *)(param_1 + 0xdc) + uVar14 * 0x10);
          if (*piVar11 == param_2) {
            iVar6 = piVar11[2];
            if (iVar6 != -1) {
              *(int *)(*(int *)(param_1 + 0xbc) + DAT_100a8034 * iVar6 + DAT_100a8038) = iVar18;
              if ((uVar16 != 0) ||
                 (bVar10 = true, iVar13 != *(int *)(param_1 + 0xbc) + iVar12 * iVar6)) {
                bVar10 = false;
              }
            }
            break;
          }
          uVar14 = uVar14 + 1;
        } while (uVar14 < uVar5);
      }
      if (bVar10) {
        FUN_1000ade0(iVar13,param_2,iVar18);
        pbVar1 = (byte *)((uVar15 >> 3 & 3) + param_1 + ((uVar15 >> 5) + 0x3a) * 4);
        *pbVar1 = *pbVar1 & ((byte)(1 << (ulonglong)(uVar15 & 7)) ^ 0xff);
      }
      else {
        *(int *)(*(int *)(param_1 + 0xc0) + iVar9 * uVar15 + DAT_100a8050) = iVar18;
        uVar16 = *(uint *)(param_1 + 0xe0);
        if (uVar16 != 0) {
          uVar15 = 0;
          do {
            piVar11 = (int *)(*(int *)(param_1 + 0xdc) + uVar15 * 0x10);
            if (*piVar11 == param_2) {
              piVar7 = (int *)(param_1 + 0xf0);
              piVar11[2] = *piVar7;
              *piVar7 = *piVar7 + 1;
              break;
            }
            uVar15 = uVar15 + 1;
          } while (uVar15 < uVar16);
        }
      }
    }
  }
  uVar16 = *puVar2;
  if (uVar16 <= uVar17) {
    return;
  }
  uVar17 = uVar17 + 1;
  if (uVar17 < uVar16) {
    do {
      puVar8 = (undefined8 *)(*piVar3 + uVar17 * 0x58);
      uVar17 = uVar17 + 1;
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
      uVar16 = *puVar2;
    } while (uVar17 < uVar16);
  }
  *puVar2 = uVar16 - 1;
  return;
}

