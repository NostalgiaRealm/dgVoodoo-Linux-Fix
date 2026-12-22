/*
 * FUN_10031e60 at 10031e60
 * undefined FUN_10031e60(void)
 * Address ranges: 10031e60-10031fe7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10031e60(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  char cVar6;
  bool bVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined4 local_40 [4];
  
  FUN_10027368(param_1 + 0x3940);
  piVar1 = (int *)(param_1 + 0x3688);
  iVar5 = *piVar1;
  puVar2 = (undefined4 *)(iVar5 + 0x11c0);
  FUN_10051810(puVar2);
  if (*(char *)(iVar5 + 0x1328) == '\0') {
LAB_10031f78:
    piVar3 = *(int **)(iVar5 + 0x1310);
    *piVar3 = param_1;
    FUN_10031e10(piVar3);
  }
  else {
    puVar8 = (undefined4 *)FUN_100516c0(puVar2,4);
    if (puVar8 == (undefined4 *)0x0) {
      *puVar2 = 0;
      (*(code *)PTR_FUN_100b20dc)(100);
      FUN_10051810(puVar2);
      goto LAB_10031f78;
    }
    piVar3 = (int *)(iVar5 + 0x1200);
    do {
      cVar6 = '\x01';
      bVar7 = (bool)ExclusiveMonitorPass(ZEXT48(piVar3),0x10);
      if (bVar7) {
        *piVar3 = *piVar3 + 1;
        cVar6 = ExclusiveMonitorsStatus();
      }
    } while (cVar6 != '\0');
    DataMemoryBarrier(2,3);
    puVar8[1] = 4;
    puVar8[2] = param_1;
    puVar4 = (undefined4 *)((int)puVar8 + 0xfU & 0xfffffffc);
    *puVar4 = 0;
    *puVar8 = FUN_10031e10;
    *(undefined4 **)(iVar5 + *(int *)(&DAT_00001324 + iVar5) * 0x14 + 0x1268) = puVar4;
    if (*(char *)(iVar5 + 0x1329) != '\0') {
      *puVar2 = 0;
      (*(code *)PTR_FUN_100b20c4)(*(undefined4 *)(iVar5 + 0x1260));
      goto LAB_10031f94;
    }
  }
  *puVar2 = 0;
LAB_10031f94:
  iVar5 = *piVar1;
  local_40[0] = 0;
  puVar2 = (undefined4 *)(iVar5 + 0x125c);
  iVar9 = (*(code *)PTR_FUN_100b2060)(*puVar2,local_40);
  if (iVar9 == 0) {
    *puVar2 = 0;
    *(undefined4 *)(iVar5 + 0x1200) = 0;
  }
  FUN_10052390(*piVar1 + 0x11c0);
  return;
}

