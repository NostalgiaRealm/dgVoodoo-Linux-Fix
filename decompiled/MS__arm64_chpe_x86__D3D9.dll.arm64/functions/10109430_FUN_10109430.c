/*
 * FUN_10109430 at 10109430
 * undefined FUN_10109430(void)
 * Address ranges: 10109430-10109553
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10109430(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  char cVar4;
  bool bVar5;
  int iVar6;
  
  piVar1 = (int *)(param_1 + param_2 * 4 + 0x38);
  iVar3 = *piVar1;
  piVar2 = (int *)(iVar3 + 0x98);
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
  if (*(int *)(iVar3 + 0x94) + iVar6 + -1 == 0) {
    if (((*(uint *)(*(int *)(iVar3 + 0x5c) + 0xdd0) >> 2 & 1) == 0) &&
       (*(int *)(DAT_1019ac54 + 0x20) == 0)) {
      bVar5 = false;
      *(undefined4 *)(DAT_1019ac54 + 0x1c) = 1;
    }
    else {
      bVar5 = true;
      iVar6 = (*(code *)PTR_FUN_10191124)(DAT_1019ac54);
      if (iVar6 == 0) {
        FUN_10007af0(0);
      }
    }
    FUN_10040e90(iVar3,0,0);
    FUN_10156270(*(undefined4 *)(iVar3 + 100));
    *(undefined4 *)(iVar3 + 100) = 0;
    FUN_10108300(iVar3);
    FUN_10156200(iVar3,0xa0);
    if (bVar5) {
      (*(code *)PTR_FUN_101910c4)(DAT_1019ac54);
    }
    else {
      *(undefined4 *)(DAT_1019ac54 + 0x1c) = 0;
    }
  }
  *piVar1 = 0;
  return;
}

