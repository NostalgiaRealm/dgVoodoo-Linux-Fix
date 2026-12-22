/*
 * FUN_1004a170 at 1004a170
 * undefined FUN_1004a170(void)
 * Address ranges: 1004a170-1004a5cf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1004a170(int param_1,undefined4 param_2,int *param_3,undefined4 param_4)

{
  int *piVar1;
  ushort uVar2;
  bool bVar3;
  code *pcVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined4 uVar10;
  undefined **ppuVar11;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  uint uVar12;
  int *piVar13;
  undefined4 *puVar14;
  undefined1 auVar15 [16];
  
  if (param_3 == (int *)0x0) {
    return -0x7ff8ffa9;
  }
  *param_3 = 0;
  uVar2 = *(ushort *)(param_1 + 0x30);
  uVar12 = 0;
  if (uVar2 != 0) {
    do {
      iVar6 = FUN_1009efb0(param_2,param_1 + 0x34 + uVar12 * 0x1c,0x10);
      if (iVar6 == 0) {
        iVar7 = param_1 + uVar12 * 0x1c;
        iVar6 = iVar7 + 0x34;
        piVar13 = (int *)(iVar7 + 0x4c);
        puVar14 = (undefined4 *)(iVar7 + 0x44);
        goto LAB_1004a1f0;
      }
      uVar12 = uVar12 + 1;
    } while (uVar12 < uVar2);
  }
  iVar6 = 0;
  puVar14 = (undefined4 *)&DAT_00000010;
  piVar13 = (int *)&DAT_00000018;
LAB_1004a1f0:
  iVar7 = -0x7fffbffe;
  if (iVar6 == 0) goto LAB_1004a46c;
  piVar1 = (int *)(param_1 + 0x2c);
  do {
    iVar7 = *piVar1;
    iVar6 = iVar7;
    if (iVar7 == 0) {
      iVar6 = 1;
    }
    cVar5 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(ZEXT48(piVar1),0x10);
    if (bVar3) {
      *piVar1 = iVar6;
      cVar5 = ExclusiveMonitorsStatus();
    }
  } while (cVar5 != '\0');
  DataMemoryBarrier(2,3);
  while (iVar7 != 0) {
    DataMemoryBarrier(2,2);
    Yield();
    do {
      iVar7 = *piVar1;
      iVar6 = iVar7;
      if (iVar7 == 0) {
        iVar6 = 1;
      }
      cVar5 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(ZEXT48(piVar1),0x10);
      if (bVar3) {
        *piVar1 = iVar6;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    DataMemoryBarrier(2,3);
  }
  iVar7 = 0;
  if (*piVar13 == 0) {
    iVar6 = 0;
    if (piVar1 != (int *)0x0) {
      iVar6 = param_1;
    }
    iVar7 = FUN_1009efb0(param_2,&DAT_100bfab0,0x10);
    if (iVar7 == 0) {
      puVar8 = (undefined4 *)FUN_1009ec20(8);
      if (puVar8 == (undefined4 *)0x0) goto LAB_1004a428;
      ppuVar11 = &PTR_FUN_100c0c70;
LAB_1004a414:
      *puVar8 = ppuVar11;
      puVar8[1] = iVar6;
    }
    else {
      iVar7 = FUN_1009efb0(param_2,&DAT_100bf8e0,0x10);
      if (iVar7 == 0) {
        puVar8 = (undefined4 *)FUN_1009ec20(8);
        if (puVar8 != (undefined4 *)0x0) {
          puVar8[1] = iVar6;
          ppuVar11 = &PTR_FUN_100c0be0;
LAB_1004a2e8:
          *puVar8 = ppuVar11;
          goto LAB_1004a42c;
        }
      }
      else {
        iVar7 = FUN_1009efb0(param_2,&DAT_100bf8f0,0x10);
        if (iVar7 == 0) {
          puVar8 = (undefined4 *)FUN_1009ec20(8);
          if (puVar8 != (undefined4 *)0x0) {
            puVar8[1] = iVar6;
            ppuVar11 = &PTR_FUN_100c0b44;
            goto LAB_1004a2e8;
          }
        }
        else {
          iVar7 = FUN_1009efb0(param_2,&DAT_100bf900,0x10);
          if (iVar7 == 0) {
            puVar8 = (undefined4 *)FUN_1009ec20(8);
            if (puVar8 != (undefined4 *)0x0) {
              puVar8[1] = iVar6;
              ppuVar11 = &PTR_FUN_100c0aa4;
              goto LAB_1004a2e8;
            }
          }
          else {
            iVar7 = FUN_1009efb0(param_2,&DAT_100bf910,0x10);
            if (iVar7 == 0) {
              puVar8 = (undefined4 *)FUN_1009ec20(8);
              if (puVar8 != (undefined4 *)0x0) {
                puVar8[1] = iVar6;
                ppuVar11 = &PTR_FUN_100c09f0;
                goto LAB_1004a2e8;
              }
            }
            else {
              iVar7 = FUN_1009efb0(param_2,&DAT_100bf920,0x10);
              if (iVar7 == 0) {
                puVar8 = (undefined4 *)FUN_1009ec20(8);
                if (puVar8 != (undefined4 *)0x0) {
                  puVar8[1] = iVar6;
                  ppuVar11 = &PTR_FUN_100c092c;
                  goto LAB_1004a2e8;
                }
              }
              else {
                iVar9 = FUN_1009efb0(param_2,&DAT_100bf950,0x10);
                iVar7 = -0x7fffbffe;
                if (iVar9 != 0) goto LAB_1004a444;
                puVar8 = (undefined4 *)FUN_1009ec20(8);
                if (puVar8 != (undefined4 *)0x0) {
                  ppuVar11 = &PTR_FUN_100c0c7c;
                  goto LAB_1004a414;
                }
              }
            }
          }
        }
      }
LAB_1004a428:
      puVar8 = (undefined4 *)0x0;
    }
LAB_1004a42c:
    *piVar13 = (int)puVar8;
    iVar7 = 0;
    if (puVar8 == (undefined4 *)0x0) {
      iVar7 = -0x7ff8fff2;
    }
  }
LAB_1004a444:
  *piVar1 = 0;
  if (-1 < iVar7) {
    piVar1 = (int *)*puVar14;
    do {
      cVar5 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(ZEXT48(piVar1),0x10);
      if (bVar3) {
        *piVar1 = *piVar1 + 1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    DataMemoryBarrier(2,3);
  }
  *param_3 = *piVar13;
LAB_1004a46c:
  pcVar4 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  if (iVar7 == -0x7fffbffe) {
    uVar10 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    cVar5 = (*extraout_w11)(uVar10);
    if ((cVar5 != '\0') && (FUN_10039570(), DAT_100d1a1c != 0)) {
      uVar10 = (*pcVar4)();
      iVar7 = (*extraout_w11_00)(uVar10,param_1,param_2,param_3,param_4);
      if (iVar7 == -0x7fffbffe) {
        iVar6 = *(int *)(param_1 + 0xfc);
        if (*(ushort *)(iVar6 + 0x48) != 0) {
          uVar12 = 0;
          do {
            if (*(int *)(param_1 + 0xf8) == *(int *)(iVar6 + 100 + uVar12 * 0x1c)) break;
            uVar12 = uVar12 + 1;
          } while (uVar12 < *(ushort *)(iVar6 + 0x48));
        }
        auVar15 = (*pcVar4)(DAT_100d1a1c,iVar6,&DAT_100cd150 + *(int *)(iVar6 + 0x11c) * 0x8c);
        iVar7 = (*extraout_w11_01)(auVar15._0_8_ & 0xffffffff,auVar15._8_8_ & 0xffffffff);
      }
    }
  }
  return iVar7;
}

