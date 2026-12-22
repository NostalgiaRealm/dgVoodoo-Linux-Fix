/*
 * FUN_1003ed50 at 1003ed50
 * undefined FUN_1003ed50(void)
 * Address ranges: 1003ed50-1003f1bf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1003ed50(int param_1,ulonglong param_2,int *param_3)

{
  int *piVar1;
  ushort uVar2;
  char cVar3;
  bool bVar4;
  code *pcVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined4 uVar10;
  ulonglong extraout_x1;
  ulonglong extraout_x1_00;
  ulonglong extraout_x1_01;
  ulonglong extraout_x1_02;
  ulonglong extraout_x1_03;
  ulonglong extraout_x1_04;
  ulonglong extraout_x1_05;
  ulonglong extraout_x1_06;
  ulonglong extraout_x1_07;
  ulonglong extraout_x1_08;
  ulonglong extraout_x1_09;
  undefined **ppuVar11;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  code *extraout_w11_03;
  undefined4 *puVar12;
  uint uVar13;
  int *piVar14;
  ulonglong uVar15;
  
  uVar15 = param_2 & 0xffffffff;
  if (param_3 == (int *)0x0) {
    return -0x7ff8ffa9;
  }
  *param_3 = 0;
  uVar2 = *(ushort *)(param_1 + 0x48);
  uVar13 = 0;
  if (uVar2 != 0) {
    do {
      iVar6 = FUN_1009efb0(uVar15,param_1 + 0x4c + uVar13 * 0x1c,0x10);
      param_2 = extraout_x1;
      if (iVar6 == 0) {
        iVar7 = param_1 + uVar13 * 0x1c;
        iVar6 = iVar7 + 0x4c;
        piVar14 = (int *)(iVar7 + 100);
        puVar12 = (undefined4 *)(iVar7 + 0x5c);
        goto LAB_1003edd0;
      }
      uVar13 = uVar13 + 1;
    } while (uVar13 < uVar2);
  }
  iVar6 = 0;
  puVar12 = (undefined4 *)&DAT_00000010;
  piVar14 = (int *)&DAT_00000018;
LAB_1003edd0:
  iVar7 = -0x7fffbffe;
  if (iVar6 != 0) {
    piVar1 = (int *)(param_1 + 0x44);
    do {
      iVar7 = *piVar1;
      iVar6 = iVar7;
      if (iVar7 == 0) {
        iVar6 = 1;
      }
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(ZEXT48(piVar1),0x10);
      if (bVar4) {
        *piVar1 = iVar6;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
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
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(ZEXT48(piVar1),0x10);
        if (bVar4) {
          *piVar1 = iVar6;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      DataMemoryBarrier(2,3);
    }
    iVar7 = 0;
    if (*piVar14 == 0) {
      iVar6 = 0;
      if (piVar1 != (int *)0x0) {
        iVar6 = param_1;
      }
      iVar7 = FUN_1009efb0(uVar15,&DAT_100bfab0,0x10);
      if (iVar7 == 0) {
        puVar8 = (undefined4 *)FUN_1009ec20(8);
        param_2 = extraout_x1_00;
        if (puVar8 == (undefined4 *)0x0) goto LAB_1003efd4;
        *puVar8 = &PTR_FUN_100c0920;
        puVar8[1] = iVar6;
      }
      else {
        iVar7 = FUN_1009efb0(uVar15,&DAT_100bf8a0,0x10);
        if (iVar7 == 0) {
          puVar8 = (undefined4 *)FUN_1009ec20(8);
          param_2 = extraout_x1_01;
          if (puVar8 != (undefined4 *)0x0) {
            puVar8[1] = iVar6;
            ppuVar11 = &PTR_FUN_100c08c4;
LAB_1003efc8:
            *puVar8 = ppuVar11;
            goto LAB_1003efd8;
          }
        }
        else {
          iVar7 = FUN_1009efb0(uVar15,&DAT_100bf8b0,0x10);
          if (iVar7 == 0) {
            puVar8 = (undefined4 *)FUN_1009ec20(8);
            param_2 = extraout_x1_02;
            if (puVar8 != (undefined4 *)0x0) {
              puVar8[1] = iVar6;
              ppuVar11 = &PTR_FUN_100c0864;
              goto LAB_1003efc8;
            }
          }
          else {
            iVar7 = FUN_1009efb0(uVar15,&DAT_100bf8c0,0x10);
            if (iVar7 == 0) {
              puVar8 = (undefined4 *)FUN_1009ec20(8);
              param_2 = extraout_x1_03;
              if (puVar8 != (undefined4 *)0x0) {
                puVar8[1] = iVar6;
                ppuVar11 = &PTR_FUN_100c07f4;
                goto LAB_1003efc8;
              }
            }
            else {
              iVar7 = FUN_1009efb0(uVar15,&DAT_100bf8d0,0x10);
              if (iVar7 == 0) {
                puVar8 = (undefined4 *)FUN_1009ec20(8);
                param_2 = extraout_x1_04;
                if (puVar8 != (undefined4 *)0x0) {
                  puVar8[1] = iVar6;
                  ppuVar11 = &PTR_FUN_100c077c;
                  goto LAB_1003efc8;
                }
              }
              else {
                iVar9 = FUN_1009efb0(uVar15,&DAT_100bf860,0x10);
                param_2 = extraout_x1_05;
                iVar7 = -0x7fffbffe;
                if (iVar9 != 0) goto LAB_1003eff0;
                puVar8 = (undefined4 *)FUN_1009ec20(8);
                param_2 = extraout_x1_06;
                if (puVar8 != (undefined4 *)0x0) {
                  puVar8[1] = iVar6;
                  ppuVar11 = &PTR_FUN_100c0760;
                  goto LAB_1003efc8;
                }
              }
            }
          }
        }
LAB_1003efd4:
        puVar8 = (undefined4 *)0x0;
      }
LAB_1003efd8:
      *piVar14 = (int)puVar8;
      iVar7 = 0;
      if (puVar8 == (undefined4 *)0x0) {
        iVar7 = -0x7ff8fff2;
      }
    }
LAB_1003eff0:
    *piVar1 = 0;
    if (-1 < iVar7) {
      piVar1 = (int *)*puVar12;
      do {
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(ZEXT48(piVar1),0x10);
        if (bVar4) {
          *piVar1 = *piVar1 + 1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      DataMemoryBarrier(2,3);
    }
    *param_3 = *piVar14;
  }
  pcVar5 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  if (iVar7 != -0x7fffbffe) {
    return iVar7;
  }
  if (DAT_100d1a1c != 0) goto LAB_1003f150;
  DAT_100d1a18 = (*(code *)PTR_FUN_100c9104)(&DAT_100c1ae0);
  param_2 = extraout_x1_07;
  if (DAT_100d1a18 != 0) {
    iVar6 = (*(code *)PTR_FUN_100c90e0)(DAT_100d1a18,s_GetD3DInterface_100c1af0);
    if ((iVar6 != 0) &&
       (iVar6 = (*(code *)PTR_FUN_100c90e0)(DAT_100d1a18,s_GetD3DVersion_100c1b00), iVar6 != 0)) {
      (*pcVar5)();
      iVar6 = (*extraout_w11)();
      if (iVar6 == 0x287) {
        (*pcVar5)();
        DAT_100d1a1c = (*extraout_w11_00)();
        uVar10 = (*pcVar5)();
        (*extraout_w11_01)(uVar10,DAT_100d1a74);
        uVar10 = (*pcVar5)();
        (*extraout_w11_02)(uVar10,&DAT_100cc4d0);
        param_2 = extraout_x1_08;
        goto LAB_1003f148;
      }
    }
    (*(code *)PTR_FUN_100c90b8)(DAT_100d1a18);
    DAT_100d1a18 = 0;
    param_2 = extraout_x1_09;
  }
LAB_1003f148:
  if (DAT_100d1a1c == 0) {
    return -0x7fffbffe;
  }
LAB_1003f150:
  uVar10 = (*pcVar5)(DAT_100d1a1c,param_2,&DAT_100cd150 + *(int *)(param_1 + 0x11c) * 0x8c);
  iVar6 = (*extraout_w11_03)(uVar10,param_1);
  return iVar6;
}

