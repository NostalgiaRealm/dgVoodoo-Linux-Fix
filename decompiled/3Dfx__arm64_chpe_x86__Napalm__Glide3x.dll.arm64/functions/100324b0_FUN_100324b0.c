/*
 * FUN_100324b0 at 100324b0
 * undefined FUN_100324b0(void)
 * Address ranges: 100324b0-10032623
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_100324b0(int param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  char cVar5;
  bool bVar6;
  undefined4 *puVar7;
  undefined4 local_40 [4];
  
  FUN_10027368(param_1 + 0x3940);
  local_40[0] = 0;
  iVar4 = *(int *)(param_1 + 0x3688);
  puVar1 = (undefined4 *)(iVar4 + 0x11c0);
  FUN_10051810(puVar1);
  if (*(char *)(iVar4 + 0x1328) == '\0') {
LAB_100325d8:
    piVar2 = *(int **)(iVar4 + 0x1310);
    *piVar2 = param_1;
    piVar2[1] = (int)local_40;
    FUN_10032630(piVar2);
  }
  else {
    puVar7 = (undefined4 *)FUN_100516c0(puVar1,8);
    if (puVar7 == (undefined4 *)0x0) {
      *puVar1 = 0;
      (*(code *)PTR_FUN_100b20dc)(100);
      FUN_10051810(puVar1);
      goto LAB_100325d8;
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
    *puVar7 = FUN_10032630;
    *(undefined4 **)(iVar4 + *(int *)(&DAT_00001324 + iVar4) * 0x14 + 0x1268) = puVar3;
    if (*(char *)(iVar4 + 0x1329) != '\0') {
      *puVar1 = 0;
      (*(code *)PTR_FUN_100b20c4)(*(undefined4 *)(iVar4 + 0x1260));
      goto LAB_10032600;
    }
  }
  *puVar1 = 0;
LAB_10032600:
  FUN_10052390(*(int *)(param_1 + 0x3688) + 0x11c0);
  return local_40[0];
}

