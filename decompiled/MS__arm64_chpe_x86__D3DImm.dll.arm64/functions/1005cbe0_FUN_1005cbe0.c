/*
 * FUN_1005cbe0 at 1005cbe0
 * undefined FUN_1005cbe0(void)
 * Address ranges: 1005cbe0-1005cd73
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1005cbe0(int *param_1,undefined4 param_2,int *param_3,int *param_4,int param_5)

{
  int iVar1;
  ushort uVar2;
  char cVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  int *piVar9;
  int *piVar10;
  
  uVar2 = *(ushort *)(param_1 + 1);
  uVar8 = 0;
  if (uVar2 != 0) {
    do {
      piVar10 = param_1 + uVar8 * 7 + 2;
      iVar5 = FUN_100896b0(param_2,piVar10,0x10);
      if (iVar5 == 0) {
        piVar9 = param_1 + uVar8 * 7 + 8;
        piVar7 = param_1 + uVar8 * 7 + 6;
        goto LAB_1005cc5c;
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < uVar2);
  }
  piVar10 = (int *)0x0;
  piVar9 = (int *)&DAT_00000018;
  piVar7 = (int *)&DAT_00000010;
LAB_1005cc5c:
  iVar6 = -0x7fffbffe;
  iVar5 = 0;
  if (piVar10 != (int *)0x0) {
    do {
      iVar1 = *param_1;
      iVar6 = iVar1;
      if (iVar1 == 0) {
        iVar6 = 1;
      }
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(ZEXT48(param_1),0x10);
      if (bVar4) {
        *param_1 = iVar6;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    DataMemoryBarrier(2,3);
    while (iVar1 != 0) {
      DataMemoryBarrier(2,2);
      Yield();
      do {
        iVar1 = *param_1;
        iVar6 = iVar1;
        if (iVar1 == 0) {
          iVar6 = 1;
        }
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(ZEXT48(param_1),0x10);
        if (bVar4) {
          *param_1 = iVar6;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      DataMemoryBarrier(2,3);
    }
    if (*piVar9 == 0) {
      if (param_5 != 0) {
        *piVar7 = *(int *)(param_5 + 0x10);
      }
      piVar10 = (int *)0x0;
      if (param_1 != (int *)0x0) {
        piVar10 = param_1 + -0x277;
      }
      iVar5 = FUN_10054930(piVar10,param_2,piVar9);
    }
    *param_1 = 0;
    piVar7 = (int *)*piVar7;
    if (iVar5 < 0) {
      iVar1 = *piVar7;
    }
    else {
      do {
        iVar1 = *piVar7 + 1;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(ZEXT48(piVar7),0x10);
        if (bVar4) {
          *piVar7 = iVar1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      DataMemoryBarrier(2,3);
    }
    if (param_3 != (int *)0x0) {
      *param_3 = *piVar9;
    }
    iVar6 = iVar5;
    if (param_4 != (int *)0x0) {
      *param_4 = iVar1;
    }
  }
  return iVar6;
}

