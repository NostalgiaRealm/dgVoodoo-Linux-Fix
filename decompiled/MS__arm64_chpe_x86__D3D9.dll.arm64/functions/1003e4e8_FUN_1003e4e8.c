/*
 * FUN_1003e4e8 at 1003e4e8
 * undefined FUN_1003e4e8(void)
 * Address ranges: 1003e4e8-1003e5df
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_1003e4e8(uint param_1)

{
  int *piVar1;
  char cVar2;
  bool bVar3;
  bool bVar4;
  int iVar5;
  uint uVar6;
  
  bVar4 = false;
  if (DAT_10171b00 == 0) {
    piVar1 = (int *)(DAT_10176b54 + 0x20);
    do {
      iVar5 = *piVar1;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(ZEXT48(piVar1),0x10);
      if (bVar3) {
        *piVar1 = iVar5 + 1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    DataMemoryBarrier(2,3);
    if ((iVar5 + 1 == 1) && (*(int *)(DAT_10176b54 + 0x1c) != 0)) {
      piVar1 = (int *)(DAT_10176b54 + 0x20);
      do {
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(ZEXT48(piVar1),0x10);
        if (bVar3) {
          *piVar1 = *piVar1 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      DataMemoryBarrier(2,3);
    }
    else {
      uVar6 = 0;
      while( true ) {
        iVar5 = (*(code *)PTR_FUN_1016d120)(DAT_10171b04);
        bVar4 = iVar5 != 0;
        if (iVar5 != 0) break;
        if (param_1 <= uVar6) {
          return false;
        }
        (*(code *)PTR_FUN_1016d114)(1);
        uVar6 = uVar6 + 1;
      }
      DAT_10171b00 = DAT_10171b00 + 1;
    }
  }
  return bVar4;
}

