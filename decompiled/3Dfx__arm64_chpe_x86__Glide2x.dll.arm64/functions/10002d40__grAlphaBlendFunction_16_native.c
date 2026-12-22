/*
 * _grAlphaBlendFunction@16_native at 10002d40
 * undefined _grAlphaBlendFunction@16_native(void)
 * Address ranges: 10002d40-10002e7b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void _grAlphaBlendFunction_16_native
               (undefined8 param_1,undefined8 param_2,uint param_3,uint param_4)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  char cVar5;
  bool bVar6;
  int iVar7;
  undefined4 uVar8;
  uint extraout_w1;
  uint extraout_w11;
  code *extraout_w11_00;
  
  iVar7 = FUN_1001e900();
  if (*(char *)(iVar7 + 0x3c) != '\0') {
    piVar1 = (int *)(iVar7 + 0x38);
    do {
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(ZEXT48(piVar1),0x10);
      if (bVar6) {
        *piVar1 = *piVar1 + 1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    DataMemoryBarrier(2,3);
    piVar2 = (int *)(iVar7 + 0xc);
    iVar7 = *piVar2;
    uVar3 = extraout_w11;
    if (0xf < (int)extraout_w11) {
      uVar3 = 0;
    }
    uVar4 = extraout_w1;
    if (0xf < (int)extraout_w1) {
      uVar4 = 0;
    }
    if ((((uVar3 != *(byte *)(iVar7 + 0xe2)) || (uVar4 != *(byte *)(iVar7 + 0xe3))) ||
        (param_3 != *(byte *)(iVar7 + 0xe4))) || (param_4 != *(byte *)(iVar7 + 0xe5))) {
      uVar8 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
      (*extraout_w11_00)(uVar8,uVar3,uVar4,param_3,param_4);
      *(char *)(*piVar2 + 0xe2) = (char)uVar3;
      *(char *)(*piVar2 + 0xe3) = (char)uVar4;
      *(char *)(*piVar2 + 0xe4) = (char)param_3;
      *(char *)(*piVar2 + 0xe5) = (char)param_4;
    }
    do {
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(ZEXT48(piVar1),0x10);
      if (bVar6) {
        *piVar1 = *piVar1 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    DataMemoryBarrier(2,3);
  }
  return;
}

