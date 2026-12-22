/*
 * _guTexMemQueryAvail@4_native at 10007ba0
 * undefined _guTexMemQueryAvail@4_native(void)
 * Address ranges: 10007ba0-10007cd7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int _guTexMemQueryAvail_4_native(int param_1)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  int iVar5;
  ulonglong uVar6;
  int iVar7;
  ulonglong uVar8;
  
  iVar5 = FUN_1001fb40();
  iVar7 = 0;
  if (*(char *)(iVar5 + 0x3c) != '\0') {
    piVar1 = (int *)(iVar5 + 0x38);
    uVar8 = ZEXT48(piVar1);
    do {
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(uVar8,0x10);
      if (bVar4) {
        *piVar1 = *piVar1 + 1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    DataMemoryBarrier(2,3);
    if (param_1 < *(int *)(*(int *)(iVar5 + 0x1c) + 0x797)) {
      uVar6 = FUN_1001fd58(iVar5);
      if ((uVar6 & 1) == 0) {
        iVar7 = 0;
      }
      else {
        iVar2 = *(int *)(iVar5 + 0x1c);
        iVar7 = 0;
        if (param_1 < *(int *)(iVar2 + 0x797)) {
          if (*(char *)(iVar5 + 0x3c) == '\0') {
            iVar7 = *(int *)(iVar2 + 0x793);
          }
          else {
            do {
              cVar3 = '\x01';
              bVar4 = (bool)ExclusiveMonitorPass(uVar8,0x10);
              if (bVar4) {
                *piVar1 = *piVar1 + 1;
                cVar3 = ExclusiveMonitorsStatus();
              }
            } while (cVar3 != '\0');
            DataMemoryBarrier(2,3);
            iVar7 = *(int *)(*(int *)(iVar5 + 0xc) + param_1 * 0x4e8 + 0x2a4);
            do {
              cVar3 = '\x01';
              bVar4 = (bool)ExclusiveMonitorPass(uVar8,0x10);
              if (bVar4) {
                *piVar1 = *piVar1 + -1;
                cVar3 = ExclusiveMonitorsStatus();
              }
            } while (cVar3 != '\0');
            DataMemoryBarrier(2,3);
          }
        }
        iVar7 = iVar7 + -0x10;
      }
      iVar7 = iVar7 - *(int *)(iVar5 + param_1 * 4 + 100);
    }
    do {
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(uVar8,0x10);
      if (bVar4) {
        *piVar1 = *piVar1 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    DataMemoryBarrier(2,3);
  }
  return iVar7;
}

