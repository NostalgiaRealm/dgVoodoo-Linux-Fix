/*
 * FUN_1003e220 at 1003e220
 * undefined FUN_1003e220(void)
 * Address ranges: 1003e220-1003e393
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1003e220(int param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  char cVar5;
  bool bVar6;
  undefined4 *puVar7;
  undefined4 local_40 [4];
  
  FUN_10037388(param_1 + 0x3440);
  local_40[0] = 0;
  iVar4 = *(int *)(param_1 + 0x3188);
  puVar1 = (undefined4 *)(iVar4 + 0x11c0);
  FUN_1005a4e0(puVar1);
  if (*(char *)(iVar4 + 0x1328) == '\0') {
LAB_1003e348:
    piVar2 = *(int **)(iVar4 + 0x1310);
    *piVar2 = param_1;
    piVar2[1] = (int)local_40;
    FUN_1003e3a0(piVar2);
  }
  else {
    puVar7 = (undefined4 *)FUN_1005a390(puVar1,8);
    if (puVar7 == (undefined4 *)0x0) {
      *puVar1 = 0;
      (*(code *)PTR_FUN_100a60dc)(100);
      FUN_1005a4e0(puVar1);
      goto LAB_1003e348;
    }
    piVar2 = (int *)(iVar4 + 0x1200);
    do {
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(ZEXT48(piVar2),0x10);
      if (bVar6) {
        *piVar2 = *piVar2 + 1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    DataMemoryBarrier(2,3);
    puVar7[1] = 8;
    puVar7[2] = param_1;
    puVar7[3] = local_40;
    puVar3 = (undefined4 *)((int)puVar7 + 0x13U & 0xfffffffc);
    *puVar3 = 0;
    *puVar7 = FUN_1003e3a0;
    *(undefined4 **)(iVar4 + *(int *)(iVar4 + 0x1324) * 0x14 + 0x1268) = puVar3;
    if ((&DAT_00001329)[iVar4] != '\0') {
      *puVar1 = 0;
      (*(code *)PTR_FUN_100a60c4)(*(undefined4 *)(iVar4 + 0x1260));
      goto LAB_1003e370;
    }
  }
  *puVar1 = 0;
LAB_1003e370:
  FUN_1005b060(*(int *)(param_1 + 0x3188) + 0x11c0);
  return local_40[0];
}

