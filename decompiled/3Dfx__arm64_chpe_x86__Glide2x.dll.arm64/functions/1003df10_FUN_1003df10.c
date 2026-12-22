/*
 * FUN_1003df10 at 1003df10
 * undefined FUN_1003df10(void)
 * Address ranges: 1003df10-1003e073
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1003df10(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  char cVar5;
  bool bVar6;
  undefined4 *puVar7;
  
  iVar4 = *(int *)(param_1 + 0x3188);
  puVar1 = (undefined4 *)(iVar4 + 0x11c0);
  FUN_1005a4e0(puVar1);
  if (*(char *)(iVar4 + 0x1328) != '\0') {
    puVar7 = (undefined4 *)FUN_1005a390(puVar1,0xc08);
    if (puVar7 != (undefined4 *)0x0) {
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
      puVar7[1] = 0xc08;
      puVar7[3] = param_1;
      uVar3 = (int)puVar7 + 0x13U & 0xfffffffc;
      puVar7[2] = uVar3;
      FUN_10083580(uVar3,param_2,0xc00);
      *(undefined4 *)(uVar3 + 0xc00) = 0;
      *puVar7 = FUN_1003e080;
      *(undefined4 **)(iVar4 + *(int *)(iVar4 + 0x1324) * 0x14 + 0x1268) =
           (undefined4 *)(uVar3 + 0xc00);
      if ((&DAT_00001329)[iVar4] != '\0') {
        *puVar1 = 0;
        (*(code *)PTR_FUN_100a60c4)(*(undefined4 *)(iVar4 + 0x1260));
        return;
      }
      goto LAB_1003e05c;
    }
    *puVar1 = 0;
    (*(code *)PTR_FUN_100a60dc)(100);
    FUN_1005a4e0(puVar1);
  }
  puVar7 = *(undefined4 **)(iVar4 + 0x1310);
  *puVar7 = param_2;
  puVar7[1] = param_1;
  FUN_1003e080(puVar7);
LAB_1003e05c:
  *puVar1 = 0;
  return;
}

