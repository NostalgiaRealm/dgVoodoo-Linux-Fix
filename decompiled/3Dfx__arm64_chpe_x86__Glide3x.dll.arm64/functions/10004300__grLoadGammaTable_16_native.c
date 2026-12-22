/*
 * _grLoadGammaTable@16_native at 10004300
 * undefined _grLoadGammaTable@16_native(void)
 * Address ranges: 10004300-10004427
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void _grLoadGammaTable_16_native(undefined8 param_1,undefined8 param_2,int param_3,int param_4)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  char cVar4;
  bool bVar5;
  int iVar6;
  undefined4 uVar7;
  int extraout_w1;
  uint uVar8;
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
    uVar8 = 0;
    do {
      *(float *)(*piVar2 + uVar8 * 0xc + 0x11d4) = (float)*(uint *)(extraout_w1 + uVar8 * 4) / 255.0
      ;
      *(float *)(*piVar2 + uVar8 * 0xc + 0x11d8) = (float)*(uint *)(param_3 + uVar8 * 4) / 255.0;
      iVar6 = uVar8 * 4;
      iVar3 = uVar8 + 0x17d;
      uVar8 = uVar8 + 1;
      *(float *)(*piVar2 + iVar3 * 0xc) = (float)*(uint *)(param_4 + iVar6) / 255.0;
    } while (uVar8 < 0x100);
    uVar7 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)(*piVar2,*piVar2 + 0x11d4);
    (*extraout_w11)(uVar7);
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

