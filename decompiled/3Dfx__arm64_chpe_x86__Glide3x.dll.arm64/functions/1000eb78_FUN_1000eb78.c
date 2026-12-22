/*
 * FUN_1000eb78 at 1000eb78
 * undefined FUN_1000eb78(void)
 * Address ranges: 1000eb78-1000ee93
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1000eb78(int param_1,int param_2,uint param_3,undefined8 *param_4)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  code *pcVar5;
  int iVar6;
  undefined4 uVar7;
  undefined8 *puVar8;
  code *extraout_w11;
  code *extraout_w11_00;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  
  if (*(char *)(param_1 + 0x3c) == '\0') {
    return;
  }
  piVar1 = (int *)(param_1 + 0x38);
  do {
    cVar3 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(ZEXT48(piVar1),0x10);
    if (bVar4) {
      *piVar1 = *piVar1 + 1;
      cVar3 = ExclusiveMonitorsStatus();
    }
  } while (cVar3 != '\0');
  DataMemoryBarrier(2,3);
  iVar6 = FUN_1000d7c8(param_1);
  if ((((&DAT_100ac3f1)[iVar6 * 0x18] != '\0') ||
      (*(char *)(*(int *)(param_1 + 0x1c) + 0x7b5) == '\0')) || (param_2 == 0)) {
    if (*(char *)(param_1 + 0x3c) != '\0') {
      do {
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(ZEXT48(piVar1),0x10);
        if (bVar4) {
          *piVar1 = *piVar1 + 1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      DataMemoryBarrier(2,3);
      if ((param_3 < 3) ||
         ((param_3 == 3 && (iVar6 = FUN_1000d7c8(param_1), (&DAT_100ac3f5)[iVar6 * 0x18] != '\0'))))
      {
        pcVar5 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
        iVar6 = 0;
        if (0 < *(int *)(*(int *)(param_1 + 0x1c) + 0x797)) {
          do {
            iVar2 = *(int *)(param_1 + 0xc);
            if (param_3 - 2 < 2) {
              if (param_4 != (undefined8 *)0x0) {
                FUN_10088200(iVar2 + iVar6 * 0x4e8 + 0x404,param_4,0x400);
              }
            }
            else {
              if (param_3 == 0) {
                puVar8 = (undefined8 *)(iVar2 + iVar6 * 0x4e8 + 0x324);
              }
              else {
                if (param_3 != 1) goto LAB_1000edf0;
                puVar8 = (undefined8 *)(iVar2 + iVar6 * 0x4e8 + 0x394);
              }
              if (param_4 != (undefined8 *)0x0) {
                uVar11 = *param_4;
                uVar10 = param_4[3];
                uVar9 = param_4[2];
                puVar8[1] = param_4[1];
                *puVar8 = uVar11;
                puVar8[3] = uVar10;
                puVar8[2] = uVar9;
                uVar11 = param_4[4];
                uVar10 = param_4[7];
                uVar9 = param_4[6];
                puVar8[5] = param_4[5];
                puVar8[4] = uVar11;
                puVar8[7] = uVar10;
                puVar8[6] = uVar9;
                uVar11 = param_4[8];
                uVar10 = param_4[0xb];
                uVar9 = param_4[10];
                puVar8[9] = param_4[9];
                puVar8[8] = uVar11;
                puVar8[0xb] = uVar10;
                puVar8[10] = uVar9;
                uVar9 = param_4[0xc];
                puVar8[0xd] = param_4[0xd];
                puVar8[0xc] = uVar9;
              }
            }
LAB_1000edf0:
            uVar7 = (*pcVar5)();
            (*extraout_w11_00)(uVar7,iVar6,param_3,param_4,0,0x100);
            iVar6 = iVar6 + 1;
          } while (iVar6 < *(int *)(*(int *)(param_1 + 0x1c) + 0x797));
        }
      }
      do {
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(ZEXT48(piVar1),0x10);
        if (bVar4) {
          *piVar1 = *piVar1 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      DataMemoryBarrier(2,3);
    }
    goto LAB_1000ee5c;
  }
  if (*(int *)(*(int *)(param_1 + 0x1c) + 0x797) <= param_2 || 2 < param_3) goto LAB_1000ee5c;
  iVar6 = *(int *)(param_1 + 0xc);
  if (param_3 - 2 < 2) {
    if (param_4 != (undefined8 *)0x0) {
      FUN_10088200(iVar6 + param_2 * 0x4e8 + 0x404,param_4,0x400);
    }
  }
  else {
    if (param_3 == 0) {
      puVar8 = (undefined8 *)(iVar6 + param_2 * 0x4e8 + 0x324);
    }
    else {
      if (param_3 != 1) goto LAB_1000eca4;
      puVar8 = (undefined8 *)(iVar6 + param_2 * 0x4e8 + 0x394);
    }
    if (param_4 != (undefined8 *)0x0) {
      uVar11 = *param_4;
      uVar10 = param_4[3];
      uVar9 = param_4[2];
      puVar8[1] = param_4[1];
      *puVar8 = uVar11;
      puVar8[3] = uVar10;
      puVar8[2] = uVar9;
      uVar11 = param_4[4];
      uVar10 = param_4[7];
      uVar9 = param_4[6];
      puVar8[5] = param_4[5];
      puVar8[4] = uVar11;
      puVar8[7] = uVar10;
      puVar8[6] = uVar9;
      uVar11 = param_4[8];
      uVar10 = param_4[0xb];
      uVar9 = param_4[10];
      puVar8[9] = param_4[9];
      puVar8[8] = uVar11;
      puVar8[0xb] = uVar10;
      puVar8[10] = uVar9;
      uVar9 = param_4[0xc];
      puVar8[0xd] = param_4[0xd];
      puVar8[0xc] = uVar9;
    }
  }
LAB_1000eca4:
  uVar7 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  (*extraout_w11)(uVar7,param_2,param_3,param_4,0,0x100);
LAB_1000ee5c:
  do {
    cVar3 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(ZEXT48(piVar1),0x10);
    if (bVar4) {
      *piVar1 = *piVar1 + -1;
      cVar3 = ExclusiveMonitorsStatus();
    }
  } while (cVar3 != '\0');
  DataMemoryBarrier(2,3);
  return;
}

