/*
 * FUN_1004a5e0 at 1004a5e0
 * undefined FUN_1004a5e0(void)
 * Address ranges: 1004a5e0-1004a8db
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1004a5e0(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  char cVar7;
  bool bVar8;
  int iVar9;
  int iVar10;
  undefined **ppuVar11;
  uint uVar12;
  code *extraout_w11;
  uint uVar13;
  uint uVar14;
  
  if (*(char *)(param_1 + 0x33) == '\0') {
    uVar14 = 0;
    uVar12 = (uint)*(ushort *)(param_1 + 0x30);
    if (uVar12 != 0) {
      do {
        iVar9 = FUN_1009efb0(param_2,param_1 + 0x34 + uVar14 * 0x1c,0x10);
        if (iVar9 == 0) {
          iVar2 = param_1 + uVar14 * 0x1c;
          iVar9 = iVar2 + 0x34;
          if (iVar9 == 0) {
            return 0;
          }
          piVar5 = *(int **)(iVar2 + 0x44);
          piVar1 = (int *)(param_1 + 0x2c);
          do {
            iVar3 = *piVar5 + -1;
            cVar7 = '\x01';
            bVar8 = (bool)ExclusiveMonitorPass(ZEXT48(piVar5),0x10);
            if (bVar8) {
              *piVar5 = iVar3;
              cVar7 = ExclusiveMonitorsStatus();
            }
          } while (cVar7 != '\0');
          DataMemoryBarrier(2,3);
          do {
            iVar4 = *piVar1;
            iVar10 = iVar4;
            if (iVar4 == 0) {
              iVar10 = 1;
            }
            cVar7 = '\x01';
            bVar8 = (bool)ExclusiveMonitorPass(ZEXT48(piVar1),0x10);
            if (bVar8) {
              *piVar1 = iVar10;
              cVar7 = ExclusiveMonitorsStatus();
            }
          } while (cVar7 != '\0');
          DataMemoryBarrier(2,3);
          while (iVar4 != 0) {
            DataMemoryBarrier(2,2);
            Yield();
            do {
              iVar4 = *piVar1;
              iVar10 = iVar4;
              if (iVar4 == 0) {
                iVar10 = 1;
              }
              cVar7 = '\x01';
              bVar8 = (bool)ExclusiveMonitorPass(ZEXT48(piVar1),0x10);
              if (bVar8) {
                *piVar1 = iVar10;
                cVar7 = ExclusiveMonitorsStatus();
              }
            } while (cVar7 != '\0');
            DataMemoryBarrier(2,3);
          }
          if ((iVar3 == 0) && (*(char *)(param_1 + 0x32) == '\0')) {
            puVar6 = *(undefined4 **)(iVar2 + 0x4c);
            iVar10 = FUN_1009efb0(iVar9,&DAT_100bfab0,0x10);
            if (iVar10 == 0) {
              if (puVar6 != (undefined4 *)0x0) {
                ppuVar11 = &PTR_FUN_100c0c70;
                goto LAB_1004a7e0;
              }
            }
            else {
              iVar10 = FUN_1009efb0(iVar9,&DAT_100bf8e0,0x10);
              if (iVar10 == 0) {
                if (puVar6 != (undefined4 *)0x0) {
                  ppuVar11 = &PTR_FUN_100c0be0;
                  goto LAB_1004a7e0;
                }
              }
              else {
                iVar10 = FUN_1009efb0(iVar9,&DAT_100bf8f0,0x10);
                if (iVar10 == 0) {
                  if (puVar6 != (undefined4 *)0x0) {
                    ppuVar11 = &PTR_FUN_100c0b44;
                    goto LAB_1004a7e0;
                  }
                }
                else {
                  iVar10 = FUN_1009efb0(iVar9,&DAT_100bf900,0x10);
                  if (iVar10 == 0) {
                    if (puVar6 != (undefined4 *)0x0) {
                      ppuVar11 = &PTR_FUN_100c0aa4;
                      goto LAB_1004a7e0;
                    }
                  }
                  else {
                    iVar10 = FUN_1009efb0(iVar9,&DAT_100bf910,0x10);
                    if (iVar10 == 0) {
                      if (puVar6 != (undefined4 *)0x0) {
                        ppuVar11 = &PTR_FUN_100c09f0;
LAB_1004a7e0:
                        *puVar6 = ppuVar11;
                        FUN_1009ecc0(puVar6,8);
                      }
                    }
                    else {
                      iVar9 = FUN_1009efb0(iVar9,&DAT_100bf920,0x10);
                      if ((iVar9 == 0) && (puVar6 != (undefined4 *)0x0)) {
                        ppuVar11 = &PTR_FUN_100c092c;
                        goto LAB_1004a7e0;
                      }
                    }
                  }
                }
              }
            }
            *(undefined4 *)(iVar2 + 0x4c) = 0;
          }
          iVar9 = 0;
          uVar14 = 0;
          uVar12 = (uint)*(ushort *)(param_1 + 0x30);
          if (uVar12 != 0) {
            do {
              uVar13 = 0;
              if (uVar14 != 0) {
                do {
                  if (*(int *)(param_1 + 0x44 + uVar14 * 0x1c) ==
                      *(int *)(param_1 + 0x44 + uVar13 * 0x1c)) goto LAB_1004a868;
                  uVar13 = uVar13 + 1;
                } while (uVar13 < uVar14);
              }
              if (uVar13 == uVar14) {
                iVar9 = **(int **)(param_1 + 0x44 + uVar14 * 0x1c) + iVar9;
              }
LAB_1004a868:
              uVar14 = uVar14 + 1;
            } while (uVar14 < uVar12);
            if (iVar9 != 0) goto LAB_1004a880;
          }
          *(char *)(param_1 + 0x33) = '\x01';
LAB_1004a880:
          *piVar1 = 0;
          if (iVar9 != 0) {
            return iVar3;
          }
          (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
          (*extraout_w11)(param_1,0,0);
          return iVar3;
        }
        uVar14 = uVar14 + 1;
      } while (uVar14 < uVar12);
    }
  }
  return 0;
}

