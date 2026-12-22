/*
 * FUN_1006afd8 at 1006afd8
 * undefined FUN_1006afd8(void)
 * Address ranges: 1006afd8-1006b233
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1006afd8(int param_1,undefined4 param_2)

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
  uint uVar13;
  uint uVar14;
  
  if (*(char *)(param_1 + 0x27) == '\0') {
    uVar14 = 0;
    uVar12 = (uint)*(ushort *)(param_1 + 0x24);
    if (uVar12 != 0) {
      do {
        iVar9 = FUN_100896b0(param_2,param_1 + 0x28 + uVar14 * 0x1c,0x10);
        if (iVar9 == 0) {
          iVar2 = param_1 + uVar14 * 0x1c;
          iVar9 = iVar2 + 0x28;
          if (iVar9 == 0) {
            return 0;
          }
          piVar5 = *(int **)(iVar2 + 0x38);
          piVar1 = (int *)(param_1 + 0x20);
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
          if ((iVar3 == 0) && (*(char *)(param_1 + 0x26) == '\0')) {
            puVar6 = *(undefined4 **)(iVar2 + 0x40);
            iVar10 = FUN_100896b0(iVar9,&DAT_100a45f0,0x10);
            if (iVar10 == 0) {
              if (puVar6 != (undefined4 *)0x0) {
                ppuVar11 = &PTR_FUN_100a4dfc;
                goto LAB_1006b160;
              }
            }
            else {
              iVar10 = FUN_100896b0(iVar9,&DAT_100a4580,0x10);
              if (iVar10 == 0) {
                if (puVar6 != (undefined4 *)0x0) {
                  ppuVar11 = &PTR_FUN_100a4ddc;
LAB_1006b160:
                  *puVar6 = ppuVar11;
                  FUN_10089570(puVar6,8);
                }
              }
              else {
                iVar9 = FUN_100896b0(iVar9,&DAT_100a4590,0x10);
                if ((iVar9 == 0) && (puVar6 != (undefined4 *)0x0)) {
                  ppuVar11 = &PTR_FUN_100a4db8;
                  goto LAB_1006b160;
                }
              }
            }
            *(undefined4 *)(iVar2 + 0x40) = 0;
          }
          iVar9 = 0;
          uVar14 = 0;
          uVar12 = (uint)*(ushort *)(param_1 + 0x24);
          if (uVar12 != 0) {
            do {
              uVar13 = 0;
              if (uVar14 != 0) {
                do {
                  if (*(int *)(param_1 + 0x38 + uVar14 * 0x1c) ==
                      *(int *)(param_1 + 0x38 + uVar13 * 0x1c)) goto LAB_1006b1e8;
                  uVar13 = uVar13 + 1;
                } while (uVar13 < uVar14);
              }
              if (uVar13 == uVar14) {
                iVar9 = **(int **)(param_1 + 0x38 + uVar14 * 0x1c) + iVar9;
              }
LAB_1006b1e8:
              uVar14 = uVar14 + 1;
            } while (uVar14 < uVar12);
            if (iVar9 != 0) goto LAB_1006b200;
          }
          *(char *)(param_1 + 0x27) = '\x01';
LAB_1006b200:
          *piVar1 = 0;
          if (iVar9 != 0) {
            return iVar3;
          }
          FUN_1006b240(param_1);
          return iVar3;
        }
        uVar14 = uVar14 + 1;
      } while (uVar14 < uVar12);
    }
  }
  return 0;
}

