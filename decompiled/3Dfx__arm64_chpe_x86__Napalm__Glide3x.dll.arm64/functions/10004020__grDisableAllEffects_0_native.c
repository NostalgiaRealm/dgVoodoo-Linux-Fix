/*
 * _grDisableAllEffects@0_native at 10004020
 * undefined _grDisableAllEffects@0_native(void)
 * Address ranges: 10004020-1000434f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void _grDisableAllEffects_0_native(void)

{
  char *pcVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  char cVar5;
  bool bVar6;
  code *pcVar7;
  int iVar8;
  undefined4 uVar9;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  ulonglong uVar10;
  
  iVar8 = FUN_1000d7b8();
  pcVar1 = (char *)(iVar8 + 0x3c);
  if (*pcVar1 != '\0') {
    piVar2 = (int *)(iVar8 + 0x38);
    uVar10 = ZEXT48(piVar2);
    do {
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(uVar10,0x10);
      if (bVar6) {
        *piVar2 = *piVar2 + 1;
        cVar5 = ExclusiveMonitorsStatus();
      }
      pcVar7 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
    } while (cVar5 != '\0');
    DataMemoryBarrier(2,3);
    if (*pcVar1 != '\0') {
      do {
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(uVar10,0x10);
        if (bVar6) {
          *piVar2 = *piVar2 + 1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      DataMemoryBarrier(2,3);
      piVar3 = (int *)(iVar8 + 0xc);
      iVar4 = *piVar3;
      if ((((*(char *)(iVar4 + 0xe6) != '\x04') || (*(char *)(iVar4 + 0xe7) != '\0')) ||
          (*(char *)(iVar4 + 0xe8) != '\x04')) ||
         (((*(char *)(iVar4 + 0xe9) != '\0' || (*(char *)(iVar4 + 0xea) != '\0')) ||
          (*(char *)(iVar4 + 0xeb) != '\0')))) {
        uVar9 = (*pcVar7)();
        (*extraout_w11)(uVar9,4,0,0,4,0,0);
        *(undefined1 *)(*piVar3 + 0xe6) = 4;
        *(undefined1 *)(*piVar3 + 0xe7) = 0;
        *(undefined1 *)(*piVar3 + 0xe8) = 4;
        *(undefined1 *)(*piVar3 + 0xe9) = 0;
        *(undefined1 *)(*piVar3 + 0xea) = 0;
        *(undefined1 *)(*piVar3 + 0xeb) = 0;
      }
      do {
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(uVar10,0x10);
        if (bVar6) {
          *piVar2 = *piVar2 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      DataMemoryBarrier(2,3);
    }
    piVar3 = (int *)(iVar8 + 0xc);
    if (*pcVar1 != '\0') {
      do {
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(uVar10,0x10);
        if (bVar6) {
          *piVar2 = *piVar2 + 1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      DataMemoryBarrier(2,3);
      if (*(char *)(*piVar3 + 0x127) != '\a') {
        uVar9 = (*pcVar7)();
        (*extraout_w11_00)(uVar9,7);
        *(undefined1 *)(*piVar3 + 0x127) = 7;
      }
      do {
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(uVar10,0x10);
        if (bVar6) {
          *piVar2 = *piVar2 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      DataMemoryBarrier(2,3);
    }
    if (*pcVar1 != '\0') {
      do {
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(uVar10,0x10);
        if (bVar6) {
          *piVar2 = *piVar2 + 1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      DataMemoryBarrier(2,3);
      if (*(int *)(*piVar3 + 0x121) != 0) {
        uVar9 = (*pcVar7)();
        (*extraout_w11_01)(uVar9,0);
        *(undefined4 *)(*piVar3 + 0x121) = 0;
      }
      do {
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(uVar10,0x10);
        if (bVar6) {
          *piVar2 = *piVar2 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      DataMemoryBarrier(2,3);
    }
    FUN_10010128(iVar8,0);
    if (*pcVar1 != '\0') {
      do {
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(uVar10,0x10);
        if (bVar6) {
          *piVar2 = *piVar2 + 1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      DataMemoryBarrier(2,3);
      if (*(short *)(*piVar3 + 0x154) != 0) {
        uVar9 = (*pcVar7)();
        (*extraout_w11_02)(uVar9,0);
        *(undefined2 *)(*piVar3 + 0x154) = 0;
      }
      do {
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(uVar10,0x10);
        if (bVar6) {
          *piVar2 = *piVar2 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      DataMemoryBarrier(2,3);
    }
    do {
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(uVar10,0x10);
      if (bVar6) {
        *piVar2 = *piVar2 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    DataMemoryBarrier(2,3);
  }
  return;
}

