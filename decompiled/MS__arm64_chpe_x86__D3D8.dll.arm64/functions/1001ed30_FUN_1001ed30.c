/*
 * FUN_1001ed30 at 1001ed30
 * undefined FUN_1001ed30(void)
 * Address ranges: 1001ed30-1001f083
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1001ed30(int param_1,uint param_2,int param_3,int *param_4,uint param_5)

{
  int *piVar1;
  uint uVar2;
  uint *puVar3;
  char cVar4;
  bool bVar5;
  bool bVar6;
  int iVar7;
  undefined8 uVar8;
  uint uVar9;
  code *extraout_w11;
  int iVar10;
  undefined1 auVar11 [16];
  
  iVar10 = -0x7789f794;
  if ((param_2 == 0) && (param_3 == 0)) {
    param_3 = *(int *)(param_1 + 0x10);
  }
  piVar1 = (int *)(param_1 + 0x2c);
  puVar3 = (uint *)&DAT_00000b0c;
  if (*piVar1 != 0) {
    puVar3 = (uint *)(*piVar1 + -0x4dd4);
  }
  if (((*puVar3 >> 2 & 1) == 0) && (*(int *)(DAT_1015d114 + 0x20) == 0)) {
    bVar6 = false;
    *(undefined4 *)(DAT_1015d114 + 0x1c) = 1;
  }
  else {
    bVar6 = true;
    iVar7 = (*(code *)PTR_FUN_10154124)(DAT_1015d114);
    if (iVar7 == 0) {
      FUN_10006d80(0);
      bVar6 = true;
    }
  }
  if ((*(int *)(param_1 + 0x44) == 0) ||
     (((*(uint *)(param_1 + 0x34) >> 9 & 1) == 0 && (*(char *)(param_1 + 99) == '\0')))) {
    if ((*(int *)(param_1 + 0xc) == 0) && (*(int *)(param_1 + 8) == 0)) {
      piVar1 = (int *)(param_1 + 0x1c);
      do {
        iVar7 = *piVar1;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(ZEXT48(piVar1),0x10);
        if (bVar5) {
          *piVar1 = iVar7 + 1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      DataMemoryBarrier(2,3);
      if (iVar7 + 1 != 1) {
        do {
          cVar4 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(ZEXT48(piVar1),0x10);
          if (bVar5) {
            *piVar1 = *piVar1 + -1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        DataMemoryBarrier(2,3);
        goto LAB_1001f03c;
      }
      *(int *)(param_1 + 0xc) = *(int *)(param_1 + 4);
    }
    *param_4 = *(int *)(param_1 + 4) + param_2;
    if ((*(int *)(param_1 + 0x40) == 0) && ((param_5 >> 0xd & 1) != 0)) {
      *(undefined4 *)(param_1 + 0x14) = 0;
      uVar9 = *(uint *)(param_1 + 0x10);
LAB_1001f008:
      *(uint *)(param_1 + 0x18) = uVar9;
    }
    else {
      uVar2 = param_2 + param_3;
      if (param_2 < *(uint *)(param_1 + 0x14)) {
        *(uint *)(param_1 + 0x14) = param_2;
      }
      if (*(uint *)(param_1 + 0x18) < uVar2) {
        *(uint *)(param_1 + 0x18) = uVar2;
        uVar9 = *(uint *)(param_1 + 0x10);
        if (uVar9 < uVar2) goto LAB_1001f008;
      }
    }
    iVar10 = 0;
  }
  else {
    if (*(int *)(param_1 + 0xc) == 0) {
      iVar7 = 0;
      if (*piVar1 != 0) {
        iVar7 = *piVar1 + -0x58e0;
      }
      FUN_1000d4c0(iVar7,param_1);
      if ((((param_5 & 0x2000) == 0) || (*(char *)(param_1 + 0x61) == '\0')) ||
         (*(char *)(param_1 + 0x62) != '\0')) {
        uVar8 = 0;
      }
      else {
        uVar8 = 1;
      }
      auVar11 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)
                          (*(int *)(param_1 + 0x44),uVar8,(param_5 & 0x3000) != 0);
      iVar7 = (*extraout_w11)(auVar11._0_8_ & 0xffffffff,auVar11._8_8_ & 0xffffffff);
      if (iVar7 == 0) {
        if (*(uint *)(param_1 + 0x5c) != 0xffffffff) {
          puVar3 = (uint *)&DAT_00005890;
          if (*piVar1 != 0) {
            puVar3 = (uint *)(*piVar1 + -0x50);
          }
          *puVar3 = *puVar3 | 1 << (ulonglong)(*(uint *)(param_1 + 0x5c) & 0x1f);
        }
        *(bool *)(param_1 + 0x62) = (param_5 & 0x2000) != 0;
        goto LAB_1001ef0c;
      }
    }
    else {
LAB_1001ef0c:
      iVar10 = 0;
    }
    *param_4 = *(int *)(param_1 + 0xc) + param_2;
    if (iVar10 < 0) goto LAB_1001f03c;
  }
  iVar7 = *(int *)(param_1 + 0x58);
  *(int *)(param_1 + 0x58) = iVar7 + 1;
  if (iVar7 == 0) {
    FUN_1011ec60(*(undefined4 *)(param_1 + 0xc),0,*(undefined4 *)(param_1 + 0x10));
  }
LAB_1001f03c:
  if (bVar6) {
    (*(code *)PTR_FUN_101540c0)(DAT_1015d114);
  }
  else {
    *(undefined4 *)(DAT_1015d114 + 0x1c) = 0;
  }
  return iVar10;
}

