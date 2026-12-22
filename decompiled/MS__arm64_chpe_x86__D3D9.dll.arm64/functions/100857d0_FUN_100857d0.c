/*
 * FUN_100857d0 at 100857d0
 * undefined FUN_100857d0(void)
 * Address ranges: 100857d0-1008699b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100857d0(int param_1,int param_2,int param_3,char param_4,undefined4 param_5,
                 undefined8 *param_6,uint param_7,uint param_8,char param_9,undefined4 param_10,
                 undefined1 param_11,undefined4 param_12,undefined1 param_13)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  uint *puVar5;
  uint *puVar6;
  int *piVar7;
  int *piVar8;
  byte bVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  byte bVar12;
  code *pcVar13;
  undefined8 uVar14;
  uint uVar15;
  ulonglong uVar16;
  ulonglong uVar17;
  ulonglong uVar18;
  int iVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  int iVar23;
  uint uVar24;
  int iVar25;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  code *extraout_w11_03;
  code *extraout_w11_04;
  code *extraout_w11_05;
  uint uVar26;
  code *extraout_w11_06;
  code *extraout_w11_07;
  code *extraout_w11_08;
  int iVar27;
  undefined8 *puVar28;
  uint uVar29;
  uint uVar30;
  int iVar31;
  int iVar32;
  
  pcVar13 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  iVar32 = 0;
  if (param_2 - 1U < 2) {
    uVar22 = 1;
    if (param_2 == 2) {
      uVar22 = 2;
    }
LAB_10086610:
    if (uVar22 == 0) {
                    /* WARNING: Does not return */
      uVar14 = SoftwareBreakpoint(0xf004,0x10086618);
      (*(code *)uVar14)();
    }
    uVar20 = 0;
    if (uVar22 != 0) {
      uVar20 = param_8 / uVar22;
    }
    uVar20 = uVar20 * uVar22;
    if (uVar20 != 0) {
      piVar3 = (int *)(param_1 + 0x54);
      do {
        iVar19 = *piVar3 + *(int *)(param_1 + 0x50);
        if (0x1000U - iVar19 < 0x10) {
          (*pcVar13)();
          (*extraout_w11_06)(param_1,1);
          iVar19 = 0;
        }
        if (uVar22 == 0) {
                    /* WARNING: Does not return */
          uVar14 = SoftwareBreakpoint(0xf004,0x100866bc);
          (*(code *)uVar14)();
        }
        uVar21 = 0;
        if (uVar22 != 0) {
          uVar21 = (0x1000U - iVar19) / uVar22;
        }
        uVar21 = (0x1000 - ((0x1000U - iVar19) - uVar21 * uVar22)) - iVar19;
        if (uVar20 < uVar21) {
          uVar21 = uVar20;
        }
        uVar16 = (ulonglong)*(uint *)(param_3 + 0xc);
        if (param_4 == '\0') {
          (*pcVar13)();
          (*extraout_w11_08)(param_1,param_2,param_5,uVar16 & 0xffffffff,uVar21,0,param_13);
        }
        else {
          (*pcVar13)();
          (*extraout_w11_07)(param_1,param_2,param_3,param_5,uVar16 & 0xffffffff,uVar21,0,param_11);
        }
        uVar24 = *(uint *)(param_1 + 0xfc8);
        if (param_9 == '\0') {
          if (param_7 == uVar24) {
            uVar30 = uVar24 * uVar21;
            piVar4 = (int *)(param_1 + 0x4c);
            puVar28 = (undefined8 *)((int)param_6 + iVar32 * uVar24);
            puVar10 = (undefined8 *)*piVar4;
            for (uVar24 = uVar30 >> 4; uVar24 != 0; uVar24 = uVar24 - 1) {
              puVar11 = puVar28 + 1;
              uVar14 = *puVar28;
              puVar28 = puVar28 + 2;
              puVar10[1] = *puVar11;
              *puVar10 = uVar14;
              puVar10 = puVar10 + 2;
            }
            uVar26 = uVar30 >> 2 & 3;
            uVar24 = 0;
            if (uVar26 != 0) {
              do {
                iVar19 = uVar24 * 4;
                iVar23 = uVar24 * 4;
                uVar24 = uVar24 + 1;
                *(undefined4 *)((int)puVar10 + iVar23) = *(undefined4 *)((int)puVar28 + iVar19);
              } while (uVar24 < uVar26);
            }
            *piVar4 = *piVar4 + uVar30;
          }
          else if (uVar21 != 0) {
            piVar4 = (int *)(param_1 + 0x4c);
            uVar26 = uVar24 >> 2 & 3;
            iVar19 = iVar32;
            uVar30 = uVar21;
            do {
              puVar28 = (undefined8 *)((int)param_6 + iVar19 * param_7);
              puVar10 = (undefined8 *)*piVar4;
              for (uVar29 = uVar24 >> 4; uVar29 != 0; uVar29 = uVar29 - 1) {
                puVar11 = puVar28 + 1;
                uVar14 = *puVar28;
                puVar28 = puVar28 + 2;
                puVar10[1] = *puVar11;
                *puVar10 = uVar14;
                puVar10 = puVar10 + 2;
              }
              uVar29 = 0;
              if (uVar26 != 0) {
                do {
                  iVar23 = uVar29 * 4;
                  iVar27 = uVar29 * 4;
                  uVar29 = uVar29 + 1;
                  *(undefined4 *)((int)puVar10 + iVar27) = *(undefined4 *)((int)puVar28 + iVar23);
                } while (uVar29 < uVar26);
              }
              iVar19 = iVar19 + 1;
              uVar30 = uVar30 - 1;
              *piVar4 = *piVar4 + uVar24;
            } while (uVar30 != 0);
          }
        }
        else {
          uVar30 = 0;
          if (*(uint *)(param_3 + 8) != 0) {
            do {
              piVar4 = (int *)((int)param_6 + uVar30 * 0xc);
              if (*piVar4 != 0) {
                iVar27 = *piVar4 + piVar4[1] * iVar32;
                iVar23 = param_3 + (uint)*(byte *)(uVar30 + param_3 + 0x214) * 8;
                bVar9 = *(byte *)(iVar23 + 0x16);
                iVar19 = 0;
                if (uVar21 != 0) {
                  iVar23 = *(int *)(param_1 + 0x4c) + (uint)*(byte *)(iVar23 + 0x17) * 4;
                  uVar26 = uVar21;
                  do {
                    uVar29 = 0;
                    uVar15 = (uint)(bVar9 >> 2);
                    if (uVar15 != 0) {
                      do {
                        iVar25 = uVar29 * 4;
                        iVar31 = uVar29 * 4;
                        uVar29 = uVar29 + 1;
                        *(undefined4 *)(iVar23 + iVar31) = *(undefined4 *)(iVar27 + iVar25);
                      } while (uVar29 < uVar15);
                    }
                    iVar19 = iVar19 + 1;
                    iVar23 = iVar23 + uVar24;
                    if (iVar19 == piVar4[2]) {
                      iVar19 = 0;
                      iVar27 = piVar4[1] + iVar27;
                    }
                    uVar26 = uVar26 - 1;
                  } while (uVar26 != 0);
                }
              }
              uVar30 = uVar30 + 1;
            } while (uVar30 < *(uint *)(param_3 + 8));
          }
          *(int *)(param_1 + 0x4c) = *(int *)(param_1 + 0x4c) + uVar24 * uVar21;
        }
        uVar20 = uVar20 - uVar21;
        iVar32 = uVar21 + iVar32;
        *piVar3 = *piVar3 + uVar21;
      } while (uVar20 != 0);
    }
  }
  else {
    if (param_2 == 3) {
      uVar20 = 2;
    }
    else {
      uVar22 = 3;
      uVar20 = 3;
      if (param_2 == 4) goto LAB_10086610;
      if (param_2 != 5) {
        if (param_2 != 6 || param_8 < 3) {
          return;
        }
        param_8 = param_8 - 2;
        iVar32 = 1;
        if (param_8 == 0) {
          return;
        }
        piVar3 = (int *)(param_1 + 0x6c);
        piVar4 = (int *)(param_1 + 0x54);
        puVar5 = (uint *)(param_1 + 0xfc8);
        iVar19 = *piVar3;
        do {
          iVar23 = *piVar4 + *(int *)(param_1 + 0x50);
          if ((0x1000U - iVar23 < 0x10) ||
             (iVar19 = iVar19 + *(int *)(param_1 + 0x68), 0x1000U - iVar19 < 0x10)) {
            (*pcVar13)();
            (*extraout_w11)(param_1,1);
            iVar23 = 0;
            iVar19 = 0;
          }
          uVar20 = (0x1000U - iVar19) / 3;
          uVar22 = 0xffeU - iVar23;
          if (uVar20 <= 0xffeU - iVar23) {
            uVar22 = uVar20;
          }
          if (param_8 < uVar22) {
            uVar22 = param_8;
          }
          uVar18 = (ulonglong)(uVar22 * 3);
          uVar17 = (ulonglong)(uVar22 + 2);
          uVar16 = (ulonglong)*(uint *)(param_3 + 0xc);
          if (param_4 == '\0') {
            (*pcVar13)();
            (*extraout_w11_01)(param_1,4,param_5,uVar16 & 0xffffffff,uVar17 & 0xffffffff,
                               uVar18 & 0xffffffff,0);
          }
          else {
            (*pcVar13)();
            (*extraout_w11_00)(param_1,4,param_3,param_5,uVar16 & 0xffffffff,uVar17 & 0xffffffff,
                               uVar18 & 0xffffffff,param_11);
          }
          uVar20 = *puVar5;
          if (param_9 == '\0') {
            piVar7 = (int *)(param_1 + 0x4c);
            puVar28 = (undefined8 *)*piVar7;
            uVar21 = uVar20 >> 4;
            puVar10 = param_6;
            if (param_7 == uVar20) {
              for (; uVar21 != 0; uVar21 = uVar21 - 1) {
                uVar14 = *puVar10;
                puVar28[1] = puVar10[1];
                *puVar28 = uVar14;
                puVar28 = puVar28 + 2;
                puVar10 = puVar10 + 2;
              }
              uVar24 = uVar20 >> 2 & 3;
              uVar21 = 0;
              if (uVar24 != 0) {
                do {
                  iVar19 = uVar21 * 4;
                  iVar23 = uVar21 * 4;
                  uVar21 = uVar21 + 1;
                  *(undefined4 *)((int)puVar28 + iVar23) = *(undefined4 *)((int)puVar10 + iVar19);
                } while (uVar21 < uVar24);
              }
            }
            else {
              for (; uVar21 != 0; uVar21 = uVar21 - 1) {
                uVar14 = *puVar10;
                puVar28[1] = puVar10[1];
                *puVar28 = uVar14;
                puVar28 = puVar28 + 2;
                puVar10 = puVar10 + 2;
              }
              uVar24 = uVar20 >> 2 & 3;
              uVar21 = 0;
              if (uVar24 != 0) {
                do {
                  iVar19 = uVar21 * 4;
                  iVar23 = uVar21 * 4;
                  uVar21 = uVar21 + 1;
                  *(undefined4 *)((int)puVar28 + iVar23) = *(undefined4 *)((int)puVar10 + iVar19);
                } while (uVar21 < uVar24);
              }
            }
            iVar19 = *piVar7;
            *piVar7 = iVar19 + uVar20;
            puVar28 = (undefined8 *)(iVar19 + uVar20);
            *(int *)(param_1 + 0x54) = *piVar4 + 1;
            uVar20 = *(uint *)(param_1 + 0xfc8);
            uVar21 = uVar20 >> 4;
            if (param_7 == uVar20) {
              puVar10 = (undefined8 *)((int)param_6 + uVar20 * iVar32);
              for (; uVar21 != 0; uVar21 = uVar21 - 1) {
                puVar11 = puVar10 + 1;
                uVar14 = *puVar10;
                puVar10 = puVar10 + 2;
                puVar28[1] = *puVar11;
                *puVar28 = uVar14;
                puVar28 = puVar28 + 2;
              }
              uVar24 = uVar20 >> 2 & 3;
              uVar21 = 0;
              if (uVar24 != 0) {
                do {
                  iVar19 = uVar21 * 4;
                  iVar23 = uVar21 * 4;
                  uVar21 = uVar21 + 1;
                  *(undefined4 *)((int)puVar28 + iVar23) = *(undefined4 *)((int)puVar10 + iVar19);
                } while (uVar21 < uVar24);
              }
            }
            else {
              puVar10 = (undefined8 *)((int)param_6 + iVar32 * param_7);
              for (; uVar21 != 0; uVar21 = uVar21 - 1) {
                puVar11 = puVar10 + 1;
                uVar14 = *puVar10;
                puVar10 = puVar10 + 2;
                puVar28[1] = *puVar11;
                *puVar28 = uVar14;
                puVar28 = puVar28 + 2;
              }
              uVar24 = uVar20 >> 2 & 3;
              uVar21 = 0;
              if (uVar24 != 0) {
                do {
                  iVar19 = uVar21 * 4;
                  iVar23 = uVar21 * 4;
                  uVar21 = uVar21 + 1;
                  *(undefined4 *)((int)puVar28 + iVar23) = *(undefined4 *)((int)puVar10 + iVar19);
                } while (uVar21 < uVar24);
              }
            }
            iVar23 = *(int *)(param_1 + 0x4c);
            *(uint *)(param_1 + 0x4c) = iVar23 + uVar20;
            *(int *)(param_1 + 0x54) = *(int *)(param_1 + 0x54) + 1;
            uVar21 = *(uint *)(param_1 + 0xfc8);
            iVar19 = iVar32 + 1;
            if (param_7 == uVar21) {
              uVar24 = uVar21 * uVar22;
              puVar28 = (undefined8 *)((int)param_6 + uVar21 * iVar19);
              puVar10 = (undefined8 *)(iVar23 + uVar20);
              for (uVar21 = uVar24 >> 4; uVar21 != 0; uVar21 = uVar21 - 1) {
                puVar11 = puVar28 + 1;
                uVar14 = *puVar28;
                puVar28 = puVar28 + 2;
                puVar10[1] = *puVar11;
                *puVar10 = uVar14;
                puVar10 = puVar10 + 2;
              }
              uVar21 = uVar24 >> 2 & 3;
              uVar20 = 0;
              if (uVar21 != 0) {
                do {
                  iVar19 = uVar20 * 4;
                  iVar23 = uVar20 * 4;
                  uVar20 = uVar20 + 1;
                  *(undefined4 *)((int)puVar10 + iVar23) = *(undefined4 *)((int)puVar28 + iVar19);
                } while (uVar20 < uVar21);
              }
              *(uint *)(param_1 + 0x4c) = *(int *)(param_1 + 0x4c) + uVar24;
            }
            else {
              puVar28 = (undefined8 *)(iVar23 + uVar20);
              if (uVar22 != 0) {
                uVar24 = uVar21 >> 2 & 3;
                uVar20 = uVar22;
                do {
                  puVar10 = (undefined8 *)((int)param_6 + iVar19 * param_7);
                  for (uVar30 = uVar21 >> 4; uVar30 != 0; uVar30 = uVar30 - 1) {
                    puVar11 = puVar10 + 1;
                    uVar14 = *puVar10;
                    puVar10 = puVar10 + 2;
                    puVar28[1] = *puVar11;
                    *puVar28 = uVar14;
                    puVar28 = puVar28 + 2;
                  }
                  uVar30 = 0;
                  if (uVar24 != 0) {
                    do {
                      iVar23 = uVar30 * 4;
                      iVar27 = uVar30 * 4;
                      uVar30 = uVar30 + 1;
                      *(undefined4 *)((int)puVar28 + iVar27) =
                           *(undefined4 *)((int)puVar10 + iVar23);
                    } while (uVar30 < uVar24);
                  }
                  iVar19 = iVar19 + 1;
                  uVar20 = uVar20 - 1;
                  puVar28 = (undefined8 *)(*(int *)(param_1 + 0x4c) + uVar21);
                  *(undefined8 **)(param_1 + 0x4c) = puVar28;
                } while (uVar20 != 0);
              }
            }
            iVar19 = *(int *)(param_1 + 0x54);
            *(uint *)(param_1 + 0x54) = iVar19 + uVar22;
          }
          else {
            puVar6 = (uint *)(param_3 + 8);
            uVar21 = *puVar6;
            if (uVar21 != 0) {
              uVar24 = 0;
              do {
                iVar19 = *(int *)((int)param_6 + uVar24 * 0xc);
                if (iVar19 != 0) {
                  iVar23 = param_3 + (uint)*(byte *)(uVar24 + param_3 + 0x214) * 8;
                  bVar9 = *(byte *)(iVar23 + 0x17);
                  iVar27 = *(int *)(param_1 + 0x4c);
                  bVar12 = *(byte *)(iVar23 + 0x16) >> 2;
                  uVar30 = 0;
                  if (bVar12 != 0) {
                    do {
                      iVar23 = uVar30 * 4;
                      iVar25 = uVar30 * 4;
                      uVar30 = uVar30 + 1;
                      *(undefined4 *)(iVar27 + (uint)bVar9 * 4 + iVar25) =
                           *(undefined4 *)(iVar19 + iVar23);
                    } while (uVar30 < bVar12);
                    uVar21 = *puVar6;
                  }
                }
                uVar24 = uVar24 + 1;
              } while (uVar24 < uVar21);
            }
            piVar7 = (int *)(param_1 + 0x4c);
            *piVar7 = *piVar7 + uVar20;
            *piVar4 = *piVar4 + 1;
            uVar20 = *puVar6;
            uVar21 = *puVar5;
            if (uVar20 != 0) {
              uVar24 = 0;
              do {
                piVar8 = (int *)((int)param_6 + uVar24 * 0xc);
                iVar19 = *piVar8;
                if (iVar19 != 0) {
                  iVar27 = piVar8[1];
                  iVar23 = param_3 + (uint)*(byte *)(uVar24 + param_3 + 0x214) * 8;
                  bVar9 = *(byte *)(iVar23 + 0x17);
                  iVar25 = *piVar7;
                  bVar12 = *(byte *)(iVar23 + 0x16) >> 2;
                  uVar30 = 0;
                  if (bVar12 != 0) {
                    do {
                      iVar23 = uVar30 * 4;
                      iVar31 = uVar30 * 4;
                      uVar30 = uVar30 + 1;
                      *(undefined4 *)(iVar25 + (uint)bVar9 * 4 + iVar31) =
                           *(undefined4 *)(iVar19 + iVar27 * iVar32 + iVar23);
                    } while (uVar30 < bVar12);
                    uVar20 = *puVar6;
                  }
                }
                uVar24 = uVar24 + 1;
              } while (uVar24 < uVar20);
            }
            *piVar7 = *piVar7 + uVar21;
            *piVar4 = *piVar4 + 1;
            uVar20 = *puVar5;
            if (*puVar6 != 0) {
              uVar21 = 0;
              do {
                piVar8 = (int *)((int)param_6 + uVar21 * 0xc);
                if (*piVar8 != 0) {
                  iVar27 = *piVar8 + piVar8[1] * (iVar32 + 1);
                  iVar23 = param_3 + (uint)*(byte *)(uVar21 + param_3 + 0x214) * 8;
                  bVar9 = *(byte *)(iVar23 + 0x16) >> 2;
                  iVar19 = 0;
                  if (uVar22 != 0) {
                    iVar23 = *piVar7 + (uint)*(byte *)(iVar23 + 0x17) * 4;
                    uVar24 = uVar22;
                    do {
                      uVar30 = 0;
                      if (bVar9 != 0) {
                        do {
                          iVar25 = uVar30 * 4;
                          iVar31 = uVar30 * 4;
                          uVar30 = uVar30 + 1;
                          *(undefined4 *)(iVar23 + iVar31) = *(undefined4 *)(iVar27 + iVar25);
                        } while (uVar30 < bVar9);
                      }
                      iVar19 = iVar19 + 1;
                      iVar23 = iVar23 + uVar20;
                      if (iVar19 == piVar8[2]) {
                        iVar19 = 0;
                        iVar27 = piVar8[1] + iVar27;
                      }
                      uVar24 = uVar24 - 1;
                    } while (uVar24 != 0);
                  }
                }
                uVar21 = uVar21 + 1;
              } while (uVar21 < *puVar6);
            }
            *piVar7 = *piVar7 + uVar20 * uVar22;
            iVar19 = *piVar4;
            *piVar4 = iVar19 + uVar22;
          }
          uVar20 = 0;
          if (uVar22 != 0) {
            piVar7 = (int *)(param_1 + 100);
            do {
              iVar23 = uVar20 + iVar19;
              uVar20 = uVar20 + 1;
              *(int *)*piVar7 = iVar23 + -1;
              *(int *)(*piVar7 + 4) = iVar23;
              *(int *)(*piVar7 + 8) = iVar19 + -2;
              *piVar7 = *piVar7 + 0xc;
            } while (uVar20 < uVar22);
          }
          param_8 = param_8 - uVar22;
          iVar32 = uVar22 + iVar32;
          iVar19 = *piVar3 + uVar22 * 3;
          *piVar3 = iVar19;
        } while (param_8 != 0);
        return;
      }
    }
    uVar22 = uVar20 - 1;
    if (uVar20 <= param_8) {
      piVar3 = (int *)(param_1 + 0x54);
      puVar5 = (uint *)(param_1 + 0xfc8);
      do {
        iVar19 = *piVar3 + *(int *)(param_1 + 0x50);
        if (0x1000U - iVar19 < 0x10) {
          (*pcVar13)();
          (*extraout_w11_02)(param_1,1);
          iVar19 = 0;
        }
        uVar21 = 0x1000U - iVar19 & 0xfffffffe;
        if (param_8 < uVar21) {
          uVar21 = param_8;
        }
        uVar17 = (ulonglong)uVar21;
        uVar16 = (ulonglong)*(uint *)(param_3 + 0xc);
        if (param_4 == '\0') {
          (*pcVar13)();
          (*extraout_w11_04)(param_1,param_2,param_5,uVar16 & 0xffffffff,uVar17 & 0xffffffff,0,0);
        }
        else {
          (*pcVar13)();
          (*extraout_w11_03)(param_1,param_2,param_3,param_5,uVar16 & 0xffffffff,uVar17 & 0xffffffff
                             ,0,param_11);
        }
        (*pcVar13)();
        (*extraout_w11_05)(param_1,0);
        uVar24 = *puVar5;
        if (param_9 == '\0') {
          piVar4 = (int *)(param_1 + 0x4c);
          if (param_7 == uVar24) {
            uVar30 = uVar24 * uVar22;
            puVar28 = (undefined8 *)((int)param_6 + iVar32 * uVar24);
            puVar10 = (undefined8 *)*piVar4;
            for (uVar24 = uVar30 >> 4; uVar24 != 0; uVar24 = uVar24 - 1) {
              puVar11 = puVar28 + 1;
              uVar14 = *puVar28;
              puVar28 = puVar28 + 2;
              puVar10[1] = *puVar11;
              *puVar10 = uVar14;
              puVar10 = puVar10 + 2;
            }
            uVar26 = uVar30 >> 2 & 3;
            uVar24 = 0;
            if (uVar26 != 0) {
              do {
                iVar19 = uVar24 * 4;
                iVar23 = uVar24 * 4;
                uVar24 = uVar24 + 1;
                *(undefined4 *)((int)puVar10 + iVar23) = *(undefined4 *)((int)puVar28 + iVar19);
              } while (uVar24 < uVar26);
            }
            puVar28 = (undefined8 *)(*piVar4 + uVar30);
            *piVar4 = (int)puVar28;
          }
          else {
            uVar30 = 0;
            uVar26 = uVar24 >> 2 & 3;
            iVar19 = iVar32;
            do {
              puVar28 = (undefined8 *)((int)param_6 + iVar19 * param_7);
              puVar10 = (undefined8 *)*piVar4;
              for (uVar29 = uVar24 >> 4; uVar29 != 0; uVar29 = uVar29 - 1) {
                puVar11 = puVar28 + 1;
                uVar14 = *puVar28;
                puVar28 = puVar28 + 2;
                puVar10[1] = *puVar11;
                *puVar10 = uVar14;
                puVar10 = puVar10 + 2;
              }
              uVar29 = 0;
              if (uVar26 != 0) {
                do {
                  iVar23 = uVar29 * 4;
                  iVar27 = uVar29 * 4;
                  uVar29 = uVar29 + 1;
                  *(undefined4 *)((int)puVar10 + iVar27) = *(undefined4 *)((int)puVar28 + iVar23);
                } while (uVar29 < uVar26);
              }
              uVar30 = uVar30 + 1;
              iVar19 = iVar19 + 1;
              puVar28 = (undefined8 *)(*piVar4 + uVar24);
              *piVar4 = (int)puVar28;
            } while (uVar30 < uVar22);
          }
          piVar4 = (int *)(param_1 + 0x4c);
          *piVar3 = *piVar3 + uVar20 + -1;
          iVar19 = iVar32 + uVar20 + -1;
          uVar24 = *puVar5;
          iVar23 = uVar21 - uVar22;
          if (param_7 == uVar24) {
            uVar30 = iVar23 * uVar24;
            puVar10 = (undefined8 *)((int)param_6 + uVar24 * iVar19);
            for (uVar24 = uVar30 >> 4; uVar24 != 0; uVar24 = uVar24 - 1) {
              puVar11 = puVar10 + 1;
              uVar14 = *puVar10;
              puVar10 = puVar10 + 2;
              puVar28[1] = *puVar11;
              *puVar28 = uVar14;
              puVar28 = puVar28 + 2;
            }
            uVar26 = uVar30 >> 2 & 3;
            uVar24 = 0;
            if (uVar26 != 0) {
              do {
                iVar19 = uVar24 * 4;
                iVar27 = uVar24 * 4;
                uVar24 = uVar24 + 1;
                *(undefined4 *)((int)puVar28 + iVar27) = *(undefined4 *)((int)puVar10 + iVar19);
              } while (uVar24 < uVar26);
            }
            *piVar4 = *piVar4 + uVar30;
          }
          else if (iVar23 != 0) {
            uVar30 = uVar24 >> 2 & 3;
            iVar27 = iVar23;
            do {
              puVar10 = (undefined8 *)((int)param_6 + iVar19 * param_7);
              for (uVar26 = uVar24 >> 4; uVar26 != 0; uVar26 = uVar26 - 1) {
                puVar11 = puVar10 + 1;
                uVar14 = *puVar10;
                puVar10 = puVar10 + 2;
                puVar28[1] = *puVar11;
                *puVar28 = uVar14;
                puVar28 = puVar28 + 2;
              }
              uVar26 = 0;
              if (uVar30 != 0) {
                do {
                  iVar25 = uVar26 * 4;
                  iVar31 = uVar26 * 4;
                  uVar26 = uVar26 + 1;
                  *(undefined4 *)((int)puVar28 + iVar31) = *(undefined4 *)((int)puVar10 + iVar25);
                } while (uVar26 < uVar30);
              }
              iVar19 = iVar19 + 1;
              iVar27 = iVar27 + -1;
              puVar28 = (undefined8 *)(*piVar4 + uVar24);
              *piVar4 = (int)puVar28;
            } while (iVar27 != 0);
          }
        }
        else {
          puVar6 = (uint *)(param_3 + 8);
          uVar30 = 0;
          if (*puVar6 != 0) {
            do {
              piVar4 = (int *)((int)param_6 + uVar30 * 0xc);
              if (*piVar4 != 0) {
                iVar19 = 0;
                iVar27 = *piVar4 + piVar4[1] * iVar32;
                iVar23 = param_3 + (uint)*(byte *)(uVar30 + param_3 + 0x214) * 8;
                bVar9 = *(byte *)(iVar23 + 0x16);
                iVar23 = *(int *)(param_1 + 0x4c) + (uint)*(byte *)(iVar23 + 0x17) * 4;
                uVar26 = 0;
                do {
                  uVar29 = 0;
                  uVar15 = (uint)(bVar9 >> 2);
                  if (uVar15 != 0) {
                    do {
                      iVar25 = uVar29 * 4;
                      iVar31 = uVar29 * 4;
                      uVar29 = uVar29 + 1;
                      *(undefined4 *)(iVar23 + iVar31) = *(undefined4 *)(iVar27 + iVar25);
                    } while (uVar29 < uVar15);
                  }
                  iVar19 = iVar19 + 1;
                  iVar23 = iVar23 + uVar24;
                  if (iVar19 == piVar4[2]) {
                    iVar19 = 0;
                    iVar27 = piVar4[1] + iVar27;
                  }
                  uVar26 = uVar26 + 1;
                } while (uVar26 < uVar22);
              }
              uVar30 = uVar30 + 1;
            } while (uVar30 < *puVar6);
          }
          piVar4 = (int *)(param_1 + 0x4c);
          *piVar4 = *piVar4 + uVar24 * uVar22;
          *piVar3 = *piVar3 + uVar20 + -1;
          uVar24 = *puVar5;
          iVar23 = uVar21 - uVar22;
          if (*puVar6 != 0) {
            uVar30 = 0;
            do {
              piVar7 = (int *)((int)param_6 + uVar30 * 0xc);
              if (*piVar7 != 0) {
                iVar25 = *piVar7 + piVar7[1] * (uVar22 + iVar32);
                iVar27 = param_3 + (uint)*(byte *)(uVar30 + param_3 + 0x214) * 8;
                bVar9 = *(byte *)(iVar27 + 0x16) >> 2;
                iVar19 = 0;
                if (iVar23 != 0) {
                  iVar27 = *piVar4 + (uint)*(byte *)(iVar27 + 0x17) * 4;
                  iVar31 = iVar23;
                  do {
                    uVar26 = 0;
                    if (bVar9 != 0) {
                      do {
                        iVar1 = uVar26 * 4;
                        iVar2 = uVar26 * 4;
                        uVar26 = uVar26 + 1;
                        *(undefined4 *)(iVar27 + iVar2) = *(undefined4 *)(iVar25 + iVar1);
                      } while (uVar26 < bVar9);
                    }
                    iVar19 = iVar19 + 1;
                    iVar27 = iVar27 + uVar24;
                    if (iVar19 == piVar7[2]) {
                      iVar19 = 0;
                      iVar25 = piVar7[1] + iVar25;
                    }
                    iVar31 = iVar31 + -1;
                  } while (iVar31 != 0);
                }
              }
              uVar30 = uVar30 + 1;
            } while (uVar30 < *puVar6);
          }
          *piVar4 = *piVar4 + iVar23 * uVar24;
        }
        *piVar3 = *piVar3 + iVar23;
        iVar32 = iVar23 + iVar32;
        param_8 = (uVar22 - uVar21) + param_8;
      } while (uVar20 <= param_8);
    }
  }
  return;
}

