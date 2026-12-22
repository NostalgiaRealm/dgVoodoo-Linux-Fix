/*
 * _grAlphaCombine@20_native at 10002a60
 * undefined _grAlphaCombine@20_native(void)
 * Address ranges: 10002a60-10002bdb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void _grAlphaCombine_20_native(uint param_1,uint param_2,uint param_3,uint param_4,int param_5)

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
    if ((((param_1 != *(byte *)(iVar3 + 0x14e)) || (param_2 != *(byte *)(iVar3 + 0x14f))) ||
        (param_3 != *(byte *)(iVar3 + 0x150))) ||
       ((param_4 != *(byte *)(iVar3 + 0x151) || (param_5 != *(int *)(iVar3 + 0x152))))) {
      uVar7 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
      (*extraout_w11)(uVar7,param_1,param_2,param_3,param_4,param_5);
      *(char *)(*piVar2 + 0x14e) = (char)param_1;
      *(char *)(*piVar2 + 0x14f) = (char)param_2;
      *(char *)(*piVar2 + 0x150) = (char)param_3;
      *(char *)(*piVar2 + 0x151) = (char)param_4;
      *(int *)(*piVar2 + 0x152) = param_5;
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

