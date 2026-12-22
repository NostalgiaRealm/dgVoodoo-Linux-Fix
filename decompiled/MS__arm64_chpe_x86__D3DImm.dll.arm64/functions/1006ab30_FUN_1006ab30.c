/*
 * FUN_1006ab30 at 1006ab30
 * undefined FUN_1006ab30(void)
 * Address ranges: 1006ab30-1006ad6b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1006ab30(int param_1,undefined4 param_2)

{
  int *piVar1;
  ushort uVar2;
  char cVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined **ppuVar8;
  uint uVar9;
  int *piVar10;
  undefined4 *puVar11;
  
  uVar2 = *(ushort *)(param_1 + 0x24);
  uVar9 = 0;
  if (uVar2 != 0) {
    do {
      iVar5 = FUN_100896b0(param_2,param_1 + 0x28 + uVar9 * 0x1c,0x10);
      if (iVar5 == 0) {
        iVar6 = param_1 + uVar9 * 0x1c;
        iVar5 = iVar6 + 0x28;
        piVar10 = (int *)(iVar6 + 0x40);
        puVar11 = (undefined4 *)(iVar6 + 0x38);
        goto LAB_1006ab9c;
      }
      uVar9 = uVar9 + 1;
    } while (uVar9 < uVar2);
  }
  iVar5 = 0;
  piVar10 = (int *)&DAT_00000018;
  puVar11 = (undefined4 *)&DAT_00000010;
LAB_1006ab9c:
  if (iVar5 == 0) {
    return 0;
  }
  piVar1 = (int *)(param_1 + 0x20);
  do {
    iVar6 = *piVar1;
    iVar5 = iVar6;
    if (iVar6 == 0) {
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
  while (iVar6 != 0) {
    DataMemoryBarrier(2,2);
    Yield();
    do {
      iVar6 = *piVar1;
      iVar5 = iVar6;
      if (iVar6 == 0) {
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
  iVar5 = 0;
  if (*piVar10 != 0) goto LAB_1006ad18;
  iVar5 = 0;
  if (piVar1 != (int *)0x0) {
    iVar5 = param_1;
  }
  bVar4 = true;
  iVar6 = FUN_100896b0(param_2,&DAT_100a45f0,0x10);
  if (iVar6 == 0) {
    puVar7 = (undefined4 *)FUN_100894d0(8);
    if (puVar7 != (undefined4 *)0x0) {
      puVar7[1] = iVar5;
      ppuVar8 = &PTR_FUN_100a4dfc;
      goto LAB_1006ace0;
    }
LAB_1006acec:
    puVar7 = (undefined4 *)0x0;
LAB_1006acf0:
    *piVar10 = (int)puVar7;
  }
  else {
    iVar6 = FUN_100896b0(param_2,&DAT_100a4580,0x10);
    if (iVar6 == 0) {
      puVar7 = (undefined4 *)FUN_100894d0(8);
      if (puVar7 == (undefined4 *)0x0) goto LAB_1006acec;
      puVar7[1] = iVar5;
      ppuVar8 = &PTR_FUN_100a4ddc;
LAB_1006ace0:
      *puVar7 = ppuVar8;
      goto LAB_1006acf0;
    }
    iVar6 = FUN_100896b0(param_2,&DAT_100a4590,0x10);
    if (iVar6 == 0) {
      puVar7 = (undefined4 *)FUN_100894d0(8);
      if (puVar7 == (undefined4 *)0x0) goto LAB_1006acec;
      puVar7[1] = iVar5;
      ppuVar8 = &PTR_FUN_100a4db8;
      goto LAB_1006ace0;
    }
    bVar4 = false;
    puVar7 = (undefined4 *)0x0;
  }
  iVar6 = 0;
  if (puVar7 == (undefined4 *)0x0) {
    iVar6 = -0x7ff8fff2;
  }
  iVar5 = -0x7fffbffe;
  if (bVar4) {
    iVar5 = iVar6;
  }
LAB_1006ad18:
  *piVar1 = 0;
  piVar10 = (int *)*puVar11;
  if (iVar5 < 0) {
    iVar5 = *piVar10;
  }
  else {
    do {
      iVar5 = *piVar10 + 1;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(ZEXT48(piVar10),0x10);
      if (bVar4) {
        *piVar10 = iVar5;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    DataMemoryBarrier(2,3);
  }
  return iVar5;
}

