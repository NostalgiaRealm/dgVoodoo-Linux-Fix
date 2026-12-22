/*
 * FUN_100cc470 at 100cc470
 * undefined FUN_100cc470(void)
 * Address ranges: 100cc470-100cc56b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100cc470(undefined8 param_1,int param_2,uint param_3)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  char cVar6;
  bool bVar7;
  int iVar8;
  
  iVar1 = 0;
  if (param_2 != 0) {
    iVar1 = param_2 + -8;
  }
  FUN_100d5a78(iVar1);
  if ((param_3 & 1) == 0) {
    piVar2 = (int *)&DAT_000000f0;
    if (param_2 != 0) {
      piVar2 = (int *)(param_2 + 0xe8);
    }
    piVar3 = (int *)&DAT_000000f4;
    if (param_2 != 0) {
      piVar3 = (int *)(param_2 + 0xec);
    }
    do {
      iVar8 = *piVar3;
      cVar6 = '\x01';
      bVar7 = (bool)ExclusiveMonitorPass(ZEXT48(piVar3),0x10);
      if (bVar7) {
        *piVar3 = iVar8 + -1;
        cVar6 = ExclusiveMonitorsStatus();
      }
    } while (cVar6 != '\0');
    DataMemoryBarrier(2,3);
    if (iVar8 + -1 + *piVar2 == 0) {
      iVar8 = (*(code *)PTR_FUN_10154124)(DAT_1015d114);
      if (iVar8 == 0) {
        FUN_10006d80(0);
      }
      iVar8 = 8;
      if (param_2 != 0) {
        iVar8 = param_2;
      }
      iVar4 = 0;
      if (iVar1 != 0) {
        iVar4 = iVar8;
      }
      puVar5 = (undefined4 *)&DAT_000000fc;
      if (param_2 != 0) {
        puVar5 = (undefined4 *)(param_2 + 0xf4);
      }
      FUN_1000c990(*puVar5,iVar4);
      FUN_100d5a78(iVar1);
      if (iVar1 != 0) {
        FUN_100d5910(iVar1);
        FUN_1011e240(iVar1,0x100);
      }
      (*(code *)PTR_FUN_101540c0)(DAT_1015d114);
    }
  }
  return;
}

