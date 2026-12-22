/*
 * FUN_1003e1c0 at 1003e1c0
 * undefined FUN_1003e1c0(void)
 * Address ranges: 1003e1c0-1003e56b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1003e1c0(int param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  int iVar5;
  undefined4 *puVar6;
  ulonglong uVar7;
  int iVar8;
  uint uVar9;
  int extraout_w12;
  int extraout_w13;
  undefined4 *puVar10;
  undefined4 *puVar11;
  int iVar12;
  undefined8 local_58;
  int local_50;
  
  FUN_100384c8(param_1 + 0x3440);
  piVar1 = (int *)(param_1 + 0x3188);
  FUN_1005b620(*piVar1 + 0x11c0);
  iVar2 = param_2 * 0x3c;
  if ((*(char *)(extraout_w13 + 0x1328) == '\0') || (0x3eff < iVar2 + 4U)) {
    local_58 = 0;
    local_50 = 0;
    if (*(char *)(extraout_w13 + 0x1328) == '\0') {
      local_58._0_4_ = 0;
      iVar8 = (int)local_58;
    }
    else {
      uVar7 = FUN_10074c20(*piVar1 + 0x1530,iVar2,&local_58);
      iVar8 = (int)local_58;
      if ((uVar7 & 1) != 0) {
        FUN_100846c0(local_58 & 0xffffffff,param_3,iVar2);
        param_3 = iVar8;
      }
    }
    iVar5 = local_50;
    iVar12 = *piVar1;
    iVar2 = local_58._4_4_;
    puVar11 = (undefined4 *)(iVar12 + 0x11c0);
    if (*(char *)(iVar12 + 0x1328) != '\0') {
      puVar6 = (undefined4 *)FUN_1005b4d0(puVar11,0x18);
      if (puVar6 != (undefined4 *)0x0) {
        piVar1 = (int *)(iVar12 + 0x1200);
        do {
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(ZEXT48(piVar1),0x10);
          if (bVar4) {
            *piVar1 = *piVar1 + 1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        DataMemoryBarrier(2,3);
        puVar6[1] = 0x18;
        puVar6[2] = param_1;
        puVar6[3] = param_2;
        puVar6[4] = param_3;
        puVar6[5] = iVar8;
        puVar6[6] = iVar2;
        puVar6[7] = iVar5;
        puVar10 = (undefined4 *)((int)puVar6 + 0x23U & 0xfffffffc);
        *puVar10 = 0;
        *puVar6 = FUN_1003e590;
        *(undefined4 **)(iVar12 + *(int *)(iVar12 + 0x1324) * 0x14 + 0x1268) = puVar10;
        goto LAB_1003e4c0;
      }
      *puVar11 = 0;
      (*(code *)PTR_FUN_100a70dc)(100);
      FUN_1005b620(puVar11);
    }
    piVar1 = *(int **)(iVar12 + 0x1310);
    *piVar1 = param_1;
    piVar1[1] = param_2;
    piVar1[2] = param_3;
    piVar1[3] = iVar8;
    piVar1[4] = iVar2;
    piVar1[5] = iVar5;
    FUN_1003e590(piVar1);
  }
  else {
    iVar12 = *piVar1;
    puVar11 = (undefined4 *)(iVar12 + extraout_w12);
    if (*(char *)(iVar12 + 0x1328) != '\0') {
      if (iVar2 == -4) {
        iVar8 = 8;
      }
      else {
        iVar8 = iVar2 + 0x10;
      }
      puVar6 = (undefined4 *)FUN_1005b4d0(puVar11,iVar8);
      if (puVar6 != (undefined4 *)0x0) {
        piVar1 = (int *)(iVar12 + 0x1200);
        do {
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(ZEXT48(piVar1),0x10);
          if (bVar4) {
            *piVar1 = *piVar1 + 1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        DataMemoryBarrier(2,3);
        uVar9 = (uint)(iVar2 != -4);
        puVar6[1] = iVar8;
        puVar6[uVar9 + 2] = param_1;
        puVar6[uVar9 + 3] = param_2;
        puVar10 = (undefined4 *)((uVar9 << 2 | 0x13) + (int)puVar6 & 0xfffffffc);
        if (iVar2 != -4) {
          puVar6[2] = puVar10;
          FUN_100846c0(puVar10,param_3,iVar2);
          puVar10 = puVar10 + param_2 * 0xf + 1;
        }
        *puVar10 = 0;
        *puVar6 = FUN_1003e570;
        *(undefined4 **)(iVar12 + *(int *)(iVar12 + 0x1324) * 0x14 + 0x1268) = puVar10;
LAB_1003e4c0:
        if ((&DAT_00001329)[iVar12] != '\0') {
          *puVar11 = 0;
          (*(code *)PTR_FUN_100a70c4)(*(undefined4 *)(iVar12 + 0x1260));
          return;
        }
        goto LAB_1003e54c;
      }
      *puVar11 = 0;
      (*(code *)PTR_FUN_100a70dc)(100);
      FUN_1005b620(puVar11);
    }
    piVar1 = *(int **)(iVar12 + 0x1310);
    piVar1[iVar2 != -4] = param_1;
    (piVar1 + (iVar2 != -4))[1] = param_2;
    if (iVar2 != -4) {
      iVar8 = ((uint)(iVar2 != -4) * 4 | 8) + (int)piVar1;
      *piVar1 = iVar8;
      FUN_100846c0(iVar8,param_3,iVar2);
    }
    FUN_1003e570(piVar1);
  }
LAB_1003e54c:
  *puVar11 = 0;
  return;
}

