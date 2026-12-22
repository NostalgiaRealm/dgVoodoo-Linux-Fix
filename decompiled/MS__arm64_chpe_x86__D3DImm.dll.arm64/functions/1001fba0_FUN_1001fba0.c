/*
 * FUN_1001fba0 at 1001fba0
 * undefined FUN_1001fba0(void)
 * Address ranges: 1001fba0-1001fd9b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1001fba0(int param_1)

{
  uint *puVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  char cVar8;
  bool bVar9;
  undefined4 *puVar10;
  uint uVar11;
  
  puVar1 = (uint *)(param_1 + 0x28);
  if (*puVar1 != 0) {
    iVar7 = *(int *)(param_1 + 8) + *(int *)(param_1 + 0x10) * 0x1700;
    uVar11 = 0;
    piVar2 = (int *)(iVar7 + 0x18c0);
    puVar3 = (undefined4 *)(iVar7 + 0x1880);
    do {
      iVar5 = *(int *)(*(int *)(param_1 + 0x24) + uVar11 * 8);
      FUN_10088ea0(puVar3);
      if (*(char *)(iVar7 + 0x19e8) == '\0') {
LAB_1001fd2c:
        piVar6 = *(int **)(iVar7 + 0x19d0);
        *piVar6 = iVar7 + 0x1c28;
        piVar6[1] = iVar5;
        FUN_1001f550(piVar6);
LAB_1001fd44:
        *puVar3 = 0;
      }
      else {
        puVar10 = (undefined4 *)FUN_10088d50(puVar3,8);
        if (puVar10 == (undefined4 *)0x0) {
          *puVar3 = 0;
          (*(code *)PTR_FUN_100a9074)(100);
          FUN_10088ea0(puVar3);
          goto LAB_1001fd2c;
        }
        do {
          cVar8 = '\x01';
          bVar9 = (bool)ExclusiveMonitorPass(ZEXT48(piVar2),0x10);
          if (bVar9) {
            *piVar2 = *piVar2 + 1;
            cVar8 = ExclusiveMonitorsStatus();
          }
        } while (cVar8 != '\0');
        DataMemoryBarrier(2,3);
        puVar10[1] = 8;
        puVar10[2] = iVar7 + 0x1c28;
        puVar10[3] = iVar5;
        puVar4 = (undefined4 *)((int)puVar10 + 0x13U & 0xfffffffc);
        *puVar4 = 0;
        *puVar10 = FUN_1001f550;
        *(undefined4 **)(iVar7 + 0x1928 + *(int *)(iVar7 + 0x19e4) * 0x14) = puVar4;
        if (*(char *)(iVar7 + 0x19e9) == '\0') goto LAB_1001fd44;
        *puVar3 = 0;
        (*(code *)PTR_FUN_100a9064)(*(undefined4 *)(iVar7 + 0x1920));
      }
      uVar11 = uVar11 + 1;
    } while (uVar11 < *puVar1);
  }
  FUN_100895e0(*(undefined4 *)(param_1 + 0x24));
  *(undefined4 *)(param_1 + 0x24) = 0;
  *puVar1 = 0;
  *(undefined8 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  return;
}

