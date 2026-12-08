/*
 * FUN_100e99c0 at 100e99c0
 * undefined FUN_100e99c0(void)
 * Address ranges: 100e99c0-100e9f93
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100e99c0(int param_1)

{
  byte *pbVar1;
  uint *puVar2;
  int *piVar3;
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
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  uint uVar22;
  int iVar23;
  undefined1 auStack_60 [4];
  uint local_5c;
  int *local_58;
  int *local_54;
  code *local_50;
  int *local_4c;
  
  iVar15 = param_1 + 8;
  if (*(int *)(param_1 + 0xc0) != 0) {
    local_54 = (int *)(param_1 + 0xc0);
    FUN_1001eab0(auStack_60);
    uVar17 = *(undefined4 *)(*(int *)(param_1 + 0x34) + 0xd90);
    iVar4 = 0;
    if (iVar15 != 0) {
      iVar4 = param_1 + 0x30;
    }
    if (DAT_10171ad8 != 0) {
      piVar14 = (int *)(DAT_10171ad8 + 8);
      puVar2 = (uint *)(DAT_10171ad8 + 0xc);
      uVar22 = *puVar2;
      if (uVar22 != 0) {
        uVar19 = 0;
        do {
          if (*(int *)(*piVar14 + uVar19 * 4) == iVar4) {
            if (uVar19 != 0xffffffff) {
              uVar19 = uVar19 + 1;
              if (uVar19 < uVar22) {
                do {
                  puVar18 = (undefined4 *)(*piVar14 + uVar19 * 4);
                  uVar19 = uVar19 + 1;
                  puVar18[-1] = *puVar18;
                } while (uVar19 < *puVar2);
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
      iVar4 = DAT_10171ae8 + -1;
      cVar9 = '\x01';
      bVar12 = (bool)ExclusiveMonitorPass(0x10171ae8,0x10);
      if (bVar12) {
        cVar9 = ExclusiveMonitorsStatus();
        DAT_10171ae8 = iVar4;
      }
    } while (cVar9 != '\0');
    DataMemoryBarrier(2,3);
    if ((iVar4 == 0) && (DAT_10171ad8 != 0)) {
      FUN_100399d8(DAT_10171ad8);
      iVar4 = DAT_10171ad8;
      if (DAT_10171ad8 != 0) {
        FUN_10039990(DAT_10171ad8);
        FUN_101326d0(iVar4,0x5c);
      }
      DAT_10171ad8 = 0;
    }
    pcVar5 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
    local_50 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
    if (*(char *)(param_1 + 0xbd) == '\0') {
      FUN_1003e1e0(iVar15);
      puVar18 = (undefined4 *)(param_1 + 0x50);
      uVar13 = (*pcVar5)();
      (*extraout_w11)(uVar13,*puVar18);
      FUN_1003e268(iVar15);
      FUN_10004f50(uVar17,*(undefined4 *)(param_1 + 0xac));
      FUN_1003e2e8(iVar15);
    }
    iVar11 = DAT_10171ad0;
    local_4c = (int *)(param_1 + 0x50);
    iVar4 = *local_4c;
    piVar14 = (int *)FUN_1012fc90(DAT_10171ad0,iVar4);
    if (*(uint *)(iVar11 + 0xd4) != 0) {
      piVar3 = (int *)(iVar11 + 0xd0);
      uVar22 = 0;
LAB_100e9bb4:
      piVar7 = (int *)(*piVar3 + uVar22 * 0x58);
      if ((*piVar7 != iVar4) || (piVar7[2] != iVar15)) goto LAB_100e9bd4;
      local_58 = piVar3;
      if ((piVar7[5] == 0) ||
         (*(int *)(iVar11 + 0xcc) = *(int *)(iVar11 + 0xcc) + -1, piVar14 != piVar7))
      goto LAB_100e9e54;
      piVar7 = piVar7 + 10;
      iVar15 = *piVar7;
      while (iVar15 != 0) {
        (*(code *)PTR_FUN_1016d288)(0);
        iVar15 = *piVar7 + -1;
        *piVar7 = iVar15;
      }
      iVar15 = *local_58;
      iVar23 = *(int *)(iVar15 + uVar22 * 0x58 + 0x14);
      uVar19 = uVar22;
      if (uVar22 == 0) {
LAB_100e9c7c:
        (*(code *)PTR_FUN_1016d220)(iVar4,0xaaaa);
      }
      else {
        while (*(int *)(iVar15 + -0x58 + uVar19 * 0x58) != iVar4) {
          uVar19 = uVar19 - 1;
          if (uVar19 == 0) goto LAB_100e9c7c;
        }
        iVar23 = *(int *)(iVar15 + uVar19 * 0x58 + -0x40);
      }
      if (iVar23 == 0) goto LAB_100e9e54;
      local_5c = *(uint *)(*local_58 + uVar22 * 0x58 + 0x20);
      iVar15 = (*(code *)PTR_FUN_1016d218)(iVar4);
      pcVar5 = (code *)PTR_FUN_1016d1f0;
      if (iVar15 != 0) {
        pcVar5 = (code *)PTR_FUN_1016d1f4;
      }
      iVar16 = (*pcVar5)(iVar4,0xfffffffc);
      iVar10 = DAT_1016e024;
      iVar15 = DAT_1016e014;
      uVar21 = *(uint *)(iVar11 + 0xe0);
      bVar12 = iVar16 == *(int *)(iVar11 + 0xc0) + local_5c * DAT_1016e024;
      if (uVar21 != 0) {
        uVar20 = 0;
        do {
          piVar14 = (int *)(*(int *)(iVar11 + 0xdc) + uVar20 * 0x10);
          if (*piVar14 == iVar4) {
            iVar6 = piVar14[2];
            if (iVar6 != -1) {
              *(int *)(*(int *)(iVar11 + 0xbc) + iVar6 * DAT_1016e014 + DAT_1016e018) = iVar23;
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
        FUN_1012fc30(iVar16,iVar4,iVar23);
        pbVar1 = (byte *)((local_5c >> 3 & 3) + iVar11 + ((local_5c >> 5) + 0x3a) * 4);
        *pbVar1 = *pbVar1 & ((byte)(1 << (ulonglong)(local_5c & 7)) ^ 0xff);
      }
      else {
        *(int *)(DAT_1016e030 + local_5c * iVar10 + *(int *)(iVar11 + 0xc0)) = iVar23;
        uVar19 = *(uint *)(iVar11 + 0xe0);
        if (uVar19 != 0) {
          uVar21 = 0;
          do {
            piVar14 = (int *)(*(int *)(iVar11 + 0xdc) + uVar21 * 0x10);
            if (*piVar14 == iVar4) {
              piVar3 = (int *)(iVar11 + 0xf0);
              piVar14[2] = *piVar3;
              *piVar3 = *piVar3 + 1;
              break;
            }
            uVar21 = uVar21 + 1;
          } while (uVar21 < uVar19);
        }
      }
LAB_100e9e54:
      puVar2 = (uint *)(local_58 + 1);
      uVar19 = *puVar2;
      if (uVar22 < uVar19) {
        uVar22 = uVar22 + 1;
        if (uVar22 < uVar19) {
          do {
            puVar8 = (undefined8 *)(*local_58 + uVar22 * 0x58);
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
            uVar19 = *puVar2;
          } while (uVar22 < uVar19);
        }
        *puVar2 = uVar19 - 1;
      }
    }
LAB_100e9ec8:
    pcVar5 = local_50;
    piVar14 = local_54;
    uVar17 = (*local_50)();
    (*extraout_w11_00)(uVar17);
    *piVar14 = 0;
    uVar17 = (*pcVar5)();
    (*extraout_w11_01)(uVar17,*local_4c);
    FUN_1001eb80(auStack_60);
  }
  iVar4 = DAT_10171ad0;
  iVar15 = *(int *)(DAT_10171ad0 + 0xf8) + -1;
  *(int *)(DAT_10171ad0 + 0xf8) = iVar15;
  if ((iVar15 == 0) && (*(char *)(iVar4 + 0x789) != '\0')) {
    puVar18 = (undefined4 *)(iVar4 + 0xf4);
    (*(code *)PTR_FUN_1016d104)(*puVar18);
    *puVar18 = 0;
  }
  FUN_100e98d0(param_1);
  return;
LAB_100e9bd4:
  uVar22 = uVar22 + 1;
  if (*(uint *)(iVar11 + 0xd4) <= uVar22) goto LAB_100e9ec8;
  goto LAB_100e9bb4;
}

