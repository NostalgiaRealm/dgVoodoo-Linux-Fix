/*
 * FUN_100327c0 at 100327c0
 * undefined FUN_100327c0(void)
 * Address ranges: 100327c0-10032927
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 FUN_100327c0(int param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  char cVar5;
  bool bVar6;
  undefined4 *puVar7;
  undefined1 local_40 [16];
  
  local_40[0] = 0;
  iVar4 = *(int *)(param_1 + 0x3688);
  puVar1 = (undefined4 *)(iVar4 + 0x11c0);
  FUN_10051810(puVar1);
  if (*(char *)(iVar4 + 0x1328) == '\0') {
LAB_100328dc:
    piVar2 = *(int **)(iVar4 + 0x1310);
    *piVar2 = param_1;
    piVar2[1] = (int)local_40;
    FUN_10032930(piVar2);
  }
  else {
    puVar7 = (undefined4 *)FUN_100516c0(puVar1,8);
    if (puVar7 == (undefined4 *)0x0) {
      *puVar1 = 0;
      (*(code *)PTR_FUN_100b20dc)(100);
      FUN_10051810(puVar1);
      goto LAB_100328dc;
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
    *puVar7 = FUN_10032930;
    *(undefined4 **)(iVar4 + *(int *)(&DAT_00001324 + iVar4) * 0x14 + 0x1268) = puVar3;
    if (*(char *)(iVar4 + 0x1329) != '\0') {
      *puVar1 = 0;
      (*(code *)PTR_FUN_100b20c4)(*(undefined4 *)(iVar4 + 0x1260));
      goto LAB_10032904;
    }
  }
  *puVar1 = 0;
LAB_10032904:
  FUN_10052390(*(int *)(param_1 + 0x3688) + 0x11c0);
  return local_40[0];
}

