/*
 * FUN_10059710 at 10059710
 * undefined FUN_10059710(void)
 * Address ranges: 10059710-10059b73
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10059710(int param_1)

{
  uint *puVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  int iVar9;
  char cVar10;
  bool bVar11;
  undefined4 *puVar12;
  uint uVar13;
  uint *puVar14;
  uint uVar15;
  
  puVar1 = (uint *)(param_1 + 0x28);
  iVar9 = *(int *)(param_1 + 8) + *(int *)(param_1 + 0x10) * 0x1700;
  if (*(int *)(param_1 + 0x18) == 1) {
    if (*puVar1 != 0) {
      piVar2 = (int *)(iVar9 + 0x18c0);
      uVar15 = 0;
      do {
        iVar5 = *(int *)(*(int *)(param_1 + 0x24) + uVar15 * 8);
        iVar6 = *(int *)(param_1 + 8);
        puVar3 = (undefined4 *)(iVar9 + 0x1880);
        FUN_101542e0(puVar3);
        if (*(char *)(iVar9 + 0x19e8) == '\0') {
LAB_1005988c:
          piVar7 = *(int **)(iVar9 + 0x19d0);
          *piVar7 = iVar6;
          piVar7[1] = iVar5;
          FUN_10059b80(piVar7);
LAB_100598ac:
          *puVar3 = 0;
        }
        else {
          puVar12 = (undefined4 *)FUN_10154190(puVar3,8);
          if (puVar12 == (undefined4 *)0x0) {
            *puVar3 = 0;
            (*(code *)PTR_FUN_10191118)(100);
            FUN_101542e0(puVar3);
            goto LAB_1005988c;
          }
          do {
            cVar10 = '\x01';
            bVar11 = (bool)ExclusiveMonitorPass(ZEXT48(piVar2),0x10);
            if (bVar11) {
              *piVar2 = *piVar2 + 1;
              cVar10 = ExclusiveMonitorsStatus();
            }
          } while (cVar10 != '\0');
          DataMemoryBarrier(2,3);
          puVar12[1] = 8;
          puVar12[2] = iVar6;
          puVar12[3] = iVar5;
          puVar4 = (undefined4 *)((int)puVar12 + 0x13U & 0xfffffffc);
          *puVar4 = 0;
          *puVar12 = FUN_10059b80;
          *(undefined4 **)(iVar9 + 0x1928 + *(int *)(iVar9 + 0x19e4) * 0x14) = puVar4;
          if (*(char *)(iVar9 + 0x19e9) == '\0') goto LAB_100598ac;
          *puVar3 = 0;
          (*(code *)PTR_FUN_10191100)(*(undefined4 *)(iVar9 + 0x1920));
        }
        iVar5 = *(int *)(param_1 + 4);
        if (*(char *)(param_1 + 0x21) == '\0') {
          puVar14 = (uint *)(iVar5 + 0xd8);
          uVar8 = *puVar14;
          if (uVar8 != 0) {
            uVar13 = 0;
            do {
              if (*(int *)(*(int *)(iVar5 + 0xd4) + uVar13 * 4) == param_1) {
                if (uVar13 != 0xffffffff) {
                  uVar13 = uVar13 + 1;
                  if (uVar13 < uVar8) {
                    do {
                      puVar3 = (undefined4 *)(*(int *)(iVar5 + 0xd4) + uVar13 * 4);
                      uVar13 = uVar13 + 1;
                      puVar3[-1] = *puVar3;
                    } while (uVar13 < *(uint *)(iVar5 + 0xd8));
                  }
                  goto LAB_100599bc;
                }
                break;
              }
              uVar13 = uVar13 + 1;
            } while (uVar13 < uVar8);
          }
        }
        else {
          puVar14 = (uint *)(iVar5 + 0xe4);
          uVar8 = *puVar14;
          if (uVar8 != 0) {
            uVar13 = 0;
            do {
              if (*(int *)(*(int *)(iVar5 + 0xe0) + uVar13 * 4) == param_1) {
                if (uVar13 != 0xffffffff) {
                  uVar13 = uVar13 + 1;
                  if (uVar13 < uVar8) {
                    do {
                      puVar3 = (undefined4 *)(*(int *)(iVar5 + 0xe0) + uVar13 * 4);
                      uVar13 = uVar13 + 1;
                      puVar3[-1] = *puVar3;
                    } while (uVar13 < *(uint *)(iVar5 + 0xe4));
                  }
LAB_100599bc:
                  *puVar14 = *puVar14 - 1;
                }
                break;
              }
              uVar13 = uVar13 + 1;
            } while (uVar13 < uVar8);
          }
        }
        uVar15 = uVar15 + 1;
      } while (uVar15 < *puVar1);
    }
  }
  else {
    if (*puVar1 != 0) {
      piVar2 = (int *)(iVar9 + 0x18c0);
      uVar15 = 0;
      do {
        iVar5 = *(int *)(*(int *)(param_1 + 0x24) + uVar15 * 8);
        puVar3 = (undefined4 *)(iVar9 + 0x1880);
        FUN_101542e0(puVar3);
        if (*(char *)(iVar9 + 0x19e8) == '\0') {
LAB_10059afc:
          piVar7 = *(int **)(iVar9 + 0x19d0);
          *piVar7 = iVar9 + 0x1c28;
          piVar7[1] = iVar5;
          FUN_100591a0(piVar7);
LAB_10059b1c:
          *puVar3 = 0;
        }
        else {
          puVar12 = (undefined4 *)FUN_10154190(puVar3,8);
          if (puVar12 == (undefined4 *)0x0) {
            *puVar3 = 0;
            (*(code *)PTR_FUN_10191118)(100);
            FUN_101542e0(puVar3);
            goto LAB_10059afc;
          }
          do {
            cVar10 = '\x01';
            bVar11 = (bool)ExclusiveMonitorPass(ZEXT48(piVar2),0x10);
            if (bVar11) {
              *piVar2 = *piVar2 + 1;
              cVar10 = ExclusiveMonitorsStatus();
            }
          } while (cVar10 != '\0');
          DataMemoryBarrier(2,3);
          puVar12[1] = 8;
          puVar12[2] = iVar9 + 0x1c28;
          puVar12[3] = iVar5;
          puVar4 = (undefined4 *)((int)puVar12 + 0x13U & 0xfffffffc);
          *puVar4 = 0;
          *puVar12 = FUN_100591a0;
          *(undefined4 **)(iVar9 + 0x1928 + *(int *)(iVar9 + 0x19e4) * 0x14) = puVar4;
          if (*(char *)(iVar9 + 0x19e9) == '\0') goto LAB_10059b1c;
          *puVar3 = 0;
          (*(code *)PTR_FUN_10191100)(*(undefined4 *)(iVar9 + 0x1920));
        }
        uVar15 = uVar15 + 1;
      } while (uVar15 < *puVar1);
    }
    FUN_10156270(*(undefined4 *)(param_1 + 0x24));
    *(undefined4 *)(param_1 + 0x24) = 0;
    *puVar1 = 0;
    *(undefined8 *)(param_1 + 0x2c) = 0;
    *(undefined4 *)(param_1 + 0x34) = 0;
  }
  return;
}

