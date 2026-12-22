/*
 * FUN_1002cec0 at 1002cec0
 * undefined FUN_1002cec0(void)
 * Address ranges: 1002cec0-1002d07b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1002cec0(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  char cVar5;
  bool bVar6;
  undefined4 *puVar7;
  
  FUN_10026648(param_1 + 0x35c0);
  iVar4 = *(int *)(param_1 + 0x3308);
  puVar1 = (undefined4 *)(iVar4 + 0x11c0);
  FUN_1004c050(puVar1);
  if (*(char *)(iVar4 + 0x1328) == '\0') {
LAB_1002d014:
    piVar2 = *(int **)(iVar4 + 0x1310);
    *piVar2 = param_1;
    piVar2[1] = param_2;
    piVar2[2] = param_3;
    piVar2[3] = param_4;
    piVar2[4] = param_5;
    FUN_1002d080(piVar2);
  }
  else {
    puVar7 = (undefined4 *)FUN_1004bf00(puVar1,0x14);
    if (puVar7 == (undefined4 *)0x0) {
      *puVar1 = 0;
      (*(code *)PTR_FUN_100aa0dc)(100);
      FUN_1004c050(puVar1);
      goto LAB_1002d014;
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
    puVar7[1] = 0x14;
    puVar7[2] = param_1;
    puVar7[3] = param_2;
    puVar7[4] = param_3;
    puVar7[5] = param_4;
    puVar7[6] = param_5;
    puVar3 = (undefined4 *)((int)puVar7 + 0x1fU & 0xfffffffc);
    *puVar3 = 0;
    *puVar7 = FUN_1002d080;
    *(undefined4 **)(iVar4 + *(int *)(iVar4 + 0x1324) * 0x14 + 0x1268) = puVar3;
    if ((&DAT_00001329)[iVar4] != '\0') {
      *puVar1 = 0;
      (*(code *)PTR_FUN_100aa0c4)(*(undefined4 *)(iVar4 + 0x1260));
      goto LAB_1002d050;
    }
  }
  *puVar1 = 0;
LAB_1002d050:
  *(int *)(param_1 + 0xd348) = param_2;
  *(int *)(param_1 + 0xd34c) = param_3;
  *(int *)(param_1 + 0xd350) = param_4;
  *(int *)(param_1 + 0xd354) = param_5;
  return;
}

