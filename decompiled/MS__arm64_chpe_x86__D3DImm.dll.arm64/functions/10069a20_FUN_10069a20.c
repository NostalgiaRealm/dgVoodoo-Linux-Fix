/*
 * FUN_10069a20 at 10069a20
 * undefined FUN_10069a20(void)
 * Address ranges: 10069a20-10069c93
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_10069a20(int *param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  ushort uVar2;
  char cVar3;
  bool bVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined **ppuVar7;
  int *piVar8;
  uint uVar9;
  int *piVar10;
  int *piVar11;
  
  if (param_3 == (int *)0x0) {
    return -0x7ff8ffa9;
  }
  *param_3 = 0;
  uVar2 = *(ushort *)(param_1 + 1);
  uVar9 = 0;
  if (uVar2 != 0) {
    do {
      piVar11 = param_1 + uVar9 * 7 + 2;
      iVar5 = FUN_100896b0(param_2,piVar11,0x10);
      if (iVar5 == 0) {
        piVar8 = param_1 + uVar9 * 7 + 8;
        piVar10 = param_1 + uVar9 * 7 + 6;
        goto LAB_10069aa0;
      }
      uVar9 = uVar9 + 1;
    } while (uVar9 < uVar2);
  }
  piVar11 = (int *)0x0;
  piVar10 = (int *)&DAT_00000010;
  piVar8 = (int *)&DAT_00000018;
LAB_10069aa0:
  if (piVar11 == (int *)0x0) {
    return -0x7fffbffe;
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
  if (*piVar8 != 0) goto LAB_10069c48;
  bVar4 = true;
  iVar5 = FUN_100896b0(param_2,&DAT_100a45f0,0x10);
  if (iVar5 == 0) {
    puVar6 = (undefined4 *)FUN_100894d0(8);
    if (puVar6 == (undefined4 *)0x0) goto LAB_10069c1c;
    *puVar6 = &PTR_FUN_100a4d68;
    puVar6[1] = param_1;
LAB_10069c20:
    *piVar8 = (int)puVar6;
  }
  else {
    iVar5 = FUN_100896b0(param_2,&DAT_100a4510,0x10);
    if (iVar5 == 0) {
      puVar6 = (undefined4 *)FUN_100894d0(8);
      if (puVar6 != (undefined4 *)0x0) {
        puVar6[1] = param_1;
        ppuVar7 = &PTR_FUN_100a4d44;
LAB_10069c10:
        *puVar6 = ppuVar7;
        goto LAB_10069c20;
      }
LAB_10069c1c:
      puVar6 = (undefined4 *)0x0;
      goto LAB_10069c20;
    }
    iVar5 = FUN_100896b0(param_2,&DAT_100a4520,0x10);
    if (iVar5 == 0) {
      puVar6 = (undefined4 *)FUN_100894d0(8);
      if (puVar6 != (undefined4 *)0x0) {
        puVar6[1] = param_1;
        ppuVar7 = &PTR_FUN_100a4d2c;
        goto LAB_10069c10;
      }
      goto LAB_10069c1c;
    }
    iVar5 = FUN_100896b0(param_2,&DAT_100a4530,0x10);
    if (iVar5 == 0) {
      puVar6 = (undefined4 *)FUN_100894d0(8);
      if (puVar6 != (undefined4 *)0x0) {
        puVar6[1] = param_1;
        ppuVar7 = &PTR_FUN_100a4d14;
        goto LAB_10069c10;
      }
      goto LAB_10069c1c;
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
LAB_10069c48:
  *param_1 = 0;
  if (-1 < iVar5) {
    piVar10 = (int *)*piVar10;
    do {
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(ZEXT48(piVar10),0x10);
      if (bVar4) {
        *piVar10 = *piVar10 + 1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    DataMemoryBarrier(2,3);
  }
  *param_3 = *piVar8;
  return iVar5;
}

