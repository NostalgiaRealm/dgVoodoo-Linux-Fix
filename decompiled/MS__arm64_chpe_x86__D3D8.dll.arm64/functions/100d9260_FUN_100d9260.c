/*
 * FUN_100d9260 at 100d9260
 * undefined FUN_100d9260(void)
 * Address ranges: 100d9260-100d9383
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100d9260(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  char cVar4;
  bool bVar5;
  int iVar6;
  
  piVar1 = (int *)(param_1 + param_2 * 4 + 0x38);
  iVar3 = *piVar1;
  piVar2 = (int *)(iVar3 + 0x9c);
  do {
    iVar6 = *piVar2;
    cVar4 = '\x01';
    bVar5 = (bool)ExclusiveMonitorPass(ZEXT48(piVar2),0x10);
    if (bVar5) {
      *piVar2 = iVar6 + -1;
      cVar4 = ExclusiveMonitorsStatus();
    }
  } while (cVar4 != '\0');
  DataMemoryBarrier(2,3);
  if (*(int *)(iVar3 + 0x98) + iVar6 + -1 == 0) {
    if (((*(uint *)(*(int *)(iVar3 + 0x5c) + 0xb0c) >> 2 & 1) == 0) &&
       (*(int *)(DAT_1015d114 + 0x20) == 0)) {
      bVar5 = false;
      *(undefined4 *)(DAT_1015d114 + 0x1c) = 1;
    }
    else {
      bVar5 = true;
      iVar6 = (*(code *)PTR_FUN_10154124)(DAT_1015d114);
      if (iVar6 == 0) {
        FUN_10006d80(0);
      }
    }
    FUN_100378b0(iVar3,0,0);
    FUN_1011e2b0(*(undefined4 *)(iVar3 + 100));
    *(undefined4 *)(iVar3 + 100) = 0;
    FUN_100d80d0(iVar3);
    FUN_1011e240(iVar3,0xa4);
    if (bVar5) {
      (*(code *)PTR_FUN_101540c0)(DAT_1015d114);
    }
    else {
      *(undefined4 *)(DAT_1015d114 + 0x1c) = 0;
    }
  }
  *piVar1 = 0;
  return;
}

