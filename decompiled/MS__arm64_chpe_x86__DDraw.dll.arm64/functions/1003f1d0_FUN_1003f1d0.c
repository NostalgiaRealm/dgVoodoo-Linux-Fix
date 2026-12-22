/*
 * FUN_1003f1d0 at 1003f1d0
 * undefined FUN_1003f1d0(void)
 * Address ranges: 1003f1d0-1003f597
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1003f1d0(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  ulonglong uVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  ushort uVar8;
  char cVar9;
  bool bVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  undefined **ppuVar14;
  code *extraout_w11;
  uint uVar15;
  
  piVar1 = (int *)(param_1 + 0x44);
  iVar11 = FUN_10043908(piVar1,param_2);
  iVar5 = *(int *)(iVar11 + 0x18);
  iVar11 = 0;
  bVar10 = false;
  if (*(char *)(param_1 + 0x4b) == '\0') {
    uVar8 = *(ushort *)(param_1 + 0x48);
    uVar15 = 0;
    if (uVar8 != 0) {
LAB_1003f240:
      iVar12 = FUN_1009efb0(param_2,param_1 + 0x4c + uVar15 * 0x1c,0x10);
      if (iVar12 != 0) goto code_r0x1003f25c;
      iVar2 = param_1 + uVar15 * 0x1c;
      uVar4 = ZEXT48(piVar1);
      iVar12 = iVar2 + 0x4c;
      if (iVar12 != 0) {
        piVar6 = *(int **)(iVar2 + 0x5c);
        do {
          iVar11 = *piVar6 + -1;
          cVar9 = '\x01';
          bVar10 = (bool)ExclusiveMonitorPass(ZEXT48(piVar6),0x10);
          if (bVar10) {
            *piVar6 = iVar11;
            cVar9 = ExclusiveMonitorsStatus();
          }
        } while (cVar9 != '\0');
        DataMemoryBarrier(2,3);
        do {
          iVar3 = *piVar1;
          iVar13 = iVar3;
          if (iVar3 == 0) {
            iVar13 = 1;
          }
          cVar9 = '\x01';
          bVar10 = (bool)ExclusiveMonitorPass(uVar4,0x10);
          if (bVar10) {
            *piVar1 = iVar13;
            cVar9 = ExclusiveMonitorsStatus();
          }
        } while (cVar9 != '\0');
        DataMemoryBarrier(2,3);
        while (iVar3 != 0) {
          DataMemoryBarrier(2,2);
          Yield();
          do {
            iVar3 = *piVar1;
            iVar13 = iVar3;
            if (iVar3 == 0) {
              iVar13 = 1;
            }
            cVar9 = '\x01';
            bVar10 = (bool)ExclusiveMonitorPass(uVar4,0x10);
            if (bVar10) {
              *piVar1 = iVar13;
              cVar9 = ExclusiveMonitorsStatus();
            }
          } while (cVar9 != '\0');
          DataMemoryBarrier(2,3);
        }
        if ((iVar11 == 0) && (*(char *)(param_1 + 0x4a) == '\0')) {
          puVar7 = *(undefined4 **)(iVar2 + 100);
          iVar13 = FUN_1009efb0(iVar12,&DAT_100bfab0,0x10);
          if (iVar13 == 0) {
            if (puVar7 != (undefined4 *)0x0) {
              ppuVar14 = &PTR_FUN_100c0920;
              goto LAB_1003f3fc;
            }
          }
          else {
            iVar13 = FUN_1009efb0(iVar12,&DAT_100bf8a0,0x10);
            if (iVar13 == 0) {
              if (puVar7 != (undefined4 *)0x0) {
                ppuVar14 = &PTR_FUN_100c08c4;
                goto LAB_1003f3fc;
              }
            }
            else {
              iVar13 = FUN_1009efb0(iVar12,&DAT_100bf8b0,0x10);
              if (iVar13 == 0) {
                if (puVar7 != (undefined4 *)0x0) {
                  ppuVar14 = &PTR_FUN_100c0864;
                  goto LAB_1003f3fc;
                }
              }
              else {
                iVar13 = FUN_1009efb0(iVar12,&DAT_100bf8c0,0x10);
                if (iVar13 == 0) {
                  if (puVar7 != (undefined4 *)0x0) {
                    ppuVar14 = &PTR_FUN_100c07f4;
                    goto LAB_1003f3fc;
                  }
                }
                else {
                  iVar13 = FUN_1009efb0(iVar12,&DAT_100bf8d0,0x10);
                  if (iVar13 == 0) {
                    if (puVar7 != (undefined4 *)0x0) {
                      ppuVar14 = &PTR_FUN_100c077c;
LAB_1003f3fc:
                      *puVar7 = ppuVar14;
                      FUN_1009ecc0(puVar7,8);
                    }
                  }
                  else {
                    iVar12 = FUN_1009efb0(iVar12,&DAT_100bf860,0x10);
                    if ((iVar12 == 0) && (puVar7 != (undefined4 *)0x0)) {
                      ppuVar14 = &PTR_FUN_100c0760;
                      goto LAB_1003f3fc;
                    }
                  }
                }
              }
            }
          }
          *(undefined4 *)(iVar2 + 100) = 0;
        }
        iVar12 = FUN_10043988(uVar4);
        bVar10 = iVar12 == 0;
        if (iVar12 == 0) {
          *(char *)(param_1 + 0x4b) = '\x01';
        }
        *piVar1 = 0;
        if (iVar11 != 0) goto LAB_1003f50c;
      }
    }
  }
LAB_1003f438:
  uVar15 = 0;
  if (*(uint *)(param_1 + 300) != 0) {
    do {
      piVar1 = (int *)(*(int *)(*(int *)(param_1 + 0x128) + uVar15 * 4) + 0x100);
      if (*piVar1 == iVar5) {
        *piVar1 = 0;
      }
      uVar15 = uVar15 + 1;
    } while (uVar15 < *(uint *)(param_1 + 300));
  }
  uVar15 = 0;
  if (*(uint *)(param_1 + 0x138) != 0) {
    do {
      piVar1 = (int *)(*(int *)(*(int *)(param_1 + 0x134) + uVar15 * 4) + 4);
      if (*piVar1 == iVar5) {
        *piVar1 = 0;
      }
      uVar15 = uVar15 + 1;
    } while (uVar15 < *(uint *)(param_1 + 0x138));
  }
  uVar15 = 0;
  if (*(uint *)(param_1 + 0x144) != 0) {
    do {
      piVar1 = (int *)(*(int *)(*(int *)(param_1 + 0x140) + uVar15 * 4) + 0x44);
      if (*piVar1 == iVar5) {
        *piVar1 = 0;
      }
      uVar15 = uVar15 + 1;
    } while (uVar15 < *(uint *)(param_1 + 0x144));
  }
LAB_1003f50c:
  if (bVar10) {
    (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(param_1);
    if (((DAT_100d1a5c == 0) && (DAT_100d1a60 == '\0')) && (DAT_100d1a1c != 0)) {
      DAT_100d1a1c = 0;
      (*(code *)PTR_FUN_100c90b8)(DAT_100d1a18);
      DAT_100d1a18 = 0;
    }
  }
  return iVar11;
code_r0x1003f25c:
  uVar15 = uVar15 + 1;
  if (uVar8 <= uVar15) goto LAB_1003f438;
  goto LAB_1003f240;
}

