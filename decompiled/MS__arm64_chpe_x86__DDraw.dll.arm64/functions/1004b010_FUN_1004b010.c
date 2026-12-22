/*
 * FUN_1004b010 at 1004b010
 * undefined FUN_1004b010(void)
 * Address ranges: 1004b010-1004b147
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1004b010(int param_1)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  code *extraout_w11;
  uint uVar8;
  
  piVar1 = (int *)(param_1 + 0x2c);
  do {
    iVar2 = *piVar1;
    iVar7 = iVar2;
    if (iVar2 == 0) {
      iVar7 = 1;
    }
    cVar3 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(ZEXT48(piVar1),0x10);
    if (bVar4) {
      *piVar1 = iVar7;
      cVar3 = ExclusiveMonitorsStatus();
    }
  } while (cVar3 != '\0');
  DataMemoryBarrier(2,3);
  while (iVar2 != 0) {
    DataMemoryBarrier(2,2);
    Yield();
    do {
      iVar2 = *piVar1;
      iVar7 = iVar2;
      if (iVar2 == 0) {
        iVar7 = 1;
      }
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(ZEXT48(piVar1),0x10);
      if (bVar4) {
        *piVar1 = iVar7;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    DataMemoryBarrier(2,3);
  }
  iVar7 = 0;
  uVar6 = 0;
  if (*(ushort *)(param_1 + 0x30) != 0) {
    do {
      uVar8 = 0;
      if (uVar6 != 0) {
        do {
          if (*(int *)(param_1 + 0x44 + uVar6 * 0x1c) == *(int *)(param_1 + 0x44 + uVar8 * 0x1c))
          goto LAB_1004b0ec;
          uVar8 = uVar8 + 1;
        } while (uVar8 < uVar6);
      }
      if (uVar8 == uVar6) {
        iVar7 = **(int **)(param_1 + 0x44 + uVar6 * 0x1c) + iVar7;
      }
LAB_1004b0ec:
      uVar6 = uVar6 + 1;
    } while (uVar6 < *(ushort *)(param_1 + 0x30));
  }
  *piVar1 = 0;
  if (iVar7 == 0) {
    DAT_100d1a60 = 1;
    uVar5 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(uVar5,1,0);
    DAT_100d1a60 = 0;
  }
  return;
}

