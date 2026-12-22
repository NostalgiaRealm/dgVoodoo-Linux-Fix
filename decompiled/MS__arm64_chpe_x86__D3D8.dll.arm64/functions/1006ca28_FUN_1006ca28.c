/*
 * FUN_1006ca28 at 1006ca28
 * undefined FUN_1006ca28(void)
 * Address ranges: 1006ca28-1006db2b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1006ca28(int param_1,int param_2,int param_3,char param_4,undefined4 param_5,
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
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  code *extraout_w11_03;
  code *extraout_w11_04;
  code *extraout_w11_05;
  uint uVar24;
  code *extraout_w11_06;
  code *extraout_w11_07;
  code *extraout_w11_08;
  uint uVar25;
  uint uVar26;
  undefined8 *puVar27;
  uint uVar28;
  int iVar29;
  int iVar30;
  int iVar31;
  uint local_78;
  uint local_58;
  
  pcVar13 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  iVar31 = 0;
  if (param_2 - 1U < 2) {
    uVar22 = 1;
    if (param_2 == 2) {
      uVar22 = 2;
    }
LAB_1006d7b8:
    if (uVar22 == 0) {
                    /* WARNING: Does not return */
      uVar14 = SoftwareBreakpoint(0xf004,0x1006d7c0);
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
          uVar14 = SoftwareBreakpoint(0xf004,0x1006d868);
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
        uVar25 = *(uint *)(param_1 + 0x6a8);
        if (param_9 == '\0') {
          if (param_7 == uVar25) {
            uVar26 = uVar25 * uVar21;
            piVar4 = (int *)(param_1 + 0x4c);
            puVar27 = (undefined8 *)((int)param_6 + iVar31 * uVar25);
            puVar10 = (undefined8 *)*piVar4;
            for (uVar25 = uVar26 >> 4; uVar25 != 0; uVar25 = uVar25 - 1) {
              puVar11 = puVar27 + 1;
              uVar14 = *puVar27;
              puVar27 = puVar27 + 2;
              puVar10[1] = *puVar11;
              *puVar10 = uVar14;
              puVar10 = puVar10 + 2;
            }
            uVar28 = uVar26 >> 2 & 3;
            uVar25 = 0;
            if (uVar28 != 0) {
              do {
                iVar19 = uVar25 * 4;
                iVar23 = uVar25 * 4;
                uVar25 = uVar25 + 1;
                *(undefined4 *)((int)puVar10 + iVar23) = *(undefined4 *)((int)puVar27 + iVar19);
              } while (uVar25 < uVar28);
            }
            *piVar4 = *piVar4 + uVar26;
          }
          else if (uVar21 != 0) {
            piVar4 = (int *)(param_1 + 0x4c);
            uVar28 = uVar25 >> 2 & 3;
            iVar19 = iVar31;
            uVar26 = uVar21;
            do {
              puVar27 = (undefined8 *)((int)param_6 + iVar19 * param_7);
              puVar10 = (undefined8 *)*piVar4;
              for (uVar24 = uVar25 >> 4; uVar24 != 0; uVar24 = uVar24 - 1) {
                puVar11 = puVar27 + 1;
                uVar14 = *puVar27;
                puVar27 = puVar27 + 2;
                puVar10[1] = *puVar11;
                *puVar10 = uVar14;
                puVar10 = puVar10 + 2;
              }
              uVar24 = 0;
              if (uVar28 != 0) {
                do {
                  iVar23 = uVar24 * 4;
                  iVar29 = uVar24 * 4;
                  uVar24 = uVar24 + 1;
                  *(undefined4 *)((int)puVar10 + iVar29) = *(undefined4 *)((int)puVar27 + iVar23);
                } while (uVar24 < uVar28);
              }
              iVar19 = iVar19 + 1;
              uVar26 = uVar26 - 1;
              *piVar4 = *piVar4 + uVar25;
            } while (uVar26 != 0);
          }
        }
        else {
          uVar26 = 0;
          if (*(uint *)(param_3 + 8) != 0) {
            do {
              piVar4 = (int *)(param_6 + uVar26);
              if (*piVar4 != 0) {
                iVar23 = *piVar4 + piVar4[1] * iVar31;
                iVar19 = param_3 + (uint)*(byte *)(uVar26 + param_3 + 0x9c) * 8;
                bVar9 = *(byte *)(iVar19 + 0x16) >> 2;
                if (uVar21 != 0) {
                  iVar19 = *(int *)(param_1 + 0x4c) + (uint)*(byte *)(iVar19 + 0x17) * 4;
                  uVar28 = uVar21;
                  do {
                    uVar24 = 0;
                    if (bVar9 != 0) {
                      do {
                        iVar29 = uVar24 * 4;
                        iVar30 = uVar24 * 4;
                        uVar24 = uVar24 + 1;
                        *(undefined4 *)(iVar19 + iVar30) = *(undefined4 *)(iVar23 + iVar29);
                      } while (uVar24 < bVar9);
                    }
                    iVar19 = iVar19 + uVar25;
                    uVar28 = uVar28 - 1;
                    iVar23 = piVar4[1] + iVar23;
                  } while (uVar28 != 0);
                }
              }
              uVar26 = uVar26 + 1;
            } while (uVar26 < *(uint *)(param_3 + 8));
          }
          *(int *)(param_1 + 0x4c) = *(int *)(param_1 + 0x4c) + uVar25 * uVar21;
        }
        uVar20 = uVar20 - uVar21;
        iVar31 = uVar21 + iVar31;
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
      if (param_2 == 4) goto LAB_1006d7b8;
      if (param_2 != 5) {
        if (param_2 != 6 || param_8 < 3) {
          return;
        }
        local_78 = param_8 - 2;
        iVar31 = 1;
        if (local_78 == 0) {
          return;
        }
        piVar3 = (int *)(param_1 + 0x6c);
        piVar4 = (int *)(param_1 + 0x54);
        puVar5 = (uint *)(param_1 + 0x6a8);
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
          if (local_78 < uVar22) {
            uVar22 = local_78;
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
            puVar27 = (undefined8 *)*piVar7;
            uVar21 = uVar20 >> 4;
            puVar10 = param_6;
            if (param_7 == uVar20) {
              for (; uVar21 != 0; uVar21 = uVar21 - 1) {
                uVar14 = *puVar10;
                puVar27[1] = puVar10[1];
                *puVar27 = uVar14;
                puVar27 = puVar27 + 2;
                puVar10 = puVar10 + 2;
              }
              uVar25 = uVar20 >> 2 & 3;
              uVar21 = 0;
              if (uVar25 != 0) {
                do {
                  iVar19 = uVar21 * 4;
                  iVar23 = uVar21 * 4;
                  uVar21 = uVar21 + 1;
                  *(undefined4 *)((int)puVar27 + iVar23) = *(undefined4 *)((int)puVar10 + iVar19);
                } while (uVar21 < uVar25);
              }
            }
            else {
              for (; uVar21 != 0; uVar21 = uVar21 - 1) {
                uVar14 = *puVar10;
                puVar27[1] = puVar10[1];
                *puVar27 = uVar14;
                puVar27 = puVar27 + 2;
                puVar10 = puVar10 + 2;
              }
              uVar25 = uVar20 >> 2 & 3;
              uVar21 = 0;
              if (uVar25 != 0) {
                do {
                  iVar19 = uVar21 * 4;
                  iVar23 = uVar21 * 4;
                  uVar21 = uVar21 + 1;
                  *(undefined4 *)((int)puVar27 + iVar23) = *(undefined4 *)((int)puVar10 + iVar19);
                } while (uVar21 < uVar25);
              }
            }
            iVar19 = *piVar7;
            *piVar7 = iVar19 + uVar20;
            puVar27 = (undefined8 *)(iVar19 + uVar20);
            *piVar4 = *piVar4 + 1;
            uVar20 = *puVar5;
            uVar21 = uVar20 >> 4;
            if (param_7 == uVar20) {
              puVar10 = (undefined8 *)((int)param_6 + uVar20 * iVar31);
              for (; uVar21 != 0; uVar21 = uVar21 - 1) {
                puVar11 = puVar10 + 1;
                uVar14 = *puVar10;
                puVar10 = puVar10 + 2;
                puVar27[1] = *puVar11;
                *puVar27 = uVar14;
                puVar27 = puVar27 + 2;
              }
              uVar25 = uVar20 >> 2 & 3;
              uVar21 = 0;
              if (uVar25 != 0) {
                do {
                  iVar19 = uVar21 * 4;
                  iVar23 = uVar21 * 4;
                  uVar21 = uVar21 + 1;
                  *(undefined4 *)((int)puVar27 + iVar23) = *(undefined4 *)((int)puVar10 + iVar19);
                } while (uVar21 < uVar25);
              }
            }
            else {
              puVar10 = (undefined8 *)((int)param_6 + iVar31 * param_7);
              for (; uVar21 != 0; uVar21 = uVar21 - 1) {
                puVar11 = puVar10 + 1;
                uVar14 = *puVar10;
                puVar10 = puVar10 + 2;
                puVar27[1] = *puVar11;
                *puVar27 = uVar14;
                puVar27 = puVar27 + 2;
              }
              uVar25 = uVar20 >> 2 & 3;
              uVar21 = 0;
              if (uVar25 != 0) {
                do {
                  iVar19 = uVar21 * 4;
                  iVar23 = uVar21 * 4;
                  uVar21 = uVar21 + 1;
                  *(undefined4 *)((int)puVar27 + iVar23) = *(undefined4 *)((int)puVar10 + iVar19);
                } while (uVar21 < uVar25);
              }
            }
            iVar23 = *piVar7;
            iVar19 = iVar31 + 1;
            *piVar7 = iVar23 + uVar20;
            *piVar4 = *piVar4 + 1;
            uVar21 = *puVar5;
            if (param_7 == uVar21) {
              uVar25 = uVar21 * uVar22;
              puVar27 = (undefined8 *)((int)param_6 + uVar21 * iVar19);
              puVar10 = (undefined8 *)(iVar23 + uVar20);
              for (uVar21 = uVar25 >> 4; uVar21 != 0; uVar21 = uVar21 - 1) {
                puVar11 = puVar27 + 1;
                uVar14 = *puVar27;
                puVar27 = puVar27 + 2;
                puVar10[1] = *puVar11;
                *puVar10 = uVar14;
                puVar10 = puVar10 + 2;
              }
              uVar21 = uVar25 >> 2 & 3;
              uVar20 = 0;
              if (uVar21 != 0) {
                do {
                  iVar19 = uVar20 * 4;
                  iVar23 = uVar20 * 4;
                  uVar20 = uVar20 + 1;
                  *(undefined4 *)((int)puVar10 + iVar23) = *(undefined4 *)((int)puVar27 + iVar19);
                } while (uVar20 < uVar21);
              }
              iVar19 = *piVar7 + uVar25;
              goto LAB_1006d094;
            }
            puVar27 = (undefined8 *)(iVar23 + uVar20);
            if (uVar22 != 0) {
              uVar25 = uVar21 >> 2 & 3;
              uVar20 = uVar22;
              do {
                puVar10 = (undefined8 *)((int)param_6 + iVar19 * param_7);
                for (uVar26 = uVar21 >> 4; uVar26 != 0; uVar26 = uVar26 - 1) {
                  puVar11 = puVar10 + 1;
                  uVar14 = *puVar10;
                  puVar10 = puVar10 + 2;
                  puVar27[1] = *puVar11;
                  *puVar27 = uVar14;
                  puVar27 = puVar27 + 2;
                }
                uVar26 = 0;
                if (uVar25 != 0) {
                  do {
                    iVar23 = uVar26 * 4;
                    iVar29 = uVar26 * 4;
                    uVar26 = uVar26 + 1;
                    *(undefined4 *)((int)puVar27 + iVar29) = *(undefined4 *)((int)puVar10 + iVar23);
                  } while (uVar26 < uVar25);
                }
                iVar19 = iVar19 + 1;
                uVar20 = uVar20 - 1;
                puVar27 = (undefined8 *)(*piVar7 + uVar21);
                *piVar7 = (int)puVar27;
              } while (uVar20 != 0);
            }
          }
          else {
            puVar6 = (uint *)(param_3 + 8);
            uVar21 = 0;
            if (*puVar6 != 0) {
              do {
                iVar19 = *(int *)(param_6 + uVar21);
                if (iVar19 != 0) {
                  iVar23 = param_3 + (uint)*(byte *)(uVar21 + param_3 + 0x9c) * 8;
                  bVar9 = *(byte *)(iVar23 + 0x17);
                  iVar29 = *(int *)(param_1 + 0x4c);
                  bVar12 = *(byte *)(iVar23 + 0x16) >> 2;
                  uVar25 = 0;
                  if (bVar12 != 0) {
                    do {
                      iVar23 = uVar25 * 4;
                      iVar30 = uVar25 * 4;
                      uVar25 = uVar25 + 1;
                      *(undefined4 *)(iVar29 + (uint)bVar9 * 4 + iVar30) =
                           *(undefined4 *)(iVar19 + iVar23);
                    } while (uVar25 < bVar12);
                  }
                }
                uVar21 = uVar21 + 1;
              } while (uVar21 < *puVar6);
            }
            piVar7 = (int *)(param_1 + 0x4c);
            *piVar7 = *piVar7 + uVar20;
            *piVar4 = *piVar4 + 1;
            uVar21 = *puVar5;
            uVar20 = 0;
            if (*puVar6 != 0) {
              do {
                iVar19 = *(int *)(param_6 + uVar20);
                if (iVar19 != 0) {
                  iVar29 = *(int *)((int)(param_6 + uVar20) + 4);
                  iVar23 = param_3 + (uint)*(byte *)(uVar20 + param_3 + 0x9c) * 8;
                  bVar9 = *(byte *)(iVar23 + 0x17);
                  iVar30 = *piVar7;
                  bVar12 = *(byte *)(iVar23 + 0x16) >> 2;
                  uVar25 = 0;
                  if (bVar12 != 0) {
                    do {
                      iVar23 = uVar25 * 4;
                      iVar1 = uVar25 * 4;
                      uVar25 = uVar25 + 1;
                      *(undefined4 *)(iVar30 + (uint)bVar9 * 4 + iVar1) =
                           *(undefined4 *)(iVar19 + iVar29 * iVar31 + iVar23);
                    } while (uVar25 < bVar12);
                  }
                }
                uVar20 = uVar20 + 1;
              } while (uVar20 < *puVar6);
            }
            *piVar7 = *piVar7 + uVar21;
            *piVar4 = *piVar4 + 1;
            uVar20 = *puVar5;
            if (*puVar6 != 0) {
              uVar21 = 0;
              do {
                piVar8 = (int *)(param_6 + uVar21);
                if (*piVar8 != 0) {
                  iVar23 = *piVar8 + piVar8[1] * (iVar31 + 1);
                  iVar19 = param_3 + (uint)*(byte *)(uVar21 + param_3 + 0x9c) * 8;
                  bVar9 = *(byte *)(iVar19 + 0x16) >> 2;
                  if (uVar22 != 0) {
                    iVar19 = *piVar7 + (uint)*(byte *)(iVar19 + 0x17) * 4;
                    uVar25 = uVar22;
                    do {
                      uVar26 = 0;
                      if (bVar9 != 0) {
                        do {
                          iVar29 = uVar26 * 4;
                          iVar30 = uVar26 * 4;
                          uVar26 = uVar26 + 1;
                          *(undefined4 *)(iVar19 + iVar30) = *(undefined4 *)(iVar23 + iVar29);
                        } while (uVar26 < bVar9);
                      }
                      iVar19 = iVar19 + uVar20;
                      uVar25 = uVar25 - 1;
                      iVar23 = piVar8[1] + iVar23;
                    } while (uVar25 != 0);
                  }
                }
                uVar21 = uVar21 + 1;
              } while (uVar21 < *puVar6);
            }
            iVar19 = *piVar7 + uVar20 * uVar22;
LAB_1006d094:
            *(int *)(param_1 + 0x4c) = iVar19;
          }
          iVar19 = *piVar4;
          *piVar4 = iVar19 + uVar22;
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
          iVar31 = uVar22 + iVar31;
          iVar19 = *piVar3 + uVar22 * 3;
          *piVar3 = iVar19;
          local_78 = local_78 - uVar22;
          if (local_78 == 0) {
            return;
          }
        } while( true );
      }
    }
    uVar22 = uVar20 - 1;
    if (uVar20 <= param_8) {
      piVar3 = (int *)(param_1 + 0x54);
      puVar5 = (uint *)(param_1 + 0x6a8);
      local_58 = param_8;
      do {
        iVar19 = *piVar3 + *(int *)(param_1 + 0x50);
        if (0x1000U - iVar19 < 0x10) {
          (*pcVar13)();
          (*extraout_w11_02)(param_1,1);
          iVar19 = 0;
        }
        uVar21 = 0x1000U - iVar19 & 0xfffffffe;
        if (local_58 < uVar21) {
          uVar21 = local_58;
        }
        uVar16 = (ulonglong)*(uint *)(param_3 + 0xc);
        if (param_4 == '\0') {
          (*pcVar13)();
          (*extraout_w11_04)(param_1,param_2,param_5,uVar16 & 0xffffffff,uVar21,0,0);
        }
        else {
          (*pcVar13)();
          (*extraout_w11_03)(param_1,param_2,param_3,param_5,uVar16 & 0xffffffff,uVar21,0,param_11);
        }
        (*pcVar13)();
        (*extraout_w11_05)(param_1,0);
        uVar25 = *puVar5;
        if (param_9 == '\0') {
          piVar4 = (int *)(param_1 + 0x4c);
          if (param_7 == uVar25) {
            uVar26 = uVar25 * uVar22;
            puVar27 = (undefined8 *)((int)param_6 + iVar31 * uVar25);
            puVar10 = (undefined8 *)*piVar4;
            for (uVar25 = uVar26 >> 4; uVar25 != 0; uVar25 = uVar25 - 1) {
              puVar11 = puVar27 + 1;
              uVar14 = *puVar27;
              puVar27 = puVar27 + 2;
              puVar10[1] = *puVar11;
              *puVar10 = uVar14;
              puVar10 = puVar10 + 2;
            }
            uVar28 = uVar26 >> 2 & 3;
            uVar25 = 0;
            if (uVar28 != 0) {
              do {
                iVar19 = uVar25 * 4;
                iVar23 = uVar25 * 4;
                uVar25 = uVar25 + 1;
                *(undefined4 *)((int)puVar10 + iVar23) = *(undefined4 *)((int)puVar27 + iVar19);
              } while (uVar25 < uVar28);
            }
            puVar27 = (undefined8 *)(*piVar4 + uVar26);
            *piVar4 = (int)puVar27;
          }
          else {
            uVar26 = 0;
            uVar28 = uVar25 >> 2 & 3;
            iVar19 = iVar31;
            do {
              puVar27 = (undefined8 *)((int)param_6 + iVar19 * param_7);
              puVar10 = (undefined8 *)*piVar4;
              for (uVar24 = uVar25 >> 4; uVar24 != 0; uVar24 = uVar24 - 1) {
                puVar11 = puVar27 + 1;
                uVar14 = *puVar27;
                puVar27 = puVar27 + 2;
                puVar10[1] = *puVar11;
                *puVar10 = uVar14;
                puVar10 = puVar10 + 2;
              }
              uVar24 = 0;
              if (uVar28 != 0) {
                do {
                  iVar23 = uVar24 * 4;
                  iVar29 = uVar24 * 4;
                  uVar24 = uVar24 + 1;
                  *(undefined4 *)((int)puVar10 + iVar29) = *(undefined4 *)((int)puVar27 + iVar23);
                } while (uVar24 < uVar28);
              }
              uVar26 = uVar26 + 1;
              iVar19 = iVar19 + 1;
              puVar27 = (undefined8 *)(*piVar4 + uVar25);
              *piVar4 = (int)puVar27;
            } while (uVar26 < uVar22);
          }
          piVar4 = (int *)(param_1 + 0x4c);
          *piVar3 = *piVar3 + uVar20 + -1;
          iVar19 = iVar31 + uVar20 + -1;
          uVar25 = *puVar5;
          iVar23 = uVar21 - uVar22;
          if (param_7 == uVar25) {
            uVar26 = iVar23 * uVar25;
            puVar10 = (undefined8 *)((int)param_6 + uVar25 * iVar19);
            for (uVar25 = uVar26 >> 4; uVar25 != 0; uVar25 = uVar25 - 1) {
              puVar11 = puVar10 + 1;
              uVar14 = *puVar10;
              puVar10 = puVar10 + 2;
              puVar27[1] = *puVar11;
              *puVar27 = uVar14;
              puVar27 = puVar27 + 2;
            }
            uVar28 = uVar26 >> 2 & 3;
            uVar25 = 0;
            if (uVar28 != 0) {
              do {
                iVar19 = uVar25 * 4;
                iVar29 = uVar25 * 4;
                uVar25 = uVar25 + 1;
                *(undefined4 *)((int)puVar27 + iVar29) = *(undefined4 *)((int)puVar10 + iVar19);
              } while (uVar25 < uVar28);
            }
            *piVar4 = *piVar4 + uVar26;
          }
          else if (iVar23 != 0) {
            uVar26 = uVar25 >> 2 & 3;
            iVar29 = iVar23;
            do {
              puVar10 = (undefined8 *)((int)param_6 + iVar19 * param_7);
              for (uVar28 = uVar25 >> 4; uVar28 != 0; uVar28 = uVar28 - 1) {
                puVar11 = puVar10 + 1;
                uVar14 = *puVar10;
                puVar10 = puVar10 + 2;
                puVar27[1] = *puVar11;
                *puVar27 = uVar14;
                puVar27 = puVar27 + 2;
              }
              uVar28 = 0;
              if (uVar26 != 0) {
                do {
                  iVar30 = uVar28 * 4;
                  iVar1 = uVar28 * 4;
                  uVar28 = uVar28 + 1;
                  *(undefined4 *)((int)puVar27 + iVar1) = *(undefined4 *)((int)puVar10 + iVar30);
                } while (uVar28 < uVar26);
              }
              iVar19 = iVar19 + 1;
              iVar29 = iVar29 + -1;
              puVar27 = (undefined8 *)(*piVar4 + uVar25);
              *piVar4 = (int)puVar27;
            } while (iVar29 != 0);
          }
        }
        else {
          puVar6 = (uint *)(param_3 + 8);
          uVar26 = 0;
          if (*puVar6 != 0) {
            do {
              piVar4 = (int *)(param_6 + uVar26);
              if (*piVar4 != 0) {
                uVar28 = 0;
                iVar23 = *piVar4 + piVar4[1] * iVar31;
                iVar19 = param_3 + (uint)*(byte *)(uVar26 + param_3 + 0x9c) * 8;
                bVar9 = *(byte *)(iVar19 + 0x16);
                iVar19 = *(int *)(param_1 + 0x4c) + (uint)*(byte *)(iVar19 + 0x17) * 4;
                do {
                  uVar24 = 0;
                  uVar15 = (uint)(bVar9 >> 2);
                  if (uVar15 != 0) {
                    do {
                      iVar29 = uVar24 * 4;
                      iVar30 = uVar24 * 4;
                      uVar24 = uVar24 + 1;
                      *(undefined4 *)(iVar19 + iVar30) = *(undefined4 *)(iVar23 + iVar29);
                    } while (uVar24 < uVar15);
                  }
                  uVar28 = uVar28 + 1;
                  iVar19 = iVar19 + uVar25;
                  iVar23 = piVar4[1] + iVar23;
                } while (uVar28 < uVar22);
              }
              uVar26 = uVar26 + 1;
            } while (uVar26 < *puVar6);
          }
          piVar4 = (int *)(param_1 + 0x4c);
          *piVar4 = *piVar4 + uVar25 * uVar22;
          *piVar3 = *piVar3 + uVar20 + -1;
          uVar25 = *puVar5;
          iVar23 = uVar21 - uVar22;
          if (*puVar6 != 0) {
            uVar26 = 0;
            do {
              piVar7 = (int *)(param_6 + uVar26);
              if (*piVar7 != 0) {
                iVar29 = *piVar7 + piVar7[1] * (uVar22 + iVar31);
                iVar19 = param_3 + (uint)*(byte *)(uVar26 + param_3 + 0x9c) * 8;
                bVar9 = *(byte *)(iVar19 + 0x16) >> 2;
                if (iVar23 != 0) {
                  iVar19 = *piVar4 + (uint)*(byte *)(iVar19 + 0x17) * 4;
                  iVar30 = iVar23;
                  do {
                    uVar28 = 0;
                    if (bVar9 != 0) {
                      do {
                        iVar1 = uVar28 * 4;
                        iVar2 = uVar28 * 4;
                        uVar28 = uVar28 + 1;
                        *(undefined4 *)(iVar19 + iVar2) = *(undefined4 *)(iVar29 + iVar1);
                      } while (uVar28 < bVar9);
                    }
                    iVar19 = iVar19 + uVar25;
                    iVar30 = iVar30 + -1;
                    iVar29 = piVar7[1] + iVar29;
                  } while (iVar30 != 0);
                }
              }
              uVar26 = uVar26 + 1;
            } while (uVar26 < *puVar6);
          }
          *piVar4 = *piVar4 + iVar23 * uVar25;
        }
        *piVar3 = *piVar3 + iVar23;
        iVar31 = iVar23 + iVar31;
        local_58 = (uVar22 - uVar21) + local_58;
      } while (uVar20 <= local_58);
    }
  }
  return;
}

