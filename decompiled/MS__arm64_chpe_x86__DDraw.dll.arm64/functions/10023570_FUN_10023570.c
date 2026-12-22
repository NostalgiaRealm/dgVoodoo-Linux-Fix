/*
 * FUN_10023570 at 10023570
 * undefined FUN_10023570(void)
 * Address ranges: 10023570-10023757
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10023570(int param_1,int param_2,int param_3,int param_4)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  char cVar5;
  bool bVar6;
  int iVar7;
  undefined4 *puVar8;
  
  if (param_3 == -1) {
    return;
  }
  piVar1 = (int *)(param_1 + 8);
  iVar4 = *piVar1;
  if ((*(char *)(iVar4 + 0x1328) == '\0') ||
     (iVar7 = (*(code *)PTR_FUN_100c90c8)(), *(int *)(iVar4 + 0x131c) == iVar7)) {
    FUN_1007e110(param_2,param_3,param_4,*(undefined4 *)(*(int *)(*piVar1 + 0x1340) + 0xc),
                 *(undefined8 *)(*(int *)(*piVar1 + 0x1344) + 0x938));
    return;
  }
  iVar4 = *piVar1;
  puVar2 = (undefined4 *)(iVar4 + 0x11c0);
  FUN_1009d0f0(puVar2);
  if (*(char *)(iVar4 + 0x1328) != '\0') {
    puVar8 = (undefined4 *)FUN_1009cfa0(puVar2,0x10);
    if (puVar8 != (undefined4 *)0x0) {
      piVar1 = (int *)(iVar4 + 0x1200);
      do {
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(ZEXT48(piVar1),0x10);
        if (bVar6) {
          *piVar1 = *piVar1 + 1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      DataMemoryBarrier(2,3);
      puVar8[1] = 0x10;
      puVar8[2] = iVar4;
      puVar8[3] = param_2;
      puVar8[4] = param_3;
      puVar8[5] = param_4;
      puVar3 = (undefined4 *)((int)puVar8 + 0x1bU & 0xfffffffc);
      *puVar3 = 0;
      *puVar8 = FUN_10023760;
      *(undefined4 **)(iVar4 + *(int *)(iVar4 + 0x1324) * 0x14 + 0x1268) = puVar3;
      if (*(char *)(iVar4 + 0x1329) != '\0') {
        *puVar2 = 0;
        (*(code *)PTR_FUN_100c9140)(*(undefined4 *)(iVar4 + 0x1260));
        return;
      }
      goto LAB_10023700;
    }
    *puVar2 = 0;
    (*(code *)PTR_FUN_100c9158)(100);
    FUN_1009d0f0(puVar2);
  }
  piVar1 = *(int **)(iVar4 + 0x1310);
  *piVar1 = iVar4;
  piVar1[1] = param_2;
  piVar1[2] = param_3;
  piVar1[3] = param_4;
  FUN_10023760(piVar1);
LAB_10023700:
  *puVar2 = 0;
  return;
}

