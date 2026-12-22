/*
 * _grColorMask@8_native at 10003430
 * undefined _grColorMask@8_native(void)
 * Address ranges: 10003430-10003517
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void _grColorMask_8_native(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  char cVar3;
  bool bVar4;
  int iVar5;
  undefined4 uVar6;
  code *extraout_w11;
  
  iVar5 = FUN_1001e900();
  if (*(char *)(iVar5 + 0x3c) != '\0') {
    piVar1 = (int *)(iVar5 + 0x38);
    do {
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(ZEXT48(piVar1),0x10);
      if (bVar4) {
        *piVar1 = *piVar1 + 1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    DataMemoryBarrier(2,3);
    piVar2 = (int *)(iVar5 + 0xc);
    iVar5 = *piVar2;
    if ((param_1 != *(int *)(iVar5 + 0x11b)) || (param_2 != *(int *)(iVar5 + 0x11f))) {
      uVar6 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)
                        (iVar5,param_1 != 0,param_2 != 0);
      (*extraout_w11)(uVar6);
      *(int *)(*piVar2 + 0x11b) = param_1;
      *(int *)(*piVar2 + 0x11f) = param_2;
    }
    do {
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(ZEXT48(piVar1),0x10);
      if (bVar4) {
        *piVar1 = *piVar1 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    DataMemoryBarrier(2,3);
  }
  return;
}

