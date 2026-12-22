/*
 * _grColorCombine@20_native at 10003610
 * undefined _grColorCombine@20_native(void)
 * Address ranges: 10003610-100037ab
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void _grColorCombine_20_native(uint param_1,uint param_2,uint param_3,uint param_4,uint param_5)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  char cVar4;
  bool bVar5;
  int iVar6;
  undefined4 uVar7;
  code *extraout_w11;
  
  iVar6 = FUN_1000b660();
  if (*(char *)(iVar6 + 0x3c) != '\0') {
    piVar1 = (int *)(iVar6 + 0x38);
    do {
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(ZEXT48(piVar1),0x10);
      if (bVar5) {
        *piVar1 = *piVar1 + 1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    DataMemoryBarrier(2,3);
    piVar2 = (int *)(iVar6 + 0xc);
    iVar3 = *piVar2;
    if ((((param_1 != *(byte *)(iVar3 + 0x146)) || (param_2 != *(byte *)(iVar3 + 0x147))) ||
        (param_3 != *(byte *)(iVar3 + 0x148))) ||
       (((param_4 != *(byte *)(iVar3 + 0x149) || (param_5 != *(uint *)(iVar3 + 0x14a))) ||
        (*(char *)(iVar3 + 0x28e) != '\0')))) {
      uVar7 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
      (*extraout_w11)(uVar7,param_1,param_2,param_3,param_4,param_5,0);
      *(char *)(*piVar2 + 0x146) = (char)param_1;
      *(char *)(*piVar2 + 0x147) = (char)param_2;
      *(char *)(*piVar2 + 0x148) = (char)param_3;
      *(char *)(*piVar2 + 0x149) = (char)param_4;
      *(uint *)(*piVar2 + 0x14a) = param_5 & 0xff;
      *(undefined1 *)(*piVar2 + 0x28e) = 0;
      FUN_1000d4b8(iVar6);
      *(undefined4 *)(*piVar2 + 0x294) = 0;
    }
    do {
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(ZEXT48(piVar1),0x10);
      if (bVar5) {
        *piVar1 = *piVar1 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    DataMemoryBarrier(2,3);
  }
  return;
}

