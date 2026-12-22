/*
 * FUN_100d8200 at 100d8200
 * undefined FUN_100d8200(void)
 * Address ranges: 100d8200-100d8347
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_100d8200(int param_1)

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
      iVar2 = param_1 + -0x94;
      if (((*(uint *)(*(int *)(param_1 + -0x38) + 0xb0c) >> 2 & 1) == 0) &&
         (*(int *)(DAT_1015d114 + 0x20) == 0)) {
        bVar4 = false;
        *(undefined4 *)(DAT_1015d114 + 0x1c) = 1;
      }
      else {
        bVar4 = true;
        iVar5 = (*(code *)PTR_FUN_10154124)(DAT_1015d114);
        if (iVar5 == 0) {
          FUN_10006d80(0);
        }
      }
      FUN_100378b0(iVar2,0,0);
      FUN_1011e2b0(*(undefined4 *)(param_1 + -0x30));
      *(undefined4 *)(param_1 + -0x30) = 0;
      if (iVar2 != 0) {
        FUN_100d80d0(iVar2);
        FUN_1011e240(iVar2,0xa4);
      }
      if (bVar4) {
        (*(code *)PTR_FUN_101540c0)(DAT_1015d114);
      }
      else {
        *(undefined4 *)(DAT_1015d114 + 0x1c) = 0;
      }
    }
    uVar6 = FUN_100d95f0(*(int *)(param_1 + -0x34) + 200);
  }
  return uVar6;
}

