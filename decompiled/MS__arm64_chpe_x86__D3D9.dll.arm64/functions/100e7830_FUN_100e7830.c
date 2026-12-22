/*
 * FUN_100e7830 at 100e7830
 * undefined FUN_100e7830(void)
 * Address ranges: 100e7830-100e7a17
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_100e7830(int param_1)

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
    puVar3 = (uint *)&DAT_00000dd0;
    if (*piVar7 != 0) {
      puVar3 = (uint *)(*piVar7 + -0x58e4);
    }
    if (((*puVar3 >> 2 & 1) == 0) && (*(int *)(DAT_1019ac54 + 0x20) == 0)) {
      bVar6 = false;
      *(undefined4 *)(DAT_1019ac54 + 0x1c) = 1;
    }
    else {
      bVar6 = true;
      iVar11 = (*(code *)PTR_FUN_10191124)(DAT_1019ac54);
      if (iVar11 == 0) {
        FUN_10007af0(0);
        bVar6 = true;
      }
    }
    iVar11 = 0;
    if (*piVar7 != 0) {
      iVar11 = *piVar7 + -0x66b4;
    }
    FUN_1000d860(iVar11,iVar8);
    FUN_10024940(iVar8);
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
      FUN_100e7360(iVar8);
      FUN_10156200(iVar8,0x270);
    }
    if (bVar6) {
      (*(code *)PTR_FUN_101910c4)(DAT_1019ac54);
    }
    else {
      *(undefined4 *)(DAT_1019ac54 + 0x1c) = 0;
    }
  }
  if (iVar2 == 0) {
    iVar8 = 0x66b4;
    if (iVar4 != 0) {
      iVar8 = iVar4;
    }
    FUN_100e8ba0(iVar8);
  }
  return iVar2;
}

