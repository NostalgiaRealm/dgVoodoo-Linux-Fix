/*
 * FUN_100f0b50 at 100f0b50
 * undefined FUN_100f0b50(void)
 * Address ranges: 100f0b50-100f1327
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_100f0b50(int param_1,int param_2,int param_3)

{
  int *piVar1;
  char *pcVar2;
  int iVar3;
  undefined8 *puVar4;
  uint *puVar5;
  uint *puVar6;
  ushort uVar7;
  short sVar8;
  ushort uVar9;
  char cVar10;
  bool bVar11;
  uint uVar12;
  uint uVar13;
  code *pcVar14;
  bool bVar15;
  int iVar16;
  ulonglong uVar17;
  ulonglong uVar18;
  int iVar19;
  undefined8 *puVar20;
  undefined8 *puVar21;
  ulonglong uVar22;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  undefined8 uVar23;
  uint uVar24;
  uint uVar25;
  undefined1 auVar26 [16];
  undefined4 local_50;
  int local_48;
  int iStack_44;
  
  local_50 = 1;
  if (param_2 != 0) {
    piVar1 = (int *)(param_2 + 8);
    do {
      cVar10 = '\x01';
      bVar11 = (bool)ExclusiveMonitorPass(ZEXT48(piVar1),0x10);
      if (bVar11) {
        *piVar1 = *piVar1 + 1;
        cVar10 = ExclusiveMonitorsStatus();
      }
    } while (cVar10 != '\0');
    DataMemoryBarrier(2,3);
  }
  pcVar14 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  if (*(int *)(param_1 + 0xc288) != 0) {
    iVar16 = FUN_100ff2b0(param_1 + 0x6718,*(int *)(param_1 + 0xc288));
    if (iVar16 != 0) {
      pcVar2 = (char *)(param_1 + 0x11);
      if ((*pcVar2 == '\0') || (*(char *)(*(int *)(iVar16 + 8) + 0x44e) != '\0')) {
        bVar11 = true;
      }
      else {
        bVar11 = false;
        FUN_100e9990(param_1);
      }
      bVar15 = *(short *)(iVar16 + 0xc) != -1;
      if (bVar11) {
        if (bVar15) {
          iVar19 = 0;
          do {
            iVar3 = iVar16 + iVar19 * 4;
            uVar7 = *(ushort *)(iVar3 + 0xc);
            uVar9 = *(ushort *)(iVar3 + 0xe);
            puVar4 = (undefined8 *)(param_1 + (uint)uVar7 * 0x10 + 0x12ac);
            uVar25 = (uint)uVar7;
            puVar20 = (undefined8 *)(param_1 + (uVar25 + 0x6ff) * 0x10);
            uVar12 = (uint)uVar9 - (uint)uVar7 & 0x3fffffff;
            uVar13 = uVar12 << 1;
            while (uVar12 != 0) {
              uVar23 = *puVar4;
              puVar4 = puVar4 + 1;
              *puVar20 = uVar23;
              puVar20 = puVar20 + 1;
              uVar13 = uVar13 - 1;
              uVar12 = uVar13;
            }
            uVar13 = *(uint *)(param_1 + 0x6690);
            iVar3 = *(int *)(param_1 + 0x6698);
            uVar12 = *(uint *)(param_1 + 0x6694);
            local_48 = param_1;
            iStack_44 = iVar16;
            if (iVar3 == 1) {
              uVar24 = (uint)uVar9;
              if (uVar13 < uVar12) {
                if (uVar12 < uVar25 || uVar24 < uVar13) goto LAB_100f0d3c;
                if (uVar24 < uVar12) {
                  uVar24 = uVar12;
                }
                if (uVar13 < uVar25) {
                  uVar25 = uVar13;
                }
              }
            }
            else {
              if (uVar13 < uVar12) {
LAB_100f0d3c:
                FUN_100e9910(param_1,iVar3,uVar13,uVar12);
              }
              uVar24 = (uint)uVar9;
              *(int *)(param_1 + 0x6698) = 1;
              uVar25 = (uint)uVar7;
            }
            *(uint *)(param_1 + 0x6690) = uVar25;
            iVar19 = iVar19 + 1;
            *(uint *)(param_1 + 0x6694) = uVar24;
          } while (*(short *)(iVar16 + iVar19 * 4 + 0xc) != -1);
        }
      }
      else {
        iVar19 = 0;
        while (bVar15) {
          iVar3 = iVar16 + iVar19 * 4;
          uVar7 = *(ushort *)(iVar3 + 0xc);
          puVar4 = (undefined8 *)(param_1 + (uint)uVar7 * 0x10 + 0x12ac);
          puVar20 = (undefined8 *)(param_1 + (uVar7 + 0x6ff) * 0x10);
          uVar12 = (uint)*(ushort *)(iVar3 + 0xe) - (uint)uVar7 & 0x3fffffff;
          uVar13 = uVar12 << 1;
          while (uVar12 != 0) {
            uVar23 = *puVar4;
            puVar4 = puVar4 + 1;
            *puVar20 = uVar23;
            puVar20 = puVar20 + 1;
            uVar13 = uVar13 - 1;
            uVar12 = uVar13;
          }
          iVar19 = iVar19 + 1;
          bVar15 = *(short *)(iVar16 + iVar19 * 4 + 0xc) != -1;
        }
      }
      iVar19 = 0;
      sVar8 = *(short *)(iVar16 + 0x810);
      while (sVar8 != -1) {
        iVar3 = iVar16 + iVar19 * 4;
        uVar7 = *(ushort *)(iVar3 + 0x810);
        uVar9 = *(ushort *)(iVar3 + 0x812);
        uVar17 = (ulonglong)uVar9;
        uVar18 = (ulonglong)(param_1 + (uint)uVar7 * 0x10 + 0x67e8);
        puVar4 = (undefined8 *)(param_1 + (uVar7 + 0xb04) * 0x10);
        uVar12 = (uint)uVar9 - (uint)uVar7 & 0x3fffffff;
        uVar13 = uVar12 << 1;
        uVar22 = uVar18;
        while (uVar12 != 0) {
          puVar20 = (undefined8 *)uVar22;
          uVar22 = ZEXT48(puVar20 + 1);
          *puVar4 = *puVar20;
          puVar4 = puVar4 + 1;
          uVar13 = uVar13 - 1;
          uVar12 = uVar13;
        }
        if (*pcVar2 == '\0') {
          auVar26 = (*pcVar14)();
          (*extraout_w11)(auVar26._0_8_ & 0xffffffff,auVar26._8_8_ & 0xffffffff,uVar17 & 0xffffffff,
                          uVar18 & 0xffffffff);
        }
        iVar19 = iVar19 + 1;
        sVar8 = *(short *)(iVar16 + iVar19 * 4 + 0x810);
      }
      iVar19 = 0;
      sVar8 = *(short *)(iVar16 + 0x834);
      while (sVar8 != -1) {
        iVar3 = iVar16 + iVar19 * 4;
        uVar7 = *(ushort *)(iVar3 + 0x834);
        uVar9 = *(ushort *)(iVar3 + 0x836);
        uVar17 = (ulonglong)uVar9;
        puVar4 = (undefined8 *)(param_1 + (uVar7 + 0x19ea) * 4);
        uVar18 = ZEXT48(puVar4);
        uVar12 = (uint)uVar9 - (uint)uVar7;
        puVar20 = (undefined8 *)(param_1 + (uVar7 + 0x2c50) * 4);
        uVar22 = uVar18;
        for (uVar13 = uVar12 >> 1; uVar13 != 0; uVar13 = uVar13 - 1) {
          puVar21 = (undefined8 *)uVar22;
          puVar4 = puVar21 + 1;
          uVar22 = ZEXT48(puVar4);
          *puVar20 = *puVar21;
          puVar20 = puVar20 + 1;
        }
        if ((uVar12 & 1) != 0) {
          *(undefined4 *)puVar20 = *(undefined4 *)puVar4;
        }
        if (*pcVar2 == '\0') {
          auVar26 = (*pcVar14)();
          (*extraout_w11_00)(auVar26._0_8_ & 0xffffffff,auVar26._8_8_ & 0xffffffff,
                             uVar17 & 0xffffffff,uVar18 & 0xffffffff);
        }
        iVar19 = iVar19 + 1;
        sVar8 = *(short *)(iVar16 + iVar19 * 4 + 0x834);
      }
    }
    FUN_101076d0(*(undefined4 *)(param_1 + 0xc288));
  }
  if (param_2 == 0) {
    *(undefined4 *)(param_1 + 0xc288) = 0;
  }
  else if (param_3 == 0) {
    local_50 = 0;
  }
  else {
    *(int *)(param_1 + 0xc288) = param_2;
    FUN_1017bcf0(&local_48);
    pcVar2 = (char *)(param_1 + 0x11);
    piVar1 = (int *)(param_3 + 8);
    if ((*pcVar2 == '\0') || (*(char *)(*piVar1 + 0x44e) != '\0')) {
      bVar11 = true;
    }
    else {
      bVar11 = false;
    }
    if (*(short *)(param_3 + 0xc) != -1) {
      puVar5 = (uint *)(param_1 + 0x6694);
      puVar6 = (uint *)(param_1 + 0x6690);
      iVar16 = 0;
      do {
        if (!bVar11) {
          FUN_100e9990(param_1);
        }
        iVar19 = param_3 + iVar16 * 4;
        uVar7 = *(ushort *)(iVar19 + 0xc);
        uVar9 = *(ushort *)(iVar19 + 0xe);
        uVar12 = (uint)uVar9 - (uint)uVar7 & 0x3fffffff;
        uVar13 = uVar12 << 1;
        puVar4 = (undefined8 *)(*(int *)(param_3 + 8) + (uVar7 + 0x85) * 0x10);
        uVar25 = (uint)uVar7;
        puVar20 = (undefined8 *)(param_1 + (uVar25 + 0x6ff) * 0x10);
        while (uVar12 != 0) {
          uVar23 = *puVar4;
          puVar4 = puVar4 + 1;
          *puVar20 = uVar23;
          puVar20 = puVar20 + 1;
          uVar13 = uVar13 - 1;
          uVar12 = uVar13;
        }
        if (bVar11) {
          uVar13 = *puVar5;
          iVar19 = *(int *)(param_1 + 0x6698);
          uVar12 = *puVar6;
          if (iVar19 == 1) {
            uVar24 = (uint)uVar9;
            if (uVar12 < uVar13) {
              if (uVar13 < uVar25 || uVar24 < uVar12) goto LAB_100f1098;
              if (uVar24 < uVar13) {
                uVar24 = uVar13;
              }
              if (uVar12 < uVar25) {
                uVar25 = uVar12;
              }
            }
            *puVar6 = uVar25;
            *puVar5 = uVar24;
          }
          else {
            if (uVar12 < uVar13) {
LAB_100f1098:
              FUN_100e9910(param_1,iVar19,uVar12,uVar13);
            }
            *puVar5 = (uint)uVar9;
            *puVar6 = (uint)uVar7;
            *(int *)(param_1 + 0x6698) = 1;
          }
        }
        iVar16 = iVar16 + 1;
      } while (*(short *)(param_3 + iVar16 * 4 + 0xc) != -1);
    }
    iVar16 = 0;
    sVar8 = *(short *)(param_3 + 0x810);
    while (sVar8 != -1) {
      iVar19 = param_3 + iVar16 * 4;
      uVar7 = *(ushort *)(iVar19 + 0x810);
      uVar9 = *(ushort *)(iVar19 + 0x812);
      uVar22 = (ulonglong)uVar9;
      uVar12 = (uint)uVar9 - (uint)uVar7 & 0x3fffffff;
      uVar13 = uVar12 << 1;
      puVar4 = (undefined8 *)(*piVar1 + (uint)uVar7 * 0x10 + 0x490c);
      puVar20 = (undefined8 *)(param_1 + (uVar7 + 0xb04) * 0x10);
      while (uVar12 != 0) {
        uVar23 = *puVar4;
        puVar4 = puVar4 + 1;
        *puVar20 = uVar23;
        puVar20 = puVar20 + 1;
        uVar13 = uVar13 - 1;
        uVar12 = uVar13;
      }
      if (*pcVar2 == '\0') {
        auVar26 = (*pcVar14)();
        (*extraout_w11_01)(auVar26._0_8_ & 0xffffffff,auVar26._8_8_ & 0xffffffff,uVar22 & 0xffffffff
                          );
      }
      iVar16 = iVar16 + 1;
      sVar8 = *(short *)(param_3 + iVar16 * 4 + 0x810);
    }
    iVar16 = 0;
    sVar8 = *(short *)(param_3 + 0x834);
    while (sVar8 != -1) {
      iVar19 = param_3 + iVar16 * 4;
      uVar7 = *(ushort *)(iVar19 + 0x834);
      uVar9 = *(ushort *)(iVar19 + 0x836);
      uVar22 = (ulonglong)uVar9;
      uVar12 = (uint)uVar9 - (uint)uVar7;
      puVar4 = (undefined8 *)(*piVar1 + (uVar7 + 0x1287) * 4);
      puVar20 = (undefined8 *)(param_1 + (uVar7 + 0x2c50) * 4);
      for (uVar13 = uVar12 >> 1; uVar13 != 0; uVar13 = uVar13 - 1) {
        uVar23 = *puVar4;
        puVar4 = puVar4 + 1;
        *puVar20 = uVar23;
        puVar20 = puVar20 + 1;
      }
      if ((uVar12 & 1) != 0) {
        *(undefined4 *)puVar20 = *(undefined4 *)puVar4;
      }
      if (*pcVar2 == '\0') {
        auVar26 = (*pcVar14)();
        (*extraout_w11_02)(auVar26._0_8_ & 0xffffffff,auVar26._8_8_ & 0xffffffff,uVar22 & 0xffffffff
                          );
      }
      iVar16 = iVar16 + 1;
      sVar8 = *(short *)(param_3 + iVar16 * 4 + 0x834);
    }
    FUN_1017bda0(&local_48);
  }
  *(undefined1 *)(param_1 + 0xc2ee) = 1;
  return local_50;
}

