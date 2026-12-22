/*
 * FUN_1000d2f0 at 1000d2f0
 * undefined FUN_1000d2f0(void)
 * Address ranges: 1000d2f0-1000d437
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1000d2f0(int param_1,int param_2)

{
  int *piVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  undefined4 uVar5;
  ulonglong uVar6;
  code *extraout_w11;
  
  uVar6 = FUN_1000d868(param_1);
  if (((uVar6 & 1) != 0) && (2 < param_2 - 1U)) {
    if (param_2 == 4) {
      *(undefined1 *)(param_1 + 0x58) = 0;
    }
    else if (param_2 != 5) {
      if (param_2 == 6) {
        iVar4 = FUN_1000f900(param_1);
        if ((&DAT_100b45c1)[iVar4 * 0x18] != '\0') {
          FUN_1000e188(param_1);
        }
      }
      else if ((param_2 == 7) && (*(char *)(param_1 + 0x3c) != '\0')) {
        piVar1 = (int *)(param_1 + 0x38);
        do {
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(ZEXT48(piVar1),0x10);
          if (bVar3) {
            *piVar1 = *piVar1 + 1;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
        DataMemoryBarrier(2,3);
        uVar6 = FUN_1000e220(param_1);
        if (((((uVar6 & 1) != 0) && (uVar6 = FUN_1000d868(param_1), (uVar6 & 1) != 0)) &&
            (iVar4 = FUN_1000f900(param_1), iVar4 == 4)) &&
           (*(char *)(*(int *)(param_1 + 0xc) + 0xf0) != '\0')) {
          uVar5 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
          (*extraout_w11)(uVar5,0);
          *(undefined1 *)(*(int *)(param_1 + 0xc) + 0xf0) = 0;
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
    }
  }
  return;
}

