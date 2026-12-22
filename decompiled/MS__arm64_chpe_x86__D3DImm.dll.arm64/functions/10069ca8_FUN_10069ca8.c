/*
 * FUN_10069ca8 at 10069ca8
 * undefined FUN_10069ca8(void)
 * Address ranges: 10069ca8-10069f23
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_10069ca8(int *param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  char cVar5;
  bool bVar6;
  int iVar7;
  int iVar8;
  undefined **ppuVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  
  if (*(char *)((int)param_1 + 7) == '\0') {
    uVar12 = 0;
    uVar10 = (uint)*(ushort *)(param_1 + 1);
    if (uVar10 != 0) {
      do {
        piVar1 = param_1 + uVar12 * 7 + 2;
        iVar7 = FUN_100896b0(param_2,piVar1,0x10);
        if (iVar7 == 0) {
          if (piVar1 == (int *)0x0) {
            return 0;
          }
          piVar3 = (int *)param_1[uVar12 * 7 + 6];
          do {
            iVar7 = *piVar3 + -1;
            cVar5 = '\x01';
            bVar6 = (bool)ExclusiveMonitorPass(ZEXT48(piVar3),0x10);
            if (bVar6) {
              *piVar3 = iVar7;
              cVar5 = ExclusiveMonitorsStatus();
            }
          } while (cVar5 != '\0');
          DataMemoryBarrier(2,3);
          do {
            iVar2 = *param_1;
            iVar8 = iVar2;
            if (iVar2 == 0) {
              iVar8 = 1;
            }
            cVar5 = '\x01';
            bVar6 = (bool)ExclusiveMonitorPass(ZEXT48(param_1),0x10);
            if (bVar6) {
              *param_1 = iVar8;
              cVar5 = ExclusiveMonitorsStatus();
            }
          } while (cVar5 != '\0');
          DataMemoryBarrier(2,3);
          while (iVar2 != 0) {
            DataMemoryBarrier(2,2);
            Yield();
            do {
              iVar2 = *param_1;
              iVar8 = iVar2;
              if (iVar2 == 0) {
                iVar8 = 1;
              }
              cVar5 = '\x01';
              bVar6 = (bool)ExclusiveMonitorPass(ZEXT48(param_1),0x10);
              if (bVar6) {
                *param_1 = iVar8;
                cVar5 = ExclusiveMonitorsStatus();
              }
            } while (cVar5 != '\0');
            DataMemoryBarrier(2,3);
          }
          if ((iVar7 == 0) && (*(char *)((int)param_1 + 6) == '\0')) {
            puVar4 = (undefined4 *)param_1[uVar12 * 7 + 8];
            iVar8 = FUN_100896b0(piVar1,&DAT_100a45f0,0x10);
            if (iVar8 == 0) {
              if (puVar4 != (undefined4 *)0x0) {
                ppuVar9 = &PTR_FUN_100a4d68;
                goto LAB_10069e50;
              }
            }
            else {
              iVar8 = FUN_100896b0(piVar1,&DAT_100a4510,0x10);
              if (iVar8 == 0) {
                if (puVar4 != (undefined4 *)0x0) {
                  ppuVar9 = &PTR_FUN_100a4d44;
                  goto LAB_10069e50;
                }
              }
              else {
                iVar8 = FUN_100896b0(piVar1,&DAT_100a4520,0x10);
                if (iVar8 == 0) {
                  if (puVar4 != (undefined4 *)0x0) {
                    ppuVar9 = &PTR_FUN_100a4d2c;
LAB_10069e50:
                    *puVar4 = ppuVar9;
                    FUN_10089570(puVar4,8);
                  }
                }
                else {
                  iVar8 = FUN_100896b0(piVar1,&DAT_100a4530,0x10);
                  if ((iVar8 == 0) && (puVar4 != (undefined4 *)0x0)) {
                    ppuVar9 = &PTR_FUN_100a4d14;
                    goto LAB_10069e50;
                  }
                }
              }
            }
            param_1[uVar12 * 7 + 8] = 0;
          }
          iVar8 = 0;
          uVar12 = 0;
          uVar10 = (uint)*(ushort *)(param_1 + 1);
          if (uVar10 != 0) {
            do {
              uVar11 = 0;
              if (uVar12 != 0) {
                do {
                  if (param_1[uVar12 * 7 + 6] == param_1[uVar11 * 7 + 6]) goto LAB_10069edc;
                  uVar11 = uVar11 + 1;
                } while (uVar11 < uVar12);
              }
              if (uVar11 == uVar12) {
                iVar8 = *(int *)param_1[uVar12 * 7 + 6] + iVar8;
              }
LAB_10069edc:
              uVar12 = uVar12 + 1;
            } while (uVar12 < uVar10);
            if (iVar8 != 0) goto LAB_10069ef0;
          }
          *(char *)((int)param_1 + 7) = '\x01';
LAB_10069ef0:
          *param_1 = 0;
          if (iVar8 != 0) {
            return iVar7;
          }
          FUN_10069f30(param_1);
          return iVar7;
        }
        uVar12 = uVar12 + 1;
      } while (uVar12 < uVar10);
    }
  }
  return 0;
}

