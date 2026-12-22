/*
 * _guTexSource@4_native at 100077b0
 * undefined _guTexSource@4_native(void)
 * Address ranges: 100077b0-10007dab
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void _guTexSource_4_native(undefined4 param_1)

{
  char *pcVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  undefined1 uVar9;
  char cVar10;
  bool bVar11;
  int iVar12;
  code *pcVar13;
  int iVar14;
  undefined4 uVar15;
  int iVar16;
  uint extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  code *extraout_w11_03;
  code *extraout_w11_04;
  ulonglong uVar17;
  float fVar18;
  undefined1 local_70;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  int iStack_54;
  undefined4 local_50;
  
  iVar14 = FUN_1001e900();
  pcVar1 = (char *)(iVar14 + 0x3c);
  if (*pcVar1 != '\0') {
    piVar2 = (int *)(iVar14 + 0x38);
    uVar17 = ZEXT48(piVar2);
    do {
      cVar10 = '\x01';
      bVar11 = (bool)ExclusiveMonitorPass(uVar17,0x10);
      if (bVar11) {
        *piVar2 = *piVar2 + 1;
        cVar10 = ExclusiveMonitorsStatus();
      }
      pcVar13 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
    } while (cVar10 != '\0');
    DataMemoryBarrier(2,3);
    if ((*(int *)(iVar14 + 0x5c) != 0 && extraout_w11 != 0xffffffff) &&
       (extraout_w11 < *(uint *)(iVar14 + 0x60))) {
      iVar16 = *(int *)(iVar14 + 0x5c) + extraout_w11 * 0xc4;
      piVar3 = (int *)(iVar14 + 0x1c);
      iVar5 = *(int *)(iVar16 + 0x44);
      if (iVar5 < *(int *)(*piVar3 + 0x797)) {
        if (*pcVar1 != '\0') {
          do {
            cVar10 = '\x01';
            bVar11 = (bool)ExclusiveMonitorPass(uVar17,0x10);
            if (bVar11) {
              *piVar2 = *piVar2 + 1;
              cVar10 = ExclusiveMonitorsStatus();
            }
          } while (cVar10 != '\0');
          DataMemoryBarrier(2,3);
          uVar15 = (*pcVar13)();
          (*extraout_w11_00)(uVar15);
          do {
            cVar10 = '\x01';
            bVar11 = (bool)ExclusiveMonitorPass(uVar17,0x10);
            if (bVar11) {
              *piVar2 = *piVar2 + -1;
              cVar10 = ExclusiveMonitorsStatus();
            }
          } while (cVar10 != '\0');
          DataMemoryBarrier(2,3);
        }
        local_60 = *(undefined4 *)(iVar16 + 0x3c);
        uStack_5c = *(undefined4 *)(iVar16 + 0x40);
        iStack_54 = *(int *)(iVar16 + 0x18);
        local_58 = *(undefined4 *)(iVar16 + 0x10);
        local_50 = *(undefined4 *)(iVar16 + 0x14);
        FUN_10021d50(iVar14,iVar5,0,*(undefined4 *)(iVar16 + 0x4c),*(undefined4 *)(iVar16 + 0x48),
                     &local_60);
        if (((*(int *)(iVar16 + 0x18) - 1U & 0xfffffff7) == 0) && (*(char *)(iVar14 + 0x3c) != '\0')
           ) {
          uVar9 = *(undefined1 *)(*(int *)(iVar14 + 0xc) + iVar5 + 0x137);
          do {
            cVar10 = '\x01';
            bVar11 = (bool)ExclusiveMonitorPass(uVar17,0x10);
            if (bVar11) {
              *piVar2 = *piVar2 + 1;
              cVar10 = ExclusiveMonitorsStatus();
            }
          } while (cVar10 != '\0');
          DataMemoryBarrier(2,3);
          FUN_100214a0(iVar14,iVar5,uVar9,iVar16 + 0x54,0,0xff);
          do {
            cVar10 = '\x01';
            bVar11 = (bool)ExclusiveMonitorPass(uVar17,0x10);
            if (bVar11) {
              *piVar2 = *piVar2 + -1;
              cVar10 = ExclusiveMonitorsStatus();
            }
          } while (cVar10 != '\0');
          DataMemoryBarrier(2,3);
        }
        if (*pcVar1 != '\0') {
          uVar6 = *(uint *)(iVar16 + 0x2c);
          uVar7 = *(uint *)(iVar16 + 0x28);
          do {
            cVar10 = '\x01';
            bVar11 = (bool)ExclusiveMonitorPass(uVar17,0x10);
            if (bVar11) {
              *piVar2 = *piVar2 + 1;
              cVar10 = ExclusiveMonitorsStatus();
            }
          } while (cVar10 != '\0');
          DataMemoryBarrier(2,3);
          if (iVar5 < *(int *)(*piVar3 + 0x797)) {
            piVar4 = (int *)(iVar14 + 0xc);
            iVar8 = iVar5 * 0x41;
            if ((uVar7 != *(byte *)(*piVar4 + iVar8 + 0x151)) ||
               (uVar6 != *(byte *)(*piVar4 + iVar8 + 0x152))) {
              uVar15 = (*pcVar13)();
              (*extraout_w11_01)(uVar15,iVar5,uVar7,uVar6);
              local_70 = (undefined1)uVar6;
              *(char *)(*piVar4 + iVar8 + 0x151) = (char)uVar7;
              *(undefined1 *)(*piVar4 + iVar8 + 0x152) = local_70;
            }
          }
          do {
            cVar10 = '\x01';
            bVar11 = (bool)ExclusiveMonitorPass(uVar17,0x10);
            if (bVar11) {
              *piVar2 = *piVar2 + -1;
              cVar10 = ExclusiveMonitorsStatus();
            }
          } while (cVar10 != '\0');
          DataMemoryBarrier(2,3);
        }
        if (*pcVar1 != '\0') {
          uVar6 = *(uint *)(iVar16 + 0x20);
          uVar7 = *(uint *)(iVar16 + 0x24);
          do {
            cVar10 = '\x01';
            bVar11 = (bool)ExclusiveMonitorPass(uVar17,0x10);
            if (bVar11) {
              *piVar2 = *piVar2 + 1;
              cVar10 = ExclusiveMonitorsStatus();
            }
          } while (cVar10 != '\0');
          DataMemoryBarrier(2,3);
          if (iVar5 < *(int *)(*piVar3 + 0x797)) {
            piVar4 = (int *)(iVar14 + 0xc);
            iVar8 = iVar5 * 0x41;
            if ((uVar7 != *(byte *)(*piVar4 + iVar8 + 0x153)) ||
               (uVar6 != *(byte *)(*piVar4 + iVar8 + 0x154))) {
              uVar15 = (*pcVar13)();
              (*extraout_w11_02)(uVar15,iVar5,uVar7,uVar6);
              local_70 = (undefined1)uVar6;
              *(char *)(*piVar4 + iVar8 + 0x153) = (char)uVar7;
              *(undefined1 *)(*piVar4 + iVar8 + 0x154) = local_70;
            }
          }
          do {
            cVar10 = '\x01';
            bVar11 = (bool)ExclusiveMonitorPass(uVar17,0x10);
            if (bVar11) {
              *piVar2 = *piVar2 + -1;
              cVar10 = ExclusiveMonitorsStatus();
            }
          } while (cVar10 != '\0');
          DataMemoryBarrier(2,3);
        }
        if (*pcVar1 != '\0') {
          iVar8 = *(int *)(iVar16 + 0x50);
          uVar6 = *(uint *)(iVar16 + 0x1c);
          do {
            cVar10 = '\x01';
            bVar11 = (bool)ExclusiveMonitorPass(uVar17,0x10);
            if (bVar11) {
              *piVar2 = *piVar2 + 1;
              cVar10 = ExclusiveMonitorsStatus();
            }
          } while (cVar10 != '\0');
          DataMemoryBarrier(2,3);
          if (iVar5 < *(int *)(*piVar3 + 0x797)) {
            piVar4 = (int *)(iVar14 + 0xc);
            iVar12 = iVar5 * 0x41;
            if ((*(byte *)(*piVar4 + iVar12 + 0x161) != uVar6) ||
               (*(int *)(*piVar4 + iVar12 + 0x162) != iVar8)) {
              uVar15 = (*pcVar13)();
              (*extraout_w11_03)(uVar15,iVar5,uVar6,iVar8);
              *(char *)(*piVar4 + iVar12 + 0x161) = (char)uVar6;
              *(int *)(*piVar4 + iVar12 + 0x162) = iVar8;
            }
          }
          do {
            cVar10 = '\x01';
            bVar11 = (bool)ExclusiveMonitorPass(uVar17,0x10);
            if (bVar11) {
              *piVar2 = *piVar2 + -1;
              cVar10 = ExclusiveMonitorsStatus();
            }
          } while (cVar10 != '\0');
          DataMemoryBarrier(2,3);
        }
        if (*pcVar1 != '\0') {
          fVar18 = *(float *)(iVar16 + 0x38);
          do {
            cVar10 = '\x01';
            bVar11 = (bool)ExclusiveMonitorPass(uVar17,0x10);
            if (bVar11) {
              *piVar2 = *piVar2 + 1;
              cVar10 = ExclusiveMonitorsStatus();
            }
          } while (cVar10 != '\0');
          DataMemoryBarrier(2,3);
          if (iVar5 < *(int *)(*piVar3 + 0x797)) {
            iVar16 = (int)(fVar18 * 4.0);
            if (iVar16 < -0x20) {
              iVar16 = 0x20;
            }
            if (0x1f < iVar16) {
              iVar16 = 0x1f;
            }
            if ((float)iVar16 * 0.25 != *(float *)(*(int *)(iVar14 + 0xc) + iVar5 * 0x41 + 0x166)) {
              uVar15 = (*pcVar13)();
              (*extraout_w11_04)(uVar15,iVar5);
              *(float *)(*(int *)(iVar14 + 0xc) + iVar5 * 0x41 + 0x166) = (float)iVar16 * 0.25;
            }
          }
          do {
            cVar10 = '\x01';
            bVar11 = (bool)ExclusiveMonitorPass(uVar17,0x10);
            if (bVar11) {
              *piVar2 = *piVar2 + -1;
              cVar10 = ExclusiveMonitorsStatus();
            }
          } while (cVar10 != '\0');
          DataMemoryBarrier(2,3);
        }
        *(undefined4 *)(iVar14 + iVar5 * 4 + 0x70) = param_1;
      }
    }
    do {
      cVar10 = '\x01';
      bVar11 = (bool)ExclusiveMonitorPass(uVar17,0x10);
      if (bVar11) {
        *piVar2 = *piVar2 + -1;
        cVar10 = ExclusiveMonitorsStatus();
      }
    } while (cVar10 != '\0');
    DataMemoryBarrier(2,3);
  }
  return;
}

