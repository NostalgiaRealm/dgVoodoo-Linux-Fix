/*
 * FUN_10107220 at 10107220
 * undefined FUN_10107220(void)
 * Address ranges: 10107220-101073cb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10107220(undefined4 *param_1)

{
  int *piVar1;
  uint *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  char cVar5;
  bool bVar6;
  int iVar7;
  uint uVar8;
  
  piVar1 = param_1 + 2;
  do {
    iVar7 = *piVar1;
    cVar5 = '\x01';
    bVar6 = (bool)ExclusiveMonitorPass(ZEXT48(piVar1),0x10);
    if (bVar6) {
      *piVar1 = iVar7 + -1;
      cVar5 = ExclusiveMonitorsStatus();
    }
  } while (cVar5 != '\0');
  DataMemoryBarrier(2,3);
  if (iVar7 + -1 + param_1[1] == 0) {
    if (((*(uint *)(param_1[4] + 0xdd0) >> 2 & 1) == 0) && (*(int *)(DAT_1019ac54 + 0x20) == 0)) {
      bVar6 = false;
      *(undefined4 *)(DAT_1019ac54 + 0x1c) = 1;
    }
    else {
      bVar6 = true;
      iVar7 = (*(code *)PTR_FUN_10191124)(DAT_1019ac54);
      if (iVar7 == 0) {
        FUN_10007af0(0);
        bVar6 = true;
      }
    }
    iVar7 = param_1[4];
    puVar2 = (uint *)(iVar7 + 0x6788);
    uVar4 = *puVar2;
    if (uVar4 != 0) {
      uVar8 = 0;
      do {
        if (*(undefined4 **)(*(int *)(iVar7 + 0x6784) + uVar8 * 4) == param_1) {
          if (uVar8 != 0xffffffff) {
            uVar8 = uVar8 + 1;
            if (uVar8 < uVar4) {
              do {
                puVar3 = (undefined4 *)(*(int *)(iVar7 + 0x6784) + uVar8 * 4);
                uVar8 = uVar8 + 1;
                puVar3[-1] = *puVar3;
              } while (uVar8 < *(uint *)(iVar7 + 0x6788));
            }
            *puVar2 = *puVar2 - 1;
          }
          break;
        }
        uVar8 = uVar8 + 1;
      } while (uVar8 < uVar4);
    }
    FUN_10156200(param_1[0x9a],0x254);
    param_1[0x9a] = 0;
    FUN_10156270(param_1[0x9b]);
    *(undefined8 *)(param_1 + 0x9b) = 0;
    FUN_100ac4c0(param_1 + 5);
    *param_1 = &PTR_FUN_10184dbc;
    FUN_10156200(param_1,0x27c);
    if (bVar6) {
      (*(code *)PTR_FUN_101910c4)(DAT_1019ac54);
    }
    else {
      *(undefined4 *)(DAT_1019ac54 + 0x1c) = 0;
    }
  }
  return;
}

