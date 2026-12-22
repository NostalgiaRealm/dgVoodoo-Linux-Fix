/*
 * FUN_1003d770 at 1003d770
 * undefined FUN_1003d770(void)
 * Address ranges: 1003d770-1003e76b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1003d770(int param_1,int param_2,int param_3,char param_4,undefined4 param_5,
                 undefined8 *param_6,uint param_7,uint param_8,char param_9,undefined4 param_10,
                 undefined1 param_11)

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
  uint uVar16;
  undefined4 *puVar17;
  int iVar18;
  uint uVar19;
  undefined4 *extraout_w8;
  uint uVar20;
  uint uVar21;
  int iVar22;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  code *extraout_w11_03;
  uint uVar23;
  code *extraout_w11_04;
  code *extraout_w11_05;
  uint uVar24;
  undefined8 *puVar25;
  uint uVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  uint local_78;
  uint local_68;
  
  pcVar13 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  iVar29 = 0;
  if (param_2 - 1U < 2) {
    uVar21 = 1;
    if (param_2 == 2) {
      uVar21 = 2;
    }
LAB_1003e444:
    if (uVar21 == 0) {
                    /* WARNING: Does not return */
      uVar14 = SoftwareBreakpoint(0xf004,0x1003e44c);
      (*(code *)uVar14)();
    }
    uVar19 = 0;
    if (uVar21 != 0) {
      uVar19 = param_8 / uVar21;
    }
    uVar19 = uVar19 * uVar21;
    if (uVar19 != 0) {
      piVar3 = (int *)(param_1 + 0x54);
      do {
        iVar18 = *piVar3 + *(int *)(param_1 + 0x50);
        if (0x1000U - iVar18 < 0x10) {
          (*pcVar13)();
          (*extraout_w11_04)(param_1,1);
          iVar18 = 0;
        }
        if (uVar21 == 0) {
                    /* WARNING: Does not return */
          uVar14 = SoftwareBreakpoint(0xf004,0x1003e4f0);
          (*(code *)uVar14)();
        }
        uVar20 = 0;
        if (uVar21 != 0) {
          uVar20 = (0x1000U - iVar18) / uVar21;
        }
        uVar20 = (0x1000 - ((0x1000U - iVar18) - uVar20 * uVar21)) - iVar18;
        if (uVar19 < uVar20) {
          uVar20 = uVar19;
        }
        if (param_4 != '\0') {
          puVar17 = (undefined4 *)(param_3 + 0xc);
          (*pcVar13)();
          (*extraout_w11_05)(param_1,param_2,param_3,param_5,*puVar17,uVar20,0,param_11);
        }
        uVar24 = *(uint *)(param_1 + 0x4b0);
        if (param_9 == '\0') {
          if (param_7 == uVar24) {
            uVar16 = uVar24 * uVar20;
            piVar4 = (int *)(param_1 + 0x4c);
            puVar25 = (undefined8 *)((int)param_6 + iVar29 * uVar24);
            puVar10 = (undefined8 *)*piVar4;
            for (uVar24 = uVar16 >> 4; uVar24 != 0; uVar24 = uVar24 - 1) {
              puVar11 = puVar25 + 1;
              uVar14 = *puVar25;
              puVar25 = puVar25 + 2;
              puVar10[1] = *puVar11;
              *puVar10 = uVar14;
              puVar10 = puVar10 + 2;
            }
            uVar26 = uVar16 >> 2 & 3;
            uVar24 = 0;
            if (uVar26 != 0) {
              do {
                iVar18 = uVar24 * 4;
                iVar22 = uVar24 * 4;
                uVar24 = uVar24 + 1;
                *(undefined4 *)((int)puVar10 + iVar22) = *(undefined4 *)((int)puVar25 + iVar18);
              } while (uVar24 < uVar26);
            }
            *piVar4 = *piVar4 + uVar16;
          }
          else if (uVar20 != 0) {
            piVar4 = (int *)(param_1 + 0x4c);
            uVar26 = uVar24 >> 2 & 3;
            iVar18 = iVar29;
            uVar16 = uVar20;
            do {
              puVar25 = (undefined8 *)((int)param_6 + iVar18 * param_7);
              puVar10 = (undefined8 *)*piVar4;
              for (uVar23 = uVar24 >> 4; uVar23 != 0; uVar23 = uVar23 - 1) {
                puVar11 = puVar25 + 1;
                uVar14 = *puVar25;
                puVar25 = puVar25 + 2;
                puVar10[1] = *puVar11;
                *puVar10 = uVar14;
                puVar10 = puVar10 + 2;
              }
              uVar23 = 0;
              if (uVar26 != 0) {
                do {
                  iVar22 = uVar23 * 4;
                  iVar27 = uVar23 * 4;
                  uVar23 = uVar23 + 1;
                  *(undefined4 *)((int)puVar10 + iVar27) = *(undefined4 *)((int)puVar25 + iVar22);
                } while (uVar23 < uVar26);
              }
              iVar18 = iVar18 + 1;
              uVar16 = uVar16 - 1;
              *piVar4 = *piVar4 + uVar24;
            } while (uVar16 != 0);
          }
        }
        else {
          uVar16 = 0;
          if (*(uint *)(param_3 + 8) != 0) {
            do {
              piVar4 = (int *)(param_6 + uVar16);
              if (*piVar4 != 0) {
                iVar22 = *piVar4 + piVar4[1] * iVar29;
                iVar18 = param_3 + (uint)*(byte *)(uVar16 + param_3 + 0x9c) * 8;
                bVar9 = *(byte *)(iVar18 + 0x16) >> 2;
                if (uVar20 != 0) {
                  iVar18 = *(int *)(param_1 + 0x4c) + (uint)*(byte *)(iVar18 + 0x17) * 4;
                  uVar26 = uVar20;
                  do {
                    uVar23 = 0;
                    if (bVar9 != 0) {
                      do {
                        iVar27 = uVar23 * 4;
                        iVar28 = uVar23 * 4;
                        uVar23 = uVar23 + 1;
                        *(undefined4 *)(iVar18 + iVar28) = *(undefined4 *)(iVar22 + iVar27);
                      } while (uVar23 < bVar9);
                    }
                    iVar18 = iVar18 + uVar24;
                    uVar26 = uVar26 - 1;
                    iVar22 = piVar4[1] + iVar22;
                  } while (uVar26 != 0);
                }
              }
              uVar16 = uVar16 + 1;
            } while (uVar16 < *(uint *)(param_3 + 8));
          }
          *(int *)(param_1 + 0x4c) = *(int *)(param_1 + 0x4c) + uVar24 * uVar20;
        }
        uVar19 = uVar19 - uVar20;
        iVar29 = uVar20 + iVar29;
        *piVar3 = *piVar3 + uVar20;
      } while (uVar19 != 0);
    }
  }
  else {
    if (param_2 == 3) {
      uVar19 = 2;
    }
    else {
      uVar21 = 3;
      uVar19 = 3;
      if (param_2 == 4) goto LAB_1003e444;
      if (param_2 != 5) {
        if (param_2 != 6 || param_8 < 3) {
          return;
        }
        local_78 = param_8 - 2;
        iVar29 = 1;
        if (local_78 == 0) {
          return;
        }
        piVar3 = (int *)(param_1 + 0x6c);
        piVar4 = (int *)(param_1 + 0x54);
        iVar18 = *piVar3;
        puVar5 = (uint *)(param_1 + 0x4b0);
        do {
          iVar22 = *piVar4 + *(int *)(param_1 + 0x50);
          if ((0x1000U - iVar22 < 0x10) ||
             (iVar18 = iVar18 + *(int *)(param_1 + 0x68), 0x1000U - iVar18 < 0x10)) {
            (*pcVar13)();
            (*extraout_w11)(param_1,1);
            iVar22 = 0;
            iVar18 = 0;
          }
          uVar19 = (0x1000U - iVar18) / 3;
          uVar21 = 0xffeU - iVar22;
          if (uVar19 <= 0xffeU - iVar22) {
            uVar21 = uVar19;
          }
          if (local_78 < uVar21) {
            uVar21 = local_78;
          }
          if (param_4 != '\0') {
            (*pcVar13)();
            (*extraout_w11_00)(param_1,4,param_3,param_5,*extraout_w8);
          }
          uVar19 = *puVar5;
          if (param_9 == '\0') {
            piVar7 = (int *)(param_1 + 0x4c);
            puVar25 = (undefined8 *)*piVar7;
            uVar20 = uVar19 >> 4;
            puVar10 = param_6;
            if (param_7 == uVar19) {
              for (; uVar20 != 0; uVar20 = uVar20 - 1) {
                uVar14 = *puVar10;
                puVar25[1] = puVar10[1];
                *puVar25 = uVar14;
                puVar25 = puVar25 + 2;
                puVar10 = puVar10 + 2;
              }
              uVar24 = uVar19 >> 2 & 3;
              uVar20 = 0;
              if (uVar24 != 0) {
                do {
                  iVar18 = uVar20 * 4;
                  iVar22 = uVar20 * 4;
                  uVar20 = uVar20 + 1;
                  *(undefined4 *)((int)puVar25 + iVar22) = *(undefined4 *)((int)puVar10 + iVar18);
                } while (uVar20 < uVar24);
              }
            }
            else {
              for (; uVar20 != 0; uVar20 = uVar20 - 1) {
                uVar14 = *puVar10;
                puVar25[1] = puVar10[1];
                *puVar25 = uVar14;
                puVar25 = puVar25 + 2;
                puVar10 = puVar10 + 2;
              }
              uVar24 = uVar19 >> 2 & 3;
              uVar20 = 0;
              if (uVar24 != 0) {
                do {
                  iVar18 = uVar20 * 4;
                  iVar22 = uVar20 * 4;
                  uVar20 = uVar20 + 1;
                  *(undefined4 *)((int)puVar25 + iVar22) = *(undefined4 *)((int)puVar10 + iVar18);
                } while (uVar20 < uVar24);
              }
            }
            iVar18 = *piVar7;
            *piVar7 = iVar18 + uVar19;
            puVar25 = (undefined8 *)(iVar18 + uVar19);
            *piVar4 = *piVar4 + 1;
            uVar19 = *puVar5;
            uVar20 = uVar19 >> 4;
            if (param_7 == uVar19) {
              puVar10 = (undefined8 *)((int)param_6 + uVar19 * iVar29);
              for (; uVar20 != 0; uVar20 = uVar20 - 1) {
                puVar11 = puVar10 + 1;
                uVar14 = *puVar10;
                puVar10 = puVar10 + 2;
                puVar25[1] = *puVar11;
                *puVar25 = uVar14;
                puVar25 = puVar25 + 2;
              }
              uVar24 = uVar19 >> 2 & 3;
              uVar20 = 0;
              if (uVar24 != 0) {
                do {
                  iVar18 = uVar20 * 4;
                  iVar22 = uVar20 * 4;
                  uVar20 = uVar20 + 1;
                  *(undefined4 *)((int)puVar25 + iVar22) = *(undefined4 *)((int)puVar10 + iVar18);
                } while (uVar20 < uVar24);
              }
            }
            else {
              puVar10 = (undefined8 *)((int)param_6 + iVar29 * param_7);
              for (; uVar20 != 0; uVar20 = uVar20 - 1) {
                puVar11 = puVar10 + 1;
                uVar14 = *puVar10;
                puVar10 = puVar10 + 2;
                puVar25[1] = *puVar11;
                *puVar25 = uVar14;
                puVar25 = puVar25 + 2;
              }
              uVar24 = uVar19 >> 2 & 3;
              uVar20 = 0;
              if (uVar24 != 0) {
                do {
                  iVar18 = uVar20 * 4;
                  iVar22 = uVar20 * 4;
                  uVar20 = uVar20 + 1;
                  *(undefined4 *)((int)puVar25 + iVar22) = *(undefined4 *)((int)puVar10 + iVar18);
                } while (uVar20 < uVar24);
              }
            }
            iVar22 = *piVar7;
            iVar18 = iVar29 + 1;
            *piVar7 = iVar22 + uVar19;
            *piVar4 = *piVar4 + 1;
            uVar20 = *puVar5;
            if (param_7 == uVar20) {
              uVar24 = uVar20 * uVar21;
              puVar25 = (undefined8 *)((int)param_6 + uVar20 * iVar18);
              puVar10 = (undefined8 *)(iVar22 + uVar19);
              for (uVar20 = uVar24 >> 4; uVar20 != 0; uVar20 = uVar20 - 1) {
                puVar11 = puVar25 + 1;
                uVar14 = *puVar25;
                puVar25 = puVar25 + 2;
                puVar10[1] = *puVar11;
                *puVar10 = uVar14;
                puVar10 = puVar10 + 2;
              }
              uVar20 = uVar24 >> 2 & 3;
              uVar19 = 0;
              if (uVar20 != 0) {
                do {
                  iVar18 = uVar19 * 4;
                  iVar22 = uVar19 * 4;
                  uVar19 = uVar19 + 1;
                  *(undefined4 *)((int)puVar10 + iVar22) = *(undefined4 *)((int)puVar25 + iVar18);
                } while (uVar19 < uVar20);
              }
              iVar18 = *piVar7 + uVar24;
              goto LAB_1003dd80;
            }
            puVar25 = (undefined8 *)(iVar22 + uVar19);
            if (uVar21 != 0) {
              uVar24 = uVar20 >> 2 & 3;
              uVar19 = uVar21;
              do {
                puVar10 = (undefined8 *)((int)param_6 + iVar18 * param_7);
                for (uVar16 = uVar20 >> 4; uVar16 != 0; uVar16 = uVar16 - 1) {
                  puVar11 = puVar10 + 1;
                  uVar14 = *puVar10;
                  puVar10 = puVar10 + 2;
                  puVar25[1] = *puVar11;
                  *puVar25 = uVar14;
                  puVar25 = puVar25 + 2;
                }
                uVar16 = 0;
                if (uVar24 != 0) {
                  do {
                    iVar22 = uVar16 * 4;
                    iVar27 = uVar16 * 4;
                    uVar16 = uVar16 + 1;
                    *(undefined4 *)((int)puVar25 + iVar27) = *(undefined4 *)((int)puVar10 + iVar22);
                  } while (uVar16 < uVar24);
                }
                iVar18 = iVar18 + 1;
                uVar19 = uVar19 - 1;
                puVar25 = (undefined8 *)(*piVar7 + uVar20);
                *piVar7 = (int)puVar25;
              } while (uVar19 != 0);
            }
          }
          else {
            puVar6 = (uint *)(param_3 + 8);
            uVar20 = 0;
            if (*puVar6 != 0) {
              do {
                iVar18 = *(int *)(param_6 + uVar20);
                if (iVar18 != 0) {
                  iVar22 = param_3 + (uint)*(byte *)(uVar20 + param_3 + 0x9c) * 8;
                  bVar9 = *(byte *)(iVar22 + 0x17);
                  iVar27 = *(int *)(param_1 + 0x4c);
                  uVar24 = 0;
                  uVar16 = (uint)(*(byte *)(iVar22 + 0x16) >> 2);
                  if (uVar16 != 0) {
                    do {
                      iVar22 = uVar24 * 4;
                      iVar28 = uVar24 * 4;
                      uVar24 = uVar24 + 1;
                      *(undefined4 *)(iVar27 + (uint)bVar9 * 4 + iVar28) =
                           *(undefined4 *)(iVar18 + iVar22);
                    } while (uVar24 < uVar16);
                  }
                }
                uVar20 = uVar20 + 1;
              } while (uVar20 < *puVar6);
            }
            piVar7 = (int *)(param_1 + 0x4c);
            *piVar7 = *piVar7 + uVar19;
            *piVar4 = *piVar4 + 1;
            uVar20 = *puVar5;
            uVar19 = 0;
            if (*puVar6 != 0) {
              do {
                iVar18 = *(int *)(param_6 + uVar19);
                if (iVar18 != 0) {
                  iVar27 = *(int *)((int)(param_6 + uVar19) + 4);
                  iVar22 = param_3 + (uint)*(byte *)(uVar19 + param_3 + 0x9c) * 8;
                  bVar9 = *(byte *)(iVar22 + 0x17);
                  iVar28 = *piVar7;
                  bVar12 = *(byte *)(iVar22 + 0x16) >> 2;
                  uVar24 = 0;
                  if (bVar12 != 0) {
                    do {
                      iVar22 = uVar24 * 4;
                      iVar1 = uVar24 * 4;
                      uVar24 = uVar24 + 1;
                      *(undefined4 *)(iVar28 + (uint)bVar9 * 4 + iVar1) =
                           *(undefined4 *)(iVar18 + iVar27 * iVar29 + iVar22);
                    } while (uVar24 < bVar12);
                  }
                }
                uVar19 = uVar19 + 1;
              } while (uVar19 < *puVar6);
            }
            *piVar7 = *piVar7 + uVar20;
            *piVar4 = *piVar4 + 1;
            uVar19 = *puVar5;
            if (*puVar6 != 0) {
              uVar20 = 0;
              do {
                piVar8 = (int *)(param_6 + uVar20);
                if (*piVar8 != 0) {
                  iVar22 = *piVar8 + piVar8[1] * (iVar29 + 1);
                  iVar18 = param_3 + (uint)*(byte *)(uVar20 + param_3 + 0x9c) * 8;
                  bVar9 = *(byte *)(iVar18 + 0x16) >> 2;
                  if (uVar21 != 0) {
                    iVar18 = *piVar7 + (uint)*(byte *)(iVar18 + 0x17) * 4;
                    uVar24 = uVar21;
                    do {
                      uVar16 = 0;
                      if (bVar9 != 0) {
                        do {
                          iVar27 = uVar16 * 4;
                          iVar28 = uVar16 * 4;
                          uVar16 = uVar16 + 1;
                          *(undefined4 *)(iVar18 + iVar28) = *(undefined4 *)(iVar22 + iVar27);
                        } while (uVar16 < bVar9);
                      }
                      iVar18 = iVar18 + uVar19;
                      uVar24 = uVar24 - 1;
                      iVar22 = piVar8[1] + iVar22;
                    } while (uVar24 != 0);
                  }
                }
                uVar20 = uVar20 + 1;
              } while (uVar20 < *puVar6);
            }
            iVar18 = *piVar7 + uVar19 * uVar21;
LAB_1003dd80:
            *(int *)(param_1 + 0x4c) = iVar18;
          }
          iVar18 = *piVar4;
          *piVar4 = iVar18 + uVar21;
          uVar19 = 0;
          if (uVar21 != 0) {
            piVar7 = (int *)(param_1 + 100);
            do {
              iVar22 = uVar19 + iVar18;
              uVar19 = uVar19 + 1;
              *(int *)*piVar7 = iVar22 + -1;
              *(int *)(*piVar7 + 4) = iVar22;
              *(int *)(*piVar7 + 8) = iVar18 + -2;
              *piVar7 = *piVar7 + 0xc;
            } while (uVar19 < uVar21);
          }
          iVar29 = uVar21 + iVar29;
          iVar18 = uVar21 * 3 + *piVar3;
          *piVar3 = iVar18;
          local_78 = local_78 - uVar21;
          if (local_78 == 0) {
            return;
          }
        } while( true );
      }
    }
    uVar21 = uVar19 - 1;
    if (uVar19 <= param_8) {
      piVar3 = (int *)(param_1 + 0x54);
      puVar5 = (uint *)(param_1 + 0x4b0);
      local_68 = param_8;
      do {
        iVar18 = *piVar3 + *(int *)(param_1 + 0x50);
        if (0x1000U - iVar18 < 0x10) {
          (*pcVar13)();
          (*extraout_w11_01)(param_1,1);
          iVar18 = 0;
        }
        uVar20 = 0x1000U - iVar18 & 0xfffffffe;
        if (local_68 < uVar20) {
          uVar20 = local_68;
        }
        if (param_4 != '\0') {
          puVar17 = (undefined4 *)(param_3 + 0xc);
          (*pcVar13)();
          (*extraout_w11_02)(param_1,param_2,param_3,param_5,*puVar17,uVar20,0,param_11);
        }
        (*pcVar13)();
        (*extraout_w11_03)(param_1,0);
        uVar24 = *puVar5;
        if (param_9 == '\0') {
          piVar4 = (int *)(param_1 + 0x4c);
          if (param_7 == uVar24) {
            uVar16 = uVar24 * uVar21;
            puVar25 = (undefined8 *)((int)param_6 + iVar29 * uVar24);
            puVar10 = (undefined8 *)*piVar4;
            for (uVar24 = uVar16 >> 4; uVar24 != 0; uVar24 = uVar24 - 1) {
              puVar11 = puVar25 + 1;
              uVar14 = *puVar25;
              puVar25 = puVar25 + 2;
              puVar10[1] = *puVar11;
              *puVar10 = uVar14;
              puVar10 = puVar10 + 2;
            }
            uVar26 = uVar16 >> 2 & 3;
            uVar24 = 0;
            if (uVar26 != 0) {
              do {
                iVar18 = uVar24 * 4;
                iVar22 = uVar24 * 4;
                uVar24 = uVar24 + 1;
                *(undefined4 *)((int)puVar10 + iVar22) = *(undefined4 *)((int)puVar25 + iVar18);
              } while (uVar24 < uVar26);
            }
            puVar25 = (undefined8 *)(*piVar4 + uVar16);
            *piVar4 = (int)puVar25;
          }
          else {
            uVar16 = 0;
            uVar26 = uVar24 >> 2 & 3;
            iVar18 = iVar29;
            do {
              puVar25 = (undefined8 *)((int)param_6 + iVar18 * param_7);
              puVar10 = (undefined8 *)*piVar4;
              for (uVar23 = uVar24 >> 4; uVar23 != 0; uVar23 = uVar23 - 1) {
                puVar11 = puVar25 + 1;
                uVar14 = *puVar25;
                puVar25 = puVar25 + 2;
                puVar10[1] = *puVar11;
                *puVar10 = uVar14;
                puVar10 = puVar10 + 2;
              }
              uVar23 = 0;
              if (uVar26 != 0) {
                do {
                  iVar22 = uVar23 * 4;
                  iVar27 = uVar23 * 4;
                  uVar23 = uVar23 + 1;
                  *(undefined4 *)((int)puVar10 + iVar27) = *(undefined4 *)((int)puVar25 + iVar22);
                } while (uVar23 < uVar26);
              }
              uVar16 = uVar16 + 1;
              iVar18 = iVar18 + 1;
              puVar25 = (undefined8 *)(*piVar4 + uVar24);
              *piVar4 = (int)puVar25;
            } while (uVar16 < uVar21);
          }
          piVar4 = (int *)(param_1 + 0x4c);
          *piVar3 = *piVar3 + uVar19 + -1;
          iVar18 = iVar29 + uVar19 + -1;
          uVar24 = *puVar5;
          iVar22 = uVar20 - uVar21;
          if (param_7 == uVar24) {
            uVar16 = iVar22 * uVar24;
            puVar10 = (undefined8 *)((int)param_6 + uVar24 * iVar18);
            for (uVar24 = uVar16 >> 4; uVar24 != 0; uVar24 = uVar24 - 1) {
              puVar11 = puVar10 + 1;
              uVar14 = *puVar10;
              puVar10 = puVar10 + 2;
              puVar25[1] = *puVar11;
              *puVar25 = uVar14;
              puVar25 = puVar25 + 2;
            }
            uVar26 = uVar16 >> 2 & 3;
            uVar24 = 0;
            if (uVar26 != 0) {
              do {
                iVar18 = uVar24 * 4;
                iVar27 = uVar24 * 4;
                uVar24 = uVar24 + 1;
                *(undefined4 *)((int)puVar25 + iVar27) = *(undefined4 *)((int)puVar10 + iVar18);
              } while (uVar24 < uVar26);
            }
            *piVar4 = *piVar4 + uVar16;
          }
          else if (iVar22 != 0) {
            uVar16 = uVar24 >> 2 & 3;
            iVar27 = iVar22;
            do {
              puVar10 = (undefined8 *)((int)param_6 + iVar18 * param_7);
              for (uVar26 = uVar24 >> 4; uVar26 != 0; uVar26 = uVar26 - 1) {
                puVar11 = puVar10 + 1;
                uVar14 = *puVar10;
                puVar10 = puVar10 + 2;
                puVar25[1] = *puVar11;
                *puVar25 = uVar14;
                puVar25 = puVar25 + 2;
              }
              uVar26 = 0;
              if (uVar16 != 0) {
                do {
                  iVar28 = uVar26 * 4;
                  iVar1 = uVar26 * 4;
                  uVar26 = uVar26 + 1;
                  *(undefined4 *)((int)puVar25 + iVar1) = *(undefined4 *)((int)puVar10 + iVar28);
                } while (uVar26 < uVar16);
              }
              iVar18 = iVar18 + 1;
              iVar27 = iVar27 + -1;
              puVar25 = (undefined8 *)(*piVar4 + uVar24);
              *piVar4 = (int)puVar25;
            } while (iVar27 != 0);
          }
        }
        else {
          puVar6 = (uint *)(param_3 + 8);
          uVar16 = 0;
          if (*puVar6 != 0) {
            do {
              piVar4 = (int *)(param_6 + uVar16);
              if (*piVar4 != 0) {
                uVar26 = 0;
                iVar22 = *piVar4 + piVar4[1] * iVar29;
                iVar18 = param_3 + (uint)*(byte *)(uVar16 + param_3 + 0x9c) * 8;
                bVar9 = *(byte *)(iVar18 + 0x16);
                iVar18 = *(int *)(param_1 + 0x4c) + (uint)*(byte *)(iVar18 + 0x17) * 4;
                do {
                  uVar23 = 0;
                  uVar15 = (uint)(bVar9 >> 2);
                  if (uVar15 != 0) {
                    do {
                      iVar27 = uVar23 * 4;
                      iVar28 = uVar23 * 4;
                      uVar23 = uVar23 + 1;
                      *(undefined4 *)(iVar18 + iVar28) = *(undefined4 *)(iVar22 + iVar27);
                    } while (uVar23 < uVar15);
                  }
                  uVar26 = uVar26 + 1;
                  iVar18 = iVar18 + uVar24;
                  iVar22 = piVar4[1] + iVar22;
                } while (uVar26 < uVar21);
              }
              uVar16 = uVar16 + 1;
            } while (uVar16 < *puVar6);
          }
          piVar4 = (int *)(param_1 + 0x4c);
          *piVar4 = *piVar4 + uVar24 * uVar21;
          *piVar3 = *piVar3 + uVar19 + -1;
          uVar24 = *puVar5;
          iVar22 = uVar20 - uVar21;
          if (*puVar6 != 0) {
            uVar16 = 0;
            do {
              piVar7 = (int *)(param_6 + uVar16);
              if (*piVar7 != 0) {
                iVar27 = *piVar7 + piVar7[1] * (uVar21 + iVar29);
                iVar18 = param_3 + (uint)*(byte *)(uVar16 + param_3 + 0x9c) * 8;
                bVar9 = *(byte *)(iVar18 + 0x16) >> 2;
                if (iVar22 != 0) {
                  iVar18 = *piVar4 + (uint)*(byte *)(iVar18 + 0x17) * 4;
                  iVar28 = iVar22;
                  do {
                    uVar26 = 0;
                    if (bVar9 != 0) {
                      do {
                        iVar1 = uVar26 * 4;
                        iVar2 = uVar26 * 4;
                        uVar26 = uVar26 + 1;
                        *(undefined4 *)(iVar18 + iVar2) = *(undefined4 *)(iVar27 + iVar1);
                      } while (uVar26 < bVar9);
                    }
                    iVar18 = iVar18 + uVar24;
                    iVar28 = iVar28 + -1;
                    iVar27 = piVar7[1] + iVar27;
                  } while (iVar28 != 0);
                }
              }
              uVar16 = uVar16 + 1;
            } while (uVar16 < *puVar6);
          }
          *piVar4 = *piVar4 + iVar22 * uVar24;
        }
        *piVar3 = *piVar3 + iVar22;
        iVar29 = iVar22 + iVar29;
        local_68 = (uVar21 - uVar20) + local_68;
      } while (uVar19 <= local_68);
    }
  }
  return;
}

