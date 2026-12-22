/*
 * FUN_10047b60 at 10047b60
 * undefined FUN_10047b60(void)
 * Address ranges: 10047b60-10047cfb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_10047b60(int param_1,undefined4 param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  ushort uVar3;
  char cVar4;
  bool bVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  uint uVar10;
  undefined4 *puVar11;
  
  iVar6 = -0x7ff8ffa9;
  if (param_3 != (int *)0x0) {
    *param_3 = 0;
    uVar3 = *(ushort *)(param_1 + 8);
    uVar10 = 0;
    if (uVar3 != 0) {
      do {
        iVar6 = FUN_1009efb0(param_2,param_1 + 0xc + uVar10 * 0x1c,0x10);
        if (iVar6 == 0) {
          iVar6 = param_1 + uVar10 * 0x1c;
          iVar7 = iVar6 + 0xc;
          piVar9 = (int *)(iVar6 + 0x24);
          puVar11 = (undefined4 *)(iVar6 + 0x1c);
          goto LAB_10047bd8;
        }
        uVar10 = uVar10 + 1;
      } while (uVar10 < uVar3);
    }
    iVar7 = 0;
    piVar9 = (int *)&DAT_00000018;
    puVar11 = (undefined4 *)&DAT_00000010;
LAB_10047bd8:
    iVar6 = -0x7fffbffe;
    if (iVar7 != 0) {
      piVar1 = (int *)(param_1 + 4);
      do {
        iVar2 = *piVar1;
        iVar7 = iVar2;
        if (iVar2 == 0) {
          iVar7 = 1;
        }
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(ZEXT48(piVar1),0x10);
        if (bVar5) {
          *piVar1 = iVar7;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      DataMemoryBarrier(2,3);
      while (iVar2 != 0) {
        DataMemoryBarrier(2,2);
        Yield();
        do {
          iVar2 = *piVar1;
          iVar7 = iVar2;
          if (iVar2 == 0) {
            iVar7 = 1;
          }
          cVar4 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(ZEXT48(piVar1),0x10);
          if (bVar5) {
            *piVar1 = iVar7;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        DataMemoryBarrier(2,3);
      }
      iVar7 = 0;
      if (*piVar9 == 0) {
        iVar2 = 0;
        if (piVar1 != (int *)0x0) {
          iVar2 = param_1;
        }
        iVar7 = FUN_1009efb0(param_2,&DAT_100bfab0,0x10);
        if (iVar7 == 0) {
          *piVar9 = iVar2;
          iVar7 = 0;
        }
        else {
          iVar8 = FUN_1009efb0(param_2,&DAT_100bfac0,0x10);
          iVar7 = iVar6;
          if (iVar8 == 0) {
            *piVar9 = iVar2;
            iVar7 = 0;
          }
        }
      }
      iVar6 = iVar7;
      *piVar1 = 0;
      if (-1 < iVar6) {
        piVar1 = (int *)*puVar11;
        do {
          cVar4 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(ZEXT48(piVar1),0x10);
          if (bVar5) {
            *piVar1 = *piVar1 + 1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        DataMemoryBarrier(2,3);
      }
      *param_3 = *piVar9;
    }
  }
  return iVar6;
}

