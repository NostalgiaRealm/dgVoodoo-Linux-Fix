/*
 * FUN_10108430 at 10108430
 * undefined FUN_10108430(void)
 * Address ranges: 10108430-10108577
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10108430(int param_1)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  int iVar5;
  undefined4 uVar6;
  
  piVar1 = (int *)(param_1 + 4);
  uVar6 = 0;
  if (*piVar1 != 0) {
    do {
      iVar2 = *piVar1;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(ZEXT48(piVar1),0x10);
      if (bVar4) {
        *piVar1 = iVar2 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    DataMemoryBarrier(2,3);
    if (*(int *)(param_1 + 8) + iVar2 + -1 == 0) {
      iVar2 = param_1 + -0x90;
      if (((*(uint *)(*(int *)(param_1 + -0x34) + 0xdd0) >> 2 & 1) == 0) &&
         (*(int *)(DAT_1019ac54 + 0x20) == 0)) {
        bVar4 = false;
        *(undefined4 *)(DAT_1019ac54 + 0x1c) = 1;
      }
      else {
        bVar4 = true;
        iVar5 = (*(code *)PTR_FUN_10191124)(DAT_1019ac54);
        if (iVar5 == 0) {
          FUN_10007af0(0);
        }
      }
      FUN_10040e90(iVar2,0,0);
      FUN_10156270(*(undefined4 *)(param_1 + -0x2c));
      *(undefined4 *)(param_1 + -0x2c) = 0;
      if (iVar2 != 0) {
        FUN_10108300(iVar2);
        FUN_10156200(iVar2,0xa0);
      }
      if (bVar4) {
        (*(code *)PTR_FUN_101910c4)(DAT_1019ac54);
      }
      else {
        *(undefined4 *)(DAT_1019ac54 + 0x1c) = 0;
      }
    }
    uVar6 = FUN_101097c0(*(int *)(param_1 + -0x30) + 200);
  }
  return uVar6;
}

