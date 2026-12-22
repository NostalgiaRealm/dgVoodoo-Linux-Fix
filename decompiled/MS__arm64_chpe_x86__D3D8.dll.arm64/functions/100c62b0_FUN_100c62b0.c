/*
 * FUN_100c62b0 at 100c62b0
 * undefined FUN_100c62b0(void)
 * Address ranges: 100c62b0-100c67e7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_100c62b0(int param_1,ulonglong param_2,float param_3)

{
  int *piVar1;
  float *pfVar2;
  uint *puVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  char cVar7;
  bool bVar8;
  int *piVar9;
  byte *pbVar10;
  bool bVar11;
  code *pcVar12;
  int iVar13;
  undefined4 uVar14;
  int iVar15;
  int iVar16;
  code *extraout_w11;
  code *extraout_w11_00;
  uint uVar17;
  float fVar18;
  undefined1 auStack_48 [8];
  
  uVar17 = (uint)param_2;
  uVar14 = 0x8876086c;
  if ((uVar17 < 0xae && uVar17 != 0) &&
     (*(char *)(*(int *)(param_1 + -0x58dc) + uVar17 * 8) != '\0')) {
    if (((*(uint *)(param_1 + -0x4dd4) >> 2 & 1) == 0) && (*(int *)(DAT_1015d114 + 0x20) == 0)) {
      bVar11 = false;
      *(undefined4 *)(DAT_1015d114 + 0x1c) = 1;
    }
    else {
      bVar11 = true;
      iVar13 = (*(code *)PTR_FUN_10154124)(DAT_1015d114);
      if (iVar13 == 0) {
        FUN_10006d80(0);
        bVar11 = true;
      }
    }
    if (*(char *)(param_1 + -0x56c0) == '\0') {
      FUN_101409f0(auStack_48);
      pcVar12 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
      pfVar2 = (float *)(param_1 + uVar17 * 4 + -0x5654);
      if (*pfVar2 != param_3) {
        iVar13 = param_1 + -0x58e0;
        if (uVar17 == 0x99) {
          if ((*(uint *)(param_1 + -0x4dd4) >> 7 & 1) != 0) {
            uVar14 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
            (*extraout_w11)(uVar14);
            FUN_100c92b0(iVar13,0);
            puVar4 = *(undefined4 **)(param_1 + -0x128);
            if (puVar4 != (undefined4 *)0x0) {
              piVar9 = puVar4 + 0x15;
              do {
                iVar15 = *piVar9;
                cVar7 = '\x01';
                bVar8 = (bool)ExclusiveMonitorPass(ZEXT48(piVar9),0x10);
                if (bVar8) {
                  *piVar9 = iVar15 + -1;
                  cVar7 = ExclusiveMonitorsStatus();
                }
              } while (cVar7 != '\0');
              DataMemoryBarrier(2,3);
              if (iVar15 + -1 + puVar4[0x14] == 0) {
                iVar15 = puVar4[0xb];
                puVar3 = (uint *)&DAT_00000b0c;
                if (iVar15 != 0) {
                  puVar3 = (uint *)(iVar15 + -0x4dd4);
                }
                if (((*puVar3 >> 2 & 1) == 0) && (*(int *)(DAT_1015d114 + 0x20) == 0)) {
                  bVar8 = false;
                  *(undefined4 *)(DAT_1015d114 + 0x1c) = 1;
                }
                else {
                  bVar8 = true;
                  iVar15 = (*(code *)PTR_FUN_10154124)(DAT_1015d114);
                  if (iVar15 == 0) {
                    FUN_10006d80(0);
                    bVar8 = true;
                  }
                }
                iVar5 = puVar4[0xb];
                iVar15 = 0;
                if (iVar5 != 0) {
                  iVar15 = iVar5 + -0x58e0;
                }
                FUN_1000cfe0(iVar15,puVar4);
                FUN_100197d0(puVar4);
                *puVar4 = &PTR_thunk_FUN_1011f540_10148488;
                FUN_100198e0(puVar4 + 8);
                FUN_1011e240(puVar4,0x4c);
                if (bVar8) {
                  (*(code *)PTR_FUN_101540c0)(DAT_1015d114);
                }
                else {
                  *(undefined4 *)(DAT_1015d114 + 0x1c) = 0;
                }
              }
              *(int *)(param_1 + -0x128) = 0;
            }
            uVar17 = 0;
            do {
              iVar15 = param_1 + uVar17 * 4;
              piVar9 = (int *)(iVar15 + -0x124);
              if (*piVar9 != 0) {
                *(undefined4 *)(*piVar9 + 0x5c) = 0xffffffff;
                iVar5 = *piVar9;
                piVar1 = (int *)(iVar5 + 0x70);
                do {
                  iVar16 = *piVar1;
                  cVar7 = '\x01';
                  bVar8 = (bool)ExclusiveMonitorPass(ZEXT48(piVar1),0x10);
                  if (bVar8) {
                    *piVar1 = iVar16 + -1;
                    cVar7 = ExclusiveMonitorsStatus();
                  }
                } while (cVar7 != '\0');
                DataMemoryBarrier(2,3);
                if (*(int *)(iVar5 + 0x6c) + iVar16 + -1 == 0) {
                  iVar16 = *(int *)(iVar5 + 0x2c);
                  puVar3 = (uint *)&DAT_00000b0c;
                  if (iVar16 != 0) {
                    puVar3 = (uint *)(iVar16 + -0x4dd4);
                  }
                  if (((*puVar3 >> 2 & 1) == 0) && (*(int *)(DAT_1015d114 + 0x20) == 0)) {
                    bVar8 = false;
                    *(undefined4 *)(DAT_1015d114 + 0x1c) = 1;
                  }
                  else {
                    bVar8 = true;
                    iVar16 = (*(code *)PTR_FUN_10154124)(DAT_1015d114);
                    if (iVar16 == 0) {
                      FUN_10006d80(0);
                      bVar8 = true;
                    }
                  }
                  iVar6 = *(int *)(iVar5 + 0x2c);
                  iVar16 = 0;
                  if (iVar6 != 0) {
                    iVar16 = iVar6 + -0x58e0;
                  }
                  FUN_1000cef0(iVar16,iVar5);
                  FUN_1001ebe0(iVar5);
                  if (iVar5 != 0) {
                    (*pcVar12)();
                    (*extraout_w11_00)(iVar5,1);
                  }
                  if (bVar8) {
                    (*(code *)PTR_FUN_101540c0)(DAT_1015d114);
                  }
                  else {
                    *(undefined4 *)(DAT_1015d114 + 0x1c) = 0;
                  }
                }
                *piVar9 = 0;
                *(undefined4 *)(iVar15 + -0xe4) = 0;
                *(undefined4 *)(iVar15 + -0xa4) = 0;
              }
              uVar17 = uVar17 + 1;
            } while (uVar17 < 0x10);
            *(undefined4 *)(param_1 + -100) = 0;
            *(undefined8 *)(param_1 + -0x5c) = 0;
            *(undefined8 *)(param_1 + -0x54) = 0;
            *(undefined8 *)(param_1 + -0x4c) = 0;
            *pfVar2 = param_3;
            FUN_100c45e0(iVar13);
          }
        }
        else if (uVar17 == 0xa4) {
          FUN_100c4670(param_3,iVar13);
          *(float *)(param_1 + -0x53c4) = param_3;
        }
        else {
          if ((uVar17 == 0xa6) &&
             (fVar18 = *(float *)(*(int *)(param_1 + 0x14) + 0xb0), fVar18 < param_3)) {
            param_3 = fVar18;
          }
          FUN_10021df0(iVar13,param_2 & 0xffffffff,param_3);
        }
        *pfVar2 = param_3;
      }
      FUN_10140940(auStack_48);
    }
    else {
      iVar13 = *(int *)(*(int *)(param_1 + -0x56d0) + *(int *)(param_1 + -0x56c4) * 4);
      *(float *)(iVar13 + uVar17 * 4 + 8) = param_3;
      pbVar10 = (byte *)(((uint)((param_2 & 0xffffffff) >> 3) & 3) +
                        iVar13 + ((uVar17 >> 5) + 0x24cd) * 4);
      *pbVar10 = *pbVar10 | (byte)(1 << (ulonglong)(uVar17 & 7));
    }
    uVar14 = 0;
    if (bVar11) {
      (*(code *)PTR_FUN_101540c0)(DAT_1015d114);
    }
    else {
      *(undefined4 *)(DAT_1015d114 + 0x1c) = 0;
    }
  }
  return uVar14;
}

