/*
 * FUN_100552a0 at 100552a0
 * undefined FUN_100552a0(void)
 * Address ranges: 100552a0-10055637
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100552a0(undefined8 *param_1)

{
  uint *puVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  uint *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined8 *puVar9;
  code *pcVar10;
  int *piVar11;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  int *piVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  undefined4 *puVar17;
  int *piVar18;
  uint local_70;
  
  pcVar10 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  puVar1 = (uint *)(param_1 + 1);
  uVar13 = *puVar1;
  if (uVar13 != 0) {
    piVar2 = (int *)((int)param_1 + 0x14);
    local_70 = 0;
    piVar3 = (int *)(param_1 + 2);
    do {
      if (local_70 < uVar13) {
        uVar13 = local_70 * 0x2a0;
        iVar6 = *(int *)((int)param_1 + 4);
        iVar15 = (uVar13 | 0x18) + iVar6;
        iVar16 = (uVar13 | 0x1c) + iVar6;
        puVar17 = (undefined4 *)((uVar13 | 0x10) + iVar6);
        piVar12 = (int *)((uVar13 | 0xc) + iVar6);
      }
      else {
        iVar15 = 0x10;
        iVar16 = 0x14;
        puVar17 = (undefined4 *)&DAT_00000008;
        piVar12 = (int *)&DAT_00000004;
      }
      uVar13 = 0;
      do {
        iVar6 = *(int *)(iVar15 + uVar13 * 0x48);
        if (iVar6 != 0) {
          iVar7 = *piVar3;
          iVar8 = *piVar2;
          iVar4 = iVar7 + 0x4a0;
          (*(code *)PTR_FUN_10191078)(iVar4);
          piVar11 = (int *)(iVar7 + iVar8 * 0x1510 + 0x7ec);
          if (iVar6 == *piVar11) {
            *piVar11 = 0;
          }
          (*pcVar10)();
          (*extraout_w11)(iVar6);
          (*(code *)PTR_FUN_101910c4)(iVar4);
          iVar4 = *piVar3;
          iVar7 = *piVar2;
          iVar6 = iVar4 + 0x4a0;
          iVar8 = *(int *)(iVar16 + uVar13 * 0x48);
          (*(code *)PTR_FUN_10191078)(iVar6);
          piVar11 = (int *)(iVar4 + iVar7 * 0x1510 + 0x7ec);
          if (iVar8 == *piVar11) {
            *piVar11 = 0;
          }
          (*pcVar10)();
          (*extraout_w11_00)(iVar8);
          (*(code *)PTR_FUN_101910c4)(iVar6);
        }
        uVar13 = uVar13 + 1;
      } while (uVar13 < 8);
      FUN_10156270(*puVar17);
      iVar15 = *piVar12;
      puVar5 = (uint *)(iVar15 + 8);
      uVar13 = *puVar5;
      if (uVar13 != 0) {
        uVar14 = 0;
        iVar16 = *piVar3 + 0x4a0;
        iVar6 = *piVar3 + *piVar2 * 0x1510;
        if (uVar13 == 0) {
          piVar11 = (int *)&DAT_00000008;
          piVar18 = (int *)&DAT_0000000c;
          goto LAB_100554d0;
        }
        do {
          iVar4 = *(int *)(iVar15 + 4) + uVar14 * 0x18;
          piVar11 = (int *)(iVar4 + 0x10);
          piVar18 = (int *)(iVar4 + 0x14);
LAB_100554d0:
          iVar4 = *piVar11;
          if (iVar4 != 0) {
            (*(code *)PTR_FUN_10191078)(iVar16);
            piVar11 = (int *)(iVar6 + 0x7f0);
            if (iVar4 == *piVar11) {
              *piVar11 = 0;
            }
            (*pcVar10)();
            (*extraout_w11_01)(iVar4);
            (*(code *)PTR_FUN_101910c4)(iVar16);
          }
          iVar4 = *piVar18;
          if (iVar4 != 0) {
            (*(code *)PTR_FUN_10191078)(iVar16);
            piVar11 = (int *)(iVar6 + 0x7f8);
            if (iVar4 == *piVar11) {
              *piVar11 = 0;
            }
            (*pcVar10)();
            (*extraout_w11_02)(iVar4);
            (*(code *)PTR_FUN_101910c4)(iVar16);
          }
          uVar14 = uVar14 + 1;
        } while (uVar14 < *puVar5);
      }
      puVar9 = (undefined8 *)*piVar12;
      if (puVar9 != (undefined8 *)0x0) {
        FUN_10156270(*(undefined4 *)puVar9);
        *puVar9 = 0;
        puVar9[1] = 0;
        FUN_10156200(puVar9,0x264);
      }
      uVar13 = *puVar1;
      local_70 = local_70 + 1;
    } while (local_70 < uVar13);
  }
  (*(code *)PTR_FUN_10191070)(param_1 + 3);
  FUN_10156270(*(undefined4 *)param_1);
  *param_1 = 0;
  *(undefined4 *)((int)param_1 + 0xc) = 0;
  *puVar1 = 0;
  return;
}

