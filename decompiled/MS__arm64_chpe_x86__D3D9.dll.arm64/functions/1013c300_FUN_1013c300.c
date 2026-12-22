/*
 * FUN_1013c300 at 1013c300
 * undefined FUN_1013c300(void)
 * Address ranges: 1013c300-1013c72f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1013c300(int param_1)

{
  uint *puVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  code *pcVar6;
  undefined4 uVar7;
  ulonglong uVar8;
  undefined8 *puVar9;
  code *extraout_w11;
  code *extraout_w11_00;
  int *piVar10;
  int iVar11;
  undefined4 *puVar12;
  uint uVar13;
  undefined4 *puVar14;
  uint uVar15;
  int iVar16;
  undefined4 *puVar17;
  int iVar18;
  
  pcVar6 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  puVar1 = (uint *)(param_1 + 0x54);
  if (*puVar1 != 0) {
    uVar15 = 0;
    if (*puVar1 == 0) {
      piVar10 = (int *)&DAT_00000004;
      goto LAB_1013c374;
    }
    do {
      piVar10 = (int *)(*(int *)(param_1 + 0x50) + (uVar15 << 4 | 0xc));
LAB_1013c374:
      uVar7 = (*pcVar6)();
      uVar8 = (*extraout_w11)(uVar7);
      piVar10 = (int *)*piVar10;
      iVar18 = -1;
      iVar16 = -1;
      iVar11 = piVar10[3];
      if (iVar11 != -1) {
        do {
          puVar9 = (undefined8 *)(*piVar10 + iVar11 * 0x20);
          iVar3 = *(int *)(puVar9 + 3);
          if (iVar3 == 0 || (iVar3 == 0 || iVar18 == 0)) break;
          piVar2 = (int *)((int)puVar9 + 0x1c);
          if (uVar8 < (ulonglong)puVar9[2]) {
            iVar3 = *piVar2;
            iVar16 = iVar11;
          }
          else {
            FUN_1013c7c8(param_1,iVar3,*puVar9,puVar9[1]);
            iVar3 = *piVar2;
            *(int *)(puVar9 + 3) = 0;
            if ((iVar3 == -1) || (*(int *)(*piVar10 + iVar3 * 0x20 + 0x18) == 0)) {
              if (iVar16 != -1) {
                piVar10[4] = iVar16;
              }
            }
            else {
              piVar5 = piVar10 + 3;
              if (iVar16 != -1) {
                piVar5 = (int *)(*piVar10 + iVar16 * 0x20 + 0x1c);
              }
              *piVar5 = iVar3;
              *piVar2 = *(int *)(*piVar10 + piVar10[4] * 0x20 + 0x1c);
              *(int *)(*piVar10 + piVar10[4] * 0x20 + 0x1c) = iVar11;
            }
          }
          iVar11 = iVar3;
          iVar18 = iVar18 + -1;
        } while (iVar11 != -1);
      }
      uVar15 = uVar15 + 1;
    } while (uVar15 < *puVar1);
  }
  iVar11 = param_1 + 0xc;
  (*(code *)PTR_FUN_10191078)(iVar11);
  uVar15 = *puVar1;
  if (uVar15 != 0) {
    uVar13 = uVar15;
    do {
      uVar4 = uVar13 - 1;
      if (uVar4 < uVar15) {
        piVar10 = (int *)(*(int *)(param_1 + 0x50) + uVar4 * 0x10 + 0xc);
      }
      else {
        piVar10 = (int *)&DAT_00000004;
      }
      piVar10 = (int *)*piVar10;
      piVar2 = piVar10 + 3;
      while (iVar18 = *piVar2, iVar18 != -1) {
        puVar9 = (undefined8 *)(*piVar10 + iVar18 * 0x20);
        if (*(int *)(puVar9 + 3) == 0) break;
        FUN_1013c7c8(param_1,*(int *)(puVar9 + 3),*puVar9,puVar9[1]);
        piVar2 = (int *)(*piVar10 + iVar18 * 0x20 + 0x1c);
      }
      FUN_10156270(*piVar10);
      FUN_10156200(piVar10,0x14);
      uVar15 = *puVar1;
      uVar13 = uVar13 + 1;
      if (uVar13 < uVar15) {
        do {
          puVar9 = (undefined8 *)(*(int *)(param_1 + 0x50) + uVar13 * 0x10);
          uVar13 = uVar13 + 1;
          puVar9[-1] = puVar9[1];
          puVar9[-2] = *puVar9;
          uVar15 = *puVar1;
        } while (uVar13 < uVar15);
      }
      uVar15 = uVar15 - 1;
      *puVar1 = uVar15;
      uVar13 = uVar4;
    } while (uVar4 != 0);
  }
  puVar1 = (uint *)(param_1 + 0x44);
  if (*puVar1 != 0) {
    uVar15 = 0;
    if (*puVar1 == 0) {
      puVar9 = (undefined8 *)&DAT_00000010;
      puVar12 = (undefined4 *)&DAT_00000008;
      puVar17 = (undefined4 *)&DAT_00000018;
      puVar14 = (undefined4 *)&DAT_0000001c;
      goto LAB_1013c668;
    }
    do {
      iVar18 = *(int *)(param_1 + 0x40) + uVar15 * 0x38;
      puVar9 = (undefined8 *)(iVar18 + 0x18);
      puVar12 = (undefined4 *)(iVar18 + 0x10);
      puVar17 = (undefined4 *)(iVar18 + 0x20);
      puVar14 = (undefined4 *)(iVar18 + 0x24);
LAB_1013c668:
      *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) - (int)*puVar9;
      FUN_1013e468(*(undefined4 *)(param_1 + 0x24),*puVar12,1);
      uVar7 = (*pcVar6)();
      (*extraout_w11_00)(uVar7);
      FUN_10156270(*puVar17);
      FUN_10156270(*puVar14);
      uVar15 = uVar15 + 1;
    } while (uVar15 < *puVar1);
  }
  FUN_10156270(*(undefined4 *)(param_1 + 0x3c));
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(undefined8 *)(param_1 + 0x3c) = 0;
  *puVar1 = 0;
  (*(code *)PTR_FUN_101910c4)(iVar11);
  (*(code *)PTR_FUN_10191070)(iVar11);
  return;
}

