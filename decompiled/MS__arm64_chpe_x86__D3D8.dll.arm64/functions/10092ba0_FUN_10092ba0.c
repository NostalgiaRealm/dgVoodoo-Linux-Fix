/*
 * FUN_10092ba0 at 10092ba0
 * undefined FUN_10092ba0(void)
 * Address ranges: 10092ba0-10092fe7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10092ba0(int param_1)

{
  int *piVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  char cVar7;
  bool bVar8;
  code *pcVar9;
  undefined4 uVar10;
  int *piVar11;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  code *extraout_w11_03;
  code *extraout_w11_04;
  code *extraout_w11_05;
  ulonglong uVar12;
  uint uVar13;
  undefined1 auVar14 [16];
  
  pcVar9 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  piVar1 = (int *)(param_1 + 0x1cf20);
  if (*piVar1 != 0) {
    uVar13 = 0;
    puVar2 = (uint *)(param_1 + 0x1cff0);
    if (*puVar2 != 0) {
      do {
        uVar10 = (*pcVar9)();
        (*extraout_w11)(uVar10);
        uVar13 = uVar13 + 1;
      } while (uVar13 < *puVar2);
    }
    *puVar2 = 0;
    uVar13 = 0;
    puVar2 = (uint *)(param_1 + 0x1cfd8);
    if (*puVar2 != 0) {
      if (*puVar2 == 0) {
        piVar11 = (int *)&DAT_00000004;
        goto LAB_10092cc4;
      }
      do {
        piVar11 = (int *)(*(int *)(param_1 + 0x1cfd4) + (uVar13 << 4 | 0xc));
LAB_10092cc4:
        iVar4 = *piVar11;
        iVar5 = *(int *)(param_1 + 0x1cfe4);
        iVar6 = *(int *)(param_1 + 0x1cfe0);
        iVar3 = iVar6 + 0x4a0;
        (*(code *)PTR_FUN_10154074)(iVar3);
        piVar11 = (int *)(iVar6 + iVar5 * 0x1510 + 0x7f4);
        if (iVar4 == *piVar11) {
          *piVar11 = 0;
        }
        (*pcVar9)();
        (*extraout_w11_00)(iVar4);
        (*(code *)PTR_FUN_101540c0)(iVar3);
        uVar13 = uVar13 + 1;
      } while (uVar13 < *puVar2);
    }
    FUN_1011e2b0(*(undefined4 *)(param_1 + 0x1cfd0));
    *(undefined4 *)(param_1 + 0x1cfd0) = 0;
    *puVar2 = 0;
    uVar13 = 0;
    *(undefined4 *)(param_1 + 0x1cfd4) = 0;
    *(undefined4 *)(param_1 + 0x1cfdc) = 0;
    puVar2 = (uint *)(param_1 + 0x1d20c);
    if (*puVar2 != 0) {
      do {
        uVar12 = *(ulonglong *)(*(int *)(param_1 + 0x1d204) + uVar13 * 0x40 + 0x34);
        if ((int)(uVar12 >> 0x20) != 0) {
          uVar10 = (*pcVar9)();
          (*extraout_w11_01)(uVar10);
        }
        if ((int)uVar12 != 0) {
          (*pcVar9)();
          (*extraout_w11_02)(uVar12 & 0xffffffff);
        }
        uVar13 = uVar13 + 1;
      } while (uVar13 < *puVar2);
    }
    *puVar2 = 0;
    iVar3 = *(int *)(param_1 + 0x1d220);
    if (iVar3 != 0) {
      FUN_100f1e20(*piVar1,*(undefined4 *)(param_1 + 0x34),iVar3);
      *(int *)(param_1 + 0x1d220) = 0;
    }
    if (*(int *)(param_1 + 0x1d21c) != 0) {
      uVar10 = (*pcVar9)();
      (*extraout_w11_03)(uVar10);
      *(int *)(param_1 + 0x1d21c) = 0;
    }
    uVar13 = 0;
    do {
      iVar3 = param_1 + uVar13 * 4;
      piVar11 = (int *)(iVar3 + 0x1d0fc);
      iVar4 = *piVar11;
      if (iVar4 != 0) {
        FUN_100f1e20(*(undefined4 *)(param_1 + 0x1cf20),*(undefined4 *)(param_1 + 0x34),iVar4);
        *piVar11 = 0;
      }
      piVar11 = (int *)(iVar3 + 0x1cffc);
      if (*piVar11 != 0) {
        uVar10 = (*pcVar9)();
        (*extraout_w11_04)(uVar10);
        *piVar11 = 0;
      }
      uVar13 = uVar13 + 1;
    } while (uVar13 < 0x40);
    FUN_100f1ef0(*piVar1,*(undefined4 *)(param_1 + 0x34),*(undefined4 *)(param_1 + 0x1d1fc));
    *(undefined4 *)(param_1 + 0x1d1fc) = 0;
    uVar10 = (*pcVar9)();
    auVar14 = (*extraout_w11_05)(uVar10);
    *(undefined4 *)(param_1 + 0x1d200) = 0;
    auVar14 = FUN_100f1910(auVar14._0_8_,auVar14._8_8_,0x28,param_1 + 0x1cf28);
    FUN_100f1b20(auVar14._0_8_,auVar14._8_8_,1,param_1 + 0x1cfc8,param_1 + 0x1cfcc);
    piVar11 = (int *)(*piVar1 + 0x49c);
    do {
      iVar3 = *piVar11;
      if (iVar3 == param_1) {
        iVar3 = 0;
      }
      cVar7 = '\x01';
      bVar8 = (bool)ExclusiveMonitorPass(ZEXT48(piVar11),0x10);
      if (bVar8) {
        *piVar11 = iVar3;
        cVar7 = ExclusiveMonitorsStatus();
      }
    } while (cVar7 != '\0');
    DataMemoryBarrier(2,3);
    FUN_100f3510(*piVar1,*(undefined4 *)(param_1 + 0x34));
    FUN_100f1718(*piVar1);
    *piVar1 = 0;
  }
  return;
}

