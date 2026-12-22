/*
 * FUN_1006e730 at 1006e730
 * undefined FUN_1006e730(void)
 * Address ranges: 1006e730-1006e92f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1006e730(int param_1)

{
  int *piVar1;
  int iVar2;
  ushort uVar3;
  char cVar4;
  bool bVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined **ppuVar9;
  int *piVar10;
  uint uVar11;
  undefined4 *puVar12;
  
  iVar7 = *(int *)(param_1 + 4);
  uVar11 = 0;
  uVar3 = *(ushort *)(iVar7 + 8);
  if (uVar3 != 0) {
    do {
      iVar6 = FUN_100896b0(&DAT_100a45f0,iVar7 + 0xc + uVar11 * 0x1c,0x10);
      if (iVar6 == 0) {
        iVar2 = iVar7 + uVar11 * 0x1c;
        iVar6 = iVar2 + 0xc;
        piVar10 = (int *)(iVar2 + 0x24);
        puVar12 = (undefined4 *)(iVar2 + 0x1c);
        goto LAB_1006e7a0;
      }
      uVar11 = uVar11 + 1;
    } while (uVar11 < uVar3);
  }
  iVar6 = 0;
  piVar10 = (int *)&DAT_00000018;
  puVar12 = (undefined4 *)&DAT_00000010;
LAB_1006e7a0:
  if (iVar6 == 0) {
    return 0;
  }
  piVar1 = (int *)(iVar7 + 4);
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
  if (*piVar10 != 0) goto LAB_1006e8dc;
  iVar6 = 0;
  if (piVar1 != (int *)0x0) {
    iVar6 = iVar7;
  }
  bVar5 = true;
  iVar7 = FUN_100896b0(&DAT_100a45f0,&DAT_100a45f0,0x10);
  if (iVar7 == 0) {
    puVar8 = (undefined4 *)FUN_100894d0(8);
    if (puVar8 == (undefined4 *)0x0) {
LAB_1006e8b0:
      puVar8 = (undefined4 *)0x0;
    }
    else {
      puVar8[1] = iVar6;
      ppuVar9 = &PTR_FUN_100a4d08;
LAB_1006e8a4:
      *puVar8 = ppuVar9;
    }
    *piVar10 = (int)puVar8;
  }
  else {
    iVar7 = FUN_100896b0(&DAT_100a45f0,&DAT_100a4540,0x10);
    if (iVar7 == 0) {
      puVar8 = (undefined4 *)FUN_100894d0(8);
      if (puVar8 == (undefined4 *)0x0) goto LAB_1006e8b0;
      puVar8[1] = iVar6;
      ppuVar9 = &PTR_FUN_100a4ce0;
      goto LAB_1006e8a4;
    }
    bVar5 = false;
    puVar8 = (undefined4 *)0x0;
  }
  iVar7 = 0;
  if (puVar8 == (undefined4 *)0x0) {
    iVar7 = -0x7ff8fff2;
  }
  iVar6 = -0x7fffbffe;
  if (bVar5) {
    iVar6 = iVar7;
  }
LAB_1006e8dc:
  *piVar1 = 0;
  piVar10 = (int *)*puVar12;
  if (iVar6 < 0) {
    iVar7 = *piVar10;
  }
  else {
    do {
      iVar7 = *piVar10 + 1;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(ZEXT48(piVar10),0x10);
      if (bVar5) {
        *piVar10 = iVar7;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    DataMemoryBarrier(2,3);
  }
  return iVar7;
}

