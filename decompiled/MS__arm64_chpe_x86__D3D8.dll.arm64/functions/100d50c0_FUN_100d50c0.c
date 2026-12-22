/*
 * FUN_100d50c0 at 100d50c0
 * undefined FUN_100d50c0(void)
 * Address ranges: 100d50c0-100d542f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_100d50c0(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  char cVar6;
  bool bVar7;
  int iVar8;
  code *pcVar9;
  undefined4 uVar10;
  int iVar11;
  int iVar12;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  uint uVar13;
  
  piVar1 = (int *)(param_1 + 4);
  iVar12 = 0;
  if (*piVar1 != 0) {
    piVar2 = (int *)(param_1 + 0x10);
    iVar3 = *piVar2;
    iVar4 = *(int *)(param_1 + 0x14);
    do {
      iVar12 = *piVar1 + -1;
      cVar6 = '\x01';
      bVar7 = (bool)ExclusiveMonitorPass(ZEXT48(piVar1),0x10);
      if (bVar7) {
        *piVar1 = iVar12;
        cVar6 = ExclusiveMonitorsStatus();
      }
      pcVar9 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
    } while (cVar6 != '\0');
    DataMemoryBarrier(2,3);
    if (*(int *)(param_1 + 8) + iVar12 == 0) {
      iVar8 = param_1 + -0x5c;
      if (((*(uint *)(*piVar2 + 0xb0c) >> 2 & 1) == 0) && (*(int *)(DAT_1015d114 + 0x20) == 0)) {
        bVar7 = false;
        *(undefined4 *)(DAT_1015d114 + 0x1c) = 1;
      }
      else {
        bVar7 = true;
        iVar11 = (*(code *)PTR_FUN_10154124)(DAT_1015d114);
        if (iVar11 == 0) {
          FUN_10006d80(0);
          bVar7 = true;
        }
      }
      if ((*(int *)(param_1 + 0x1c) == 0) && (*(int *)(param_1 + 0x18) == 0)) {
        FUN_1000cd60(*piVar2,iVar8);
      }
      puVar5 = *(undefined4 **)(param_1 + -0x58);
      iVar11 = puVar5[0x2f] + -1;
      puVar5[0x2f] = iVar11;
      if (iVar11 == 0) {
        uVar13 = 0;
        if (puVar5[0x16] != 0) {
          do {
            uVar10 = (*pcVar9)();
            (*extraout_w11)(uVar10);
            uVar13 = uVar13 + 1;
          } while (uVar13 < (uint)puVar5[0x16]);
        }
        FUN_1011e2b0(puVar5[0x15]);
        puVar5[0x15] = 0;
        *(undefined8 *)(puVar5 + 0x16) = 0;
        if (((uint)puVar5[0xd] >> 3 & 1) == 0) {
          FUN_100378b0(puVar5,puVar5[0x2d],puVar5[4] * 0x40 + 0xfffU & 0xfffff000);
        }
        iVar11 = puVar5[0x24];
        if (iVar11 != 0) {
          (*(code *)PTR_FUN_10154018)(iVar11);
          puVar5[0x24] = 0;
          puVar5[0x29] = 0;
        }
        if (((puVar5[0x1b] == 0) && (puVar5[0x1c] == 0)) && (puVar5[0x14] != 0)) {
          uVar10 = (*pcVar9)();
          (*extraout_w11_00)(uVar10);
        }
        iVar11 = puVar5[0x2d];
        if (iVar11 - 1U < 0xfffffffe) {
          (*(code *)PTR_FUN_10154048)(iVar11);
        }
        puVar5[0x2d] = -1;
        *puVar5 = &PTR_FUN_1014848c;
        FUN_1011e2b0(puVar5[0x15]);
        FUN_1011e240(puVar5,0xc0);
      }
      *(int *)(param_1 + -0x58) = 0;
      iVar11 = *(int *)(param_1 + -0x38);
      if (iVar11 != 0) {
        FUN_1011e2d0(*(undefined4 *)(iVar11 + -4));
      }
      *(int *)(param_1 + -0x38) = 0;
      if (iVar8 != 0) {
        FUN_100d4c00(iVar8);
        FUN_1011e240(iVar8,0x7c);
      }
      if (bVar7) {
        (*(code *)PTR_FUN_101540c0)(DAT_1015d114);
      }
      else {
        *(undefined4 *)(DAT_1015d114 + 0x1c) = 0;
      }
    }
    if (iVar4 == 0) {
      if (iVar12 == 0) {
        FUN_100c4a90(iVar3 + 0x58e0);
      }
    }
    else {
      uVar10 = (*pcVar9)();
      iVar12 = (*extraout_w11_01)(uVar10);
    }
  }
  return iVar12;
}

