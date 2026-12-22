/*
 * FUN_10071020 at 10071020
 * undefined FUN_10071020(void)
 * Address ranges: 10071020-10071347
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10071020(int param_1,int param_2,int param_3,int param_4)

{
  undefined4 *puVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  char cVar7;
  bool bVar8;
  undefined4 *puVar9;
  
  iVar5 = *(int *)(param_1 + 0xf6b8);
  iVar4 = param_3;
  if (0x200 < (uint)(param_3 - param_2)) {
    iVar4 = param_2 + 0x200;
  }
  puVar1 = (undefined4 *)(iVar5 + 0x11c0);
  FUN_101542e0(puVar1);
  if (*(char *)(iVar5 + 0x1328) == '\0') {
LAB_10071190:
    piVar2 = *(int **)(iVar5 + 0x1310);
    *piVar2 = param_4;
    piVar2[1] = param_1;
    piVar2[2] = param_2;
    piVar2[3] = iVar4;
    FUN_10071350(piVar2);
LAB_100711c0:
    *puVar1 = 0;
  }
  else {
    iVar6 = (iVar4 - param_2) * 0x10;
    puVar9 = (undefined4 *)FUN_10154190(puVar1,iVar6 + 0x10);
    if (puVar9 == (undefined4 *)0x0) {
      *puVar1 = 0;
      (*(code *)PTR_FUN_10191118)(100);
      FUN_101542e0(puVar1);
      goto LAB_10071190;
    }
    piVar2 = (int *)(iVar5 + 0x1200);
    do {
      cVar7 = '\x01';
      bVar8 = (bool)ExclusiveMonitorPass(ZEXT48(piVar2),0x10);
      if (bVar8) {
        *piVar2 = *piVar2 + 1;
        cVar7 = ExclusiveMonitorsStatus();
      }
    } while (cVar7 != '\0');
    DataMemoryBarrier(2,3);
    puVar9[1] = iVar6 + 0x10;
    puVar9[3] = param_1;
    puVar9[4] = param_2;
    puVar9[5] = iVar4;
    uVar3 = (int)puVar9 + 0x1bU & 0xfffffffc;
    puVar9[2] = uVar3;
    FUN_10156540(uVar3,param_4,iVar6);
    *(undefined4 *)(iVar6 + uVar3) = 0;
    *puVar9 = FUN_10071350;
    *(undefined4 **)(iVar5 + *(int *)(iVar5 + 0x1324) * 0x14 + 0x1268) =
         (undefined4 *)(iVar6 + uVar3);
    if (*(char *)(iVar5 + 0x1329) == '\0') goto LAB_100711c0;
    *puVar1 = 0;
    (*(code *)PTR_FUN_10191100)(*(undefined4 *)(iVar5 + 0x1260));
  }
  if (iVar4 == param_3) {
    return;
  }
  iVar5 = *(int *)(param_1 + 0xf6b8);
  puVar1 = (undefined4 *)(iVar5 + 0x11c0);
  FUN_101542e0(puVar1);
  param_4 = param_4 + iVar4 * 0x10;
  if (*(char *)(iVar5 + 0x1328) != '\0') {
    iVar6 = (param_3 - iVar4) * 0x10;
    puVar9 = (undefined4 *)FUN_10154190(puVar1,iVar6 + 0x10);
    if (puVar9 != (undefined4 *)0x0) {
      piVar2 = (int *)(iVar5 + 0x1200);
      do {
        cVar7 = '\x01';
        bVar8 = (bool)ExclusiveMonitorPass(ZEXT48(piVar2),0x10);
        if (bVar8) {
          *piVar2 = *piVar2 + 1;
          cVar7 = ExclusiveMonitorsStatus();
        }
      } while (cVar7 != '\0');
      DataMemoryBarrier(2,3);
      puVar9[1] = iVar6 + 0x10;
      puVar9[3] = param_1;
      puVar9[4] = iVar4;
      puVar9[5] = param_3;
      uVar3 = (int)puVar9 + 0x1bU & 0xfffffffc;
      puVar9[2] = uVar3;
      FUN_10156540(uVar3,param_4,iVar6);
      *(undefined4 *)(iVar6 + uVar3) = 0;
      *puVar9 = FUN_10071350;
      *(undefined4 **)(iVar5 + *(int *)(iVar5 + 0x1324) * 0x14 + 0x1268) =
           (undefined4 *)(iVar6 + uVar3);
      if (*(char *)(iVar5 + 0x1329) != '\0') {
        *puVar1 = 0;
        (*(code *)PTR_FUN_10191100)(*(undefined4 *)(iVar5 + 0x1260));
        return;
      }
      goto LAB_10071328;
    }
    *puVar1 = 0;
    (*(code *)PTR_FUN_10191118)(100);
    FUN_101542e0(puVar1);
  }
  piVar2 = *(int **)(iVar5 + 0x1310);
  *piVar2 = param_4;
  piVar2[1] = param_1;
  piVar2[2] = iVar4;
  piVar2[3] = param_3;
  FUN_10071350(piVar2);
LAB_10071328:
  *puVar1 = 0;
  return;
}

