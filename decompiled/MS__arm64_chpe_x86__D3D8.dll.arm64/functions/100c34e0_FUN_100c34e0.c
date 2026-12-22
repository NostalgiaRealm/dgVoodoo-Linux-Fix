/*
 * FUN_100c34e0 at 100c34e0
 * undefined FUN_100c34e0(void)
 * Address ranges: 100c34e0-100c36c7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_100c34e0(int param_1)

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
  uint uVar10;
  int iVar11;
  code *extraout_w11;
  
  piVar7 = (int *)(param_1 + -100);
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
    iVar8 = param_1 + -0x78;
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
    FUN_1000cb80(iVar11,iVar8);
    FUN_1001eb20(iVar8);
    pcVar9 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
    iVar11 = *(int *)(param_1 + -0x14);
    if (iVar11 != 0) {
      do {
        iVar11 = iVar11 + -1;
        uVar10 = (uint)*(ushort *)(param_1 + -0x48);
        while (uVar10 != 0) {
          uVar10 = uVar10 - 1;
          (*pcVar9)();
          (*extraout_w11)(iVar8,iVar11,uVar10);
        }
      } while (iVar11 != 0);
    }
    *(undefined4 *)(param_1 + -0x34) = 0;
    if (iVar8 != 0) {
      FUN_100c2dc0(iVar8);
      FUN_1011e240(iVar8,0x268);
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

