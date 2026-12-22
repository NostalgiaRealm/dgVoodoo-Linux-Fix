/*
 * _guTexDownloadMipMap@12_native at 100070c0
 * undefined _guTexDownloadMipMap@12_native(void)
 * Address ranges: 100070c0-10007563
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void _guTexDownloadMipMap_12_native(undefined8 param_1,int param_2,undefined8 *param_3)

{
  char *pcVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  char cVar9;
  code *pcVar10;
  bool bVar11;
  bool bVar12;
  byte bVar13;
  int iVar14;
  undefined4 uVar15;
  uint uVar16;
  uint uVar17;
  int iVar18;
  undefined4 uVar19;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  ulonglong uVar20;
  ulonglong uVar21;
  int iVar22;
  ulonglong uVar23;
  uint extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  uint uVar24;
  ulonglong uVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  
  iVar14 = FUN_1001e900();
  pcVar1 = (char *)(iVar14 + 0x3c);
  if (*pcVar1 != '\0') {
    piVar2 = (int *)(iVar14 + 0x38);
    uVar25 = ZEXT48(piVar2);
    do {
      cVar9 = '\x01';
      bVar11 = (bool)ExclusiveMonitorPass(uVar25,0x10);
      if (bVar11) {
        *piVar2 = *piVar2 + 1;
        cVar9 = ExclusiveMonitorsStatus();
      }
      pcVar10 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
    } while (cVar9 != '\0');
    DataMemoryBarrier(2,3);
    if ((*(int *)(iVar14 + 0x5c) != 0 && extraout_w11 != 0xffffffff) &&
       (extraout_w11 < *(uint *)(iVar14 + 0x60))) {
      iVar6 = *(int *)(iVar14 + 0x5c) + extraout_w11 * 0xc4;
      iVar3 = *(int *)(iVar6 + 0x44);
      if (iVar3 < *(int *)(*(int *)(iVar14 + 0x1c) + 0x797)) {
        if ((((extraout_w11 == *(uint *)(iVar14 + 0x70)) ||
             (extraout_w11 == *(uint *)(iVar14 + 0x74))) ||
            (extraout_w11 == *(uint *)(iVar14 + 0x78))) && (*pcVar1 != '\0')) {
          do {
            cVar9 = '\x01';
            bVar11 = (bool)ExclusiveMonitorPass(uVar25,0x10);
            if (bVar11) {
              *piVar2 = *piVar2 + 1;
              cVar9 = ExclusiveMonitorsStatus();
            }
          } while (cVar9 != '\0');
          DataMemoryBarrier(2,3);
          uVar15 = (*pcVar10)();
          (*extraout_w11_00)(uVar15);
          do {
            cVar9 = '\x01';
            bVar11 = (bool)ExclusiveMonitorPass(uVar25,0x10);
            if (bVar11) {
              *piVar2 = *piVar2 + -1;
              cVar9 = ExclusiveMonitorsStatus();
            }
          } while (cVar9 != '\0');
          DataMemoryBarrier(2,3);
        }
        *(int *)(iVar6 + 0x14) = param_2;
        if (*pcVar1 != '\0') {
          uVar4 = *(uint *)(iVar6 + 0x18);
          uVar20 = (ulonglong)*(uint *)(iVar6 + 0x40);
          uVar5 = *(uint *)(iVar6 + 0x10);
          uVar21 = (ulonglong)uVar5;
          uVar23 = (ulonglong)*(uint *)(iVar6 + 0x48);
          uVar15 = *(undefined4 *)(iVar6 + 0x3c);
          uVar24 = *(uint *)(iVar6 + 0x4c);
          do {
            cVar9 = '\x01';
            bVar11 = (bool)ExclusiveMonitorPass(uVar25,0x10);
            if (bVar11) {
              *piVar2 = *piVar2 + 1;
              cVar9 = ExclusiveMonitorsStatus();
            }
          } while (cVar9 != '\0');
          DataMemoryBarrier(2,3);
          iVar18 = *(int *)(iVar14 + 0x1c);
          if (((iVar3 < *(int *)(iVar18 + 0x797)) &&
              (uVar24 = uVar24 & 0xfffffff8, uVar24 < *(uint *)(iVar18 + 0x793))) &&
             (uVar16 = FUN_10021998(uVar20), uVar16 < 9)) {
            uVar17 = FUN_10021998(uVar15);
            bVar11 = false;
            bVar12 = true;
            if (uVar17 < 9 && uVar4 < 0x10) {
              bVar12 = 5 < (uint)uVar21;
              bVar11 = (uint)uVar21 == 6;
            }
            if (!bVar12 || bVar11) {
              iVar22 = (int)uVar23;
              iVar18 = FUN_100219c0(uVar23 & 0xffffffff,uVar15,uVar20 & 0xffffffff,
                                    uVar21 & 0xffffffff,uVar4);
              if (iVar18 != 0) {
                if (iVar22 == 3) {
                  iVar22 = *(int *)(iVar14 + 0xc);
                  iVar7 = iVar22 + iVar3 * 0x4e8;
                  uVar4 = *(uint *)(iVar7 + 0x2a4);
                  if (uVar4 < iVar18 + uVar24) {
                    iVar18 = uVar4 - uVar24;
                  }
                  iVar22 = *(int *)(iVar7 + 0x2a0) + *(int *)(iVar22 + 0x29c) + uVar24;
                  FUN_10083580(iVar22,param_2,iVar18);
                  iVar14 = *(int *)(iVar14 + 0xc);
                  uVar15 = (*pcVar10)(iVar14,extraout_x1,
                                      *(int *)(iVar14 + iVar3 * 0x4e8 + 0x2a0) + uVar24);
                  (*extraout_w11_01)(uVar15,iVar22);
                }
                else if ((int)uVar17 <= (int)uVar16) {
                  do {
                    iVar18 = FUN_100219c0(3,(&DAT_1009e778)[uVar16],(&DAT_1009e778)[uVar16],uVar5,
                                          uVar4);
                    bVar13 = FUN_10021998(uVar16);
                    if ((bool)(bVar13 & 1) == (iVar22 != 1)) {
                      iVar7 = *(int *)(iVar14 + 0xc);
                      iVar8 = iVar7 + iVar3 * 0x4e8;
                      uVar17 = *(uint *)(iVar8 + 0x2a4);
                      if (uVar17 < iVar18 + uVar24) {
                        iVar18 = uVar17 - uVar24;
                      }
                      iVar7 = *(int *)(iVar8 + 0x2a0) + *(int *)(iVar7 + 0x29c) + uVar24;
                      FUN_10083580(iVar7,param_2,iVar18);
                      iVar8 = *(int *)(iVar14 + 0xc);
                      uVar19 = (*pcVar10)(iVar8,extraout_x1_00,
                                          *(int *)(iVar8 + iVar3 * 0x4e8 + 0x2a0) + uVar24);
                      (*extraout_w11_02)(uVar19,iVar7);
                      uVar24 = iVar18 + uVar24;
                    }
                    param_2 = param_2 + iVar18;
                    uVar16 = uVar16 - 1;
                    iVar18 = FUN_10021998(uVar15);
                  } while (iVar18 <= (int)uVar16);
                }
              }
            }
          }
          do {
            cVar9 = '\x01';
            bVar11 = (bool)ExclusiveMonitorPass(ZEXT48(piVar2),0x10);
            if (bVar11) {
              *piVar2 = *piVar2 + -1;
              cVar9 = ExclusiveMonitorsStatus();
            }
          } while (cVar9 != '\0');
          DataMemoryBarrier(2,3);
        }
        if (((*(uint *)(iVar6 + 0x18) - 1 & 0xfffffff7) == 0) && (param_3 != (undefined8 *)0x0)) {
          uVar28 = *param_3;
          uVar27 = param_3[3];
          uVar26 = param_3[2];
          *(undefined8 *)(iVar6 + 0x5c) = param_3[1];
          *(undefined8 *)(iVar6 + 0x54) = uVar28;
          *(undefined8 *)(iVar6 + 0x6c) = uVar27;
          *(undefined8 *)(iVar6 + 100) = uVar26;
          uVar28 = param_3[4];
          uVar27 = param_3[7];
          uVar26 = param_3[6];
          *(undefined8 *)(iVar6 + 0x7c) = param_3[5];
          *(undefined8 *)(iVar6 + 0x74) = uVar28;
          *(undefined8 *)(iVar6 + 0x8c) = uVar27;
          *(undefined8 *)(iVar6 + 0x84) = uVar26;
          uVar28 = param_3[8];
          uVar27 = param_3[0xb];
          uVar26 = param_3[10];
          *(undefined8 *)(iVar6 + 0x9c) = param_3[9];
          *(undefined8 *)(iVar6 + 0x94) = uVar28;
          *(undefined8 *)(iVar6 + 0xac) = uVar27;
          *(undefined8 *)(iVar6 + 0xa4) = uVar26;
          uVar26 = param_3[0xc];
          *(undefined8 *)(iVar6 + 0xbc) = param_3[0xd];
          *(undefined8 *)(iVar6 + 0xb4) = uVar26;
        }
      }
    }
    do {
      cVar9 = '\x01';
      bVar11 = (bool)ExclusiveMonitorPass(ZEXT48(piVar2),0x10);
      if (bVar11) {
        *piVar2 = *piVar2 + -1;
        cVar9 = ExclusiveMonitorsStatus();
      }
    } while (cVar9 != '\0');
    DataMemoryBarrier(2,3);
  }
  return;
}

