/*
 * FUN_100479c0 at 100479c0
 * undefined FUN_100479c0(void)
 * Address ranges: 100479c0-10047b4b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_100479c0(int param_1)

{
  int *piVar1;
  ushort uVar2;
  char cVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int *piVar9;
  undefined4 *puVar10;
  
  uVar2 = *(ushort *)(param_1 + 8);
  uVar8 = 0;
  if (uVar2 != 0) {
    do {
      iVar5 = FUN_1009efb0(&DAT_100bfab0,param_1 + 0xc + uVar8 * 0x1c,0x10);
      if (iVar5 == 0) {
        iVar6 = param_1 + uVar8 * 0x1c;
        iVar5 = iVar6 + 0xc;
        piVar9 = (int *)(iVar6 + 0x24);
        puVar10 = (undefined4 *)(iVar6 + 0x1c);
        goto LAB_10047a24;
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < uVar2);
  }
  iVar5 = 0;
  piVar9 = (int *)&DAT_00000018;
  puVar10 = (undefined4 *)&DAT_00000010;
LAB_10047a24:
  iVar6 = 0;
  if (iVar5 == 0) {
    iVar6 = -0x7fffbffe;
  }
  iVar7 = 0;
  if (iVar5 != 0) {
    piVar1 = (int *)(param_1 + 4);
    do {
      iVar7 = *piVar1;
      iVar5 = iVar7;
      if (iVar7 == 0) {
        iVar5 = 1;
      }
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(ZEXT48(piVar1),0x10);
      if (bVar4) {
        *piVar1 = iVar5;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    DataMemoryBarrier(2,3);
    while (iVar7 != 0) {
      DataMemoryBarrier(2,2);
      Yield();
      do {
        iVar7 = *piVar1;
        iVar5 = iVar7;
        if (iVar7 == 0) {
          iVar5 = 1;
        }
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(ZEXT48(piVar1),0x10);
        if (bVar4) {
          *piVar1 = iVar5;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      DataMemoryBarrier(2,3);
    }
    if (*piVar9 == 0) {
      iVar5 = 0;
      if (piVar1 != (int *)0x0) {
        iVar5 = param_1;
      }
      iVar6 = FUN_1009efb0(&DAT_100bfab0,&DAT_100bfab0,0x10);
      if (iVar6 == 0) {
        *piVar9 = iVar5;
        iVar6 = 0;
      }
      else {
        iVar7 = FUN_1009efb0(&DAT_100bfab0,&DAT_100bfac0,0x10);
        iVar6 = -0x7fffbffe;
        if (iVar7 == 0) {
          *piVar9 = iVar5;
          iVar6 = 0;
        }
      }
    }
    *piVar1 = 0;
    piVar9 = (int *)*puVar10;
    if (iVar6 < 0) {
      iVar7 = *piVar9;
    }
    else {
      do {
        iVar7 = *piVar9 + 1;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(ZEXT48(piVar9),0x10);
        if (bVar4) {
          *piVar9 = iVar7;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      DataMemoryBarrier(2,3);
    }
  }
  return iVar7;
}

