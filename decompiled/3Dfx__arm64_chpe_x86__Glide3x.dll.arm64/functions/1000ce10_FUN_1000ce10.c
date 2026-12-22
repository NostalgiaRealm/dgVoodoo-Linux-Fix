/*
 * FUN_1000ce10 at 1000ce10
 * undefined FUN_1000ce10(void)
 * Address ranges: 1000ce10-1000d4b3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1000ce10(int param_1,int param_2)

{
  byte *pbVar1;
  char *pcVar2;
  int *piVar3;
  int *piVar4;
  uint *puVar5;
  int *piVar6;
  int iVar7;
  code *pcVar8;
  uint uVar9;
  int iVar10;
  int *piVar11;
  undefined8 *puVar12;
  code *pcVar13;
  int iVar14;
  int iVar15;
  bool bVar16;
  bool bVar17;
  undefined4 uVar18;
  int iVar19;
  int *piVar20;
  int iVar21;
  int iVar22;
  ulonglong uVar23;
  undefined8 uVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  uint uVar28;
  int iVar29;
  
  pcVar2 = (char *)(param_1 + 0x3c);
  if ((*pcVar2 == '\0') || ((param_2 != 0 && (param_2 != *(int *)(param_1 + 0x30))))) {
    uVar24 = 0;
  }
  else {
    *pcVar2 = '\0';
    iVar19 = *(int *)(param_1 + 0x38);
    pcVar13 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
    while (__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer = pcVar13, iVar19 != 0) {
      (*(code *)PTR_FUN_100aa0dc)(1);
      pcVar13 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
      iVar19 = *(int *)(param_1 + 0x38);
    }
    piVar3 = (int *)(param_1 + 0x44);
    if (*piVar3 != 0) {
      (*pcVar13)();
      (*extraout_w11)();
      uVar18 = (*pcVar13)();
      (*extraout_w11_00)(uVar18);
      (*(code *)PTR_FUN_100aa044)(*piVar3);
      *piVar3 = 0;
    }
    uVar23 = FUN_1000a7a0();
    if (((uVar23 & 1) == 0) || (*(char *)(param_1 + 0x3d) != '\0')) {
      piVar3 = (int *)(param_1 + 0xc);
      iVar19 = *piVar3;
      if (*(char *)(iVar19 + 0xdf) == '\0') {
        (*(code *)PTR_FUN_100aa204)(1);
        *(char *)(iVar19 + 0xdf) = '\x01';
      }
      bVar16 = false;
      if (*(int *)(*piVar3 + 0x94) != 0) {
        iVar19 = FUN_10009de0(*(undefined4 *)(param_1 + 0x1c),*(int *)(*piVar3 + 0x94));
        bVar16 = false;
        if (iVar19 != 0) {
          bVar16 = *(int *)(iVar19 + 0x24) != 0;
        }
      }
      piVar4 = (int *)(param_1 + 0x1c);
      FUN_100194e0(param_1,0,0);
      iVar19 = *(int *)(*piVar3 + 0x94);
      if (iVar19 != 0) {
        iVar7 = *piVar4;
        iVar29 = 0;
        if (param_1 != 0) {
          iVar29 = param_1 + 4;
        }
        piVar20 = (int *)FUN_10009de0(iVar7,iVar19);
        puVar5 = (uint *)(iVar7 + 0xd4);
        if (*puVar5 != 0) {
          piVar6 = (int *)(iVar7 + 0xd0);
          uVar28 = 0;
LAB_1000cfe4:
          piVar11 = (int *)(*piVar6 + uVar28 * 0x58);
          if ((*piVar11 != iVar19) || (piVar11[2] != iVar29)) goto LAB_1000d004;
          if ((piVar11[5] == 0) ||
             (*(int *)(iVar7 + 0xcc) = *(int *)(iVar7 + 0xcc) + -1, piVar20 != piVar11))
          goto LAB_1000d294;
          piVar11 = piVar11 + 10;
          iVar29 = *piVar11;
          while (iVar29 != 0) {
            (*(code *)PTR_FUN_100aa204)(0);
            iVar29 = *piVar11 + -1;
            *piVar11 = iVar29;
          }
          for (uVar27 = uVar28; uVar27 != 0; uVar27 = uVar27 - 1) {
            iVar29 = *piVar6 + uVar27 * 0x58;
            if (*(int *)(iVar29 + -0x58) == iVar19) {
              iVar29 = *(int *)(iVar29 + -0x40);
              goto LAB_1000d0cc;
            }
          }
          iVar29 = *(int *)(*piVar6 + uVar28 * 0x58 + 0x14);
          (*(code *)PTR_FUN_100aa1a8)(iVar19,0xaaaa);
LAB_1000d0cc:
          if (iVar29 != 0) {
            uVar26 = *(uint *)(*piVar6 + uVar28 * 0x58 + 0x20);
            iVar21 = (*(code *)PTR_FUN_100aa1a4)(iVar19);
            pcVar8 = (code *)PTR_FUN_100aa184;
            if (iVar21 != 0) {
              pcVar8 = (code *)PTR_FUN_100aa188;
            }
            iVar22 = (*pcVar8)(iVar19,0xfffffffc);
            iVar15 = DAT_100ab044;
            iVar14 = DAT_100ab034;
            uVar9 = *(uint *)(iVar7 + 0xe0);
            bVar17 = iVar22 == *(int *)(iVar7 + 0xc0) + DAT_100ab044 * uVar26;
            iVar21 = iVar22;
            if (uVar9 != 0) {
              uVar25 = 0;
              do {
                piVar20 = (int *)(*(int *)(iVar7 + 0xdc) + uVar25 * 0x10);
                iVar21 = *piVar20;
                if (iVar21 == iVar19) {
                  iVar10 = piVar20[2];
                  iVar21 = iVar22;
                  if (iVar10 != -1) {
                    *(int *)(*(int *)(iVar7 + 0xbc) + iVar10 * DAT_100ab034 + DAT_100ab038) = iVar29
                    ;
                    if ((uVar27 != 0) ||
                       (bVar17 = true, iVar22 != *(int *)(iVar7 + 0xbc) + iVar10 * iVar14)) {
                      bVar17 = false;
                    }
                  }
                  break;
                }
                uVar25 = uVar25 + 1;
              } while (uVar25 < uVar9);
            }
            if (bVar17) {
              FUN_10009630(iVar21,iVar19,iVar29);
              pbVar1 = (byte *)((uVar26 >> 3 & 3) + iVar7 + ((uVar26 >> 5) + 0x3a) * 4);
              *pbVar1 = *pbVar1 & ((byte)(1 << (ulonglong)(uVar26 & 7)) ^ 0xff);
            }
            else {
              *(int *)(*(int *)(iVar7 + 0xc0) + iVar15 * uVar26 + DAT_100ab050) = iVar29;
              uVar27 = *(uint *)(iVar7 + 0xe0);
              if (uVar27 != 0) {
                uVar26 = 0;
                do {
                  piVar20 = (int *)(*(int *)(iVar7 + 0xdc) + uVar26 * 0x10);
                  if (*piVar20 == iVar19) {
                    piVar11 = (int *)(iVar7 + 0xf0);
                    piVar20[2] = *piVar11;
                    *piVar11 = *piVar11 + 1;
                    break;
                  }
                  uVar26 = uVar26 + 1;
                } while (uVar26 < uVar27);
              }
            }
          }
LAB_1000d294:
          uVar27 = *puVar5;
          if (uVar28 < uVar27) {
            uVar28 = uVar28 + 1;
            if (uVar28 < uVar27) {
              do {
                puVar12 = (undefined8 *)(*piVar6 + uVar28 * 0x58);
                uVar28 = uVar28 + 1;
                puVar12[-10] = puVar12[1];
                puVar12[-0xb] = *puVar12;
                puVar12[-8] = puVar12[3];
                puVar12[-9] = puVar12[2];
                puVar12[-6] = puVar12[5];
                puVar12[-7] = puVar12[4];
                puVar12[-4] = puVar12[7];
                puVar12[-5] = puVar12[6];
                puVar12[-2] = puVar12[9];
                puVar12[-3] = puVar12[8];
                puVar12[-1] = puVar12[10];
                uVar27 = *puVar5;
              } while (uVar28 < uVar27);
            }
            *puVar5 = uVar27 - 1;
          }
        }
      }
LAB_1000d310:
      uVar18 = (*pcVar13)();
      (*extraout_w11_01)(uVar18);
      if (*(int *)(param_1 + 0x20) != 0) {
        (*(code *)PTR_FUN_100aa1c8)(*(undefined4 *)(*piVar3 + 0x94),0x401,0,0);
        iVar19 = *(int *)(param_1 + 0x28);
        while (iVar19 != 0) {
          (*(code *)PTR_FUN_100aa0dc)(1);
          iVar19 = *(int *)(param_1 + 0x28);
        }
        *(int *)(param_1 + 0x20) = 0;
      }
      iVar19 = *piVar4;
      iVar29 = *(int *)(iVar19 + 0x308) + -1;
      *(int *)(iVar19 + 0x308) = iVar29;
      if ((iVar29 == 0) && (DAT_100ac898 != 0)) {
        if (*(char *)(iVar19 + 0x758) != '\0') {
          (*(code *)PTR_FUN_100aa1cc)(*(undefined4 *)(iVar19 + 0x30c),0x12,0,0);
          (*(code *)PTR_FUN_100aa100)(DAT_100ac898,0xffffffff);
        }
        (*(code *)PTR_FUN_100aa00c)(DAT_100ac898);
        DAT_100ac898 = 0;
        *(undefined4 *)(iVar19 + 0x310) = 0;
        (*(code *)PTR_FUN_100aa034)(iVar19 + 0x318);
      }
      iVar19 = *piVar4;
      iVar29 = *(int *)(iVar19 + 0xf8) + -1;
      *(int *)(iVar19 + 0xf8) = iVar29;
      if ((iVar29 == 0) && (*(char *)(iVar19 + 0x789) != '\0')) {
        (*(code *)PTR_FUN_100aa0cc)(*(undefined4 *)(iVar19 + 0xf4));
        *(undefined4 *)(iVar19 + 0xf4) = 0;
      }
      *(undefined4 *)(param_1 + 0x30) = 0;
      if (!bVar16) {
        (*(code *)PTR_FUN_100aa044)(DAT_100ac88c);
      }
    }
    else {
      *pcVar2 = '\x01';
    }
    uVar24 = 1;
  }
  return uVar24;
LAB_1000d004:
  uVar28 = uVar28 + 1;
  if (*puVar5 <= uVar28) goto LAB_1000d310;
  goto LAB_1000cfe4;
}

