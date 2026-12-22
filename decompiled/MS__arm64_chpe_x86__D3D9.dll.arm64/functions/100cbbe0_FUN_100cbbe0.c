/*
 * FUN_100cbbe0 at 100cbbe0
 * undefined FUN_100cbbe0(void)
 * Address ranges: 100cbbe0-100cbda7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100cbbe0(int param_1,int param_2,int param_3,int param_4)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  bool bVar5;
  char cVar6;
  undefined4 *puVar7;
  
  if (param_3 == -1) {
    return;
  }
  cVar6 = FUN_10154f10(*(int *)(param_1 + 8) + 0x11c0);
  iVar4 = *(int *)(param_1 + 8);
  if (cVar6 != '\0') {
    FUN_10130760(param_2,param_3,param_4,*(undefined4 *)(*(int *)(iVar4 + 0x1340) + 0xc),
                 *(undefined8 *)(*(int *)(iVar4 + 0x1344) + 0x938));
    return;
  }
  puVar1 = (undefined4 *)(iVar4 + 0x11c0);
  FUN_101542e0(puVar1);
  if (*(char *)(iVar4 + 0x1328) != '\0') {
    puVar7 = (undefined4 *)FUN_10154190(puVar1,0x10);
    if (puVar7 != (undefined4 *)0x0) {
      piVar2 = (int *)(iVar4 + 0x1200);
      do {
        cVar6 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(ZEXT48(piVar2),0x10);
        if (bVar5) {
          *piVar2 = *piVar2 + 1;
          cVar6 = ExclusiveMonitorsStatus();
        }
      } while (cVar6 != '\0');
      DataMemoryBarrier(2,3);
      puVar7[1] = 0x10;
      puVar7[2] = iVar4;
      puVar7[3] = param_2;
      puVar7[4] = param_3;
      puVar7[5] = param_4;
      puVar3 = (undefined4 *)((int)puVar7 + 0x1bU & 0xfffffffc);
      *puVar3 = 0;
      *puVar7 = FUN_100cbdb0;
      *(undefined4 **)(iVar4 + *(int *)(iVar4 + 0x1324) * 0x14 + 0x1268) = puVar3;
      if (*(char *)(iVar4 + 0x1329) != '\0') {
        *puVar1 = 0;
        (*(code *)PTR_FUN_10191100)(*(undefined4 *)(iVar4 + 0x1260));
        return;
      }
      goto LAB_100cbd54;
    }
    *puVar1 = 0;
    (*(code *)PTR_FUN_10191118)(100);
    FUN_101542e0(puVar1);
  }
  piVar2 = *(int **)(iVar4 + 0x1310);
  *piVar2 = iVar4;
  piVar2[1] = param_2;
  piVar2[2] = param_3;
  piVar2[3] = param_4;
  FUN_100cbdb0(piVar2);
LAB_100cbd54:
  *puVar1 = 0;
  return;
}

