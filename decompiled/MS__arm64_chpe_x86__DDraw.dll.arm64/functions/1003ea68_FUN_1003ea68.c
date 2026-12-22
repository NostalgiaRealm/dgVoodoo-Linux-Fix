/*
 * FUN_1003ea68 at 1003ea68
 * undefined FUN_1003ea68(void)
 * Address ranges: 1003ea68-1003ed3f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1003ea68(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  ushort uVar3;
  char cVar4;
  bool bVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined **ppuVar9;
  uint uVar10;
  int *piVar11;
  undefined4 *puVar12;
  
  uVar3 = *(ushort *)(param_1 + 0x48);
  uVar10 = 0;
  if (uVar3 != 0) {
    do {
      iVar6 = FUN_1009efb0(param_2,param_1 + 0x4c + uVar10 * 0x1c,0x10);
      if (iVar6 == 0) {
        iVar2 = param_1 + uVar10 * 0x1c;
        iVar6 = iVar2 + 0x4c;
        piVar11 = (int *)(iVar2 + 100);
        puVar12 = (undefined4 *)(iVar2 + 0x5c);
        goto LAB_1003ead0;
      }
      uVar10 = uVar10 + 1;
    } while (uVar10 < uVar3);
  }
  iVar6 = 0;
  piVar11 = (int *)&DAT_00000018;
  puVar12 = (undefined4 *)&DAT_00000010;
LAB_1003ead0:
  if (iVar6 == 0) {
    return 0;
  }
  piVar1 = (int *)(param_1 + 0x44);
  do {
    iVar2 = *piVar1;
    iVar6 = iVar2;
    if (iVar2 == 0) {
      iVar6 = 1;
    }
    cVar4 = '\x01';
    bVar5 = (bool)ExclusiveMonitorPass(ZEXT48(piVar1),0x10);
    if (bVar5) {
      *piVar1 = iVar6;
      cVar4 = ExclusiveMonitorsStatus();
    }
  } while (cVar4 != '\0');
  DataMemoryBarrier(2,3);
  while (iVar2 != 0) {
    DataMemoryBarrier(2,2);
    Yield();
    do {
      iVar2 = *piVar1;
      iVar6 = iVar2;
      if (iVar2 == 0) {
        iVar6 = 1;
      }
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(ZEXT48(piVar1),0x10);
      if (bVar5) {
        *piVar1 = iVar6;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    DataMemoryBarrier(2,3);
  }
  iVar6 = 0;
  if (*piVar11 != 0) goto LAB_1003ecf4;
  iVar2 = 0;
  if (piVar1 != (int *)0x0) {
    iVar2 = param_1;
  }
  iVar6 = FUN_1009efb0(param_2,&DAT_100bfab0,0x10);
  if (iVar6 == 0) {
    puVar7 = (undefined4 *)FUN_1009ec20(8);
    if (puVar7 == (undefined4 *)0x0) goto LAB_1003ecd8;
    *puVar7 = &PTR_FUN_100c0920;
    puVar7[1] = iVar2;
  }
  else {
    iVar6 = FUN_1009efb0(param_2,&DAT_100bf8a0,0x10);
    if (iVar6 == 0) {
      puVar7 = (undefined4 *)FUN_1009ec20(8);
      if (puVar7 != (undefined4 *)0x0) {
        puVar7[1] = iVar2;
        ppuVar9 = &PTR_FUN_100c08c4;
LAB_1003eccc:
        *puVar7 = ppuVar9;
        goto LAB_1003ecdc;
      }
    }
    else {
      iVar6 = FUN_1009efb0(param_2,&DAT_100bf8b0,0x10);
      if (iVar6 == 0) {
        puVar7 = (undefined4 *)FUN_1009ec20(8);
        if (puVar7 != (undefined4 *)0x0) {
          puVar7[1] = iVar2;
          ppuVar9 = &PTR_FUN_100c0864;
          goto LAB_1003eccc;
        }
      }
      else {
        iVar6 = FUN_1009efb0(param_2,&DAT_100bf8c0,0x10);
        if (iVar6 == 0) {
          puVar7 = (undefined4 *)FUN_1009ec20(8);
          if (puVar7 != (undefined4 *)0x0) {
            puVar7[1] = iVar2;
            ppuVar9 = &PTR_FUN_100c07f4;
            goto LAB_1003eccc;
          }
        }
        else {
          iVar6 = FUN_1009efb0(param_2,&DAT_100bf8d0,0x10);
          if (iVar6 == 0) {
            puVar7 = (undefined4 *)FUN_1009ec20(8);
            if (puVar7 != (undefined4 *)0x0) {
              puVar7[1] = iVar2;
              ppuVar9 = &PTR_FUN_100c077c;
              goto LAB_1003eccc;
            }
          }
          else {
            iVar8 = FUN_1009efb0(param_2,&DAT_100bf860,0x10);
            iVar6 = -0x7fffbffe;
            if (iVar8 != 0) goto LAB_1003ecf4;
            puVar7 = (undefined4 *)FUN_1009ec20(8);
            if (puVar7 != (undefined4 *)0x0) {
              puVar7[1] = iVar2;
              ppuVar9 = &PTR_FUN_100c0760;
              goto LAB_1003eccc;
            }
          }
        }
      }
    }
LAB_1003ecd8:
    puVar7 = (undefined4 *)0x0;
  }
LAB_1003ecdc:
  *piVar11 = (int)puVar7;
  iVar6 = 0;
  if (puVar7 == (undefined4 *)0x0) {
    iVar6 = -0x7ff8fff2;
  }
LAB_1003ecf4:
  *piVar1 = 0;
  piVar11 = (int *)*puVar12;
  if (iVar6 < 0) {
    iVar6 = *piVar11;
  }
  else {
    do {
      iVar6 = *piVar11 + 1;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(ZEXT48(piVar11),0x10);
      if (bVar5) {
        *piVar11 = iVar6;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    DataMemoryBarrier(2,3);
  }
  return iVar6;
}

