/*
 * FUN_10104658 at 10104658
 * undefined FUN_10104658(void)
 * Address ranges: 10104658-10104ce7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10104658(int param_1)

{
  byte *pbVar1;
  uint *puVar2;
  uint *puVar3;
  int iVar4;
  code *pcVar5;
  int iVar6;
  int *piVar7;
  undefined8 *puVar8;
  char cVar9;
  int iVar10;
  int iVar11;
  bool bVar12;
  undefined4 uVar13;
  int *piVar14;
  int iVar15;
  int iVar16;
  undefined4 uVar17;
  undefined4 *puVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  undefined4 *extraout_w8;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  uint uVar22;
  int *piVar23;
  int iVar24;
  undefined1 auStack_60 [4];
  int *local_5c;
  uint *local_58;
  int *local_54;
  code *local_50;
  int *local_4c;
  
  if (*(int *)(param_1 + 0xc0) != 0) {
    iVar24 = param_1 + 8;
    local_54 = (int *)(param_1 + 0xc0);
    FUN_100211a0(auStack_60);
    uVar17 = *(undefined4 *)(*(int *)(param_1 + 0x34) + 0xd90);
    iVar4 = 0;
    if (iVar24 != 0) {
      iVar4 = param_1 + 0x30;
    }
    if (DAT_10195ad8 != 0) {
      puVar2 = (uint *)(DAT_10195ad8 + 0xc);
      uVar22 = *puVar2;
      if (uVar22 != 0) {
        piVar14 = (int *)(DAT_10195ad8 + 8);
        uVar19 = 0;
        do {
          if (*(int *)(*piVar14 + uVar19 * 4) == iVar4) {
            if (uVar19 != 0xffffffff) {
              uVar19 = uVar19 + 1;
              if (uVar19 < uVar22) {
                puVar3 = (uint *)(DAT_10195ad8 + 0xc);
                do {
                  puVar18 = (undefined4 *)(*piVar14 + uVar19 * 4);
                  uVar19 = uVar19 + 1;
                  puVar18[-1] = *puVar18;
                } while (uVar19 < *puVar3);
              }
              *puVar2 = *puVar2 - 1;
            }
            break;
          }
          uVar19 = uVar19 + 1;
        } while (uVar19 < uVar22);
      }
    }
    do {
      iVar4 = DAT_10195ae8 + -1;
      cVar9 = '\x01';
      bVar12 = (bool)ExclusiveMonitorPass(0x10195ae8,0x10);
      if (bVar12) {
        cVar9 = ExclusiveMonitorsStatus();
        DAT_10195ae8 = iVar4;
      }
    } while (cVar9 != '\0');
    DataMemoryBarrier(2,3);
    if ((iVar4 == 0) && (DAT_10195ad8 != 0)) {
      FUN_1003bf58(DAT_10195ad8);
      iVar4 = DAT_10195ad8;
      if (DAT_10195ad8 != 0) {
        FUN_1003bf10(DAT_10195ad8);
        FUN_10156200(iVar4,0x5c);
      }
      DAT_10195ad8 = 0;
    }
    pcVar5 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
    local_50 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
    if (*(char *)(param_1 + 0xbd) == '\0') {
      FUN_1003fbd8(iVar24);
      puVar18 = (undefined4 *)(param_1 + 0x50);
      uVar13 = (*pcVar5)();
      (*extraout_w11)(uVar13,*puVar18);
      FUN_1003fc60(iVar24);
      FUN_100053f0(uVar17,*(undefined4 *)(param_1 + 0xac));
      FUN_1003fce0(iVar24);
    }
    iVar11 = DAT_10195ad0;
    local_4c = (int *)(param_1 + 0x50);
    iVar4 = *local_4c;
    piVar14 = (int *)FUN_10152ed0(DAT_10195ad0,iVar4);
    puVar2 = (uint *)(iVar11 + 0xd4);
    if (*puVar2 != 0) {
      piVar23 = (int *)(iVar11 + 0xd0);
      uVar22 = 0;
LAB_1010484c:
      piVar7 = (int *)(*piVar23 + uVar22 * 0x58);
      if ((*piVar7 != iVar4) || (piVar7[2] != iVar24)) goto LAB_1010486c;
      local_58 = puVar2;
      if ((piVar7[5] == 0) ||
         (*(int *)(iVar11 + 0xcc) = *(int *)(iVar11 + 0xcc) + -1, piVar14 != piVar7))
      goto LAB_10104aec;
      piVar7 = piVar7 + 10;
      iVar24 = *piVar7;
      while (iVar24 != 0) {
        local_5c = piVar23;
        (*(code *)PTR_FUN_1019128c)(0);
        iVar24 = *piVar7 + -1;
        *piVar7 = iVar24;
        piVar23 = local_5c;
      }
      for (uVar19 = uVar22; uVar19 != 0; uVar19 = uVar19 - 1) {
        iVar24 = *piVar23 + uVar19 * 0x58;
        if (*(int *)(iVar24 + -0x58) == iVar4) {
          iVar24 = *(int *)(iVar24 + -0x40);
          goto LAB_10104930;
        }
      }
      iVar24 = *(int *)(*piVar23 + uVar22 * 0x58 + 0x14);
      (*(code *)PTR_FUN_10191224)(iVar4,0xaaaa);
LAB_10104930:
      if (iVar24 != 0) {
        local_5c = *(int **)(*piVar23 + uVar22 * 0x58 + 0x20);
        iVar15 = (*(code *)PTR_FUN_1019121c)(iVar4);
        pcVar5 = (code *)PTR_FUN_101911f4;
        if (iVar15 != 0) {
          pcVar5 = (code *)PTR_FUN_101911f8;
        }
        iVar16 = (*pcVar5)(iVar4,0xfffffffc);
        iVar10 = DAT_10192024;
        iVar15 = DAT_10192014;
        uVar21 = *(uint *)(iVar11 + 0xe0);
        bVar12 = iVar16 == *(int *)(iVar11 + 0xc0) + DAT_10192024 * (int)local_5c;
        if (uVar21 != 0) {
          uVar20 = 0;
          do {
            piVar14 = (int *)(*(int *)(iVar11 + 0xdc) + uVar20 * 0x10);
            if (*piVar14 == iVar4) {
              iVar6 = piVar14[2];
              if (iVar6 != -1) {
                *(int *)(*(int *)(iVar11 + 0xbc) + iVar6 * DAT_10192014 + DAT_10192018) = iVar24;
                if ((uVar19 != 0) ||
                   (bVar12 = true, iVar16 != *(int *)(iVar11 + 0xbc) + iVar6 * iVar15)) {
                  bVar12 = false;
                }
              }
              break;
            }
            uVar20 = uVar20 + 1;
          } while (uVar20 < uVar21);
        }
        if (bVar12) {
          FUN_10152e70(iVar16,iVar4,iVar24);
          pbVar1 = (byte *)(((uint)local_5c >> 3 & 3) + iVar11 + (((uint)local_5c >> 5) + 0x3a) * 4)
          ;
          *pbVar1 = *pbVar1 & ((byte)(1 << (ulonglong)((uint)local_5c & 7)) ^ 0xff);
        }
        else {
          *(int *)(*(int *)(iVar11 + 0xc0) + iVar10 * (int)local_5c + DAT_10192030) = iVar24;
          uVar19 = *(uint *)(iVar11 + 0xe0);
          if (uVar19 != 0) {
            uVar21 = 0;
            do {
              piVar14 = (int *)(*(int *)(iVar11 + 0xdc) + uVar21 * 0x10);
              if (*piVar14 == iVar4) {
                piVar7 = (int *)(iVar11 + 0xf0);
                piVar14[2] = *piVar7;
                *piVar7 = *piVar7 + 1;
                break;
              }
              uVar21 = uVar21 + 1;
            } while (uVar21 < uVar19);
          }
        }
      }
LAB_10104aec:
      uVar19 = *local_58;
      if (uVar22 < uVar19) {
        uVar22 = uVar22 + 1;
        if (uVar22 < uVar19) {
          do {
            puVar8 = (undefined8 *)(*piVar23 + uVar22 * 0x58);
            uVar22 = uVar22 + 1;
            puVar8[-10] = puVar8[1];
            puVar8[-0xb] = *puVar8;
            puVar8[-8] = puVar8[3];
            puVar8[-9] = puVar8[2];
            puVar8[-6] = puVar8[5];
            puVar8[-7] = puVar8[4];
            puVar8[-4] = puVar8[7];
            puVar8[-5] = puVar8[6];
            puVar8[-2] = puVar8[9];
            puVar8[-3] = puVar8[8];
            puVar8[-1] = puVar8[10];
            uVar19 = *local_58;
          } while (uVar22 < uVar19);
        }
        *local_58 = uVar19 - 1;
      }
    }
LAB_10104b64:
    pcVar5 = local_50;
    piVar14 = local_54;
    uVar17 = (*local_50)();
    (*extraout_w11_00)(uVar17);
    *piVar14 = 0;
    uVar17 = (*pcVar5)();
    (*extraout_w11_01)(uVar17,*local_4c);
    puVar2 = (uint *)(param_1 + 0xd4);
    uVar22 = 0;
    if (*puVar2 != 0) {
      do {
        uVar17 = (*pcVar5)();
        (*extraout_w11_02)(uVar17,*extraout_w8);
        uVar22 = uVar22 + 1;
      } while (uVar22 < *puVar2);
    }
    FUN_10156270(*(undefined4 *)(param_1 + 0xd0));
    *(undefined4 *)(param_1 + 0xd0) = 0;
    *(undefined4 *)(param_1 + 0xd8) = 0;
    *puVar2 = 0;
    FUN_10021270(auStack_60);
  }
  iVar4 = DAT_10195ad0;
  iVar24 = *(int *)(DAT_10195ad0 + 0xf8) + -1;
  *(int *)(DAT_10195ad0 + 0xf8) = iVar24;
  if ((iVar24 == 0) && (*(char *)(iVar4 + 0x789) != '\0')) {
    puVar18 = (undefined4 *)(iVar4 + 0xf4);
    (*(code *)PTR_FUN_10191108)(*puVar18);
    *puVar18 = 0;
  }
  iVar24 = *(int *)(param_1 + 0x48);
  if (iVar24 != 0) {
    FUN_10102ce8(iVar24);
    *(int *)(param_1 + 0x48) = 0;
  }
  uVar22 = 0;
  do {
    piVar14 = (int *)(param_1 + uVar22 * 4 + 0x38);
    iVar24 = *piVar14;
    if (iVar24 != 0) {
      FUN_10102ce8(iVar24);
      *piVar14 = 0;
    }
    uVar22 = uVar22 + 1;
  } while (uVar22 < 4);
  return;
LAB_1010486c:
  uVar22 = uVar22 + 1;
  if (*puVar2 <= uVar22) goto LAB_10104b64;
  goto LAB_1010484c;
}

