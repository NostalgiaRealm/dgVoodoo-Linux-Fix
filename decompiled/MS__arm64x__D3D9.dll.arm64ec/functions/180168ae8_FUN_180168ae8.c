/*
 * FUN_180168ae8 at 180168ae8
 * undefined FUN_180168ae8(void)
 * Address ranges: 180168ae8-180169943
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180168ae8(longlong param_1,int param_2,longlong param_3,char param_4,undefined8 param_5,
                  undefined8 *param_6,uint param_7,uint param_8,char param_9,undefined1 param_10)

{
  undefined8 *puVar1;
  uint uVar2;
  byte bVar3;
  uint uVar4;
  undefined8 *puVar5;
  byte bVar6;
  undefined *puVar7;
  code *pcVar8;
  uint uVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  longlong lVar12;
  uint uVar13;
  longlong lVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  undefined8 *puVar19;
  int iVar20;
  uint uVar21;
  code *extraout_x11;
  code *extraout_x11_00;
  code *extraout_x11_01;
  longlong lVar22;
  code *extraout_x11_02;
  code *extraout_x11_03;
  code *extraout_x11_04;
  code *extraout_x11_05;
  code *extraout_x11_06;
  code *extraout_x11_07;
  code *extraout_x11_08;
  int iVar23;
  longlong lVar24;
  int iVar25;
  undefined8 uVar26;
  uint local_5c;
  
  puVar7 = __hybrid_os_arm64x_dispatch_icall;
  iVar15 = 0;
  if (param_2 - 1U < 2) {
    uVar17 = 1;
    if (param_2 == 2) {
      uVar17 = 2;
    }
LAB_180169648:
    if (uVar17 == 0) {
                    /* WARNING: Does not return */
      pcVar8 = (code *)SoftwareBreakpoint(0xf004,0x180169650);
      (*pcVar8)();
    }
    uVar16 = 0;
    if (uVar17 != 0) {
      uVar16 = param_8 / uVar17;
    }
    for (uVar16 = uVar16 * uVar17; uVar16 != 0; uVar16 = uVar16 - uVar21) {
      iVar25 = *(int *)(param_1 + 0x70) + *(int *)(param_1 + 0x74);
      if (0x1000U - iVar25 < 0x10) {
        (*(code *)puVar7)();
        (*extraout_x11_06)(param_1,1);
        iVar25 = 0;
      }
      if (uVar17 == 0) {
                    /* WARNING: Does not return */
        pcVar8 = (code *)SoftwareBreakpoint(0xf004,0x1801696d0);
        (*pcVar8)();
      }
      uVar21 = 0;
      if (uVar17 != 0) {
        uVar21 = (0x1000U - iVar25) / uVar17;
      }
      uVar10 = (ulonglong)*(uint *)(param_3 + 0xc);
      uVar21 = (0x1000 - ((0x1000U - iVar25) - uVar21 * uVar17)) - iVar25;
      if (uVar16 < uVar21) {
        uVar21 = uVar16;
      }
      if (param_4 == '\0') {
        (*(code *)puVar7)();
        (*extraout_x11_08)(param_1,param_2,param_5);
      }
      else {
        (*(code *)puVar7)();
        (*extraout_x11_07)(param_1,param_2,param_3,param_5,uVar10 & 0xffffffff,uVar21,0,param_10);
      }
      uVar18 = *(uint *)(param_1 + 0xfe8);
      if (param_9 == '\0') {
        if (param_7 == uVar18) {
          uVar13 = uVar18 * uVar21;
          puVar19 = (undefined8 *)((longlong)param_6 + (ulonglong)(iVar15 * uVar18));
          puVar1 = *(undefined8 **)(param_1 + 0x68);
          for (uVar18 = uVar13 >> 4; uVar18 != 0; uVar18 = uVar18 - 1) {
            puVar5 = puVar19 + 1;
            uVar26 = *puVar19;
            puVar19 = puVar19 + 2;
            puVar1[1] = *puVar5;
            *puVar1 = uVar26;
            puVar1 = puVar1 + 2;
          }
          uVar18 = uVar13 >> 2 & 3;
          uVar10 = 0;
          if (uVar18 != 0) {
            do {
              *(undefined4 *)((longlong)puVar1 + uVar10 * 4) =
                   *(undefined4 *)((longlong)puVar19 + uVar10 * 4);
              uVar9 = (int)uVar10 + 1;
              uVar10 = (ulonglong)uVar9;
            } while (uVar9 < uVar18);
          }
          lVar14 = *(longlong *)(param_1 + 0x68) + (ulonglong)uVar13;
          goto LAB_180169894;
        }
        if (uVar21 != 0) {
          uVar13 = iVar15 * param_7;
          uVar2 = uVar18 >> 2 & 3;
          uVar9 = uVar21;
          do {
            puVar19 = (undefined8 *)((longlong)param_6 + (ulonglong)uVar13);
            puVar1 = *(undefined8 **)(param_1 + 0x68);
            for (uVar4 = uVar18 >> 4; uVar4 != 0; uVar4 = uVar4 - 1) {
              puVar5 = puVar19 + 1;
              uVar26 = *puVar19;
              puVar19 = puVar19 + 2;
              puVar1[1] = *puVar5;
              *puVar1 = uVar26;
              puVar1 = puVar1 + 2;
            }
            uVar10 = 0;
            if (uVar2 != 0) {
              do {
                *(undefined4 *)((longlong)puVar1 + uVar10 * 4) =
                     *(undefined4 *)((longlong)puVar19 + uVar10 * 4);
                uVar4 = (int)uVar10 + 1;
                uVar10 = (ulonglong)uVar4;
              } while (uVar4 < uVar2);
            }
            uVar13 = uVar13 + param_7;
            uVar9 = uVar9 - 1;
            *(ulonglong *)(param_1 + 0x68) = *(longlong *)(param_1 + 0x68) + (ulonglong)uVar18;
          } while (uVar9 != 0);
        }
      }
      else {
        uVar10 = 0;
        if (*(int *)(param_3 + 8) != 0) {
          do {
            lVar14 = param_6[uVar10 * 2];
            if (lVar14 != 0 && (lVar14 != 0 && uVar21 != 0)) {
              lVar22 = param_3 + (ulonglong)*(byte *)(param_3 + 0x214 + uVar10) * 8;
              lVar14 = lVar14 + (ulonglong)(uint)((int)(param_6 + uVar10 * 2)[1] * iVar15);
              bVar3 = *(byte *)(lVar22 + 0x16) >> 2;
              lVar22 = *(longlong *)(param_1 + 0x68) + (ulonglong)*(byte *)(lVar22 + 0x17) * 4;
              iVar25 = 0;
              uVar13 = uVar21;
              do {
                uVar11 = 0;
                if (bVar3 != 0) {
                  do {
                    *(undefined4 *)(lVar22 + uVar11 * 4) = *(undefined4 *)(lVar14 + uVar11 * 4);
                    uVar9 = (int)uVar11 + 1;
                    uVar11 = (ulonglong)uVar9;
                  } while (uVar9 < bVar3);
                }
                iVar25 = iVar25 + 1;
                lVar22 = lVar22 + (ulonglong)uVar18;
                if (iVar25 == *(int *)((longlong)param_6 + uVar10 * 0x10 + 0xc)) {
                  iVar25 = 0;
                  lVar14 = lVar14 + (ulonglong)*(uint *)(param_6 + uVar10 * 2 + 1);
                }
                uVar13 = uVar13 - 1;
              } while (uVar13 != 0);
            }
            uVar13 = (int)uVar10 + 1;
            uVar10 = (ulonglong)uVar13;
          } while (uVar13 < *(uint *)(param_3 + 8));
        }
        lVar14 = *(longlong *)(param_1 + 0x68) + (ulonglong)(uVar18 * uVar21);
LAB_180169894:
        *(longlong *)(param_1 + 0x68) = lVar14;
      }
      iVar15 = uVar21 + iVar15;
      *(uint *)(param_1 + 0x74) = *(int *)(param_1 + 0x74) + uVar21;
    }
  }
  else {
    if (param_2 == 3) {
      uVar16 = 2;
    }
    else {
      uVar17 = 3;
      uVar16 = 3;
      if (param_2 == 4) goto LAB_180169648;
      if (param_2 != 5) {
        if (param_2 != 6 || param_8 < 3) {
          return;
        }
        param_8 = param_8 - 2;
        if (param_8 == 0) {
          return;
        }
        iVar15 = *(int *)(param_1 + 0x94);
        iVar25 = 1;
        do {
          iVar20 = *(int *)(param_1 + 0x70) + *(int *)(param_1 + 0x74);
          if ((0x1000U - iVar20 < 0x10) ||
             (iVar15 = iVar15 + *(int *)(param_1 + 0x90), 0x1000U - iVar15 < 0x10)) {
            (*(code *)puVar7)();
            (*extraout_x11)(param_1,1);
            iVar20 = 0;
            iVar15 = 0;
          }
          uVar10 = (ulonglong)*(uint *)(param_3 + 0xc);
          uVar16 = (0x1000U - iVar15) / 3;
          uVar17 = 0xffeU - iVar20;
          if (uVar16 <= 0xffeU - iVar20) {
            uVar17 = uVar16;
          }
          if (param_8 < uVar17) {
            uVar17 = param_8;
          }
          uVar11 = (ulonglong)(uVar17 * 3);
          if (param_4 == '\0') {
            (*(code *)puVar7)();
            (*extraout_x11_01)(param_1,4,param_5);
          }
          else {
            (*(code *)puVar7)();
            (*extraout_x11_00)(param_1,4,param_3,param_5,uVar10 & 0xffffffff,uVar17 + 2,
                               uVar11 & 0xffffffff,param_10);
          }
          uVar16 = *(uint *)(param_1 + 0xfe8);
          if (param_9 == '\0') {
            puVar19 = *(undefined8 **)(param_1 + 0x68);
            uVar21 = uVar16 >> 4;
            puVar1 = param_6;
            if (param_7 == uVar16) {
              for (; uVar21 != 0; uVar21 = uVar21 - 1) {
                uVar26 = *puVar1;
                puVar19[1] = puVar1[1];
                *puVar19 = uVar26;
                puVar19 = puVar19 + 2;
                puVar1 = puVar1 + 2;
              }
              uVar21 = uVar16 >> 2 & 3;
              uVar10 = 0;
              if (uVar21 != 0) {
                do {
                  *(undefined4 *)((longlong)puVar19 + uVar10 * 4) =
                       *(undefined4 *)((longlong)puVar1 + uVar10 * 4);
                  uVar18 = (int)uVar10 + 1;
                  uVar10 = (ulonglong)uVar18;
                } while (uVar18 < uVar21);
              }
            }
            else {
              for (; uVar21 != 0; uVar21 = uVar21 - 1) {
                uVar26 = *puVar1;
                puVar19[1] = puVar1[1];
                *puVar19 = uVar26;
                puVar19 = puVar19 + 2;
                puVar1 = puVar1 + 2;
              }
              uVar21 = uVar16 >> 2 & 3;
              uVar10 = 0;
              if (uVar21 != 0) {
                do {
                  *(undefined4 *)((longlong)puVar19 + uVar10 * 4) =
                       *(undefined4 *)((longlong)puVar1 + uVar10 * 4);
                  uVar18 = (int)uVar10 + 1;
                  uVar10 = (ulonglong)uVar18;
                } while (uVar18 < uVar21);
              }
            }
            puVar19 = (undefined8 *)(*(longlong *)(param_1 + 0x68) + (ulonglong)uVar16);
            *(undefined8 **)(param_1 + 0x68) = puVar19;
            *(int *)(param_1 + 0x74) = *(int *)(param_1 + 0x74) + 1;
            uVar16 = *(uint *)(param_1 + 0xfe8);
            uVar21 = uVar16 >> 4;
            if (param_7 == uVar16) {
              puVar1 = (undefined8 *)((longlong)param_6 + (ulonglong)(uVar16 * iVar25));
              for (; uVar21 != 0; uVar21 = uVar21 - 1) {
                puVar5 = puVar1 + 1;
                uVar26 = *puVar1;
                puVar1 = puVar1 + 2;
                puVar19[1] = *puVar5;
                *puVar19 = uVar26;
                puVar19 = puVar19 + 2;
              }
              uVar21 = uVar16 >> 2 & 3;
              uVar10 = 0;
              if (uVar21 != 0) {
                do {
                  *(undefined4 *)((longlong)puVar19 + uVar10 * 4) =
                       *(undefined4 *)((longlong)puVar1 + uVar10 * 4);
                  uVar18 = (int)uVar10 + 1;
                  uVar10 = (ulonglong)uVar18;
                } while (uVar18 < uVar21);
              }
            }
            else {
              puVar1 = (undefined8 *)((longlong)param_6 + (ulonglong)(iVar25 * param_7));
              for (; uVar21 != 0; uVar21 = uVar21 - 1) {
                puVar5 = puVar1 + 1;
                uVar26 = *puVar1;
                puVar1 = puVar1 + 2;
                puVar19[1] = *puVar5;
                *puVar19 = uVar26;
                puVar19 = puVar19 + 2;
              }
              uVar21 = uVar16 >> 2 & 3;
              uVar10 = 0;
              if (uVar21 != 0) {
                do {
                  *(undefined4 *)((longlong)puVar19 + uVar10 * 4) =
                       *(undefined4 *)((longlong)puVar1 + uVar10 * 4);
                  uVar18 = (int)uVar10 + 1;
                  uVar10 = (ulonglong)uVar18;
                } while (uVar18 < uVar21);
              }
            }
            puVar19 = (undefined8 *)(*(longlong *)(param_1 + 0x68) + (ulonglong)uVar16);
            *(undefined8 **)(param_1 + 0x68) = puVar19;
            *(int *)(param_1 + 0x74) = *(int *)(param_1 + 0x74) + 1;
            uVar16 = *(uint *)(param_1 + 0xfe8);
            if (param_7 == uVar16) {
              uVar21 = uVar16 * uVar17;
              puVar1 = (undefined8 *)((longlong)param_6 + (ulonglong)(uVar16 * (iVar25 + 1)));
              for (uVar16 = uVar21 >> 4; uVar16 != 0; uVar16 = uVar16 - 1) {
                puVar5 = puVar1 + 1;
                uVar26 = *puVar1;
                puVar1 = puVar1 + 2;
                puVar19[1] = *puVar5;
                *puVar19 = uVar26;
                puVar19 = puVar19 + 2;
              }
              uVar16 = uVar21 >> 2 & 3;
              uVar10 = 0;
              if (uVar16 != 0) {
                do {
                  *(undefined4 *)((longlong)puVar19 + uVar10 * 4) =
                       *(undefined4 *)((longlong)puVar1 + uVar10 * 4);
                  uVar18 = (int)uVar10 + 1;
                  uVar10 = (ulonglong)uVar18;
                } while (uVar18 < uVar16);
              }
              lVar14 = *(longlong *)(param_1 + 0x68) + (ulonglong)uVar21;
              goto LAB_18016903c;
            }
            if (uVar17 != 0) {
              uVar21 = iVar25 * param_7;
              uVar13 = uVar16 >> 2 & 3;
              uVar18 = uVar17;
              do {
                uVar21 = param_7 + uVar21;
                puVar1 = (undefined8 *)((longlong)param_6 + (ulonglong)uVar21);
                for (uVar9 = uVar16 >> 4; uVar9 != 0; uVar9 = uVar9 - 1) {
                  puVar5 = puVar1 + 1;
                  uVar26 = *puVar1;
                  puVar1 = puVar1 + 2;
                  puVar19[1] = *puVar5;
                  *puVar19 = uVar26;
                  puVar19 = puVar19 + 2;
                }
                uVar10 = 0;
                if (uVar13 != 0) {
                  do {
                    *(undefined4 *)((longlong)puVar19 + uVar10 * 4) =
                         *(undefined4 *)((longlong)puVar1 + uVar10 * 4);
                    uVar9 = (int)uVar10 + 1;
                    uVar10 = (ulonglong)uVar9;
                  } while (uVar9 < uVar13);
                }
                uVar18 = uVar18 - 1;
                puVar19 = (undefined8 *)(*(longlong *)(param_1 + 0x68) + (ulonglong)uVar16);
                *(undefined8 **)(param_1 + 0x68) = puVar19;
              } while (uVar18 != 0);
            }
          }
          else {
            uVar21 = *(uint *)(param_3 + 8);
            uVar10 = 0;
            if (uVar21 != 0) {
              do {
                lVar14 = param_6[uVar10 * 2];
                if (lVar14 != 0) {
                  lVar12 = *(longlong *)(param_1 + 0x68);
                  lVar22 = param_3 + (ulonglong)*(byte *)(param_3 + 0x214 + uVar10) * 8;
                  bVar3 = *(byte *)(lVar22 + 0x17);
                  bVar6 = *(byte *)(lVar22 + 0x16) >> 2;
                  uVar11 = 0;
                  if (bVar6 != 0) {
                    do {
                      *(undefined4 *)(lVar12 + (ulonglong)bVar3 * 4 + uVar11 * 4) =
                           *(undefined4 *)(lVar14 + uVar11 * 4);
                      uVar21 = (int)uVar11 + 1;
                      uVar11 = (ulonglong)uVar21;
                    } while (uVar21 < bVar6);
                    uVar21 = *(uint *)(param_3 + 8);
                  }
                }
                uVar18 = (int)uVar10 + 1;
                uVar10 = (ulonglong)uVar18;
              } while (uVar18 < uVar21);
            }
            uVar21 = *(uint *)(param_1 + 0xfe8);
            *(ulonglong *)(param_1 + 0x68) = *(longlong *)(param_1 + 0x68) + (ulonglong)uVar16;
            *(int *)(param_1 + 0x74) = *(int *)(param_1 + 0x74) + 1;
            uVar16 = *(uint *)(param_3 + 8);
            uVar10 = 0;
            if (uVar16 != 0) {
              do {
                lVar14 = param_6[uVar10 * 2];
                if (lVar14 != 0) {
                  lVar12 = (param_6 + uVar10 * 2)[1];
                  lVar22 = param_3 + (ulonglong)*(byte *)(param_3 + 0x214 + uVar10) * 8;
                  bVar3 = *(byte *)(lVar22 + 0x17);
                  lVar24 = *(longlong *)(param_1 + 0x68);
                  bVar6 = *(byte *)(lVar22 + 0x16) >> 2;
                  uVar11 = 0;
                  if (bVar6 != 0) {
                    do {
                      *(undefined4 *)(lVar24 + (ulonglong)bVar3 * 4 + uVar11 * 4) =
                           *(undefined4 *)
                            (lVar14 + (ulonglong)(uint)((int)lVar12 * iVar25) + uVar11 * 4);
                      uVar16 = (int)uVar11 + 1;
                      uVar11 = (ulonglong)uVar16;
                    } while (uVar16 < bVar6);
                    uVar16 = *(uint *)(param_3 + 8);
                  }
                }
                uVar18 = (int)uVar10 + 1;
                uVar10 = (ulonglong)uVar18;
              } while (uVar18 < uVar16);
            }
            uVar16 = *(uint *)(param_1 + 0xfe8);
            *(ulonglong *)(param_1 + 0x68) = *(longlong *)(param_1 + 0x68) + (ulonglong)uVar21;
            *(int *)(param_1 + 0x74) = *(int *)(param_1 + 0x74) + 1;
            uVar10 = 0;
            if (*(int *)(param_3 + 8) != 0) {
              do {
                lVar14 = param_6[uVar10 * 2];
                if (lVar14 != 0 && (lVar14 != 0 && uVar17 != 0)) {
                  lVar22 = param_3 + (ulonglong)*(byte *)(param_3 + 0x214 + uVar10) * 8;
                  lVar14 = lVar14 + (ulonglong)(uint)((int)(param_6 + uVar10 * 2)[1] * (iVar25 + 1))
                  ;
                  bVar3 = *(byte *)(lVar22 + 0x16) >> 2;
                  lVar22 = *(longlong *)(param_1 + 0x68) + (ulonglong)*(byte *)(lVar22 + 0x17) * 4;
                  iVar15 = 0;
                  uVar21 = uVar17;
                  do {
                    uVar11 = 0;
                    if (bVar3 != 0) {
                      do {
                        *(undefined4 *)(lVar22 + uVar11 * 4) = *(undefined4 *)(lVar14 + uVar11 * 4);
                        uVar18 = (int)uVar11 + 1;
                        uVar11 = (ulonglong)uVar18;
                      } while (uVar18 < bVar3);
                    }
                    iVar15 = iVar15 + 1;
                    lVar22 = lVar22 + (ulonglong)uVar16;
                    if (iVar15 == *(int *)((longlong)param_6 + uVar10 * 0x10 + 0xc)) {
                      iVar15 = 0;
                      lVar14 = lVar14 + (ulonglong)*(uint *)(param_6 + uVar10 * 2 + 1);
                    }
                    uVar21 = uVar21 - 1;
                  } while (uVar21 != 0);
                }
                uVar21 = (int)uVar10 + 1;
                uVar10 = (ulonglong)uVar21;
              } while (uVar21 < *(uint *)(param_3 + 8));
            }
            lVar14 = *(longlong *)(param_1 + 0x68) + (ulonglong)(uVar16 * uVar17);
LAB_18016903c:
            *(longlong *)(param_1 + 0x68) = lVar14;
          }
          iVar15 = *(int *)(param_1 + 0x74);
          *(uint *)(param_1 + 0x74) = iVar15 + uVar17;
          uVar16 = 0;
          if (uVar17 != 0) {
            do {
              **(int **)(param_1 + 0x88) = iVar15 + -1 + uVar16;
              iVar20 = iVar15 + uVar16;
              uVar16 = uVar16 + 1;
              *(int *)(*(longlong *)(param_1 + 0x88) + 4) = iVar20;
              *(int *)(*(longlong *)(param_1 + 0x88) + 8) = iVar15 + -2;
              *(longlong *)(param_1 + 0x88) = *(longlong *)(param_1 + 0x88) + 0xc;
            } while (uVar16 < uVar17);
          }
          param_8 = param_8 - uVar17;
          iVar25 = uVar17 + iVar25;
          iVar15 = uVar17 * 3 + *(int *)(param_1 + 0x94);
          *(int *)(param_1 + 0x94) = iVar15;
          if (param_8 == 0) {
            return;
          }
        } while( true );
      }
    }
    if (uVar16 <= param_8) {
      uVar17 = uVar16 - 1;
      local_5c = param_8;
      do {
        iVar25 = *(int *)(param_1 + 0x70) + *(int *)(param_1 + 0x74);
        if (0x1000U - iVar25 < 0x10) {
          (*(code *)puVar7)();
          (*extraout_x11_02)(param_1,1);
          iVar25 = 0;
        }
        uVar10 = (ulonglong)*(uint *)(param_3 + 0xc);
        uVar21 = 0x1000U - iVar25 & 0xfffffffe;
        if (local_5c < uVar21) {
          uVar21 = local_5c;
        }
        if (param_4 == '\0') {
          (*(code *)puVar7)();
          (*extraout_x11_04)(param_1,param_2,param_5);
        }
        else {
          (*(code *)puVar7)();
          (*extraout_x11_03)(param_1,param_2,param_3,param_5,uVar10 & 0xffffffff,uVar21,0,param_10);
        }
        (*(code *)puVar7)();
        (*extraout_x11_05)(param_1,0);
        uVar18 = *(uint *)(param_1 + 0xfe8);
        if (param_9 == '\0') {
          if (param_7 == uVar18) {
            uVar13 = uVar18 * uVar17;
            puVar19 = (undefined8 *)((longlong)param_6 + (ulonglong)(iVar15 * uVar18));
            puVar1 = *(undefined8 **)(param_1 + 0x68);
            for (uVar18 = uVar13 >> 4; uVar18 != 0; uVar18 = uVar18 - 1) {
              puVar5 = puVar19 + 1;
              uVar26 = *puVar19;
              puVar19 = puVar19 + 2;
              puVar1[1] = *puVar5;
              *puVar1 = uVar26;
              puVar1 = puVar1 + 2;
            }
            uVar18 = uVar13 >> 2 & 3;
            uVar10 = 0;
            if (uVar18 != 0) {
              do {
                *(undefined4 *)((longlong)puVar1 + uVar10 * 4) =
                     *(undefined4 *)((longlong)puVar19 + uVar10 * 4);
                uVar9 = (int)uVar10 + 1;
                uVar10 = (ulonglong)uVar9;
              } while (uVar9 < uVar18);
            }
            puVar19 = (undefined8 *)(*(longlong *)(param_1 + 0x68) + (ulonglong)uVar13);
            *(undefined8 **)(param_1 + 0x68) = puVar19;
          }
          else {
            uVar13 = 0;
            uVar9 = iVar15 * param_7;
            uVar2 = uVar18 >> 2 & 3;
            do {
              puVar19 = (undefined8 *)((longlong)param_6 + (ulonglong)uVar9);
              puVar1 = *(undefined8 **)(param_1 + 0x68);
              for (uVar4 = uVar18 >> 4; uVar4 != 0; uVar4 = uVar4 - 1) {
                puVar5 = puVar19 + 1;
                uVar26 = *puVar19;
                puVar19 = puVar19 + 2;
                puVar1[1] = *puVar5;
                *puVar1 = uVar26;
                puVar1 = puVar1 + 2;
              }
              uVar10 = 0;
              if (uVar2 != 0) {
                do {
                  *(undefined4 *)((longlong)puVar1 + uVar10 * 4) =
                       *(undefined4 *)((longlong)puVar19 + uVar10 * 4);
                  uVar4 = (int)uVar10 + 1;
                  uVar10 = (ulonglong)uVar4;
                } while (uVar4 < uVar2);
              }
              uVar13 = uVar13 + 1;
              uVar9 = uVar9 + param_7;
              puVar19 = (undefined8 *)(*(longlong *)(param_1 + 0x68) + (ulonglong)uVar18);
              *(undefined8 **)(param_1 + 0x68) = puVar19;
            } while (uVar13 < uVar17);
          }
          uVar18 = *(uint *)(param_1 + 0xfe8);
          *(uint *)(param_1 + 0x74) = *(int *)(param_1 + 0x74) + (uVar16 - 1);
          iVar20 = (uVar16 - 1) + iVar15;
          iVar25 = uVar21 - uVar17;
          if (param_7 == uVar18) {
            uVar13 = iVar25 * uVar18;
            puVar1 = (undefined8 *)((longlong)param_6 + (ulonglong)(uVar18 * iVar20));
            for (uVar18 = uVar13 >> 4; uVar18 != 0; uVar18 = uVar18 - 1) {
              puVar5 = puVar1 + 1;
              uVar26 = *puVar1;
              puVar1 = puVar1 + 2;
              puVar19[1] = *puVar5;
              *puVar19 = uVar26;
              puVar19 = puVar19 + 2;
            }
            uVar18 = uVar13 >> 2 & 3;
            uVar10 = 0;
            if (uVar18 != 0) {
              do {
                *(undefined4 *)((longlong)puVar19 + uVar10 * 4) =
                     *(undefined4 *)((longlong)puVar1 + uVar10 * 4);
                uVar9 = (int)uVar10 + 1;
                uVar10 = (ulonglong)uVar9;
              } while (uVar9 < uVar18);
            }
            *(ulonglong *)(param_1 + 0x68) = *(longlong *)(param_1 + 0x68) + (ulonglong)uVar13;
          }
          else if (iVar25 != 0) {
            uVar13 = iVar20 * param_7;
            uVar9 = uVar18 >> 2 & 3;
            iVar20 = iVar25;
            do {
              puVar1 = (undefined8 *)((longlong)param_6 + (ulonglong)uVar13);
              for (uVar2 = uVar18 >> 4; uVar2 != 0; uVar2 = uVar2 - 1) {
                puVar5 = puVar1 + 1;
                uVar26 = *puVar1;
                puVar1 = puVar1 + 2;
                puVar19[1] = *puVar5;
                *puVar19 = uVar26;
                puVar19 = puVar19 + 2;
              }
              uVar10 = 0;
              if (uVar9 != 0) {
                do {
                  *(undefined4 *)((longlong)puVar19 + uVar10 * 4) =
                       *(undefined4 *)((longlong)puVar1 + uVar10 * 4);
                  uVar2 = (int)uVar10 + 1;
                  uVar10 = (ulonglong)uVar2;
                } while (uVar2 < uVar9);
              }
              uVar13 = uVar13 + param_7;
              iVar20 = iVar20 + -1;
              puVar19 = (undefined8 *)(*(longlong *)(param_1 + 0x68) + (ulonglong)uVar18);
              *(undefined8 **)(param_1 + 0x68) = puVar19;
            } while (iVar20 != 0);
          }
          iVar25 = *(int *)(param_1 + 0x74) + iVar25;
        }
        else {
          uVar10 = 0;
          if (*(int *)(param_3 + 8) != 0) {
            do {
              lVar14 = param_6[uVar10 * 2];
              if (lVar14 != 0) {
                uVar13 = 0;
                lVar14 = lVar14 + (ulonglong)(uint)((int)(param_6 + uVar10 * 2)[1] * iVar15);
                lVar22 = param_3 + (ulonglong)*(byte *)(param_3 + 0x214 + uVar10) * 8;
                bVar3 = *(byte *)(lVar22 + 0x16);
                iVar25 = 0;
                lVar22 = *(longlong *)(param_1 + 0x68) + (ulonglong)*(byte *)(lVar22 + 0x17) * 4;
                do {
                  uVar11 = 0;
                  uVar9 = (uint)(bVar3 >> 2);
                  if (uVar9 != 0) {
                    do {
                      *(undefined4 *)(lVar22 + uVar11 * 4) = *(undefined4 *)(lVar14 + uVar11 * 4);
                      uVar2 = (int)uVar11 + 1;
                      uVar11 = (ulonglong)uVar2;
                    } while (uVar2 < uVar9);
                  }
                  iVar25 = iVar25 + 1;
                  lVar22 = lVar22 + (ulonglong)uVar18;
                  if (iVar25 == *(int *)((longlong)param_6 + uVar10 * 0x10 + 0xc)) {
                    iVar25 = 0;
                    lVar14 = lVar14 + (ulonglong)*(uint *)(param_6 + uVar10 * 2 + 1);
                  }
                  uVar13 = uVar13 + 1;
                } while (uVar13 < uVar17);
              }
              uVar13 = (int)uVar10 + 1;
              uVar10 = (ulonglong)uVar13;
            } while (uVar13 < *(uint *)(param_3 + 8));
          }
          iVar25 = uVar21 - uVar17;
          uVar13 = *(uint *)(param_1 + 0xfe8);
          *(ulonglong *)(param_1 + 0x68) =
               *(longlong *)(param_1 + 0x68) + (ulonglong)(uVar18 * uVar17);
          *(uint *)(param_1 + 0x74) = *(int *)(param_1 + 0x74) + (uVar16 - 1);
          uVar10 = 0;
          if (*(int *)(param_3 + 8) != 0) {
            do {
              lVar14 = param_6[uVar10 * 2];
              if (lVar14 != 0 && (lVar14 != 0 && iVar25 != 0)) {
                lVar22 = param_3 + (ulonglong)*(byte *)(param_3 + 0x214 + uVar10) * 8;
                lVar14 = lVar14 + (ulonglong)
                                  ((int)(param_6 + uVar10 * 2)[1] * ((uVar16 - 1) + iVar15));
                bVar3 = *(byte *)(lVar22 + 0x16) >> 2;
                iVar20 = 0;
                lVar22 = *(longlong *)(param_1 + 0x68) + (ulonglong)*(byte *)(lVar22 + 0x17) * 4;
                iVar23 = iVar25;
                do {
                  uVar11 = 0;
                  if (bVar3 != 0) {
                    do {
                      *(undefined4 *)(lVar22 + uVar11 * 4) = *(undefined4 *)(lVar14 + uVar11 * 4);
                      uVar18 = (int)uVar11 + 1;
                      uVar11 = (ulonglong)uVar18;
                    } while (uVar18 < bVar3);
                  }
                  iVar20 = iVar20 + 1;
                  lVar22 = lVar22 + (ulonglong)uVar13;
                  if (iVar20 == *(int *)((longlong)param_6 + uVar10 * 0x10 + 0xc)) {
                    iVar20 = 0;
                    lVar14 = lVar14 + (ulonglong)*(uint *)(param_6 + uVar10 * 2 + 1);
                  }
                  iVar23 = iVar23 + -1;
                } while (iVar23 != 0);
              }
              uVar18 = (int)uVar10 + 1;
              uVar10 = (ulonglong)uVar18;
            } while (uVar18 < *(uint *)(param_3 + 8));
          }
          *(ulonglong *)(param_1 + 0x68) =
               *(longlong *)(param_1 + 0x68) + (ulonglong)(iVar25 * uVar13);
          iVar25 = *(int *)(param_1 + 0x74) + iVar25;
        }
        *(int *)(param_1 + 0x74) = iVar25;
        local_5c = (uVar17 - uVar21) + local_5c;
        iVar15 = (1 - uVar16) + iVar15 + uVar21;
      } while (uVar16 <= local_5c);
    }
  }
  return;
}

