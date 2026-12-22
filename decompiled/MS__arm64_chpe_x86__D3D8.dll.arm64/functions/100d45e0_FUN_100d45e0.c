/*
 * FUN_100d45e0 at 100d45e0
 * undefined FUN_100d45e0(void)
 * Address ranges: 100d45e0-100d495b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_100d45e0(int param_1,uint param_2,int param_3,int *param_4,uint param_5)

{
  uint uVar1;
  char *pcVar2;
  int iVar3;
  char cVar4;
  bool bVar5;
  int *piVar6;
  int *piVar7;
  uint *puVar8;
  bool bVar9;
  int iVar10;
  undefined8 uVar11;
  code *extraout_w11;
  undefined4 uVar12;
  undefined1 auVar13 [16];
  
  uVar12 = 0x8876086c;
  if ((param_2 == 0) && (param_3 == 0)) {
    param_3 = *(int *)(param_1 + -0x3c);
  }
  piVar6 = (int *)(param_1 + -0x20);
  puVar8 = (uint *)&DAT_00000b0c;
  if (*piVar6 != 0) {
    puVar8 = (uint *)(*piVar6 + -0x4dd4);
  }
  if (((*puVar8 >> 2 & 1) == 0) && (*(int *)(DAT_1015d114 + 0x20) == 0)) {
    bVar9 = false;
    *(undefined4 *)(DAT_1015d114 + 0x1c) = 1;
  }
  else {
    bVar9 = true;
    iVar10 = (*(code *)PTR_FUN_10154124)(DAT_1015d114);
    if (iVar10 == 0) {
      FUN_10006d80(0);
      bVar9 = true;
    }
  }
  if ((*(int *)(param_1 + -0xc) == 0) ||
     (((*(uint *)(param_1 + -0x18) >> 9 & 1) == 0 && (*(char *)(param_1 + -1) == '\0')))) {
    if ((*(int *)(param_1 + -0x40) == 0) && (*(int *)(param_1 + -0x44) == 0)) {
      piVar6 = (int *)(param_1 + -0x30);
      do {
        iVar10 = *piVar6;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(ZEXT48(piVar6),0x10);
        if (bVar5) {
          *piVar6 = iVar10 + 1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      DataMemoryBarrier(2,3);
      if (iVar10 + 1 != 1) {
        do {
          cVar4 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(ZEXT48(piVar6),0x10);
          if (bVar5) {
            *piVar6 = *piVar6 + -1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        DataMemoryBarrier(2,3);
        goto LAB_100d48fc;
      }
      *(int *)(param_1 + -0x40) = *(int *)(param_1 + -0x48);
    }
    uVar1 = param_3 + param_2;
    *param_4 = *(int *)(param_1 + -0x48) + param_2;
    if (param_2 < *(uint *)(param_1 + -0x38)) {
      *(uint *)(param_1 + -0x38) = param_2;
    }
    puVar8 = (uint *)(param_1 + -0x34);
    if (*puVar8 < uVar1) {
      *puVar8 = uVar1;
      if (*(uint *)(param_1 + -0x3c) < uVar1) {
        *puVar8 = *(uint *)(param_1 + -0x3c);
      }
    }
    uVar12 = 0;
    goto LAB_100d48fc;
  }
  iVar10 = *piVar6;
  piVar7 = (int *)(param_1 + -0x40);
  pcVar2 = &DAT_00000010;
  if (iVar10 != 0) {
    pcVar2 = (char *)(iVar10 + -0x58d0);
  }
  if (*pcVar2 == '\0') {
    if ((*piVar7 == 0) && (*(int *)(param_1 + -0x44) == 0)) {
      piVar6 = (int *)(param_1 + -0x30);
      do {
        iVar10 = *piVar6;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(ZEXT48(piVar6),0x10);
        if (bVar5) {
          *piVar6 = iVar10 + 1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      DataMemoryBarrier(2,3);
      if (iVar10 + 1 != 1) {
        do {
          cVar4 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(ZEXT48(piVar6),0x10);
          if (bVar5) {
            *piVar6 = *piVar6 + -1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        DataMemoryBarrier(2,3);
        uVar12 = 0x8876086c;
        goto LAB_100d48fc;
      }
      *piVar7 = *(int *)(param_1 + -0x48);
    }
    iVar10 = *(int *)(param_1 + -0x48);
    uVar12 = 0;
  }
  else {
    if (*piVar7 == 0) {
      iVar3 = 0;
      if (iVar10 != 0) {
        iVar3 = iVar10 + -0x58e0;
      }
      FUN_1000d530(iVar3,param_1 + -0x4c);
      if ((((param_5 & 0x2000) == 0) || (*(char *)(param_1 + -3) == '\0')) ||
         (*(char *)(param_1 + -2) != '\0')) {
        uVar11 = 0;
      }
      else {
        uVar11 = 1;
      }
      auVar13 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)
                          (*(int *)(param_1 + -0xc),uVar11,(param_5 & 0x3000) != 0);
      iVar10 = (*extraout_w11)(auVar13._0_8_ & 0xffffffff,auVar13._8_8_ & 0xffffffff);
      if (iVar10 == 0) {
        if (*(char *)(param_1 + -4) != '\0') {
          puVar8 = (uint *)&DAT_00005898;
          if (*piVar6 != 0) {
            puVar8 = (uint *)(*piVar6 + -0x48);
          }
          *puVar8 = *puVar8 | 1;
        }
        *(bool *)(param_1 + -2) = (param_5 & 0x2000) != 0;
        goto LAB_100d47d4;
      }
    }
    else {
LAB_100d47d4:
      uVar12 = 0;
    }
    iVar10 = *piVar7;
  }
  *param_4 = iVar10 + param_2;
LAB_100d48fc:
  if (bVar9) {
    (*(code *)PTR_FUN_101540c0)(DAT_1015d114);
  }
  else {
    *(undefined4 *)(DAT_1015d114 + 0x1c) = 0;
  }
  return uVar12;
}

