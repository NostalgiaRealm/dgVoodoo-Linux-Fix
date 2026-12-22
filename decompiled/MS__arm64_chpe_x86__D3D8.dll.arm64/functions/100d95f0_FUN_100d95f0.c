/*
 * FUN_100d95f0 at 100d95f0
 * undefined FUN_100d95f0(void)
 * Address ranges: 100d95f0-100d97e3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_100d95f0(int param_1)

{
  int *piVar1;
  int iVar2;
  uint *puVar3;
  int iVar4;
  char cVar5;
  bool bVar6;
  int *piVar7;
  int iVar8;
  code *pcVar9;
  undefined4 uVar10;
  int iVar11;
  code *extraout_w11;
  code *extraout_w11_00;
  uint uVar12;
  
  piVar7 = (int *)(param_1 + -0xb4);
  iVar4 = *piVar7;
  piVar1 = (int *)(param_1 + 4);
  do {
    iVar2 = *piVar1 + -1;
    cVar5 = '\x01';
    bVar6 = (bool)ExclusiveMonitorPass(ZEXT48(piVar1),0x10);
    if (bVar6) {
      *piVar1 = iVar2;
      cVar5 = ExclusiveMonitorsStatus();
    }
  } while (cVar5 != '\0');
  DataMemoryBarrier(2,3);
  if (*(int *)(param_1 + 8) + iVar2 == 0) {
    iVar8 = param_1 + -200;
    puVar3 = (uint *)&DAT_00000b0c;
    if (*piVar7 != 0) {
      puVar3 = (uint *)(*piVar7 + -0x4dd4);
    }
    if (((*puVar3 >> 2 & 1) == 0) && (*(int *)(DAT_1015d114 + 0x20) == 0)) {
      bVar6 = false;
      *(undefined4 *)(DAT_1015d114 + 0x1c) = 1;
    }
    else {
      bVar6 = true;
      iVar11 = (*(code *)PTR_FUN_10154124)(DAT_1015d114);
      if (iVar11 == 0) {
        FUN_10006d80(0);
        bVar6 = true;
      }
    }
    iVar11 = 0;
    if (*piVar7 != 0) {
      iVar11 = *piVar7 + -0x58e0;
    }
    FUN_1000cc60(iVar11,iVar8);
    pcVar9 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
    uVar12 = 0;
    if (*(ushort *)(param_1 + -0x98) != 0) {
      do {
        (*pcVar9)();
        (*extraout_w11)(iVar8,uVar12);
        uVar12 = uVar12 + 1;
      } while (uVar12 < *(ushort *)(param_1 + -0x98));
    }
    if (*(int *)(param_1 + -0x34) != 0) {
      uVar10 = (*pcVar9)();
      (*extraout_w11_00)(uVar10);
    }
    *(int *)(param_1 + -0x34) = 0;
    if (iVar8 != 0) {
      FUN_100d8cc0(iVar8);
      FUN_1011e240(iVar8,0xd8);
    }
    if (bVar6) {
      (*(code *)PTR_FUN_101540c0)(DAT_1015d114);
    }
    else {
      *(undefined4 *)(DAT_1015d114 + 0x1c) = 0;
    }
  }
  if (iVar2 == 0) {
    iVar8 = 0x58e0;
    if (iVar4 != 0) {
      iVar8 = iVar4;
    }
    FUN_100c4a90(iVar8);
  }
  return iVar2;
}

