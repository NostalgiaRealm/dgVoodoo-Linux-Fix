/*
 * _grAlphaTestFunction@4_native at 10002ed0
 * undefined _grAlphaTestFunction@4_native(void)
 * Address ranges: 10002ed0-10002f97
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void _grAlphaTestFunction_4_native(void)

{
  int *piVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  uint extraout_w11;
  code *extraout_w11_00;
  
  iVar4 = FUN_1000d7b8();
  if (*(char *)(iVar4 + 0x3c) != '\0') {
    piVar1 = (int *)(iVar4 + 0x38);
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(ZEXT48(piVar1),0x10);
      if (bVar3) {
        *piVar1 = *piVar1 + 1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    DataMemoryBarrier(2,3);
    uVar6 = extraout_w11;
    if (7 < (int)extraout_w11) {
      uVar6 = 7;
    }
    if (uVar6 != *(byte *)(*(int *)(iVar4 + 0xc) + 0x127)) {
      uVar5 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
      (*extraout_w11_00)(uVar5,uVar6);
      *(char *)(*(int *)(iVar4 + 0xc) + 0x127) = (char)uVar6;
    }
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
  return;
}

