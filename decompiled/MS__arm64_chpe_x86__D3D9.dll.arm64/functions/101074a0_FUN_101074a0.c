/*
 * FUN_101074a0 at 101074a0
 * undefined FUN_101074a0(void)
 * Address ranges: 101074a0-1010766b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_101074a0(undefined4 *param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  uint *puVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  char cVar8;
  bool bVar9;
  int iVar10;
  uint uVar11;
  
  piVar1 = param_1 + 4;
  iVar6 = *piVar1;
  piVar2 = param_1 + 1;
  do {
    iVar3 = *piVar2 + -1;
    cVar8 = '\x01';
    bVar9 = (bool)ExclusiveMonitorPass(ZEXT48(piVar2),0x10);
    if (bVar9) {
      *piVar2 = iVar3;
      cVar8 = ExclusiveMonitorsStatus();
    }
  } while (cVar8 != '\0');
  DataMemoryBarrier(2,3);
  if (param_1[2] + iVar3 == 0) {
    if (((*(uint *)(*piVar1 + 0xdd0) >> 2 & 1) == 0) && (*(int *)(DAT_1019ac54 + 0x20) == 0)) {
      bVar9 = false;
      *(undefined4 *)(DAT_1019ac54 + 0x1c) = 1;
    }
    else {
      bVar9 = true;
      iVar10 = (*(code *)PTR_FUN_10191124)(DAT_1019ac54);
      if (iVar10 == 0) {
        FUN_10007af0(0);
        bVar9 = true;
      }
    }
    iVar10 = *piVar1;
    puVar4 = (uint *)(iVar10 + 0x6788);
    uVar7 = *puVar4;
    if (uVar7 != 0) {
      uVar11 = 0;
      do {
        if (*(undefined4 **)(*(int *)(iVar10 + 0x6784) + uVar11 * 4) == param_1) {
          if (uVar11 != 0xffffffff) {
            uVar11 = uVar11 + 1;
            if (uVar11 < uVar7) {
              do {
                puVar5 = (undefined4 *)(*(int *)(iVar10 + 0x6784) + uVar11 * 4);
                uVar11 = uVar11 + 1;
                puVar5[-1] = *puVar5;
              } while (uVar11 < *(uint *)(iVar10 + 0x6788));
            }
            *puVar4 = *puVar4 - 1;
          }
          break;
        }
        uVar11 = uVar11 + 1;
      } while (uVar11 < uVar7);
    }
    FUN_10156200(param_1[0x9a],0x254);
    param_1[0x9a] = 0;
    FUN_10156270(param_1[0x9b]);
    *(undefined8 *)(param_1 + 0x9b) = 0;
    FUN_100ac4c0(param_1 + 5);
    *param_1 = &PTR_FUN_10184dbc;
    FUN_10156200(param_1,0x27c);
    if (bVar9) {
      (*(code *)PTR_FUN_101910c4)(DAT_1019ac54);
    }
    else {
      *(undefined4 *)(DAT_1019ac54 + 0x1c) = 0;
    }
  }
  if (iVar3 == 0) {
    FUN_100e8ba0(iVar6 + 0x66b4);
  }
  return iVar3;
}

