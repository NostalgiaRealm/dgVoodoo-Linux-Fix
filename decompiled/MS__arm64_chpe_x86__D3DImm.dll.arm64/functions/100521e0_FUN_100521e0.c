/*
 * FUN_100521e0 at 100521e0
 * undefined FUN_100521e0(void)
 * Address ranges: 100521e0-10052787
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_100521e0(undefined8 param_1,undefined4 param_2,undefined4 param_3,int *param_4,int param_5)

{
  int *piVar1;
  ushort uVar2;
  char cVar3;
  bool bVar4;
  code *pcVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  ulonglong extraout_x1;
  undefined **ppuVar12;
  undefined4 *puVar13;
  code *extraout_w11;
  code *extraout_w11_00;
  ulonglong extraout_x12;
  ulonglong extraout_x12_00;
  uint uVar14;
  int *piVar15;
  undefined4 *puVar16;
  
  iVar6 = (*(code *)PTR_FUN_100a9078)(DAT_100acc4c);
  if (iVar6 == 0) {
    FUN_1004f240(0);
  }
  pcVar5 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  iVar6 = (*extraout_w11)(param_2);
  if (iVar6 != 0) {
    iVar9 = -0x7ff8ffa9;
    if (param_4 == (int *)0x0) goto LAB_10052754;
    *param_4 = 0;
    uVar2 = *(ushort *)(iVar6 + 8);
    uVar14 = 0;
    if (uVar2 != 0) {
      do {
        iVar9 = FUN_100896b0(param_3,iVar6 + 0xc + uVar14 * 0x1c,0x10);
        if (iVar9 == 0) {
          iVar9 = iVar6 + uVar14 * 0x1c;
          iVar10 = iVar9 + 0xc;
          piVar15 = (int *)(iVar9 + 0x24);
          puVar7 = (undefined4 *)(iVar9 + 0x1c);
          goto LAB_100525a8;
        }
        uVar14 = uVar14 + 1;
      } while (uVar14 < uVar2);
    }
    iVar10 = 0;
    puVar7 = (undefined4 *)&DAT_00000010;
    piVar15 = (int *)&DAT_00000018;
LAB_100525a8:
    iVar9 = -0x7fffbffe;
    if (iVar10 == 0) goto LAB_10052754;
    piVar1 = (int *)(iVar6 + 4);
    do {
      iVar11 = *piVar1;
      iVar10 = iVar11;
      if (iVar11 == 0) {
        iVar10 = 1;
      }
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(ZEXT48(piVar1),0x10);
      if (bVar4) {
        *piVar1 = iVar10;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    DataMemoryBarrier(2,3);
    while (iVar11 != 0) {
      DataMemoryBarrier(2,2);
      Yield();
      do {
        iVar11 = *piVar1;
        iVar10 = iVar11;
        if (iVar11 == 0) {
          iVar10 = 1;
        }
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(ZEXT48(piVar1),0x10);
        if (bVar4) {
          *piVar1 = iVar10;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      DataMemoryBarrier(2,3);
    }
    iVar10 = 0;
    if (*piVar15 == 0) {
      if (param_5 != 0) {
        *puVar7 = *(undefined4 *)(param_5 + 0x10);
      }
      if (piVar1 == (int *)0x0) {
        iVar6 = 0;
      }
      iVar10 = FUN_100896b0(param_3,&DAT_100a45f0,0x10);
      if (iVar10 == 0) {
        puVar8 = (undefined4 *)FUN_100894d0(8);
        if (puVar8 == (undefined4 *)0x0) goto LAB_10052708;
        *puVar8 = &PTR_FUN_100a4dac;
        puVar8[1] = iVar6;
      }
      else {
        iVar10 = FUN_100896b0(param_3,&DAT_100a44e0,0x10);
        if (iVar10 == 0) {
          puVar8 = (undefined4 *)FUN_100894d0(8);
          if (puVar8 != (undefined4 *)0x0) {
            puVar8[1] = iVar6;
            ppuVar12 = &PTR_FUN_100a4d8c;
LAB_100526fc:
            *puVar8 = ppuVar12;
            goto LAB_1005270c;
          }
        }
        else {
          iVar11 = FUN_100896b0(param_3,&DAT_100a44f0,0x10);
          iVar10 = iVar9;
          if (iVar11 != 0) goto LAB_10052724;
          puVar8 = (undefined4 *)FUN_100894d0(8);
          if (puVar8 != (undefined4 *)0x0) {
            puVar8[1] = iVar6;
            ppuVar12 = &PTR_FUN_100a4d74;
            goto LAB_100526fc;
          }
        }
LAB_10052708:
        puVar8 = (undefined4 *)0x0;
      }
LAB_1005270c:
      *piVar15 = (int)puVar8;
      iVar10 = 0;
      if (puVar8 == (undefined4 *)0x0) {
        iVar10 = -0x7ff8fff2;
      }
    }
LAB_10052724:
    iVar9 = iVar10;
    *piVar1 = 0;
    if (-1 < iVar9) {
      piVar1 = (int *)*puVar7;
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
    *param_4 = *piVar15;
    goto LAB_10052754;
  }
  puVar7 = (undefined4 *)FUN_100894d0(100);
  if (puVar7 == (undefined4 *)0x0) {
    iVar9 = -0x7ff8fff2;
    puVar8 = (undefined4 *)0x0;
LAB_10052524:
    puVar7 = (undefined4 *)0x0;
  }
  else {
    puVar7[1] = 0;
    puVar7[2] = 0;
    *(undefined8 *)(puVar7 + 5) = 0;
    *(undefined8 *)(puVar7 + 3) = 0;
    *(undefined8 *)(puVar7 + 9) = 0;
    *(undefined8 *)(puVar7 + 7) = 0;
    *(undefined8 *)(puVar7 + 0xd) = 0;
    *(undefined8 *)(puVar7 + 0xb) = 0;
    *(undefined8 *)(puVar7 + 0x11) = 0;
    *(undefined8 *)(puVar7 + 0xf) = 0;
    *(undefined8 *)(puVar7 + 0x15) = 0;
    *(undefined8 *)(puVar7 + 0x13) = 0;
    puVar7[0x17] = 0;
    *puVar7 = &PTR_FUN_100a4a7c;
    puVar7[0x18] = param_2;
    FUN_1006a778(puVar7 + 1,&DAT_100a45f0);
    FUN_1006a778(extraout_x12 & 0xffffffff,&DAT_100a44e0);
    puVar8 = (undefined4 *)FUN_1006a778(extraout_x12_00 & 0xffffffff,&DAT_100a44f0);
    iVar9 = -0x7ff8ffa9;
    if (param_4 != (int *)0x0) {
      *param_4 = 0;
      uVar2 = *(ushort *)(puVar7 + 2);
      uVar14 = 0;
      if (uVar2 != 0) {
        do {
          puVar8 = (undefined4 *)FUN_100896b0(param_3,puVar7 + 3 + uVar14 * 7,0x10);
          if (puVar8 == (undefined4 *)0x0) {
            puVar16 = puVar7 + uVar14 * 7;
            puVar13 = puVar16 + 3;
            piVar15 = puVar16 + 9;
            puVar16 = puVar16 + 7;
            goto LAB_1005233c;
          }
          uVar14 = uVar14 + 1;
        } while (uVar14 < uVar2);
      }
      puVar13 = (undefined4 *)0x0;
      puVar16 = (undefined4 *)&DAT_00000010;
      piVar15 = (int *)&DAT_00000018;
LAB_1005233c:
      iVar9 = -0x7fffbffe;
      if (puVar13 != (undefined4 *)0x0) {
        piVar1 = puVar7 + 1;
        do {
          iVar10 = *piVar1;
          iVar6 = iVar10;
          if (iVar10 == 0) {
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
        while (iVar10 != 0) {
          DataMemoryBarrier(2,2);
          Yield();
          do {
            iVar10 = *piVar1;
            iVar6 = iVar10;
            if (iVar10 == 0) {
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
        iVar6 = 0;
        if (*piVar15 == 0) {
          if (param_5 != 0) {
            *puVar16 = *(undefined4 *)(param_5 + 0x10);
          }
          puVar13 = (undefined4 *)0x0;
          if (piVar1 != (int *)0x0) {
            puVar13 = puVar7;
          }
          iVar6 = FUN_100896b0(param_3,&DAT_100a45f0,0x10);
          if (iVar6 == 0) {
            puVar8 = (undefined4 *)FUN_100894d0(8);
            if (puVar8 == (undefined4 *)0x0) goto LAB_100524a8;
            *puVar8 = &PTR_FUN_100a4dac;
            puVar8[1] = puVar13;
          }
          else {
            iVar6 = FUN_100896b0(param_3,&DAT_100a44e0,0x10);
            if (iVar6 == 0) {
              puVar8 = (undefined4 *)FUN_100894d0(8);
              if (puVar8 != (undefined4 *)0x0) {
                puVar8[1] = puVar13;
                ppuVar12 = &PTR_FUN_100a4d8c;
LAB_1005249c:
                *puVar8 = ppuVar12;
                goto LAB_100524ac;
              }
            }
            else {
              puVar8 = (undefined4 *)FUN_100896b0(param_3,&DAT_100a44f0,0x10);
              iVar6 = iVar9;
              if (puVar8 != (undefined4 *)0x0) goto LAB_100524c4;
              puVar8 = (undefined4 *)FUN_100894d0(8);
              if (puVar8 != (undefined4 *)0x0) {
                puVar8[1] = puVar13;
                ppuVar12 = &PTR_FUN_100a4d74;
                goto LAB_1005249c;
              }
            }
LAB_100524a8:
            puVar8 = (undefined4 *)0x0;
          }
LAB_100524ac:
          *piVar15 = (int)puVar8;
          iVar6 = 0;
          if (puVar8 == (undefined4 *)0x0) {
            iVar6 = -0x7ff8fff2;
          }
        }
LAB_100524c4:
        iVar9 = iVar6;
        *piVar1 = 0;
        if (-1 < iVar9) {
          piVar1 = (int *)*puVar16;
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
        *param_4 = *piVar15;
      }
    }
    if (iVar9 != 0) {
      *puVar7 = &PTR_FUN_100a4a7c;
      puVar8 = (undefined4 *)FUN_10089570(puVar7,100);
      goto LAB_10052524;
    }
  }
  (*pcVar5)(puVar8,puVar7);
  (*extraout_w11_00)(param_2,extraout_x1 & 0xffffffff);
LAB_10052754:
  (*(code *)PTR_FUN_100a9044)(DAT_100acc4c);
  return iVar9;
}

