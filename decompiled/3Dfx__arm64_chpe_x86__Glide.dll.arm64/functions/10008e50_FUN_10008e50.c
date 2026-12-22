/*
 * FUN_10008e50 at 10008e50
 * undefined FUN_10008e50(void)
 * Address ranges: 10008e50-1000958b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_10008e50(undefined4 param_1,int param_2)

{
  byte *pbVar1;
  int *piVar2;
  int *piVar3;
  uint *puVar4;
  int *piVar5;
  int iVar6;
  code *pcVar7;
  uint uVar8;
  int iVar9;
  int *piVar10;
  undefined8 *puVar11;
  code *pcVar12;
  int iVar13;
  bool bVar14;
  bool bVar15;
  int iVar16;
  undefined4 uVar17;
  int iVar18;
  int *piVar19;
  int iVar20;
  int iVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  code *extraout_w11_03;
  code *extraout_w11_04;
  code *extraout_w11_05;
  int *extraout_w12;
  int *piVar25;
  uint uVar26;
  int iVar27;
  
  if (param_2 == 0) {
    iVar16 = FUN_1001fb40();
    *(undefined1 *)(iVar16 + 0x3d) = 1;
    pcVar12 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
    if (*(char *)(iVar16 + 0x3c) != '\0') {
      *(char *)(iVar16 + 0x3c) = '\0';
      iVar18 = *(int *)(iVar16 + 0x38);
      while (iVar18 != 0) {
        (*(code *)PTR_FUN_100a70dc)(1);
        iVar18 = *(int *)(iVar16 + 0x38);
      }
      piVar2 = (int *)(iVar16 + 0x44);
      if (*piVar2 != 0) {
        (*pcVar12)();
        (*extraout_w11)();
        uVar17 = (*pcVar12)();
        (*extraout_w11_00)(uVar17);
        (*(code *)PTR_FUN_100a7044)(*piVar2);
        *piVar2 = 0;
      }
      piVar2 = (int *)(iVar16 + 0xc);
      iVar18 = *piVar2;
      if (*(char *)(iVar18 + 0xdf) == '\0') {
        (*(code *)PTR_FUN_100a7200)(1);
        *(char *)(iVar18 + 0xdf) = '\x01';
      }
      bVar14 = false;
      if (*(int *)(*piVar2 + 0x94) != 0) {
        iVar18 = FUN_1000b590(*(undefined4 *)(iVar16 + 0x1c),*(int *)(*piVar2 + 0x94));
        bVar14 = false;
        if (iVar18 != 0) {
          bVar14 = *(int *)(iVar18 + 0x24) != 0;
        }
      }
      FUN_1002b3e0(iVar16,0,0);
      iVar18 = *(int *)(*piVar2 + 0x94);
      piVar25 = (int *)(iVar16 + 0x1c);
      if (iVar18 != 0) {
        piVar3 = (int *)(iVar16 + 0x1c);
        iVar6 = *piVar3;
        iVar27 = 0;
        if (iVar16 != 0) {
          iVar27 = iVar16 + 4;
        }
        piVar19 = (int *)FUN_1000b590(iVar6,iVar18);
        puVar4 = (uint *)(iVar6 + 0xd4);
        piVar25 = extraout_w12;
        if (*puVar4 != 0) {
          piVar5 = (int *)(iVar6 + 0xd0);
          uVar26 = 0;
LAB_10009024:
          piVar10 = (int *)(*piVar5 + uVar26 * 0x58);
          piVar25 = piVar3;
          if ((*piVar10 != iVar18) || (piVar10[2] != iVar27)) goto LAB_10009044;
          if ((piVar10[5] == 0) ||
             (*(int *)(iVar6 + 0xcc) = *(int *)(iVar6 + 0xcc) + -1, piVar19 != piVar10))
          goto LAB_100092dc;
          piVar10 = piVar10 + 10;
          iVar27 = *piVar10;
          while (iVar27 != 0) {
            (*(code *)PTR_FUN_100a7200)(0);
            iVar27 = *piVar10 + -1;
            *piVar10 = iVar27;
          }
          for (uVar24 = uVar26; uVar24 != 0; uVar24 = uVar24 - 1) {
            iVar27 = *piVar5 + uVar24 * 0x58;
            if (*(int *)(iVar27 + -0x58) == iVar18) {
              iVar27 = *(int *)(iVar27 + -0x40);
              goto LAB_10009110;
            }
          }
          iVar27 = *(int *)(*piVar5 + uVar26 * 0x58 + 0x14);
          (*(code *)PTR_FUN_100a71a4)(iVar18,0xaaaa);
LAB_10009110:
          if (iVar27 != 0) {
            uVar23 = *(uint *)(*piVar5 + uVar26 * 0x58 + 0x20);
            iVar20 = (*(code *)PTR_FUN_100a71a0)(iVar18);
            pcVar7 = (code *)PTR_FUN_100a7180;
            if (iVar20 != 0) {
              pcVar7 = (code *)PTR_FUN_100a7184;
            }
            iVar21 = (*pcVar7)(iVar18,0xfffffffc);
            iVar13 = DAT_100a8044;
            iVar20 = DAT_100a8034;
            uVar8 = *(uint *)(iVar6 + 0xe0);
            bVar15 = iVar21 == *(int *)(iVar6 + 0xc0) + DAT_100a8044 * uVar23;
            if (uVar8 != 0) {
              uVar22 = 0;
              do {
                piVar3 = (int *)(*(int *)(iVar6 + 0xdc) + uVar22 * 0x10);
                if (*piVar3 == iVar18) {
                  iVar9 = piVar3[2];
                  if (iVar9 != -1) {
                    *(int *)(*(int *)(iVar6 + 0xbc) + iVar9 * DAT_100a8034 + DAT_100a8038) = iVar27;
                    if ((uVar24 != 0) ||
                       (bVar15 = true, iVar21 != *(int *)(iVar6 + 0xbc) + iVar9 * iVar20)) {
                      bVar15 = false;
                    }
                  }
                  break;
                }
                uVar22 = uVar22 + 1;
              } while (uVar22 < uVar8);
            }
            if (bVar15) {
              FUN_1000ade0(iVar21,iVar18,iVar27);
              pbVar1 = (byte *)((uVar23 >> 3 & 3) + iVar6 + ((uVar23 >> 5) + 0x3a) * 4);
              *pbVar1 = *pbVar1 & ((byte)(1 << (ulonglong)(uVar23 & 7)) ^ 0xff);
            }
            else {
              *(int *)(*(int *)(iVar6 + 0xc0) + iVar13 * uVar23 + DAT_100a8050) = iVar27;
              uVar24 = *(uint *)(iVar6 + 0xe0);
              if (uVar24 != 0) {
                uVar23 = 0;
                do {
                  piVar3 = (int *)(*(int *)(iVar6 + 0xdc) + uVar23 * 0x10);
                  if (*piVar3 == iVar18) {
                    piVar19 = (int *)(iVar6 + 0xf0);
                    piVar3[2] = *piVar19;
                    *piVar19 = *piVar19 + 1;
                    break;
                  }
                  uVar23 = uVar23 + 1;
                } while (uVar23 < uVar24);
              }
            }
          }
LAB_100092dc:
          uVar24 = *puVar4;
          if (uVar26 < uVar24) {
            uVar26 = uVar26 + 1;
            if (uVar26 < uVar24) {
              do {
                puVar11 = (undefined8 *)(*piVar5 + uVar26 * 0x58);
                uVar26 = uVar26 + 1;
                puVar11[-10] = puVar11[1];
                puVar11[-0xb] = *puVar11;
                puVar11[-8] = puVar11[3];
                puVar11[-9] = puVar11[2];
                puVar11[-6] = puVar11[5];
                puVar11[-7] = puVar11[4];
                puVar11[-4] = puVar11[7];
                puVar11[-5] = puVar11[6];
                puVar11[-2] = puVar11[9];
                puVar11[-3] = puVar11[8];
                puVar11[-1] = puVar11[10];
                uVar24 = *puVar4;
              } while (uVar26 < uVar24);
            }
            *puVar4 = uVar24 - 1;
          }
        }
      }
LAB_1000936c:
      uVar17 = (*pcVar12)();
      (*extraout_w11_01)(uVar17);
      if (*(int *)(iVar16 + 0x20) != 0) {
        (*(code *)PTR_FUN_100a71c4)(*(undefined4 *)(*piVar2 + 0x94),0x401,0,0);
        iVar18 = *(int *)(iVar16 + 0x28);
        while (iVar18 != 0) {
          (*(code *)PTR_FUN_100a70dc)(1);
          iVar18 = *(int *)(iVar16 + 0x28);
        }
        *(int *)(iVar16 + 0x20) = 0;
        piVar25 = (int *)(iVar16 + 0x1c);
      }
      FUN_1000ad30(*piVar25);
      iVar18 = *piVar25;
      iVar27 = *(int *)(iVar18 + 0xf8) + -1;
      *(int *)(iVar18 + 0xf8) = iVar27;
      if ((iVar27 == 0) && (*(char *)(iVar18 + 0x789) != '\0')) {
        (*(code *)PTR_FUN_100a70cc)(*(undefined4 *)(iVar18 + 0xf4));
        *(undefined4 *)(iVar18 + 0xf4) = 0;
      }
      *(undefined4 *)(iVar16 + 0x30) = 0;
      if (!bVar14) {
        (*(code *)PTR_FUN_100a7044)(DAT_100a97ac);
      }
    }
    piVar2 = (int *)(iVar16 + 0xc);
    if (*piVar2 != 0) {
      uVar17 = (*pcVar12)();
      (*extraout_w11_02)(uVar17);
      if (*(int *)(*piVar2 + 0x29c) != 0) {
        FUN_10083f10(*(int *)(*piVar2 + 0x29c),1);
      }
      uVar17 = (*pcVar12)();
      (*extraout_w11_03)(uVar17);
      *piVar2 = 0;
    }
    piVar2 = (int *)(iVar16 + 0x18);
    if (*piVar2 != 0) {
      uVar17 = (*pcVar12)();
      (*extraout_w11_04)(uVar17);
      if (*piVar2 != 0) {
        uVar17 = (*pcVar12)();
        (*extraout_w11_05)(uVar17,1);
      }
      *piVar2 = 0;
    }
    FUN_10083f10(*(undefined4 *)(iVar16 + 0x5c),0xc4);
    *(undefined4 *)(iVar16 + 0x5c) = 0;
    FUN_1000a220(*(undefined4 *)(iVar16 + 0x1c));
    *(undefined4 *)(iVar16 + 0x1c) = 0;
    *(undefined1 *)(iVar16 + 0x3d) = 0;
    *(undefined1 *)(iVar16 + 0x3e) = 0;
  }
  else if (param_2 == 1) {
    DAT_100a97ac = param_1;
    DAT_100a97b4 = param_1;
  }
  return 1;
LAB_10009044:
  uVar26 = uVar26 + 1;
  if (*puVar4 <= uVar26) goto LAB_1000936c;
  goto LAB_10009024;
}

