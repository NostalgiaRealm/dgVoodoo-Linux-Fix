/*
 * FUN_100624e0 at 100624e0
 * undefined FUN_100624e0(void)
 * Address ranges: 100624e0-100625c3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100624e0(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  char cVar4;
  bool bVar5;
  code *pcVar6;
  undefined4 uVar7;
  code *extraout_w11;
  code *extraout_w11_00;
  undefined1 auStack_30 [16];
  
  FUN_10096870(auStack_30);
  piVar1 = (int *)(param_1 + 0x94);
  piVar2 = (int *)(*piVar1 + 0xc);
  if (*piVar2 != 0) {
    do {
      iVar3 = *piVar2;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(ZEXT48(piVar2),0x10);
      if (bVar5) {
        *piVar2 = iVar3 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
      pcVar6 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
    } while (cVar4 != '\0');
    DataMemoryBarrier(2,3);
    if (iVar3 + -1 == 0) {
      uVar7 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
      (*extraout_w11)(uVar7);
      if (*(int *)(*piVar1 + 8) != 0) {
        uVar7 = (*pcVar6)();
        (*extraout_w11_00)(uVar7,1);
      }
      *(undefined4 *)(*piVar1 + 8) = 0;
    }
  }
  FUN_10001630(param_1 + 0x7c);
  FUN_100967c0(auStack_30);
  return;
}

