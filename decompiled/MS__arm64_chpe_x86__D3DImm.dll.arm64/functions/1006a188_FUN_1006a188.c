/*
 * FUN_1006a188 at 1006a188
 * undefined FUN_1006a188(void)
 * Address ranges: 1006a188-1006a3c7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1006a188(int param_1,undefined4 param_2)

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
  
  uVar2 = *(ushort *)(param_1 + 8);
  uVar9 = 0;
  if (uVar2 != 0) {
    do {
      iVar5 = FUN_100896b0(param_2,param_1 + 0xc + uVar9 * 0x1c,0x10);
      if (iVar5 == 0) {
        iVar6 = param_1 + uVar9 * 0x1c;
        iVar5 = iVar6 + 0xc;
        piVar10 = (int *)(iVar6 + 0x24);
        puVar11 = (undefined4 *)(iVar6 + 0x1c);
        goto LAB_1006a1f4;
      }
      uVar9 = uVar9 + 1;
    } while (uVar9 < uVar2);
  }
  iVar5 = 0;
  piVar10 = (int *)&DAT_00000018;
  puVar11 = (undefined4 *)&DAT_00000010;
LAB_1006a1f4:
  if (iVar5 == 0) {
    return 0;
  }
  piVar1 = (int *)(param_1 + 4);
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
  if (*piVar10 != 0) goto LAB_1006a374;
  iVar5 = 0;
  if (piVar1 != (int *)0x0) {
    iVar5 = param_1;
  }
  bVar4 = true;
  iVar6 = FUN_100896b0(param_2,&DAT_100a45f0,0x10);
  if (iVar6 == 0) {
    puVar7 = (undefined4 *)FUN_100894d0(8);
    if (puVar7 == (undefined4 *)0x0) goto LAB_1006a348;
    *puVar7 = &PTR_FUN_100a4dac;
    puVar7[1] = iVar5;
LAB_1006a34c:
    *piVar10 = (int)puVar7;
  }
  else {
    iVar6 = FUN_100896b0(param_2,&DAT_100a44e0,0x10);
    if (iVar6 == 0) {
      puVar7 = (undefined4 *)FUN_100894d0(8);
      if (puVar7 != (undefined4 *)0x0) {
        puVar7[1] = iVar5;
        ppuVar8 = &PTR_FUN_100a4d8c;
LAB_1006a33c:
        *puVar7 = ppuVar8;
        goto LAB_1006a34c;
      }
LAB_1006a348:
      puVar7 = (undefined4 *)0x0;
      goto LAB_1006a34c;
    }
    iVar6 = FUN_100896b0(param_2,&DAT_100a44f0,0x10);
    if (iVar6 == 0) {
      puVar7 = (undefined4 *)FUN_100894d0(8);
      if (puVar7 != (undefined4 *)0x0) {
        puVar7[1] = iVar5;
        ppuVar8 = &PTR_FUN_100a4d74;
        goto LAB_1006a33c;
      }
      goto LAB_1006a348;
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
LAB_1006a374:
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

