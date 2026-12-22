/*
 * FUN_1002de70 at 1002de70
 * undefined FUN_1002de70(void)
 * Address ranges: 1002de70-1002dff7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1002de70(int param_1)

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
  
  FUN_10026648(param_1 + 0x35c0);
  piVar1 = (int *)(param_1 + 0x3308);
  iVar5 = *piVar1;
  puVar2 = (undefined4 *)(iVar5 + 0x11c0);
  FUN_1004c050(puVar2);
  if (*(char *)(iVar5 + 0x1328) == '\0') {
LAB_1002df88:
    piVar3 = *(int **)(iVar5 + 0x1310);
    *piVar3 = param_1;
    FUN_1002de20(piVar3);
  }
  else {
    puVar8 = (undefined4 *)FUN_1004bf00(puVar2,4);
    if (puVar8 == (undefined4 *)0x0) {
      *puVar2 = 0;
      (*(code *)PTR_FUN_100aa0dc)(100);
      FUN_1004c050(puVar2);
      goto LAB_1002df88;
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
    *puVar8 = FUN_1002de20;
    *(undefined4 **)(iVar5 + *(int *)(iVar5 + 0x1324) * 0x14 + 0x1268) = puVar4;
    if ((&DAT_00001329)[iVar5] != '\0') {
      *puVar2 = 0;
      (*(code *)PTR_FUN_100aa0c4)(*(undefined4 *)(iVar5 + 0x1260));
      goto LAB_1002dfa4;
    }
  }
  *puVar2 = 0;
LAB_1002dfa4:
  iVar5 = *piVar1;
  local_40[0] = 0;
  puVar2 = (undefined4 *)(iVar5 + 0x125c);
  iVar9 = (*(code *)PTR_FUN_100aa060)(*puVar2,local_40);
  if (iVar9 == 0) {
    *puVar2 = 0;
    *(undefined4 *)(iVar5 + 0x1200) = 0;
  }
  FUN_1004cbd0(*piVar1 + 0x11c0);
  return;
}

