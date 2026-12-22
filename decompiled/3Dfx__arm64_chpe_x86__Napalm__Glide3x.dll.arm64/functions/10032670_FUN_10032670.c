/*
 * FUN_10032670 at 10032670
 * undefined FUN_10032670(void)
 * Address ranges: 10032670-100327af
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10032670(int param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  char cVar5;
  bool bVar6;
  undefined4 *puVar7;
  
  iVar4 = *(int *)(param_1 + 0x3688);
  puVar1 = (undefined4 *)(iVar4 + 0x11c0);
  FUN_10051810(puVar1);
  if (*(char *)(iVar4 + 0x1328) == '\0') {
LAB_1003277c:
    **(int **)(iVar4 + 0x1310) = param_1;
  }
  else {
    puVar7 = (undefined4 *)FUN_100516c0(puVar1,4);
    if (puVar7 == (undefined4 *)0x0) {
      *puVar1 = 0;
      (*(code *)PTR_FUN_100b20dc)(100);
      FUN_10051810(puVar1);
      goto LAB_1003277c;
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
    puVar7[1] = 4;
    puVar7[2] = param_1;
    puVar3 = (undefined4 *)((int)puVar7 + 0xfU & 0xfffffffc);
    *puVar3 = 0;
    *puVar7 = FUN_1002dd00;
    *(undefined4 **)(iVar4 + *(int *)(&DAT_00001324 + iVar4) * 0x14 + 0x1268) = puVar3;
    if (*(char *)(iVar4 + 0x1329) != '\0') {
      *puVar1 = 0;
      (*(code *)PTR_FUN_100b20c4)(*(undefined4 *)(iVar4 + 0x1260));
      goto LAB_10032790;
    }
  }
  *puVar1 = 0;
LAB_10032790:
  FUN_10052390(*(int *)(param_1 + 0x3688) + 0x11c0);
  return;
}

