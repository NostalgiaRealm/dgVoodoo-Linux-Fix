/*
 * FUN_1006a3d0 at 1006a3d0
 * undefined FUN_1006a3d0(void)
 * Address ranges: 1006a3d0-1006a777
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1006a3d0(undefined4 *param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  char cVar6;
  bool bVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  uint uVar11;
  code *extraout_w11;
  uint uVar12;
  uint uVar13;
  
  if (*(char *)((int)param_1 + 0xb) == '\0') {
    uVar13 = 0;
    uVar11 = (uint)*(ushort *)(param_1 + 2);
    if (uVar11 != 0) {
      do {
        iVar8 = FUN_100896b0(param_2,param_1 + uVar13 * 7 + 3,0x10);
        if (iVar8 == 0) {
          puVar5 = param_1 + uVar13 * 7 + 3;
          if (puVar5 == (undefined4 *)0x0) {
            return 0;
          }
          piVar3 = (int *)param_1[uVar13 * 7 + 7];
          piVar1 = param_1 + 1;
          do {
            iVar8 = *piVar3 + -1;
            cVar6 = '\x01';
            bVar7 = (bool)ExclusiveMonitorPass(ZEXT48(piVar3),0x10);
            if (bVar7) {
              *piVar3 = iVar8;
              cVar6 = ExclusiveMonitorsStatus();
            }
          } while (cVar6 != '\0');
          DataMemoryBarrier(2,3);
          do {
            iVar2 = *piVar1;
            iVar9 = iVar2;
            if (iVar2 == 0) {
              iVar9 = 1;
            }
            cVar6 = '\x01';
            bVar7 = (bool)ExclusiveMonitorPass(ZEXT48(piVar1),0x10);
            if (bVar7) {
              *piVar1 = iVar9;
              cVar6 = ExclusiveMonitorsStatus();
            }
          } while (cVar6 != '\0');
          DataMemoryBarrier(2,3);
          while (iVar2 != 0) {
            DataMemoryBarrier(2,2);
            Yield();
            do {
              iVar2 = *piVar1;
              iVar9 = iVar2;
              if (iVar2 == 0) {
                iVar9 = 1;
              }
              cVar6 = '\x01';
              bVar7 = (bool)ExclusiveMonitorPass(ZEXT48(piVar1),0x10);
              if (bVar7) {
                *piVar1 = iVar9;
                cVar6 = ExclusiveMonitorsStatus();
              }
            } while (cVar6 != '\0');
            DataMemoryBarrier(2,3);
          }
          if ((iVar8 == 0) && (*(char *)((int)param_1 + 10) == '\0')) {
            puVar4 = (undefined4 *)param_1[uVar13 * 7 + 9];
            iVar9 = FUN_100896b0(puVar5,&DAT_100a45f0,0x10);
            if (iVar9 == 0) {
              if (puVar4 != (undefined4 *)0x0) {
                *puVar4 = &PTR_FUN_100a4dac;
                goto LAB_1006a570;
              }
            }
            else {
              iVar9 = FUN_100896b0(puVar5,&DAT_100a44e0,0x10);
              if (iVar9 == 0) {
                if (puVar4 != (undefined4 *)0x0) {
                  *puVar4 = &PTR_FUN_100a4d8c;
LAB_1006a570:
                  FUN_10089570(puVar4,8);
                }
              }
              else {
                iVar9 = FUN_100896b0(puVar5,&DAT_100a44f0,0x10);
                if ((iVar9 == 0) && (puVar4 != (undefined4 *)0x0)) {
                  *puVar4 = &PTR_FUN_100a4d74;
                  goto LAB_1006a570;
                }
              }
            }
            param_1[uVar13 * 7 + 9] = 0;
          }
          iVar9 = 0;
          uVar13 = 0;
          uVar11 = (uint)*(ushort *)(param_1 + 2);
          if (uVar11 == 0) {
LAB_1006a608:
            *(char *)((int)param_1 + 0xb) = '\x01';
          }
          else {
            do {
              uVar12 = 0;
              if (uVar13 != 0) {
                do {
                  if (param_1[uVar13 * 7 + 7] == param_1[uVar12 * 7 + 7]) goto LAB_1006a5f8;
                  uVar12 = uVar12 + 1;
                } while (uVar12 < uVar13);
              }
              if (uVar12 == uVar13) {
                iVar9 = *(int *)param_1[uVar13 * 7 + 7] + iVar9;
              }
LAB_1006a5f8:
              uVar13 = uVar13 + 1;
            } while (uVar13 < uVar11);
            if (iVar9 == 0) goto LAB_1006a608;
          }
          *piVar1 = 0;
          if (iVar9 != 0) {
            return iVar8;
          }
          iVar9 = (*(code *)PTR_FUN_100a9078)(DAT_100acc4c);
          if (iVar9 == 0) {
            FUN_1004f240(0);
          }
          if (param_1[0x18] != 0) {
            *(undefined4 *)(param_1[0x18] + 0x14) = 0;
            uVar10 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
            (*extraout_w11)(uVar10);
          }
          uVar13 = 0;
          do {
            puVar5 = (undefined4 *)param_1[uVar13 * 7 + 9];
            if (puVar5 != (undefined4 *)0x0) {
              puVar4 = param_1 + uVar13 * 7 + 3;
              iVar9 = FUN_100896b0(puVar4,&DAT_100a45f0,0x10);
              if (iVar9 == 0) {
                *puVar5 = &PTR_FUN_100a4dac;
LAB_1006a70c:
                FUN_10089570(puVar5,8);
              }
              else {
                iVar9 = FUN_100896b0(puVar4,&DAT_100a44e0,0x10);
                if (iVar9 == 0) {
                  *puVar5 = &PTR_FUN_100a4d8c;
                  goto LAB_1006a70c;
                }
                iVar9 = FUN_100896b0(puVar4,&DAT_100a44f0,0x10);
                if (iVar9 == 0) {
                  *puVar5 = &PTR_FUN_100a4d74;
                  goto LAB_1006a70c;
                }
              }
              param_1[uVar13 * 7 + 9] = 0;
            }
            uVar13 = uVar13 + 1;
            if (2 < uVar13) {
              *param_1 = &PTR_FUN_100a4a7c;
              FUN_10089570(param_1,100);
              (*(code *)PTR_FUN_100a9044)(DAT_100acc4c);
              return iVar8;
            }
          } while( true );
        }
        uVar13 = uVar13 + 1;
      } while (uVar13 < uVar11);
    }
  }
  return 0;
}

