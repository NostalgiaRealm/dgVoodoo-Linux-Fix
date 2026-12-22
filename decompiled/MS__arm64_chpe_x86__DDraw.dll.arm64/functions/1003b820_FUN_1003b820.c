/*
 * FUN_1003b820 at 1003b820
 * undefined FUN_1003b820(void)
 * Address ranges: 1003b820-1003bb5b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1003b820(int param_1)

{
  int *piVar1;
  uint *puVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  char cVar8;
  bool bVar9;
  int iVar10;
  code *extraout_w11;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  
  if (*(char *)(param_1 + 0xb) != '\0') {
    return 0;
  }
  uVar13 = 0;
  uVar11 = (uint)*(ushort *)(param_1 + 8);
  if (uVar11 == 0) {
    return 0;
  }
  while (iVar10 = FUN_1009efb0(&DAT_100bfab0,param_1 + 0xc + uVar13 * 0x1c,0x10), iVar10 != 0) {
    uVar13 = uVar13 + 1;
    if (uVar11 <= uVar13) {
      return 0;
    }
  }
  iVar10 = param_1 + uVar13 * 0x1c;
  if (iVar10 == -0xc) {
    return 0;
  }
  piVar7 = *(int **)(iVar10 + 0x1c);
  piVar1 = (int *)(param_1 + 4);
  do {
    iVar3 = *piVar7 + -1;
    cVar8 = '\x01';
    bVar9 = (bool)ExclusiveMonitorPass(ZEXT48(piVar7),0x10);
    if (bVar9) {
      *piVar7 = iVar3;
      cVar8 = ExclusiveMonitorsStatus();
    }
  } while (cVar8 != '\0');
  DataMemoryBarrier(2,3);
  do {
    iVar6 = *piVar1;
    iVar5 = iVar6;
    if (iVar6 == 0) {
      iVar5 = 1;
    }
    cVar8 = '\x01';
    bVar9 = (bool)ExclusiveMonitorPass(ZEXT48(piVar1),0x10);
    if (bVar9) {
      *piVar1 = iVar5;
      cVar8 = ExclusiveMonitorsStatus();
    }
  } while (cVar8 != '\0');
  DataMemoryBarrier(2,3);
  while (iVar6 != 0) {
    DataMemoryBarrier(2,2);
    Yield();
    do {
      iVar6 = *piVar1;
      iVar5 = iVar6;
      if (iVar6 == 0) {
        iVar5 = 1;
      }
      cVar8 = '\x01';
      bVar9 = (bool)ExclusiveMonitorPass(ZEXT48(piVar1),0x10);
      if (bVar9) {
        *piVar1 = iVar5;
        cVar8 = ExclusiveMonitorsStatus();
      }
    } while (cVar8 != '\0');
    DataMemoryBarrier(2,3);
  }
  if ((iVar3 == 0) && (*(char *)(param_1 + 10) == '\0')) {
    *(undefined4 *)(iVar10 + 0x24) = 0;
  }
  iVar10 = 0;
  uVar13 = 0;
  uVar11 = (uint)*(ushort *)(param_1 + 8);
  if (uVar11 != 0) {
    do {
      uVar12 = 0;
      if (uVar13 != 0) {
        do {
          if (*(int *)(param_1 + 0x1c + uVar13 * 0x1c) == *(int *)(param_1 + 0x1c + uVar12 * 0x1c))
          goto LAB_1003b9a8;
          uVar12 = uVar12 + 1;
        } while (uVar12 < uVar13);
      }
      if (uVar12 == uVar13) {
        iVar10 = **(int **)(param_1 + 0x1c + uVar13 * 0x1c) + iVar10;
      }
LAB_1003b9a8:
      uVar13 = uVar13 + 1;
    } while (uVar13 < uVar11);
    if (iVar10 != 0) goto LAB_1003b9bc;
  }
  *(char *)(param_1 + 0xb) = '\x01';
LAB_1003b9bc:
  *piVar1 = 0;
  if (iVar10 != 0) {
    return iVar3;
  }
  iVar10 = (*(code *)PTR_FUN_100c9164)(DAT_100d1a74);
  if (iVar10 == 0) {
    FUN_10001be0(0);
  }
  iVar10 = *(int *)(param_1 + 0x58);
  if (iVar10 != 0) {
    puVar2 = (uint *)(iVar10 + 0x144);
    uVar13 = *puVar2;
    if (*(char *)(iVar10 + 0x14f) == '\0') {
      uVar11 = 0;
      if (uVar13 != 0) {
        do {
          piVar1 = (int *)(*(int *)(iVar10 + 0x140) + uVar11 * 4);
          if (*piVar1 == param_1) {
            *piVar1 = 0;
          }
          uVar11 = uVar11 + 1;
        } while (uVar11 < *puVar2);
      }
    }
    else {
      if (uVar13 != 0) {
        uVar11 = 0;
LAB_1003ba18:
        uVar12 = uVar11 + 1;
        if (*(int *)(*(int *)(iVar10 + 0x140) + uVar11 * 4) != param_1) goto code_r0x1003ba2c;
        if (uVar12 < uVar13) {
          do {
            puVar4 = (undefined4 *)(*(int *)(iVar10 + 0x140) + uVar12 * 4);
            uVar12 = uVar12 + 1;
            puVar4[-1] = *puVar4;
          } while (uVar12 < *puVar2);
        }
        *puVar2 = *puVar2 - 1;
      }
LAB_1003ba80:
      uVar13 = 0;
      if (*(uint *)(iVar10 + 300) != 0) {
        do {
          piVar1 = (int *)(*(int *)(*(int *)(iVar10 + 0x128) + uVar13 * 4) + 0x104);
          if (*piVar1 == param_1) {
            *piVar1 = 0;
          }
          uVar13 = uVar13 + 1;
        } while (uVar13 < *(uint *)(iVar10 + 300));
      }
    }
  }
  (*(code *)PTR_FUN_100c9100)(DAT_100d1a74);
  (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  (*extraout_w11)(param_1,1);
  return iVar3;
code_r0x1003ba2c:
  uVar11 = uVar12;
  if (uVar13 <= uVar12) goto LAB_1003ba80;
  goto LAB_1003ba18;
}

