/*
 * FUN_10026c78 at 10026c78
 * undefined FUN_10026c78(void)
 * Address ranges: 10026c78-10026feb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10026c78(int param_1,int param_2)

{
  byte *pbVar1;
  int *piVar2;
  uint *puVar3;
  int iVar4;
  code *pcVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  undefined8 *puVar9;
  int iVar10;
  bool bVar11;
  int *piVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  int iVar18;
  uint uVar19;
  
  if (param_2 != 0) {
    iVar13 = 0;
    if (param_1 != 0) {
      iVar13 = param_1 + 4;
    }
    iVar4 = *(int *)(param_1 + 0x1c);
    piVar12 = (int *)FUN_10007708(iVar4,param_2);
    if (*(uint *)(iVar4 + 0xd4) != 0) {
      piVar2 = (int *)(iVar4 + 0xd0);
      uVar17 = 0;
      while ((piVar8 = (int *)(*piVar2 + uVar17 * 0x58), *piVar8 != param_2 || (piVar8[2] != iVar13)
             )) {
        uVar17 = uVar17 + 1;
        if (*(uint *)(iVar4 + 0xd4) <= uVar17) {
          return;
        }
      }
      if ((piVar8[5] != 0) &&
         (*(int *)(iVar4 + 0xcc) = *(int *)(iVar4 + 0xcc) + -1, piVar12 == piVar8)) {
        piVar8 = piVar8 + 10;
        iVar13 = *piVar8;
        while (iVar13 != 0) {
          (*(code *)PTR_FUN_1009d200)(0);
          iVar13 = *piVar8 + -1;
          *piVar8 = iVar13;
        }
        iVar13 = *piVar2;
        iVar18 = *(int *)(iVar13 + uVar17 * 0x58 + 0x14);
        uVar19 = uVar17;
        if (uVar17 != 0) {
          do {
            if (*(int *)(iVar13 + -0x58 + uVar19 * 0x58) == param_2) {
              iVar18 = *(int *)(iVar13 + uVar19 * 0x58 + -0x40);
              goto LAB_10026dac;
            }
            uVar19 = uVar19 - 1;
          } while (uVar19 != 0);
        }
        (*(code *)PTR_FUN_1009d1a4)(param_2,0xaaaa);
LAB_10026dac:
        if (iVar18 != 0) {
          uVar16 = *(uint *)(*piVar2 + uVar17 * 0x58 + 0x20);
          iVar13 = (*(code *)PTR_FUN_1009d1a0)(param_2);
          pcVar5 = (code *)PTR_FUN_1009d180;
          if (iVar13 != 0) {
            pcVar5 = (code *)PTR_FUN_1009d184;
          }
          iVar14 = (*pcVar5)(param_2,0xfffffffc);
          iVar10 = DAT_1009e044;
          iVar13 = DAT_1009e034;
          uVar6 = *(uint *)(iVar4 + 0xe0);
          bVar11 = iVar14 == *(int *)(iVar4 + 0xc0) + uVar16 * DAT_1009e044;
          if (uVar6 != 0) {
            uVar15 = 0;
            do {
              piVar12 = (int *)(*(int *)(iVar4 + 0xdc) + uVar15 * 0x10);
              if (*piVar12 == param_2) {
                iVar7 = piVar12[2];
                if (iVar7 != -1) {
                  *(int *)(*(int *)(iVar4 + 0xbc) + iVar7 * DAT_1009e034 + DAT_1009e038) = iVar18;
                  if ((uVar19 != 0) ||
                     (bVar11 = true, iVar14 != *(int *)(iVar4 + 0xbc) + iVar7 * iVar13)) {
                    bVar11 = false;
                  }
                }
                break;
              }
              uVar15 = uVar15 + 1;
            } while (uVar15 < uVar6);
          }
          if (bVar11) {
            FUN_100072c0(iVar14,param_2,iVar18);
            pbVar1 = (byte *)((uVar16 >> 3 & 3) + iVar4 + ((uVar16 >> 5) + 0x3a) * 4);
            *pbVar1 = *pbVar1 & ((byte)(1 << (ulonglong)(uVar16 & 7)) ^ 0xff);
          }
          else {
            *(int *)(*(int *)(iVar4 + 0xc0) + uVar16 * iVar10 + DAT_1009e050) = iVar18;
            uVar19 = *(uint *)(iVar4 + 0xe0);
            if (uVar19 != 0) {
              uVar16 = 0;
              do {
                piVar12 = (int *)(*(int *)(iVar4 + 0xdc) + uVar16 * 0x10);
                if (*piVar12 == param_2) {
                  piVar8 = (int *)(iVar4 + 0xf0);
                  piVar12[2] = *piVar8;
                  *piVar8 = *piVar8 + 1;
                  break;
                }
                uVar16 = uVar16 + 1;
              } while (uVar16 < uVar19);
            }
          }
        }
      }
      puVar3 = (uint *)(iVar4 + 0xd4);
      uVar19 = *puVar3;
      if (uVar17 < uVar19) {
        uVar17 = uVar17 + 1;
        if (uVar17 < uVar19) {
          do {
            puVar9 = (undefined8 *)(*piVar2 + uVar17 * 0x58);
            uVar17 = uVar17 + 1;
            puVar9[-10] = puVar9[1];
            puVar9[-0xb] = *puVar9;
            puVar9[-8] = puVar9[3];
            puVar9[-9] = puVar9[2];
            puVar9[-6] = puVar9[5];
            puVar9[-7] = puVar9[4];
            puVar9[-4] = puVar9[7];
            puVar9[-5] = puVar9[6];
            puVar9[-2] = puVar9[9];
            puVar9[-3] = puVar9[8];
            puVar9[-1] = puVar9[10];
            uVar19 = *puVar3;
          } while (uVar17 < uVar19);
        }
        *puVar3 = uVar19 - 1;
      }
    }
  }
  return;
}

