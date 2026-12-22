/*
 * _grDisable@4_native at 10005190
 * undefined _grDisable@4_native(void)
 * Address ranges: 10005190-10005363
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void _grDisable_4_native(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  char cVar4;
  bool bVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  ulonglong uVar9;
  code *extraout_w11;
  
  iVar6 = FUN_1000d7b8();
  uVar9 = FUN_1000d868(iVar6);
  if (((uVar9 & 1) != 0) && (2 < param_1 - 1U)) {
    if (param_1 == 4) {
      *(undefined1 *)(iVar6 + 0x58) = 0;
    }
    else if (param_1 != 5) {
      if (param_1 == 6) {
        iVar7 = FUN_1000f900(iVar6);
        if (((&DAT_100b45c1)[iVar7 * 0x18] != '\0') && (piVar1 = (int *)(iVar6 + 0xc), *piVar1 != 0)
           ) {
          piVar2 = (int *)(iVar6 + 0x1c);
          iVar7 = 0;
          iVar6 = 0;
          if (0 < *(int *)(*piVar2 + 0x797)) {
            do {
              *(int *)(*piVar1 + iVar6 * 0x4e8 + 0x458) = iVar7;
              iVar3 = iVar6 * 0x4e8;
              iVar6 = iVar6 + 1;
              *(undefined4 *)(*piVar1 + iVar3 + 0x45c) = *(undefined4 *)(*piVar2 + 0x793);
              iVar7 = *(int *)(*piVar2 + 0x793) + iVar7;
            } while (iVar6 < *(int *)(*piVar2 + 0x797));
          }
        }
      }
      else if ((param_1 == 7) && (*(char *)(iVar6 + 0x3c) != '\0')) {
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
        uVar9 = FUN_1000e220(iVar6);
        if (((((uVar9 & 1) != 0) && (uVar9 = FUN_1000d868(iVar6), (uVar9 & 1) != 0)) &&
            (iVar7 = FUN_1000f900(iVar6), iVar7 == 4)) &&
           (*(char *)(*(int *)(iVar6 + 0xc) + 0xf0) != '\0')) {
          uVar8 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
          (*extraout_w11)(uVar8,0);
          *(undefined1 *)(*(int *)(iVar6 + 0xc) + 0xf0) = 0;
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
    }
  }
  return;
}

