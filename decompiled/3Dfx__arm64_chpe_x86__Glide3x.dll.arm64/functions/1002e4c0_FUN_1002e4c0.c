/*
 * FUN_1002e4c0 at 1002e4c0
 * undefined FUN_1002e4c0(void)
 * Address ranges: 1002e4c0-1002e633
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1002e4c0(int param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  char cVar5;
  bool bVar6;
  undefined4 *puVar7;
  undefined4 local_40 [4];
  
  FUN_10026648(param_1 + 0x35c0);
  local_40[0] = 0;
  iVar4 = *(int *)(param_1 + 0x3308);
  puVar1 = (undefined4 *)(iVar4 + 0x11c0);
  FUN_1004c050(puVar1);
  if (*(char *)(iVar4 + 0x1328) == '\0') {
LAB_1002e5e8:
    piVar2 = *(int **)(iVar4 + 0x1310);
    *piVar2 = param_1;
    piVar2[1] = (int)local_40;
    FUN_1002e640(piVar2);
  }
  else {
    puVar7 = (undefined4 *)FUN_1004bf00(puVar1,8);
    if (puVar7 == (undefined4 *)0x0) {
      *puVar1 = 0;
      (*(code *)PTR_FUN_100aa0dc)(100);
      FUN_1004c050(puVar1);
      goto LAB_1002e5e8;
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
    *puVar7 = FUN_1002e640;
    *(undefined4 **)(iVar4 + *(int *)(iVar4 + 0x1324) * 0x14 + 0x1268) = puVar3;
    if ((&DAT_00001329)[iVar4] != '\0') {
      *puVar1 = 0;
      (*(code *)PTR_FUN_100aa0c4)(*(undefined4 *)(iVar4 + 0x1260));
      goto LAB_1002e610;
    }
  }
  *puVar1 = 0;
LAB_1002e610:
  FUN_1004cbd0(*(int *)(param_1 + 0x3308) + 0x11c0);
  return local_40[0];
}

