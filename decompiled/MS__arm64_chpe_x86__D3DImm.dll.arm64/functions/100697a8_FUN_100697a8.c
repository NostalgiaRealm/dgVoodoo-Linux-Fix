/*
 * FUN_100697a8 at 100697a8
 * undefined FUN_100697a8(void)
 * Address ranges: 100697a8-10069a0f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_100697a8(int *param_1,undefined4 param_2)

{
  int iVar1;
  ushort uVar2;
  char cVar3;
  bool bVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined **ppuVar7;
  uint uVar8;
  int *piVar9;
  int *piVar10;
  int *piVar11;
  
  uVar2 = *(ushort *)(param_1 + 1);
  uVar8 = 0;
  if (uVar2 != 0) {
    do {
      piVar10 = param_1 + uVar8 * 7 + 2;
      iVar5 = FUN_100896b0(param_2,piVar10,0x10);
      if (iVar5 == 0) {
        piVar9 = param_1 + uVar8 * 7 + 8;
        piVar11 = param_1 + uVar8 * 7 + 6;
        goto LAB_10069814;
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < uVar2);
  }
  piVar10 = (int *)0x0;
  piVar9 = (int *)&DAT_00000018;
  piVar11 = (int *)&DAT_00000010;
LAB_10069814:
  if (piVar10 == (int *)0x0) {
    return 0;
  }
  do {
    iVar1 = *param_1;
    iVar5 = iVar1;
    if (iVar1 == 0) {
      iVar5 = 1;
    }
    cVar3 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(ZEXT48(param_1),0x10);
    if (bVar4) {
      *param_1 = iVar5;
      cVar3 = ExclusiveMonitorsStatus();
    }
  } while (cVar3 != '\0');
  DataMemoryBarrier(2,3);
  while (iVar1 != 0) {
    DataMemoryBarrier(2,2);
    Yield();
    do {
      iVar1 = *param_1;
      iVar5 = iVar1;
      if (iVar1 == 0) {
        iVar5 = 1;
      }
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(ZEXT48(param_1),0x10);
      if (bVar4) {
        *param_1 = iVar5;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    DataMemoryBarrier(2,3);
  }
  iVar5 = 0;
  if (*piVar9 != 0) goto LAB_100699c0;
  bVar4 = true;
  iVar5 = FUN_100896b0(param_2,&DAT_100a45f0,0x10);
  if (iVar5 == 0) {
    puVar6 = (undefined4 *)FUN_100894d0(8);
    if (puVar6 == (undefined4 *)0x0) goto LAB_10069994;
    *puVar6 = &PTR_FUN_100a4d68;
    puVar6[1] = param_1;
LAB_10069998:
    *piVar9 = (int)puVar6;
  }
  else {
    iVar5 = FUN_100896b0(param_2,&DAT_100a4510,0x10);
    if (iVar5 == 0) {
      puVar6 = (undefined4 *)FUN_100894d0(8);
      if (puVar6 != (undefined4 *)0x0) {
        puVar6[1] = param_1;
        ppuVar7 = &PTR_FUN_100a4d44;
LAB_10069988:
        *puVar6 = ppuVar7;
        goto LAB_10069998;
      }
LAB_10069994:
      puVar6 = (undefined4 *)0x0;
      goto LAB_10069998;
    }
    iVar5 = FUN_100896b0(param_2,&DAT_100a4520,0x10);
    if (iVar5 == 0) {
      puVar6 = (undefined4 *)FUN_100894d0(8);
      if (puVar6 != (undefined4 *)0x0) {
        puVar6[1] = param_1;
        ppuVar7 = &PTR_FUN_100a4d2c;
        goto LAB_10069988;
      }
      goto LAB_10069994;
    }
    iVar5 = FUN_100896b0(param_2,&DAT_100a4530,0x10);
    if (iVar5 == 0) {
      puVar6 = (undefined4 *)FUN_100894d0(8);
      if (puVar6 != (undefined4 *)0x0) {
        puVar6[1] = param_1;
        ppuVar7 = &PTR_FUN_100a4d14;
        goto LAB_10069988;
      }
      goto LAB_10069994;
    }
    bVar4 = false;
    puVar6 = (undefined4 *)0x0;
  }
  iVar1 = 0;
  if (puVar6 == (undefined4 *)0x0) {
    iVar1 = -0x7ff8fff2;
  }
  iVar5 = -0x7fffbffe;
  if (bVar4) {
    iVar5 = iVar1;
  }
LAB_100699c0:
  *param_1 = 0;
  piVar11 = (int *)*piVar11;
  if (iVar5 < 0) {
    iVar5 = *piVar11;
  }
  else {
    do {
      iVar5 = *piVar11 + 1;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(ZEXT48(piVar11),0x10);
      if (bVar4) {
        *piVar11 = iVar5;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    DataMemoryBarrier(2,3);
  }
  return iVar5;
}

