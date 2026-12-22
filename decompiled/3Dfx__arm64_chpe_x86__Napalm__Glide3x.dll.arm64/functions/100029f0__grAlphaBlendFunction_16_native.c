/*
 * _grAlphaBlendFunction@16_native at 100029f0
 * undefined _grAlphaBlendFunction@16_native(void)
 * Address ranges: 100029f0-10002b63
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
  
  iVar7 = FUN_1000d7b8();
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
    if ((((uVar3 != *(byte *)(iVar7 + 0xe6)) || (uVar4 != *(byte *)(iVar7 + 0xe7))) ||
        (param_3 != *(byte *)(iVar7 + 0xe8))) ||
       (((param_4 != *(byte *)(iVar7 + 0xe9) || (*(char *)(iVar7 + 0xea) != '\0')) ||
        (*(char *)(iVar7 + 0xeb) != '\0')))) {
      uVar8 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
      (*extraout_w11_00)(uVar8,uVar3,uVar4,0,param_3,param_4,0);
      *(char *)(*piVar2 + 0xe6) = (char)uVar3;
      *(char *)(*piVar2 + 0xe7) = (char)uVar4;
      *(char *)(*piVar2 + 0xe8) = (char)param_3;
      *(char *)(*piVar2 + 0xe9) = (char)param_4;
      *(undefined1 *)(*piVar2 + 0xea) = 0;
      *(undefined1 *)(*piVar2 + 0xeb) = 0;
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

