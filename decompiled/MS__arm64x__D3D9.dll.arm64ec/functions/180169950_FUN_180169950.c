/*
 * FUN_180169950 at 180169950
 * undefined FUN_180169950(void)
 * Address ranges: 180169950-18016bf8f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180169950(longlong param_1,int param_2,longlong param_3,char param_4,undefined8 param_5,
                  longlong param_6,uint param_7,undefined8 param_8,uint *param_9,uint param_10,
                  int param_11,char param_12,char param_13,undefined1 param_14)

{
  undefined8 *puVar1;
  longlong *plVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  byte bVar6;
  uint uVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined *puVar10;
  code *pcVar11;
  ulonglong uVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  ulonglong uVar16;
  uint uVar17;
  undefined4 *puVar18;
  uint uVar19;
  uint uVar20;
  longlong lVar21;
  int iVar22;
  uint uVar23;
  int extraout_w8;
  uint uVar24;
  longlong lVar25;
  uint uVar26;
  longlong lVar27;
  int iVar28;
  int iVar29;
  code *extraout_x11;
  code *extraout_x11_00;
  code *extraout_x11_01;
  code *extraout_x11_02;
  code *extraout_x11_03;
  code *extraout_x11_04;
  code *extraout_x11_05;
  code *extraout_x11_06;
  code *extraout_x11_07;
  code *extraout_x11_08;
  uint uVar30;
  undefined8 uVar31;
  uint local_a0;
  uint local_8c;
  uint local_84;
  int local_7c;
  
  puVar5 = (undefined4 *)(param_1 + 0x30);
  iVar22 = 0;
  lVar25 = 8;
  puVar18 = puVar5;
  do {
    lVar25 = lVar25 + -1;
    *puVar18 = 0;
    puVar10 = __hybrid_os_arm64x_dispatch_icall;
    puVar18 = puVar18 + 1;
  } while (lVar25 != 0);
  if (param_2 - 1U < 2) {
    uVar24 = 1;
    if (param_2 == 2) {
      uVar24 = 2;
    }
LAB_18016b788:
    if (uVar24 == 0) {
                    /* WARNING: Does not return */
      pcVar11 = (code *)SoftwareBreakpoint(0xf004,0x18016b794);
      (*pcVar11)();
    }
    local_8c = 0;
    if (uVar24 != 0) {
      local_8c = param_10 / uVar24;
    }
    local_8c = local_8c * uVar24;
    if (local_8c != 0) {
      iVar28 = *(int *)(param_1 + 0x94);
      do {
        if (((uint)((0x1000 - *(int *)(param_1 + 0x74)) - *(int *)(param_1 + 0x70)) < 0x10) ||
           (iVar28 = *(int *)(param_1 + 0x90) + iVar28, 0x1000U - iVar28 < 0x10)) {
          (*(code *)puVar10)();
          (*extraout_x11_06)(param_1,1);
          iVar28 = 0;
        }
        if (uVar24 == 0) {
                    /* WARNING: Does not return */
          pcVar11 = (code *)SoftwareBreakpoint(0xf004,0x18016b828);
          (*pcVar11)();
        }
        uVar23 = 0;
        if (uVar24 != 0) {
          uVar23 = (0x1000U - iVar28) / uVar24;
        }
        uVar12 = (ulonglong)*(uint *)(param_3 + 0xc);
        uVar23 = (0x1000 - ((0x1000U - iVar28) - uVar23 * uVar24)) - iVar28;
        if (local_8c < uVar23) {
          uVar23 = local_8c;
        }
        if (param_4 == '\0') {
          (*(code *)puVar10)();
          (*extraout_x11_08)(param_1,param_2,param_5);
        }
        else {
          (*(code *)puVar10)();
          (*extraout_x11_07)(param_1,param_2,param_3,param_5,uVar12 & 0xffffffff,uVar23,uVar23,
                             param_14);
        }
        iVar28 = *(int *)(param_1 + 0x74);
        uVar19 = 0;
        uVar26 = 0;
        if (param_13 == '\0') {
          uVar30 = 0;
          if (uVar23 != 0) {
            do {
              if (param_12 == '\0') {
                uVar13 = (uint)*(ushort *)((longlong)param_9 + (ulonglong)(uVar30 + iVar22) * 2);
              }
              else {
                uVar13 = param_9[uVar30 + iVar22];
                uVar20 = uVar13 + param_11 >> 0x10;
                if (uVar20 != *(uint *)(param_1 + 0x50)) {
                  lVar25 = 8;
                  puVar18 = puVar5;
                  do {
                    lVar25 = lVar25 + -1;
                    *puVar18 = 0;
                    puVar18 = puVar18 + 1;
                  } while (lVar25 != 0);
                  *(uint *)(param_1 + 0x50) = uVar20;
                }
              }
              uVar13 = uVar13 + param_11;
              uVar20 = uVar13 & 0xffff;
              uVar17 = uVar20 >> 0xb;
              if (*(char *)((longlong)puVar5 + (ulonglong)uVar17) == '\0') {
                *(undefined1 *)((longlong)puVar5 + (ulonglong)uVar17) = 1;
                puVar1 = (undefined8 *)(*(longlong *)(param_1 + 0x28) + (ulonglong)(uVar17 << 8));
                puVar1[1] = 0;
                *puVar1 = 0;
                puVar1[3] = 0;
                puVar1[2] = 0;
                puVar1[5] = 0;
                puVar1[4] = 0;
                puVar1[7] = 0;
                puVar1[6] = 0;
                puVar1[9] = 0;
                puVar1[8] = 0;
                puVar1[0xb] = 0;
                puVar1[10] = 0;
                puVar1[0xd] = 0;
                puVar1[0xc] = 0;
                puVar1[0xf] = 0;
                puVar1[0xe] = 0;
                puVar1[0x11] = 0;
                puVar1[0x10] = 0;
                puVar1[0x13] = 0;
                puVar1[0x12] = 0;
                puVar1[0x15] = 0;
                puVar1[0x14] = 0;
                puVar1[0x17] = 0;
                puVar1[0x16] = 0;
                puVar1[0x19] = 0;
                puVar1[0x18] = 0;
                puVar1[0x1b] = 0;
                puVar1[0x1a] = 0;
                puVar1[0x1d] = 0;
                puVar1[0x1c] = 0;
                puVar1[0x1f] = 0;
                puVar1[0x1e] = 0;
              }
              bVar6 = *(byte *)((ulonglong)(uVar20 >> 3) + *(longlong *)(param_1 + 0x28));
              if ((bVar6 & (&DAT_1802238e8)[(ulonglong)uVar20 & 7]) == 0) {
                *(byte *)((ulonglong)(uVar20 >> 3) + *(longlong *)(param_1 + 0x28)) =
                     bVar6 | (&DAT_1802238e8)[(ulonglong)uVar20 & 7];
                *(short *)(*(longlong *)(param_1 + 0x20) + (ulonglong)uVar20 * 2) = (short)iVar28;
                iVar28 = iVar28 + 1;
                if (uVar19 == uVar26) {
LAB_18016be0c:
                  uVar26 = uVar13 + 1;
                  uVar19 = uVar13;
                }
                else if (uVar13 == uVar26) {
                  uVar26 = uVar26 + 1;
                }
                else if (uVar13 < uVar19 || uVar26 < uVar13) {
                  uVar17 = *(uint *)(param_1 + 0xfe8);
                  iVar29 = uVar26 - uVar19;
                  if (param_7 == uVar17) {
                    uVar3 = iVar29 * uVar17;
                    puVar1 = (undefined8 *)(param_6 + (ulonglong)(uVar19 * uVar17));
                    puVar9 = *(undefined8 **)(param_1 + 0x68);
                    for (uVar26 = uVar3 >> 4; uVar26 != 0; uVar26 = uVar26 - 1) {
                      puVar8 = puVar1 + 1;
                      uVar31 = *puVar1;
                      puVar1 = puVar1 + 2;
                      puVar9[1] = *puVar8;
                      *puVar9 = uVar31;
                      puVar9 = puVar9 + 2;
                    }
                    uVar26 = uVar3 >> 2 & 3;
                    uVar12 = 0;
                    if (uVar26 != 0) {
                      do {
                        *(undefined4 *)((longlong)puVar9 + uVar12 * 4) =
                             *(undefined4 *)((longlong)puVar1 + uVar12 * 4);
                        uVar19 = (int)uVar12 + 1;
                        uVar12 = (ulonglong)uVar19;
                      } while (uVar19 < uVar26);
                    }
                    *(ulonglong *)(param_1 + 0x68) =
                         *(longlong *)(param_1 + 0x68) + (ulonglong)uVar3;
                  }
                  else if (iVar29 != 0) {
                    uVar19 = uVar19 * param_7;
                    uVar26 = uVar17 >> 2 & 3;
                    iVar14 = iVar29;
                    do {
                      puVar1 = (undefined8 *)(param_6 + (ulonglong)uVar19);
                      puVar9 = *(undefined8 **)(param_1 + 0x68);
                      for (uVar3 = uVar17 >> 4; uVar3 != 0; uVar3 = uVar3 - 1) {
                        puVar8 = puVar1 + 1;
                        uVar31 = *puVar1;
                        puVar1 = puVar1 + 2;
                        puVar9[1] = *puVar8;
                        *puVar9 = uVar31;
                        puVar9 = puVar9 + 2;
                      }
                      uVar12 = 0;
                      if (uVar26 != 0) {
                        do {
                          *(undefined4 *)((longlong)puVar9 + uVar12 * 4) =
                               *(undefined4 *)((longlong)puVar1 + uVar12 * 4);
                          uVar3 = (int)uVar12 + 1;
                          uVar12 = (ulonglong)uVar3;
                        } while (uVar3 < uVar26);
                      }
                      uVar19 = uVar19 + param_7;
                      iVar14 = iVar14 + -1;
                      *(ulonglong *)(param_1 + 0x68) =
                           *(longlong *)(param_1 + 0x68) + (ulonglong)uVar17;
                    } while (iVar14 != 0);
                  }
                  *(int *)(param_1 + 0x74) = *(int *)(param_1 + 0x74) + iVar29;
                  goto LAB_18016be0c;
                }
              }
              *(uint *)(*(longlong *)(param_1 + 0x88) + (ulonglong)uVar30 * 4) =
                   (uint)*(ushort *)(*(longlong *)(param_1 + 0x20) + (ulonglong)uVar20 * 2);
              uVar30 = uVar30 + 1;
            } while (uVar30 < uVar23);
            if (uVar26 != uVar19) {
              uVar30 = *(uint *)(param_1 + 0xfe8);
              iVar28 = uVar26 - uVar19;
              if (param_7 == uVar30) {
                uVar13 = uVar30 * iVar28;
                puVar1 = (undefined8 *)(param_6 + (ulonglong)(uVar19 * uVar30));
                puVar9 = *(undefined8 **)(param_1 + 0x68);
                for (uVar26 = uVar13 >> 4; uVar26 != 0; uVar26 = uVar26 - 1) {
                  puVar8 = puVar1 + 1;
                  uVar31 = *puVar1;
                  puVar1 = puVar1 + 2;
                  puVar9[1] = *puVar8;
                  *puVar9 = uVar31;
                  puVar9 = puVar9 + 2;
                }
                uVar26 = uVar13 >> 2 & 3;
                uVar12 = 0;
                if (uVar26 != 0) {
                  do {
                    *(undefined4 *)((longlong)puVar9 + uVar12 * 4) =
                         *(undefined4 *)((longlong)puVar1 + uVar12 * 4);
                    uVar19 = (int)uVar12 + 1;
                    uVar12 = (ulonglong)uVar19;
                  } while (uVar19 < uVar26);
                }
                lVar25 = *(longlong *)(param_1 + 0x68) + (ulonglong)uVar13;
                goto LAB_18016beb8;
              }
              if (iVar28 != 0) {
                uVar19 = uVar19 * param_7;
                uVar26 = uVar30 >> 2 & 3;
                iVar29 = iVar28;
                do {
                  puVar1 = (undefined8 *)(param_6 + (ulonglong)uVar19);
                  puVar9 = *(undefined8 **)(param_1 + 0x68);
                  for (uVar13 = uVar30 >> 4; uVar13 != 0; uVar13 = uVar13 - 1) {
                    puVar8 = puVar1 + 1;
                    uVar31 = *puVar1;
                    puVar1 = puVar1 + 2;
                    puVar9[1] = *puVar8;
                    *puVar9 = uVar31;
                    puVar9 = puVar9 + 2;
                  }
                  uVar12 = 0;
                  if (uVar26 != 0) {
                    do {
                      *(undefined4 *)((longlong)puVar9 + uVar12 * 4) =
                           *(undefined4 *)((longlong)puVar1 + uVar12 * 4);
                      uVar13 = (int)uVar12 + 1;
                      uVar12 = (ulonglong)uVar13;
                    } while (uVar13 < uVar26);
                  }
                  uVar19 = uVar19 + param_7;
                  iVar29 = iVar29 + -1;
                  *(ulonglong *)(param_1 + 0x68) = *(longlong *)(param_1 + 0x68) + (ulonglong)uVar30
                  ;
                } while (iVar29 != 0);
              }
              goto LAB_18016bf40;
            }
          }
        }
        else {
          uVar30 = 0;
          if (uVar23 != 0) {
            do {
              if (param_12 == '\0') {
                uVar13 = (uint)*(ushort *)((longlong)param_9 + (ulonglong)(uVar30 + iVar22) * 2);
              }
              else {
                uVar13 = param_9[uVar30 + iVar22];
                uVar20 = uVar13 + param_11 >> 0x10;
                if (uVar20 != *(uint *)(param_1 + 0x50)) {
                  lVar25 = 8;
                  puVar18 = puVar5;
                  do {
                    lVar25 = lVar25 + -1;
                    *puVar18 = 0;
                    puVar18 = puVar18 + 1;
                  } while (lVar25 != 0);
                  *(uint *)(param_1 + 0x50) = uVar20;
                }
              }
              uVar13 = uVar13 + param_11;
              uVar20 = uVar13 & 0xffff;
              uVar17 = uVar20 >> 0xb;
              if (*(char *)((longlong)puVar5 + (ulonglong)uVar17) == '\0') {
                *(undefined1 *)((longlong)puVar5 + (ulonglong)uVar17) = 1;
                puVar1 = (undefined8 *)(*(longlong *)(param_1 + 0x28) + (ulonglong)(uVar17 << 8));
                puVar1[1] = 0;
                *puVar1 = 0;
                puVar1[3] = 0;
                puVar1[2] = 0;
                puVar1[5] = 0;
                puVar1[4] = 0;
                puVar1[7] = 0;
                puVar1[6] = 0;
                puVar1[9] = 0;
                puVar1[8] = 0;
                puVar1[0xb] = 0;
                puVar1[10] = 0;
                puVar1[0xd] = 0;
                puVar1[0xc] = 0;
                puVar1[0xf] = 0;
                puVar1[0xe] = 0;
                puVar1[0x11] = 0;
                puVar1[0x10] = 0;
                puVar1[0x13] = 0;
                puVar1[0x12] = 0;
                puVar1[0x15] = 0;
                puVar1[0x14] = 0;
                puVar1[0x17] = 0;
                puVar1[0x16] = 0;
                puVar1[0x19] = 0;
                puVar1[0x18] = 0;
                puVar1[0x1b] = 0;
                puVar1[0x1a] = 0;
                puVar1[0x1d] = 0;
                puVar1[0x1c] = 0;
                puVar1[0x1f] = 0;
                puVar1[0x1e] = 0;
              }
              bVar6 = *(byte *)((ulonglong)(uVar20 >> 3) + *(longlong *)(param_1 + 0x28));
              if ((bVar6 & (&DAT_1802238e8)[(ulonglong)uVar20 & 7]) == 0) {
                *(byte *)((ulonglong)(uVar20 >> 3) + *(longlong *)(param_1 + 0x28)) =
                     bVar6 | (&DAT_1802238e8)[(ulonglong)uVar20 & 7];
                *(short *)(*(longlong *)(param_1 + 0x20) + (ulonglong)uVar20 * 2) = (short)iVar28;
                iVar28 = iVar28 + 1;
                if (uVar19 == uVar26) {
LAB_18016bad8:
                  uVar26 = uVar13 + 1;
                  uVar19 = uVar13;
                }
                else if (uVar13 == uVar26) {
                  uVar26 = uVar26 + 1;
                }
                else if (uVar13 < uVar19 || uVar26 < uVar13) {
                  iVar29 = uVar26 - uVar19;
                  uVar26 = *(uint *)(param_1 + 0xfe8);
                  uVar12 = 0;
                  if (*(int *)(param_3 + 8) != 0) {
                    do {
                      plVar2 = (longlong *)(param_6 + uVar12 * 0x10);
                      lVar25 = param_6 + uVar12 * 0x10;
                      lVar21 = *plVar2;
                      if (lVar21 != 0 && (lVar21 != 0 && iVar29 != 0)) {
                        lVar21 = lVar21 + (ulonglong)((int)plVar2[1] * uVar19);
                        lVar27 = param_3 + (ulonglong)*(byte *)(param_3 + 0x214 + uVar12) * 8;
                        bVar6 = *(byte *)(lVar27 + 0x16) >> 2;
                        iVar14 = 0;
                        lVar27 = *(longlong *)(param_1 + 0x68) +
                                 (ulonglong)*(byte *)(lVar27 + 0x17) * 4;
                        iVar15 = iVar29;
                        do {
                          uVar16 = 0;
                          if (bVar6 != 0) {
                            do {
                              *(undefined4 *)(lVar27 + uVar16 * 4) =
                                   *(undefined4 *)(lVar21 + uVar16 * 4);
                              uVar17 = (int)uVar16 + 1;
                              uVar16 = (ulonglong)uVar17;
                            } while (uVar17 < bVar6);
                          }
                          iVar14 = iVar14 + 1;
                          lVar27 = lVar27 + (ulonglong)uVar26;
                          if (iVar14 == *(int *)(lVar25 + 0xc)) {
                            iVar14 = 0;
                            lVar21 = lVar21 + (ulonglong)*(uint *)(lVar25 + 8);
                          }
                          iVar15 = iVar15 + -1;
                        } while (iVar15 != 0);
                      }
                      uVar17 = (int)uVar12 + 1;
                      uVar12 = (ulonglong)uVar17;
                    } while (uVar17 < *(uint *)(param_3 + 8));
                  }
                  *(ulonglong *)(param_1 + 0x68) =
                       *(longlong *)(param_1 + 0x68) + (ulonglong)(iVar29 * uVar26);
                  *(int *)(param_1 + 0x74) = *(int *)(param_1 + 0x74) + iVar29;
                  goto LAB_18016bad8;
                }
              }
              *(uint *)(*(longlong *)(param_1 + 0x88) + (ulonglong)uVar30 * 4) =
                   (uint)*(ushort *)(*(longlong *)(param_1 + 0x20) + (ulonglong)uVar20 * 2);
              uVar30 = uVar30 + 1;
            } while (uVar30 < uVar23);
            if (uVar26 != uVar19) {
              iVar28 = uVar26 - uVar19;
              uVar26 = *(uint *)(param_1 + 0xfe8);
              uVar12 = 0;
              if (*(int *)(param_3 + 8) != 0) {
                do {
                  plVar2 = (longlong *)(param_6 + uVar12 * 0x10);
                  lVar25 = param_6 + uVar12 * 0x10;
                  lVar21 = *plVar2;
                  if (lVar21 != 0 && (lVar21 != 0 && iVar28 != 0)) {
                    lVar21 = lVar21 + (ulonglong)((int)plVar2[1] * uVar19);
                    lVar27 = param_3 + (ulonglong)*(byte *)(param_3 + 0x214 + uVar12) * 8;
                    bVar6 = *(byte *)(lVar27 + 0x16);
                    iVar29 = 0;
                    lVar27 = *(longlong *)(param_1 + 0x68) + (ulonglong)*(byte *)(lVar27 + 0x17) * 4
                    ;
                    iVar14 = iVar28;
                    do {
                      uVar16 = 0;
                      uVar30 = (uint)(bVar6 >> 2);
                      if (uVar30 != 0) {
                        do {
                          *(undefined4 *)(lVar27 + uVar16 * 4) =
                               *(undefined4 *)(lVar21 + uVar16 * 4);
                          uVar13 = (int)uVar16 + 1;
                          uVar16 = (ulonglong)uVar13;
                        } while (uVar13 < uVar30);
                      }
                      iVar29 = iVar29 + 1;
                      lVar27 = lVar27 + (ulonglong)uVar26;
                      if (iVar29 == *(int *)(lVar25 + 0xc)) {
                        iVar29 = 0;
                        lVar21 = lVar21 + (ulonglong)*(uint *)(lVar25 + 8);
                      }
                      iVar14 = iVar14 + -1;
                    } while (iVar14 != 0);
                  }
                  uVar30 = (int)uVar12 + 1;
                  uVar12 = (ulonglong)uVar30;
                } while (uVar30 < *(uint *)(param_3 + 8));
              }
              lVar25 = *(longlong *)(param_1 + 0x68) + (ulonglong)(uVar26 * iVar28);
LAB_18016beb8:
              *(longlong *)(param_1 + 0x68) = lVar25;
LAB_18016bf40:
              *(int *)(param_1 + 0x74) = *(int *)(param_1 + 0x74) + iVar28;
            }
          }
        }
        iVar22 = uVar23 + iVar22;
        local_8c = local_8c - uVar23;
        *(ulonglong *)(param_1 + 0x88) = *(longlong *)(param_1 + 0x88) + (ulonglong)uVar23 * 4;
        iVar28 = *(int *)(param_1 + 0x94) + uVar23;
        *(int *)(param_1 + 0x94) = iVar28;
      } while (local_8c != 0);
    }
  }
  else {
    if (param_2 == 3) {
      uVar24 = 2;
    }
    else {
      uVar24 = 3;
      if (param_2 == 4) goto LAB_18016b788;
      if (param_2 != 5) {
        if (param_2 != 6 || param_10 < 3) {
          return;
        }
        local_8c = param_10 - 2;
        if (local_8c == 0) {
          return;
        }
        local_7c = 0;
        iVar22 = *(int *)(param_1 + 0x94);
        do {
          iVar28 = *(int *)(param_1 + 0x70) + *(int *)(param_1 + 0x74);
          if ((0x1000U - iVar28 < 0x10) ||
             (iVar22 = *(int *)(param_1 + 0x90) + iVar22, 0x1000U - iVar22 < 0x10)) {
            (*(code *)puVar10)();
            (*extraout_x11)(param_1,1);
            iVar28 = 0;
            iVar22 = 0;
          }
          uVar12 = (ulonglong)*(uint *)(param_3 + 0xc);
          uVar23 = (0x1000U - iVar22) / 3;
          uVar24 = 0xffeU - iVar28;
          if (uVar23 <= 0xffeU - iVar28) {
            uVar24 = uVar23;
          }
          if (local_8c < uVar24) {
            uVar24 = local_8c;
          }
          uVar16 = (ulonglong)(uVar24 * 3);
          if (param_4 == '\0') {
            (*(code *)puVar10)();
            (*extraout_x11_01)(param_1,4,param_5);
          }
          else {
            (*(code *)puVar10)();
            (*extraout_x11_00)(param_1,4,param_3,param_5,uVar12 & 0xffffffff,extraout_w8 + 2,
                               uVar16 & 0xffffffff,param_14);
          }
          iVar22 = *(int *)(param_1 + 0x74);
          uVar26 = 0;
          uVar23 = 0;
          if (uVar24 != 0) {
            local_84 = 0;
            if (param_13 == '\0') {
              do {
                uVar19 = local_84 + local_7c + 1;
                if (param_12 == '\0') {
                  uVar19 = (uint)*(ushort *)((longlong)param_9 + (ulonglong)uVar19 * 2);
                }
                else {
                  uVar19 = param_9[uVar19];
                }
                uVar30 = local_84 + local_7c + 2;
                if (param_12 == '\0') {
                  uVar13 = (uint)(ushort)*param_9;
                  uVar30 = (uint)*(ushort *)((longlong)param_9 + (ulonglong)uVar30 * 2);
                }
                else {
                  uVar30 = param_9[uVar30];
                  uVar20 = uVar19 + param_11 >> 0x10;
                  uVar13 = *param_9;
                  if (uVar20 != *(uint *)(param_1 + 0x50)) {
                    lVar25 = 8;
                    puVar18 = puVar5;
                    do {
                      lVar25 = lVar25 + -1;
                      *puVar18 = 0;
                      puVar18 = puVar18 + 1;
                    } while (lVar25 != 0);
                    *(uint *)(param_1 + 0x50) = uVar20;
                  }
                }
                uVar19 = uVar19 + param_11;
                uVar20 = uVar19 & 0xffff;
                uVar17 = uVar20 >> 0xb;
                if (*(char *)((longlong)puVar5 + (ulonglong)uVar17) == '\0') {
                  *(undefined1 *)((longlong)puVar5 + (ulonglong)uVar17) = 1;
                  puVar1 = (undefined8 *)(*(longlong *)(param_1 + 0x28) + (ulonglong)(uVar17 << 8));
                  puVar1[1] = 0;
                  *puVar1 = 0;
                  puVar1[3] = 0;
                  puVar1[2] = 0;
                  puVar1[5] = 0;
                  puVar1[4] = 0;
                  puVar1[7] = 0;
                  puVar1[6] = 0;
                  puVar1[9] = 0;
                  puVar1[8] = 0;
                  puVar1[0xb] = 0;
                  puVar1[10] = 0;
                  puVar1[0xd] = 0;
                  puVar1[0xc] = 0;
                  puVar1[0xf] = 0;
                  puVar1[0xe] = 0;
                  puVar1[0x11] = 0;
                  puVar1[0x10] = 0;
                  puVar1[0x13] = 0;
                  puVar1[0x12] = 0;
                  puVar1[0x15] = 0;
                  puVar1[0x14] = 0;
                  puVar1[0x17] = 0;
                  puVar1[0x16] = 0;
                  puVar1[0x19] = 0;
                  puVar1[0x18] = 0;
                  puVar1[0x1b] = 0;
                  puVar1[0x1a] = 0;
                  puVar1[0x1d] = 0;
                  puVar1[0x1c] = 0;
                  puVar1[0x1f] = 0;
                  puVar1[0x1e] = 0;
                }
                bVar6 = *(byte *)((ulonglong)(uVar20 >> 3) + *(longlong *)(param_1 + 0x28));
                if ((bVar6 & (&DAT_1802238e8)[(ulonglong)uVar20 & 7]) == 0) {
                  *(byte *)((ulonglong)(uVar20 >> 3) + *(longlong *)(param_1 + 0x28)) =
                       bVar6 | (&DAT_1802238e8)[(ulonglong)uVar20 & 7];
                  *(short *)(*(longlong *)(param_1 + 0x20) + (ulonglong)uVar20 * 2) = (short)iVar22;
                  iVar22 = iVar22 + 1;
                  if (uVar26 == uVar23) {
LAB_18016a494:
                    uVar23 = uVar19 + 1;
                    uVar26 = uVar19;
                  }
                  else if (uVar19 == uVar23) {
                    uVar23 = uVar23 + 1;
                  }
                  else if (uVar19 < uVar26 || uVar23 < uVar19) {
                    uVar17 = *(uint *)(param_1 + 0xfe8);
                    iVar28 = uVar23 - uVar26;
                    if (param_7 == uVar17) {
                      uVar3 = iVar28 * uVar17;
                      puVar1 = (undefined8 *)(param_6 + (ulonglong)(uVar26 * uVar17));
                      puVar9 = *(undefined8 **)(param_1 + 0x68);
                      for (uVar23 = uVar3 >> 4; uVar23 != 0; uVar23 = uVar23 - 1) {
                        puVar8 = puVar1 + 1;
                        uVar31 = *puVar1;
                        puVar1 = puVar1 + 2;
                        puVar9[1] = *puVar8;
                        *puVar9 = uVar31;
                        puVar9 = puVar9 + 2;
                      }
                      uVar23 = uVar3 >> 2 & 3;
                      uVar12 = 0;
                      if (uVar23 != 0) {
                        do {
                          *(undefined4 *)((longlong)puVar9 + uVar12 * 4) =
                               *(undefined4 *)((longlong)puVar1 + uVar12 * 4);
                          uVar26 = (int)uVar12 + 1;
                          uVar12 = (ulonglong)uVar26;
                        } while (uVar26 < uVar23);
                      }
                      *(ulonglong *)(param_1 + 0x68) =
                           *(longlong *)(param_1 + 0x68) + (ulonglong)uVar3;
                    }
                    else if (iVar28 != 0) {
                      uVar26 = uVar26 * param_7;
                      uVar23 = uVar17 >> 2 & 3;
                      iVar29 = iVar28;
                      do {
                        puVar1 = (undefined8 *)(param_6 + (ulonglong)uVar26);
                        puVar9 = *(undefined8 **)(param_1 + 0x68);
                        for (uVar3 = uVar17 >> 4; uVar3 != 0; uVar3 = uVar3 - 1) {
                          puVar8 = puVar1 + 1;
                          uVar31 = *puVar1;
                          puVar1 = puVar1 + 2;
                          puVar9[1] = *puVar8;
                          *puVar9 = uVar31;
                          puVar9 = puVar9 + 2;
                        }
                        uVar12 = 0;
                        if (uVar23 != 0) {
                          do {
                            *(undefined4 *)((longlong)puVar9 + uVar12 * 4) =
                                 *(undefined4 *)((longlong)puVar1 + uVar12 * 4);
                            uVar3 = (int)uVar12 + 1;
                            uVar12 = (ulonglong)uVar3;
                          } while (uVar3 < uVar23);
                        }
                        uVar26 = uVar26 + param_7;
                        iVar29 = iVar29 + -1;
                        *(ulonglong *)(param_1 + 0x68) =
                             *(longlong *)(param_1 + 0x68) + (ulonglong)uVar17;
                      } while (iVar29 != 0);
                    }
                    *(int *)(param_1 + 0x74) = *(int *)(param_1 + 0x74) + iVar28;
                    goto LAB_18016a494;
                  }
                }
                **(uint **)(param_1 + 0x88) =
                     (uint)*(ushort *)(*(longlong *)(param_1 + 0x20) + (ulonglong)uVar20 * 2);
                uVar19 = uVar30 + param_11;
                if ((param_12 != '\0') && (uVar19 >> 0x10 != *(uint *)(param_1 + 0x50))) {
                  lVar25 = 8;
                  puVar18 = puVar5;
                  do {
                    lVar25 = lVar25 + -1;
                    *puVar18 = 0;
                    puVar18 = puVar18 + 1;
                  } while (lVar25 != 0);
                  *(uint *)(param_1 + 0x50) = uVar19 >> 0x10;
                }
                uVar20 = uVar19 & 0xffff;
                uVar17 = uVar20 >> 0xb;
                if (*(char *)((longlong)puVar5 + (ulonglong)uVar17) == '\0') {
                  *(undefined1 *)((longlong)puVar5 + (ulonglong)uVar17) = 1;
                  puVar1 = (undefined8 *)(*(longlong *)(param_1 + 0x28) + (ulonglong)(uVar17 << 8));
                  puVar1[1] = 0;
                  *puVar1 = 0;
                  puVar1[3] = 0;
                  puVar1[2] = 0;
                  puVar1[5] = 0;
                  puVar1[4] = 0;
                  puVar1[7] = 0;
                  puVar1[6] = 0;
                  puVar1[9] = 0;
                  puVar1[8] = 0;
                  puVar1[0xb] = 0;
                  puVar1[10] = 0;
                  puVar1[0xd] = 0;
                  puVar1[0xc] = 0;
                  puVar1[0xf] = 0;
                  puVar1[0xe] = 0;
                  puVar1[0x11] = 0;
                  puVar1[0x10] = 0;
                  puVar1[0x13] = 0;
                  puVar1[0x12] = 0;
                  puVar1[0x15] = 0;
                  puVar1[0x14] = 0;
                  puVar1[0x17] = 0;
                  puVar1[0x16] = 0;
                  puVar1[0x19] = 0;
                  puVar1[0x18] = 0;
                  puVar1[0x1b] = 0;
                  puVar1[0x1a] = 0;
                  puVar1[0x1d] = 0;
                  puVar1[0x1c] = 0;
                  puVar1[0x1f] = 0;
                  puVar1[0x1e] = 0;
                }
                bVar6 = *(byte *)((ulonglong)(uVar20 >> 3) + *(longlong *)(param_1 + 0x28));
                if ((bVar6 & (&DAT_1802238e8)[(ulonglong)uVar20 & 7]) == 0) {
                  *(byte *)((ulonglong)(uVar20 >> 3) + *(longlong *)(param_1 + 0x28)) =
                       bVar6 | (&DAT_1802238e8)[(ulonglong)uVar20 & 7];
                  *(short *)(*(longlong *)(param_1 + 0x20) + (ulonglong)uVar20 * 2) = (short)iVar22;
                  iVar22 = iVar22 + 1;
                  if (uVar26 == uVar23) {
LAB_18016a6a4:
                    uVar23 = param_11 + 1 + uVar30;
                    uVar26 = uVar19;
                  }
                  else if (uVar19 == uVar23) {
                    uVar23 = uVar23 + 1;
                  }
                  else if (uVar19 < uVar26 || uVar23 < uVar19) {
                    uVar17 = *(uint *)(param_1 + 0xfe8);
                    iVar28 = uVar23 - uVar26;
                    if (param_7 == uVar17) {
                      uVar3 = iVar28 * uVar17;
                      puVar1 = (undefined8 *)(param_6 + (ulonglong)(uVar26 * uVar17));
                      puVar9 = *(undefined8 **)(param_1 + 0x68);
                      for (uVar23 = uVar3 >> 4; uVar23 != 0; uVar23 = uVar23 - 1) {
                        puVar8 = puVar1 + 1;
                        uVar31 = *puVar1;
                        puVar1 = puVar1 + 2;
                        puVar9[1] = *puVar8;
                        *puVar9 = uVar31;
                        puVar9 = puVar9 + 2;
                      }
                      uVar23 = uVar3 >> 2 & 3;
                      uVar12 = 0;
                      if (uVar23 != 0) {
                        do {
                          *(undefined4 *)((longlong)puVar9 + uVar12 * 4) =
                               *(undefined4 *)((longlong)puVar1 + uVar12 * 4);
                          uVar26 = (int)uVar12 + 1;
                          uVar12 = (ulonglong)uVar26;
                        } while (uVar26 < uVar23);
                      }
                      *(ulonglong *)(param_1 + 0x68) =
                           *(longlong *)(param_1 + 0x68) + (ulonglong)uVar3;
                    }
                    else if (iVar28 != 0) {
                      uVar26 = uVar26 * param_7;
                      uVar23 = uVar17 >> 2 & 3;
                      iVar29 = iVar28;
                      do {
                        puVar1 = (undefined8 *)(param_6 + (ulonglong)uVar26);
                        puVar9 = *(undefined8 **)(param_1 + 0x68);
                        for (uVar3 = uVar17 >> 4; uVar3 != 0; uVar3 = uVar3 - 1) {
                          puVar8 = puVar1 + 1;
                          uVar31 = *puVar1;
                          puVar1 = puVar1 + 2;
                          puVar9[1] = *puVar8;
                          *puVar9 = uVar31;
                          puVar9 = puVar9 + 2;
                        }
                        uVar12 = 0;
                        if (uVar23 != 0) {
                          do {
                            *(undefined4 *)((longlong)puVar9 + uVar12 * 4) =
                                 *(undefined4 *)((longlong)puVar1 + uVar12 * 4);
                            uVar3 = (int)uVar12 + 1;
                            uVar12 = (ulonglong)uVar3;
                          } while (uVar3 < uVar23);
                        }
                        uVar26 = uVar26 + param_7;
                        iVar29 = iVar29 + -1;
                        *(ulonglong *)(param_1 + 0x68) =
                             *(longlong *)(param_1 + 0x68) + (ulonglong)uVar17;
                      } while (iVar29 != 0);
                    }
                    *(int *)(param_1 + 0x74) = *(int *)(param_1 + 0x74) + iVar28;
                    goto LAB_18016a6a4;
                  }
                }
                *(uint *)(*(longlong *)(param_1 + 0x88) + 4) =
                     (uint)*(ushort *)(*(longlong *)(param_1 + 0x20) + (ulonglong)uVar20 * 2);
                uVar19 = uVar13 + param_11;
                if ((param_12 != '\0') && (uVar19 >> 0x10 != *(uint *)(param_1 + 0x50))) {
                  lVar25 = 8;
                  puVar18 = puVar5;
                  do {
                    lVar25 = lVar25 + -1;
                    *puVar18 = 0;
                    puVar18 = puVar18 + 1;
                  } while (lVar25 != 0);
                  *(uint *)(param_1 + 0x50) = uVar19 >> 0x10;
                }
                uVar30 = uVar19 & 0xffff;
                uVar20 = uVar30 >> 0xb;
                if (*(char *)((longlong)puVar5 + (ulonglong)uVar20) == '\0') {
                  *(undefined1 *)((longlong)puVar5 + (ulonglong)uVar20) = 1;
                  puVar1 = (undefined8 *)(*(longlong *)(param_1 + 0x28) + (ulonglong)(uVar20 << 8));
                  puVar1[1] = 0;
                  *puVar1 = 0;
                  puVar1[3] = 0;
                  puVar1[2] = 0;
                  puVar1[5] = 0;
                  puVar1[4] = 0;
                  puVar1[7] = 0;
                  puVar1[6] = 0;
                  puVar1[9] = 0;
                  puVar1[8] = 0;
                  puVar1[0xb] = 0;
                  puVar1[10] = 0;
                  puVar1[0xd] = 0;
                  puVar1[0xc] = 0;
                  puVar1[0xf] = 0;
                  puVar1[0xe] = 0;
                  puVar1[0x11] = 0;
                  puVar1[0x10] = 0;
                  puVar1[0x13] = 0;
                  puVar1[0x12] = 0;
                  puVar1[0x15] = 0;
                  puVar1[0x14] = 0;
                  puVar1[0x17] = 0;
                  puVar1[0x16] = 0;
                  puVar1[0x19] = 0;
                  puVar1[0x18] = 0;
                  puVar1[0x1b] = 0;
                  puVar1[0x1a] = 0;
                  puVar1[0x1d] = 0;
                  puVar1[0x1c] = 0;
                  puVar1[0x1f] = 0;
                  puVar1[0x1e] = 0;
                }
                bVar6 = *(byte *)((ulonglong)(uVar30 >> 3) + *(longlong *)(param_1 + 0x28));
                if ((bVar6 & (&DAT_1802238e8)[(ulonglong)uVar30 & 7]) == 0) {
                  *(byte *)((ulonglong)(uVar30 >> 3) + *(longlong *)(param_1 + 0x28)) =
                       bVar6 | (&DAT_1802238e8)[(ulonglong)uVar30 & 7];
                  *(short *)(*(longlong *)(param_1 + 0x20) + (ulonglong)uVar30 * 2) = (short)iVar22;
                  iVar22 = iVar22 + 1;
                  if (uVar26 == uVar23) {
LAB_18016a8a4:
                    uVar23 = param_11 + 1 + uVar13;
                    uVar26 = uVar19;
                  }
                  else if (uVar19 == uVar23) {
                    uVar23 = uVar23 + 1;
                  }
                  else if (uVar19 < uVar26 || uVar23 < uVar19) {
                    uVar20 = *(uint *)(param_1 + 0xfe8);
                    iVar28 = uVar23 - uVar26;
                    if (param_7 == uVar20) {
                      uVar17 = iVar28 * uVar20;
                      puVar1 = (undefined8 *)(param_6 + (ulonglong)(uVar26 * uVar20));
                      puVar9 = *(undefined8 **)(param_1 + 0x68);
                      for (uVar23 = uVar17 >> 4; uVar23 != 0; uVar23 = uVar23 - 1) {
                        puVar8 = puVar1 + 1;
                        uVar31 = *puVar1;
                        puVar1 = puVar1 + 2;
                        puVar9[1] = *puVar8;
                        *puVar9 = uVar31;
                        puVar9 = puVar9 + 2;
                      }
                      uVar23 = uVar17 >> 2 & 3;
                      uVar12 = 0;
                      if (uVar23 != 0) {
                        do {
                          *(undefined4 *)((longlong)puVar9 + uVar12 * 4) =
                               *(undefined4 *)((longlong)puVar1 + uVar12 * 4);
                          uVar26 = (int)uVar12 + 1;
                          uVar12 = (ulonglong)uVar26;
                        } while (uVar26 < uVar23);
                      }
                      *(ulonglong *)(param_1 + 0x68) =
                           *(longlong *)(param_1 + 0x68) + (ulonglong)uVar17;
                    }
                    else if (iVar28 != 0) {
                      uVar26 = uVar26 * param_7;
                      uVar23 = uVar20 >> 2 & 3;
                      iVar29 = iVar28;
                      do {
                        puVar1 = (undefined8 *)(param_6 + (ulonglong)uVar26);
                        puVar9 = *(undefined8 **)(param_1 + 0x68);
                        for (uVar17 = uVar20 >> 4; uVar17 != 0; uVar17 = uVar17 - 1) {
                          puVar8 = puVar1 + 1;
                          uVar31 = *puVar1;
                          puVar1 = puVar1 + 2;
                          puVar9[1] = *puVar8;
                          *puVar9 = uVar31;
                          puVar9 = puVar9 + 2;
                        }
                        uVar12 = 0;
                        if (uVar23 != 0) {
                          do {
                            *(undefined4 *)((longlong)puVar9 + uVar12 * 4) =
                                 *(undefined4 *)((longlong)puVar1 + uVar12 * 4);
                            uVar17 = (int)uVar12 + 1;
                            uVar12 = (ulonglong)uVar17;
                          } while (uVar17 < uVar23);
                        }
                        uVar26 = uVar26 + param_7;
                        iVar29 = iVar29 + -1;
                        *(ulonglong *)(param_1 + 0x68) =
                             *(longlong *)(param_1 + 0x68) + (ulonglong)uVar20;
                      } while (iVar29 != 0);
                    }
                    *(int *)(param_1 + 0x74) = *(int *)(param_1 + 0x74) + iVar28;
                    goto LAB_18016a8a4;
                  }
                }
                *(uint *)(*(longlong *)(param_1 + 0x88) + 8) =
                     (uint)*(ushort *)(*(longlong *)(param_1 + 0x20) + (ulonglong)uVar30 * 2);
                *(longlong *)(param_1 + 0x88) = *(longlong *)(param_1 + 0x88) + 0xc;
                local_84 = local_84 + 1;
              } while (local_84 < uVar24);
              if (uVar23 != uVar26) {
                uVar19 = *(uint *)(param_1 + 0xfe8);
                iVar22 = uVar23 - uVar26;
                if (param_7 == uVar19) {
                  uVar30 = uVar19 * iVar22;
                  puVar1 = (undefined8 *)(param_6 + (ulonglong)(uVar26 * uVar19));
                  puVar9 = *(undefined8 **)(param_1 + 0x68);
                  for (uVar23 = uVar30 >> 4; uVar23 != 0; uVar23 = uVar23 - 1) {
                    puVar8 = puVar1 + 1;
                    uVar31 = *puVar1;
                    puVar1 = puVar1 + 2;
                    puVar9[1] = *puVar8;
                    *puVar9 = uVar31;
                    puVar9 = puVar9 + 2;
                  }
                  uVar23 = uVar30 >> 2 & 3;
                  uVar12 = 0;
                  if (uVar23 != 0) {
                    do {
                      *(undefined4 *)((longlong)puVar9 + uVar12 * 4) =
                           *(undefined4 *)((longlong)puVar1 + uVar12 * 4);
                      uVar26 = (int)uVar12 + 1;
                      uVar12 = (ulonglong)uVar26;
                    } while (uVar26 < uVar23);
                  }
                  lVar25 = *(longlong *)(param_1 + 0x68) + (ulonglong)uVar30;
                  goto LAB_18016a96c;
                }
                if (iVar22 != 0) {
                  uVar26 = uVar26 * param_7;
                  uVar23 = uVar19 >> 2 & 3;
                  iVar28 = iVar22;
                  do {
                    puVar1 = (undefined8 *)(param_6 + (ulonglong)uVar26);
                    puVar9 = *(undefined8 **)(param_1 + 0x68);
                    for (uVar30 = uVar19 >> 4; uVar30 != 0; uVar30 = uVar30 - 1) {
                      puVar8 = puVar1 + 1;
                      uVar31 = *puVar1;
                      puVar1 = puVar1 + 2;
                      puVar9[1] = *puVar8;
                      *puVar9 = uVar31;
                      puVar9 = puVar9 + 2;
                    }
                    uVar12 = 0;
                    if (uVar23 != 0) {
                      do {
                        *(undefined4 *)((longlong)puVar9 + uVar12 * 4) =
                             *(undefined4 *)((longlong)puVar1 + uVar12 * 4);
                        uVar30 = (int)uVar12 + 1;
                        uVar12 = (ulonglong)uVar30;
                      } while (uVar30 < uVar23);
                    }
                    uVar26 = uVar26 + param_7;
                    iVar28 = iVar28 + -1;
                    *(ulonglong *)(param_1 + 0x68) =
                         *(longlong *)(param_1 + 0x68) + (ulonglong)uVar19;
                  } while (iVar28 != 0);
                }
                goto LAB_18016a9f4;
              }
            }
            else {
              do {
                uVar19 = local_84 + local_7c + 1;
                if (param_12 == '\0') {
                  uVar19 = (uint)*(ushort *)((longlong)param_9 + (ulonglong)uVar19 * 2);
                }
                else {
                  uVar19 = param_9[uVar19];
                }
                uVar30 = local_84 + local_7c + 2;
                if (param_12 == '\0') {
                  uVar13 = (uint)(ushort)*param_9;
                  uVar30 = (uint)*(ushort *)((longlong)param_9 + (ulonglong)uVar30 * 2);
                }
                else {
                  uVar30 = param_9[uVar30];
                  uVar20 = uVar19 + param_11 >> 0x10;
                  uVar13 = *param_9;
                  if (uVar20 != *(uint *)(param_1 + 0x50)) {
                    lVar25 = 8;
                    puVar18 = puVar5;
                    do {
                      lVar25 = lVar25 + -1;
                      *puVar18 = 0;
                      puVar18 = puVar18 + 1;
                    } while (lVar25 != 0);
                    *(uint *)(param_1 + 0x50) = uVar20;
                  }
                }
                uVar19 = uVar19 + param_11;
                uVar20 = uVar19 & 0xffff;
                uVar17 = uVar20 >> 0xb;
                if (*(char *)((longlong)puVar5 + (ulonglong)uVar17) == '\0') {
                  *(undefined1 *)((longlong)puVar5 + (ulonglong)uVar17) = 1;
                  puVar1 = (undefined8 *)(*(longlong *)(param_1 + 0x28) + (ulonglong)(uVar17 << 8));
                  puVar1[1] = 0;
                  *puVar1 = 0;
                  puVar1[3] = 0;
                  puVar1[2] = 0;
                  puVar1[5] = 0;
                  puVar1[4] = 0;
                  puVar1[7] = 0;
                  puVar1[6] = 0;
                  puVar1[9] = 0;
                  puVar1[8] = 0;
                  puVar1[0xb] = 0;
                  puVar1[10] = 0;
                  puVar1[0xd] = 0;
                  puVar1[0xc] = 0;
                  puVar1[0xf] = 0;
                  puVar1[0xe] = 0;
                  puVar1[0x11] = 0;
                  puVar1[0x10] = 0;
                  puVar1[0x13] = 0;
                  puVar1[0x12] = 0;
                  puVar1[0x15] = 0;
                  puVar1[0x14] = 0;
                  puVar1[0x17] = 0;
                  puVar1[0x16] = 0;
                  puVar1[0x19] = 0;
                  puVar1[0x18] = 0;
                  puVar1[0x1b] = 0;
                  puVar1[0x1a] = 0;
                  puVar1[0x1d] = 0;
                  puVar1[0x1c] = 0;
                  puVar1[0x1f] = 0;
                  puVar1[0x1e] = 0;
                }
                bVar6 = *(byte *)((ulonglong)(uVar20 >> 3) + *(longlong *)(param_1 + 0x28));
                if ((bVar6 & (&DAT_1802238e8)[(ulonglong)uVar20 & 7]) == 0) {
                  *(byte *)((ulonglong)(uVar20 >> 3) + *(longlong *)(param_1 + 0x28)) =
                       bVar6 | (&DAT_1802238e8)[(ulonglong)uVar20 & 7];
                  *(short *)(*(longlong *)(param_1 + 0x20) + (ulonglong)uVar20 * 2) = (short)iVar22;
                  iVar22 = iVar22 + 1;
                  if (uVar26 == uVar23) {
LAB_180169d60:
                    uVar23 = uVar19 + 1;
                    uVar26 = uVar19;
                  }
                  else if (uVar19 == uVar23) {
                    uVar23 = uVar23 + 1;
                  }
                  else if (uVar19 < uVar26 || uVar23 < uVar19) {
                    iVar28 = uVar23 - uVar26;
                    uVar23 = *(uint *)(param_1 + 0xfe8);
                    uVar12 = 0;
                    if (*(int *)(param_3 + 8) != 0) {
                      do {
                        plVar2 = (longlong *)(param_6 + uVar12 * 0x10);
                        lVar25 = param_6 + uVar12 * 0x10;
                        lVar21 = *plVar2;
                        if (lVar21 != 0 && (lVar21 != 0 && iVar28 != 0)) {
                          lVar21 = lVar21 + (ulonglong)((int)plVar2[1] * uVar26);
                          lVar27 = param_3 + (ulonglong)*(byte *)(param_3 + 0x214 + uVar12) * 8;
                          bVar6 = *(byte *)(lVar27 + 0x16);
                          iVar29 = 0;
                          lVar27 = *(longlong *)(param_1 + 0x68) +
                                   (ulonglong)*(byte *)(lVar27 + 0x17) * 4;
                          iVar14 = iVar28;
                          do {
                            uVar16 = 0;
                            uVar17 = (uint)(bVar6 >> 2);
                            if (uVar17 != 0) {
                              do {
                                *(undefined4 *)(lVar27 + uVar16 * 4) =
                                     *(undefined4 *)(lVar21 + uVar16 * 4);
                                uVar3 = (int)uVar16 + 1;
                                uVar16 = (ulonglong)uVar3;
                              } while (uVar3 < uVar17);
                            }
                            iVar29 = iVar29 + 1;
                            lVar27 = lVar27 + (ulonglong)uVar23;
                            if (iVar29 == *(int *)(lVar25 + 0xc)) {
                              iVar29 = 0;
                              lVar21 = lVar21 + (ulonglong)*(uint *)(lVar25 + 8);
                            }
                            iVar14 = iVar14 + -1;
                          } while (iVar14 != 0);
                        }
                        uVar17 = (int)uVar12 + 1;
                        uVar12 = (ulonglong)uVar17;
                      } while (uVar17 < *(uint *)(param_3 + 8));
                    }
                    *(ulonglong *)(param_1 + 0x68) =
                         *(longlong *)(param_1 + 0x68) + (ulonglong)(iVar28 * uVar23);
                    *(int *)(param_1 + 0x74) = *(int *)(param_1 + 0x74) + iVar28;
                    goto LAB_180169d60;
                  }
                }
                **(uint **)(param_1 + 0x88) =
                     (uint)*(ushort *)(*(longlong *)(param_1 + 0x20) + (ulonglong)uVar20 * 2);
                uVar19 = uVar30 + param_11;
                if ((param_12 != '\0') && (uVar19 >> 0x10 != *(uint *)(param_1 + 0x50))) {
                  lVar25 = 8;
                  puVar18 = puVar5;
                  do {
                    lVar25 = lVar25 + -1;
                    *puVar18 = 0;
                    puVar18 = puVar18 + 1;
                  } while (lVar25 != 0);
                  *(uint *)(param_1 + 0x50) = uVar19 >> 0x10;
                }
                uVar20 = uVar19 & 0xffff;
                uVar17 = uVar20 >> 0xb;
                if (*(char *)((longlong)puVar5 + (ulonglong)uVar17) == '\0') {
                  *(undefined1 *)((longlong)puVar5 + (ulonglong)uVar17) = 1;
                  puVar1 = (undefined8 *)(*(longlong *)(param_1 + 0x28) + (ulonglong)(uVar17 << 8));
                  puVar1[1] = 0;
                  *puVar1 = 0;
                  puVar1[3] = 0;
                  puVar1[2] = 0;
                  puVar1[5] = 0;
                  puVar1[4] = 0;
                  puVar1[7] = 0;
                  puVar1[6] = 0;
                  puVar1[9] = 0;
                  puVar1[8] = 0;
                  puVar1[0xb] = 0;
                  puVar1[10] = 0;
                  puVar1[0xd] = 0;
                  puVar1[0xc] = 0;
                  puVar1[0xf] = 0;
                  puVar1[0xe] = 0;
                  puVar1[0x11] = 0;
                  puVar1[0x10] = 0;
                  puVar1[0x13] = 0;
                  puVar1[0x12] = 0;
                  puVar1[0x15] = 0;
                  puVar1[0x14] = 0;
                  puVar1[0x17] = 0;
                  puVar1[0x16] = 0;
                  puVar1[0x19] = 0;
                  puVar1[0x18] = 0;
                  puVar1[0x1b] = 0;
                  puVar1[0x1a] = 0;
                  puVar1[0x1d] = 0;
                  puVar1[0x1c] = 0;
                  puVar1[0x1f] = 0;
                  puVar1[0x1e] = 0;
                }
                bVar6 = *(byte *)((ulonglong)(uVar20 >> 3) + *(longlong *)(param_1 + 0x28));
                if ((bVar6 & (&DAT_1802238e8)[(ulonglong)uVar20 & 7]) == 0) {
                  *(byte *)((ulonglong)(uVar20 >> 3) + *(longlong *)(param_1 + 0x28)) =
                       bVar6 | (&DAT_1802238e8)[(ulonglong)uVar20 & 7];
                  *(short *)(*(longlong *)(param_1 + 0x20) + (ulonglong)uVar20 * 2) = (short)iVar22;
                  iVar22 = iVar22 + 1;
                  if (uVar26 == uVar23) {
LAB_180169f48:
                    uVar23 = param_11 + 1 + uVar30;
                    uVar26 = uVar19;
                  }
                  else if (uVar19 == uVar23) {
                    uVar23 = uVar23 + 1;
                  }
                  else if (uVar19 < uVar26 || uVar23 < uVar19) {
                    iVar28 = uVar23 - uVar26;
                    uVar23 = *(uint *)(param_1 + 0xfe8);
                    uVar12 = 0;
                    if (*(int *)(param_3 + 8) != 0) {
                      do {
                        plVar2 = (longlong *)(param_6 + uVar12 * 0x10);
                        lVar25 = param_6 + uVar12 * 0x10;
                        lVar21 = *plVar2;
                        if (lVar21 != 0 && (lVar21 != 0 && iVar28 != 0)) {
                          lVar21 = lVar21 + (ulonglong)((int)plVar2[1] * uVar26);
                          lVar27 = param_3 + (ulonglong)*(byte *)(param_3 + 0x214 + uVar12) * 8;
                          bVar6 = *(byte *)(lVar27 + 0x16);
                          iVar29 = 0;
                          lVar27 = *(longlong *)(param_1 + 0x68) +
                                   (ulonglong)*(byte *)(lVar27 + 0x17) * 4;
                          iVar14 = iVar28;
                          do {
                            uVar16 = 0;
                            uVar17 = (uint)(bVar6 >> 2);
                            if (uVar17 != 0) {
                              do {
                                *(undefined4 *)(lVar27 + uVar16 * 4) =
                                     *(undefined4 *)(lVar21 + uVar16 * 4);
                                uVar3 = (int)uVar16 + 1;
                                uVar16 = (ulonglong)uVar3;
                              } while (uVar3 < uVar17);
                            }
                            iVar29 = iVar29 + 1;
                            lVar27 = lVar27 + (ulonglong)uVar23;
                            if (iVar29 == *(int *)(lVar25 + 0xc)) {
                              iVar29 = 0;
                              lVar21 = lVar21 + (ulonglong)*(uint *)(lVar25 + 8);
                            }
                            iVar14 = iVar14 + -1;
                          } while (iVar14 != 0);
                        }
                        uVar17 = (int)uVar12 + 1;
                        uVar12 = (ulonglong)uVar17;
                      } while (uVar17 < *(uint *)(param_3 + 8));
                    }
                    *(ulonglong *)(param_1 + 0x68) =
                         *(longlong *)(param_1 + 0x68) + (ulonglong)(iVar28 * uVar23);
                    *(int *)(param_1 + 0x74) = *(int *)(param_1 + 0x74) + iVar28;
                    goto LAB_180169f48;
                  }
                }
                *(uint *)(*(longlong *)(param_1 + 0x88) + 4) =
                     (uint)*(ushort *)(*(longlong *)(param_1 + 0x20) + (ulonglong)uVar20 * 2);
                uVar19 = uVar13 + param_11;
                if ((param_12 != '\0') && (uVar19 >> 0x10 != *(uint *)(param_1 + 0x50))) {
                  lVar25 = 8;
                  puVar18 = puVar5;
                  do {
                    lVar25 = lVar25 + -1;
                    *puVar18 = 0;
                    puVar18 = puVar18 + 1;
                  } while (lVar25 != 0);
                  *(uint *)(param_1 + 0x50) = uVar19 >> 0x10;
                }
                uVar30 = uVar19 & 0xffff;
                uVar20 = uVar30 >> 0xb;
                if (*(char *)((longlong)puVar5 + (ulonglong)uVar20) == '\0') {
                  *(undefined1 *)((longlong)puVar5 + (ulonglong)uVar20) = 1;
                  puVar1 = (undefined8 *)(*(longlong *)(param_1 + 0x28) + (ulonglong)(uVar20 << 8));
                  puVar1[1] = 0;
                  *puVar1 = 0;
                  puVar1[3] = 0;
                  puVar1[2] = 0;
                  puVar1[5] = 0;
                  puVar1[4] = 0;
                  puVar1[7] = 0;
                  puVar1[6] = 0;
                  puVar1[9] = 0;
                  puVar1[8] = 0;
                  puVar1[0xb] = 0;
                  puVar1[10] = 0;
                  puVar1[0xd] = 0;
                  puVar1[0xc] = 0;
                  puVar1[0xf] = 0;
                  puVar1[0xe] = 0;
                  puVar1[0x11] = 0;
                  puVar1[0x10] = 0;
                  puVar1[0x13] = 0;
                  puVar1[0x12] = 0;
                  puVar1[0x15] = 0;
                  puVar1[0x14] = 0;
                  puVar1[0x17] = 0;
                  puVar1[0x16] = 0;
                  puVar1[0x19] = 0;
                  puVar1[0x18] = 0;
                  puVar1[0x1b] = 0;
                  puVar1[0x1a] = 0;
                  puVar1[0x1d] = 0;
                  puVar1[0x1c] = 0;
                  puVar1[0x1f] = 0;
                  puVar1[0x1e] = 0;
                }
                bVar6 = *(byte *)((ulonglong)(uVar30 >> 3) + *(longlong *)(param_1 + 0x28));
                if ((bVar6 & (&DAT_1802238e8)[(ulonglong)uVar30 & 7]) == 0) {
                  *(byte *)((ulonglong)(uVar30 >> 3) + *(longlong *)(param_1 + 0x28)) =
                       bVar6 | (&DAT_1802238e8)[(ulonglong)uVar30 & 7];
                  *(short *)(*(longlong *)(param_1 + 0x20) + (ulonglong)uVar30 * 2) = (short)iVar22;
                  iVar22 = iVar22 + 1;
                  if (uVar26 == uVar23) {
LAB_18016a128:
                    uVar23 = param_11 + 1 + uVar13;
                    uVar26 = uVar19;
                  }
                  else if (uVar19 == uVar23) {
                    uVar23 = uVar23 + 1;
                  }
                  else if (uVar19 < uVar26 || uVar23 < uVar19) {
                    iVar28 = uVar23 - uVar26;
                    uVar23 = *(uint *)(param_1 + 0xfe8);
                    uVar12 = 0;
                    if (*(int *)(param_3 + 8) != 0) {
                      do {
                        plVar2 = (longlong *)(param_6 + uVar12 * 0x10);
                        lVar25 = param_6 + uVar12 * 0x10;
                        lVar21 = *plVar2;
                        if (lVar21 != 0 && (lVar21 != 0 && iVar28 != 0)) {
                          lVar21 = lVar21 + (ulonglong)((int)plVar2[1] * uVar26);
                          lVar27 = param_3 + (ulonglong)*(byte *)(param_3 + 0x214 + uVar12) * 8;
                          bVar6 = *(byte *)(lVar27 + 0x16);
                          iVar29 = 0;
                          lVar27 = *(longlong *)(param_1 + 0x68) +
                                   (ulonglong)*(byte *)(lVar27 + 0x17) * 4;
                          iVar14 = iVar28;
                          do {
                            uVar16 = 0;
                            uVar20 = (uint)(bVar6 >> 2);
                            if (uVar20 != 0) {
                              do {
                                *(undefined4 *)(lVar27 + uVar16 * 4) =
                                     *(undefined4 *)(lVar21 + uVar16 * 4);
                                uVar17 = (int)uVar16 + 1;
                                uVar16 = (ulonglong)uVar17;
                              } while (uVar17 < uVar20);
                            }
                            iVar29 = iVar29 + 1;
                            lVar27 = lVar27 + (ulonglong)uVar23;
                            if (iVar29 == *(int *)(lVar25 + 0xc)) {
                              iVar29 = 0;
                              lVar21 = lVar21 + (ulonglong)*(uint *)(lVar25 + 8);
                            }
                            iVar14 = iVar14 + -1;
                          } while (iVar14 != 0);
                        }
                        uVar20 = (int)uVar12 + 1;
                        uVar12 = (ulonglong)uVar20;
                      } while (uVar20 < *(uint *)(param_3 + 8));
                    }
                    *(ulonglong *)(param_1 + 0x68) =
                         *(longlong *)(param_1 + 0x68) + (ulonglong)(iVar28 * uVar23);
                    *(int *)(param_1 + 0x74) = *(int *)(param_1 + 0x74) + iVar28;
                    goto LAB_18016a128;
                  }
                }
                *(uint *)(*(longlong *)(param_1 + 0x88) + 8) =
                     (uint)*(ushort *)(*(longlong *)(param_1 + 0x20) + (ulonglong)uVar30 * 2);
                *(longlong *)(param_1 + 0x88) = *(longlong *)(param_1 + 0x88) + 0xc;
                local_84 = local_84 + 1;
              } while (local_84 < uVar24);
              if (uVar23 != uVar26) {
                iVar22 = uVar23 - uVar26;
                uVar23 = *(uint *)(param_1 + 0xfe8);
                uVar12 = 0;
                if (*(int *)(param_3 + 8) != 0) {
                  do {
                    plVar2 = (longlong *)(param_6 + uVar12 * 0x10);
                    lVar25 = param_6 + uVar12 * 0x10;
                    lVar21 = *plVar2;
                    if (lVar21 != 0 && (lVar21 != 0 && iVar22 != 0)) {
                      lVar21 = lVar21 + (ulonglong)((int)plVar2[1] * uVar26);
                      lVar27 = param_3 + (ulonglong)*(byte *)(param_3 + 0x214 + uVar12) * 8;
                      bVar6 = *(byte *)(lVar27 + 0x16);
                      iVar28 = 0;
                      lVar27 = *(longlong *)(param_1 + 0x68) +
                               (ulonglong)*(byte *)(lVar27 + 0x17) * 4;
                      iVar29 = iVar22;
                      do {
                        uVar16 = 0;
                        uVar19 = (uint)(bVar6 >> 2);
                        if (uVar19 != 0) {
                          do {
                            *(undefined4 *)(lVar27 + uVar16 * 4) =
                                 *(undefined4 *)(lVar21 + uVar16 * 4);
                            uVar30 = (int)uVar16 + 1;
                            uVar16 = (ulonglong)uVar30;
                          } while (uVar30 < uVar19);
                        }
                        iVar28 = iVar28 + 1;
                        lVar27 = lVar27 + (ulonglong)uVar23;
                        if (iVar28 == *(int *)(lVar25 + 0xc)) {
                          iVar28 = 0;
                          lVar21 = lVar21 + (ulonglong)*(uint *)(lVar25 + 8);
                        }
                        iVar29 = iVar29 + -1;
                      } while (iVar29 != 0);
                    }
                    uVar19 = (int)uVar12 + 1;
                    uVar12 = (ulonglong)uVar19;
                  } while (uVar19 < *(uint *)(param_3 + 8));
                }
                lVar25 = *(longlong *)(param_1 + 0x68) + (ulonglong)(iVar22 * uVar23);
LAB_18016a96c:
                *(longlong *)(param_1 + 0x68) = lVar25;
LAB_18016a9f4:
                *(int *)(param_1 + 0x74) = *(int *)(param_1 + 0x74) + iVar22;
              }
            }
          }
          iVar22 = uVar24 * 3 + *(int *)(param_1 + 0x94);
          *(int *)(param_1 + 0x94) = iVar22;
          local_8c = local_8c - uVar24;
          local_7c = uVar24 + local_7c;
          if (local_8c == 0) {
            return;
          }
        } while( true );
      }
    }
    if (uVar24 <= param_10) {
      uVar23 = uVar24 - 1;
      iVar28 = *(int *)(param_1 + 0x94);
      local_a0 = param_10;
      do {
        if (((uint)((0x1000 - *(int *)(param_1 + 0x74)) - *(int *)(param_1 + 0x70)) < 0x10) ||
           (iVar28 = *(int *)(param_1 + 0x90) + iVar28, 0x1000U - iVar28 < 0x10)) {
          (*(code *)puVar10)();
          (*extraout_x11_02)(param_1,1);
          iVar28 = 0;
        }
        uVar12 = (ulonglong)*(uint *)(param_3 + 0xc);
        uVar26 = 0x1000U - iVar28 & 0xfffffffe;
        if (local_a0 < uVar26) {
          uVar26 = local_a0;
        }
        if (param_4 == '\0') {
          (*(code *)puVar10)();
          (*extraout_x11_04)(param_1,param_2,param_5);
        }
        else {
          (*(code *)puVar10)();
          (*extraout_x11_03)(param_1,param_2,param_3,param_5,uVar12 & 0xffffffff);
        }
        if ((*(int *)(param_1 + 0x1c) == 0) ||
           (((*(int *)(param_1 + 0x74) == 0 && (*(int *)(param_1 + 0x94) == 0)) ||
            (0xfff < uVar26 + iVar28)))) {
          (*(code *)puVar10)();
          (*extraout_x11_05)(param_1,0);
        }
        else {
          **(int **)(param_1 + 0x88) = *(int *)(param_1 + 0x1c);
          *(longlong *)(param_1 + 0x88) = *(longlong *)(param_1 + 0x88) + 4;
          *(int *)(param_1 + 0x94) = *(int *)(param_1 + 0x94) + 1;
        }
        iVar28 = *(int *)(param_1 + 0x74);
        uVar30 = 0;
        uVar19 = 0;
        if (param_13 == '\0') {
          uVar13 = 0;
          do {
            if (param_12 == '\0') {
              uVar20 = (uint)*(ushort *)((longlong)param_9 + (ulonglong)(uVar13 + iVar22) * 2);
            }
            else {
              uVar20 = param_9[uVar13 + iVar22];
              uVar17 = uVar20 + param_11 >> 0x10;
              if (uVar17 != *(uint *)(param_1 + 0x50)) {
                lVar25 = 8;
                puVar18 = puVar5;
                do {
                  lVar25 = lVar25 + -1;
                  *puVar18 = 0;
                  puVar18 = puVar18 + 1;
                } while (lVar25 != 0);
                *(uint *)(param_1 + 0x50) = uVar17;
              }
            }
            uVar20 = uVar20 + param_11;
            uVar17 = uVar20 & 0xffff;
            uVar3 = uVar17 >> 0xb;
            if (*(char *)((longlong)puVar5 + (ulonglong)uVar3) == '\0') {
              *(undefined1 *)((longlong)puVar5 + (ulonglong)uVar3) = 1;
              puVar1 = (undefined8 *)(*(longlong *)(param_1 + 0x28) + (ulonglong)(uVar3 << 8));
              puVar1[1] = 0;
              *puVar1 = 0;
              puVar1[3] = 0;
              puVar1[2] = 0;
              puVar1[5] = 0;
              puVar1[4] = 0;
              puVar1[7] = 0;
              puVar1[6] = 0;
              puVar1[9] = 0;
              puVar1[8] = 0;
              puVar1[0xb] = 0;
              puVar1[10] = 0;
              puVar1[0xd] = 0;
              puVar1[0xc] = 0;
              puVar1[0xf] = 0;
              puVar1[0xe] = 0;
              puVar1[0x11] = 0;
              puVar1[0x10] = 0;
              puVar1[0x13] = 0;
              puVar1[0x12] = 0;
              puVar1[0x15] = 0;
              puVar1[0x14] = 0;
              puVar1[0x17] = 0;
              puVar1[0x16] = 0;
              puVar1[0x19] = 0;
              puVar1[0x18] = 0;
              puVar1[0x1b] = 0;
              puVar1[0x1a] = 0;
              puVar1[0x1d] = 0;
              puVar1[0x1c] = 0;
              puVar1[0x1f] = 0;
              puVar1[0x1e] = 0;
            }
            bVar6 = *(byte *)((ulonglong)(uVar17 >> 3) + *(longlong *)(param_1 + 0x28));
            if ((bVar6 & (&DAT_1802238e8)[(ulonglong)uVar17 & 7]) == 0) {
              *(byte *)((ulonglong)(uVar17 >> 3) + *(longlong *)(param_1 + 0x28)) =
                   bVar6 | (&DAT_1802238e8)[(ulonglong)uVar17 & 7];
              *(short *)(*(longlong *)(param_1 + 0x20) + (ulonglong)uVar17 * 2) = (short)iVar28;
              iVar28 = iVar28 + 1;
              if (uVar30 == uVar19) {
LAB_18016b364:
                uVar19 = uVar20 + 1;
                uVar30 = uVar20;
              }
              else if (uVar20 == uVar19) {
                uVar19 = uVar19 + 1;
              }
              else if (uVar20 < uVar30 || uVar19 < uVar20) {
                uVar3 = *(uint *)(param_1 + 0xfe8);
                iVar29 = uVar19 - uVar30;
                if (param_7 == uVar3) {
                  uVar19 = iVar29 * uVar3;
                  puVar1 = (undefined8 *)(param_6 + (ulonglong)(uVar30 * uVar3));
                  puVar9 = *(undefined8 **)(param_1 + 0x68);
                  for (uVar30 = uVar19 >> 4; uVar30 != 0; uVar30 = uVar30 - 1) {
                    puVar8 = puVar1 + 1;
                    uVar31 = *puVar1;
                    puVar1 = puVar1 + 2;
                    puVar9[1] = *puVar8;
                    *puVar9 = uVar31;
                    puVar9 = puVar9 + 2;
                  }
                  uVar30 = uVar19 >> 2 & 3;
                  uVar12 = 0;
                  if (uVar30 != 0) {
                    do {
                      *(undefined4 *)((longlong)puVar9 + uVar12 * 4) =
                           *(undefined4 *)((longlong)puVar1 + uVar12 * 4);
                      uVar3 = (int)uVar12 + 1;
                      uVar12 = (ulonglong)uVar3;
                    } while (uVar3 < uVar30);
                  }
                  *(ulonglong *)(param_1 + 0x68) = *(longlong *)(param_1 + 0x68) + (ulonglong)uVar19
                  ;
                }
                else if (iVar29 != 0) {
                  uVar30 = uVar30 * param_7;
                  uVar19 = uVar3 >> 2 & 3;
                  iVar14 = iVar29;
                  do {
                    puVar1 = (undefined8 *)(param_6 + (ulonglong)uVar30);
                    puVar9 = *(undefined8 **)(param_1 + 0x68);
                    for (uVar4 = uVar3 >> 4; uVar4 != 0; uVar4 = uVar4 - 1) {
                      puVar8 = puVar1 + 1;
                      uVar31 = *puVar1;
                      puVar1 = puVar1 + 2;
                      puVar9[1] = *puVar8;
                      *puVar9 = uVar31;
                      puVar9 = puVar9 + 2;
                    }
                    uVar12 = 0;
                    if (uVar19 != 0) {
                      do {
                        *(undefined4 *)((longlong)puVar9 + uVar12 * 4) =
                             *(undefined4 *)((longlong)puVar1 + uVar12 * 4);
                        uVar4 = (int)uVar12 + 1;
                        uVar12 = (ulonglong)uVar4;
                      } while (uVar4 < uVar19);
                    }
                    uVar30 = uVar30 + param_7;
                    iVar14 = iVar14 + -1;
                    *(ulonglong *)(param_1 + 0x68) =
                         *(longlong *)(param_1 + 0x68) + (ulonglong)uVar3;
                  } while (iVar14 != 0);
                }
                *(int *)(param_1 + 0x74) = *(int *)(param_1 + 0x74) + iVar29;
                goto LAB_18016b364;
              }
            }
            *(uint *)(*(longlong *)(param_1 + 0x88) + (ulonglong)uVar13 * 4) =
                 (uint)*(ushort *)(*(longlong *)(param_1 + 0x20) + (ulonglong)uVar17 * 2);
            uVar13 = uVar13 + 1;
          } while (uVar13 < uVar23);
          uVar20 = uVar26 - uVar23;
          uVar13 = 0;
          if (uVar20 != 0) {
            do {
              uVar17 = (uVar13 + iVar22 + uVar24) - 1;
              if (param_12 == '\0') {
                uVar17 = (uint)*(ushort *)((longlong)param_9 + (ulonglong)uVar17 * 2);
              }
              else {
                uVar17 = param_9[uVar17];
                uVar3 = uVar17 + param_11 >> 0x10;
                if (uVar3 != *(uint *)(param_1 + 0x50)) {
                  lVar25 = 8;
                  puVar18 = puVar5;
                  do {
                    lVar25 = lVar25 + -1;
                    *puVar18 = 0;
                    puVar18 = puVar18 + 1;
                  } while (lVar25 != 0);
                  *(uint *)(param_1 + 0x50) = uVar3;
                }
              }
              uVar17 = uVar17 + param_11;
              uVar3 = uVar17 & 0xffff;
              uVar4 = uVar3 >> 0xb;
              if (*(char *)((longlong)puVar5 + (ulonglong)uVar4) == '\0') {
                *(undefined1 *)((longlong)puVar5 + (ulonglong)uVar4) = 1;
                puVar1 = (undefined8 *)(*(longlong *)(param_1 + 0x28) + (ulonglong)(uVar4 << 8));
                puVar1[1] = 0;
                *puVar1 = 0;
                puVar1[3] = 0;
                puVar1[2] = 0;
                puVar1[5] = 0;
                puVar1[4] = 0;
                puVar1[7] = 0;
                puVar1[6] = 0;
                puVar1[9] = 0;
                puVar1[8] = 0;
                puVar1[0xb] = 0;
                puVar1[10] = 0;
                puVar1[0xd] = 0;
                puVar1[0xc] = 0;
                puVar1[0xf] = 0;
                puVar1[0xe] = 0;
                puVar1[0x11] = 0;
                puVar1[0x10] = 0;
                puVar1[0x13] = 0;
                puVar1[0x12] = 0;
                puVar1[0x15] = 0;
                puVar1[0x14] = 0;
                puVar1[0x17] = 0;
                puVar1[0x16] = 0;
                puVar1[0x19] = 0;
                puVar1[0x18] = 0;
                puVar1[0x1b] = 0;
                puVar1[0x1a] = 0;
                puVar1[0x1d] = 0;
                puVar1[0x1c] = 0;
                puVar1[0x1f] = 0;
                puVar1[0x1e] = 0;
              }
              bVar6 = *(byte *)((ulonglong)(uVar3 >> 3) + *(longlong *)(param_1 + 0x28));
              if ((bVar6 & (&DAT_1802238e8)[(ulonglong)uVar3 & 7]) == 0) {
                *(byte *)((ulonglong)(uVar3 >> 3) + *(longlong *)(param_1 + 0x28)) =
                     bVar6 | (&DAT_1802238e8)[(ulonglong)uVar3 & 7];
                *(short *)(*(longlong *)(param_1 + 0x20) + (ulonglong)uVar3 * 2) = (short)iVar28;
                iVar28 = iVar28 + 1;
                if (uVar30 == uVar19) {
LAB_18016b5e4:
                  uVar19 = uVar17 + 1;
                  uVar30 = uVar17;
                }
                else if (uVar17 == uVar19) {
                  uVar19 = uVar19 + 1;
                }
                else if (uVar17 < uVar30 || uVar19 < uVar17) {
                  uVar4 = *(uint *)(param_1 + 0xfe8);
                  iVar29 = uVar19 - uVar30;
                  if (param_7 == uVar4) {
                    uVar19 = iVar29 * uVar4;
                    puVar1 = (undefined8 *)(param_6 + (ulonglong)(uVar30 * uVar4));
                    puVar9 = *(undefined8 **)(param_1 + 0x68);
                    for (uVar30 = uVar19 >> 4; uVar30 != 0; uVar30 = uVar30 - 1) {
                      puVar8 = puVar1 + 1;
                      uVar31 = *puVar1;
                      puVar1 = puVar1 + 2;
                      puVar9[1] = *puVar8;
                      *puVar9 = uVar31;
                      puVar9 = puVar9 + 2;
                    }
                    uVar30 = uVar19 >> 2 & 3;
                    uVar12 = 0;
                    if (uVar30 != 0) {
                      do {
                        *(undefined4 *)((longlong)puVar9 + uVar12 * 4) =
                             *(undefined4 *)((longlong)puVar1 + uVar12 * 4);
                        uVar4 = (int)uVar12 + 1;
                        uVar12 = (ulonglong)uVar4;
                      } while (uVar4 < uVar30);
                    }
                    *(ulonglong *)(param_1 + 0x68) =
                         *(longlong *)(param_1 + 0x68) + (ulonglong)uVar19;
                  }
                  else if (iVar29 != 0) {
                    uVar30 = uVar30 * param_7;
                    uVar19 = uVar4 >> 2 & 3;
                    iVar14 = iVar29;
                    do {
                      puVar1 = (undefined8 *)(param_6 + (ulonglong)uVar30);
                      puVar9 = *(undefined8 **)(param_1 + 0x68);
                      for (uVar7 = uVar4 >> 4; uVar7 != 0; uVar7 = uVar7 - 1) {
                        puVar8 = puVar1 + 1;
                        uVar31 = *puVar1;
                        puVar1 = puVar1 + 2;
                        puVar9[1] = *puVar8;
                        *puVar9 = uVar31;
                        puVar9 = puVar9 + 2;
                      }
                      uVar12 = 0;
                      if (uVar19 != 0) {
                        do {
                          *(undefined4 *)((longlong)puVar9 + uVar12 * 4) =
                               *(undefined4 *)((longlong)puVar1 + uVar12 * 4);
                          uVar7 = (int)uVar12 + 1;
                          uVar12 = (ulonglong)uVar7;
                        } while (uVar7 < uVar19);
                      }
                      uVar30 = uVar30 + param_7;
                      iVar14 = iVar14 + -1;
                      *(ulonglong *)(param_1 + 0x68) =
                           *(longlong *)(param_1 + 0x68) + (ulonglong)uVar4;
                    } while (iVar14 != 0);
                  }
                  *(int *)(param_1 + 0x74) = *(int *)(param_1 + 0x74) + iVar29;
                  goto LAB_18016b5e4;
                }
              }
              iVar29 = uVar13 + uVar24;
              uVar13 = uVar13 + 1;
              *(uint *)(*(longlong *)(param_1 + 0x88) + (ulonglong)(iVar29 - 1) * 4) =
                   (uint)*(ushort *)(*(longlong *)(param_1 + 0x20) + (ulonglong)uVar3 * 2);
            } while (uVar13 < uVar20);
          }
          if (uVar19 != uVar30) {
            uVar13 = *(uint *)(param_1 + 0xfe8);
            iVar28 = uVar19 - uVar30;
            if (param_7 == uVar13) {
              uVar17 = uVar13 * iVar28;
              puVar1 = (undefined8 *)(param_6 + (ulonglong)(uVar30 * uVar13));
              puVar9 = *(undefined8 **)(param_1 + 0x68);
              for (uVar19 = uVar17 >> 4; uVar19 != 0; uVar19 = uVar19 - 1) {
                puVar8 = puVar1 + 1;
                uVar31 = *puVar1;
                puVar1 = puVar1 + 2;
                puVar9[1] = *puVar8;
                *puVar9 = uVar31;
                puVar9 = puVar9 + 2;
              }
              uVar19 = uVar17 >> 2 & 3;
              uVar12 = 0;
              if (uVar19 != 0) {
                do {
                  *(undefined4 *)((longlong)puVar9 + uVar12 * 4) =
                       *(undefined4 *)((longlong)puVar1 + uVar12 * 4);
                  uVar30 = (int)uVar12 + 1;
                  uVar12 = (ulonglong)uVar30;
                } while (uVar30 < uVar19);
              }
              *(ulonglong *)(param_1 + 0x68) = *(longlong *)(param_1 + 0x68) + (ulonglong)uVar17;
            }
            else if (iVar28 != 0) {
              uVar30 = uVar30 * param_7;
              uVar19 = uVar13 >> 2 & 3;
              iVar29 = iVar28;
              do {
                puVar1 = (undefined8 *)(param_6 + (ulonglong)uVar30);
                puVar9 = *(undefined8 **)(param_1 + 0x68);
                for (uVar17 = uVar13 >> 4; uVar17 != 0; uVar17 = uVar17 - 1) {
                  puVar8 = puVar1 + 1;
                  uVar31 = *puVar1;
                  puVar1 = puVar1 + 2;
                  puVar9[1] = *puVar8;
                  *puVar9 = uVar31;
                  puVar9 = puVar9 + 2;
                }
                uVar12 = 0;
                if (uVar19 != 0) {
                  do {
                    *(undefined4 *)((longlong)puVar9 + uVar12 * 4) =
                         *(undefined4 *)((longlong)puVar1 + uVar12 * 4);
                    uVar17 = (int)uVar12 + 1;
                    uVar12 = (ulonglong)uVar17;
                  } while (uVar17 < uVar19);
                }
                uVar30 = uVar30 + param_7;
                iVar29 = iVar29 + -1;
                *(ulonglong *)(param_1 + 0x68) = *(longlong *)(param_1 + 0x68) + (ulonglong)uVar13;
              } while (iVar29 != 0);
            }
            *(int *)(param_1 + 0x74) = *(int *)(param_1 + 0x74) + iVar28;
          }
        }
        else {
          uVar13 = 0;
          do {
            if (param_12 == '\0') {
              uVar20 = (uint)*(ushort *)((longlong)param_9 + (ulonglong)(uVar13 + iVar22) * 2);
            }
            else {
              uVar20 = param_9[uVar13 + iVar22];
              uVar17 = uVar20 + param_11 >> 0x10;
              if (uVar17 != *(uint *)(param_1 + 0x50)) {
                lVar25 = 8;
                puVar18 = puVar5;
                do {
                  lVar25 = lVar25 + -1;
                  *puVar18 = 0;
                  puVar18 = puVar18 + 1;
                } while (lVar25 != 0);
                *(uint *)(param_1 + 0x50) = uVar17;
              }
            }
            uVar20 = uVar20 + param_11;
            uVar17 = uVar20 & 0xffff;
            uVar3 = uVar17 >> 0xb;
            if (*(char *)((longlong)puVar5 + (ulonglong)uVar3) == '\0') {
              *(undefined1 *)((longlong)puVar5 + (ulonglong)uVar3) = 1;
              puVar1 = (undefined8 *)(*(longlong *)(param_1 + 0x28) + (ulonglong)(uVar3 << 8));
              puVar1[1] = 0;
              *puVar1 = 0;
              puVar1[3] = 0;
              puVar1[2] = 0;
              puVar1[5] = 0;
              puVar1[4] = 0;
              puVar1[7] = 0;
              puVar1[6] = 0;
              puVar1[9] = 0;
              puVar1[8] = 0;
              puVar1[0xb] = 0;
              puVar1[10] = 0;
              puVar1[0xd] = 0;
              puVar1[0xc] = 0;
              puVar1[0xf] = 0;
              puVar1[0xe] = 0;
              puVar1[0x11] = 0;
              puVar1[0x10] = 0;
              puVar1[0x13] = 0;
              puVar1[0x12] = 0;
              puVar1[0x15] = 0;
              puVar1[0x14] = 0;
              puVar1[0x17] = 0;
              puVar1[0x16] = 0;
              puVar1[0x19] = 0;
              puVar1[0x18] = 0;
              puVar1[0x1b] = 0;
              puVar1[0x1a] = 0;
              puVar1[0x1d] = 0;
              puVar1[0x1c] = 0;
              puVar1[0x1f] = 0;
              puVar1[0x1e] = 0;
            }
            bVar6 = *(byte *)((ulonglong)(uVar17 >> 3) + *(longlong *)(param_1 + 0x28));
            if ((bVar6 & (&DAT_1802238e8)[(ulonglong)uVar17 & 7]) == 0) {
              *(byte *)((ulonglong)(uVar17 >> 3) + *(longlong *)(param_1 + 0x28)) =
                   bVar6 | (&DAT_1802238e8)[(ulonglong)uVar17 & 7];
              *(short *)(*(longlong *)(param_1 + 0x20) + (ulonglong)uVar17 * 2) = (short)iVar28;
              iVar28 = iVar28 + 1;
              if (uVar30 == uVar19) {
LAB_18016adc8:
                uVar19 = uVar20 + 1;
                uVar30 = uVar20;
              }
              else if (uVar20 == uVar19) {
                uVar19 = uVar19 + 1;
              }
              else if (uVar20 < uVar30 || uVar19 < uVar20) {
                iVar29 = uVar19 - uVar30;
                uVar19 = *(uint *)(param_1 + 0xfe8);
                uVar12 = 0;
                if (*(int *)(param_3 + 8) != 0) {
                  do {
                    plVar2 = (longlong *)(param_6 + uVar12 * 0x10);
                    lVar25 = param_6 + uVar12 * 0x10;
                    lVar21 = *plVar2;
                    if (lVar21 != 0 && (lVar21 != 0 && iVar29 != 0)) {
                      lVar21 = lVar21 + (ulonglong)((int)plVar2[1] * uVar30);
                      lVar27 = param_3 + (ulonglong)*(byte *)(param_3 + 0x214 + uVar12) * 8;
                      bVar6 = *(byte *)(lVar27 + 0x16) >> 2;
                      iVar14 = 0;
                      lVar27 = *(longlong *)(param_1 + 0x68) +
                               (ulonglong)*(byte *)(lVar27 + 0x17) * 4;
                      iVar15 = iVar29;
                      do {
                        uVar16 = 0;
                        if (bVar6 != 0) {
                          do {
                            *(undefined4 *)(lVar27 + uVar16 * 4) =
                                 *(undefined4 *)(lVar21 + uVar16 * 4);
                            uVar3 = (int)uVar16 + 1;
                            uVar16 = (ulonglong)uVar3;
                          } while (uVar3 < bVar6);
                        }
                        iVar14 = iVar14 + 1;
                        lVar27 = lVar27 + (ulonglong)uVar19;
                        if (iVar14 == *(int *)(lVar25 + 0xc)) {
                          iVar14 = 0;
                          lVar21 = lVar21 + (ulonglong)*(uint *)(lVar25 + 8);
                        }
                        iVar15 = iVar15 + -1;
                      } while (iVar15 != 0);
                    }
                    uVar3 = (int)uVar12 + 1;
                    uVar12 = (ulonglong)uVar3;
                  } while (uVar3 < *(uint *)(param_3 + 8));
                }
                *(ulonglong *)(param_1 + 0x68) =
                     *(longlong *)(param_1 + 0x68) + (ulonglong)(iVar29 * uVar19);
                *(int *)(param_1 + 0x74) = *(int *)(param_1 + 0x74) + iVar29;
                goto LAB_18016adc8;
              }
            }
            *(uint *)(*(longlong *)(param_1 + 0x88) + (ulonglong)uVar13 * 4) =
                 (uint)*(ushort *)(*(longlong *)(param_1 + 0x20) + (ulonglong)uVar17 * 2);
            uVar13 = uVar13 + 1;
          } while (uVar13 < uVar23);
          uVar20 = uVar26 - uVar23;
          uVar13 = 0;
          if (uVar20 != 0) {
            do {
              uVar17 = (uVar13 + iVar22 + uVar24) - 1;
              if (param_12 == '\0') {
                uVar17 = (uint)*(ushort *)((longlong)param_9 + (ulonglong)uVar17 * 2);
              }
              else {
                uVar17 = param_9[uVar17];
                uVar3 = uVar17 + param_11 >> 0x10;
                if (uVar3 != *(uint *)(param_1 + 0x50)) {
                  lVar25 = 8;
                  puVar18 = puVar5;
                  do {
                    lVar25 = lVar25 + -1;
                    *puVar18 = 0;
                    puVar18 = puVar18 + 1;
                  } while (lVar25 != 0);
                  *(uint *)(param_1 + 0x50) = uVar3;
                }
              }
              uVar17 = uVar17 + param_11;
              uVar3 = uVar17 & 0xffff;
              uVar4 = uVar3 >> 0xb;
              if (*(char *)((longlong)puVar5 + (ulonglong)uVar4) == '\0') {
                *(undefined1 *)((longlong)puVar5 + (ulonglong)uVar4) = 1;
                puVar1 = (undefined8 *)(*(longlong *)(param_1 + 0x28) + (ulonglong)(uVar4 << 8));
                puVar1[1] = 0;
                *puVar1 = 0;
                puVar1[3] = 0;
                puVar1[2] = 0;
                puVar1[5] = 0;
                puVar1[4] = 0;
                puVar1[7] = 0;
                puVar1[6] = 0;
                puVar1[9] = 0;
                puVar1[8] = 0;
                puVar1[0xb] = 0;
                puVar1[10] = 0;
                puVar1[0xd] = 0;
                puVar1[0xc] = 0;
                puVar1[0xf] = 0;
                puVar1[0xe] = 0;
                puVar1[0x11] = 0;
                puVar1[0x10] = 0;
                puVar1[0x13] = 0;
                puVar1[0x12] = 0;
                puVar1[0x15] = 0;
                puVar1[0x14] = 0;
                puVar1[0x17] = 0;
                puVar1[0x16] = 0;
                puVar1[0x19] = 0;
                puVar1[0x18] = 0;
                puVar1[0x1b] = 0;
                puVar1[0x1a] = 0;
                puVar1[0x1d] = 0;
                puVar1[0x1c] = 0;
                puVar1[0x1f] = 0;
                puVar1[0x1e] = 0;
              }
              bVar6 = *(byte *)((ulonglong)(uVar3 >> 3) + *(longlong *)(param_1 + 0x28));
              if ((bVar6 & (&DAT_1802238e8)[(ulonglong)uVar3 & 7]) == 0) {
                *(byte *)((ulonglong)(uVar3 >> 3) + *(longlong *)(param_1 + 0x28)) =
                     bVar6 | (&DAT_1802238e8)[(ulonglong)uVar3 & 7];
                *(short *)(*(longlong *)(param_1 + 0x20) + (ulonglong)uVar3 * 2) = (short)iVar28;
                iVar28 = iVar28 + 1;
                if (uVar30 == uVar19) {
LAB_18016b018:
                  uVar19 = uVar17 + 1;
                  uVar30 = uVar17;
                }
                else if (uVar17 == uVar19) {
                  uVar19 = uVar19 + 1;
                }
                else if (uVar17 < uVar30 || uVar19 < uVar17) {
                  iVar29 = uVar19 - uVar30;
                  uVar19 = *(uint *)(param_1 + 0xfe8);
                  uVar12 = 0;
                  if (*(int *)(param_3 + 8) != 0) {
                    do {
                      plVar2 = (longlong *)(param_6 + uVar12 * 0x10);
                      lVar25 = param_6 + uVar12 * 0x10;
                      lVar21 = *plVar2;
                      if (lVar21 != 0 && (lVar21 != 0 && iVar29 != 0)) {
                        lVar21 = lVar21 + (ulonglong)((int)plVar2[1] * uVar30);
                        lVar27 = param_3 + (ulonglong)*(byte *)(param_3 + 0x214 + uVar12) * 8;
                        bVar6 = *(byte *)(lVar27 + 0x16) >> 2;
                        iVar14 = 0;
                        lVar27 = *(longlong *)(param_1 + 0x68) +
                                 (ulonglong)*(byte *)(lVar27 + 0x17) * 4;
                        iVar15 = iVar29;
                        do {
                          uVar16 = 0;
                          if (bVar6 != 0) {
                            do {
                              *(undefined4 *)(lVar27 + uVar16 * 4) =
                                   *(undefined4 *)(lVar21 + uVar16 * 4);
                              uVar4 = (int)uVar16 + 1;
                              uVar16 = (ulonglong)uVar4;
                            } while (uVar4 < bVar6);
                          }
                          iVar14 = iVar14 + 1;
                          lVar27 = lVar27 + (ulonglong)uVar19;
                          if (iVar14 == *(int *)(lVar25 + 0xc)) {
                            iVar14 = 0;
                            lVar21 = lVar21 + (ulonglong)*(uint *)(lVar25 + 8);
                          }
                          iVar15 = iVar15 + -1;
                        } while (iVar15 != 0);
                      }
                      uVar4 = (int)uVar12 + 1;
                      uVar12 = (ulonglong)uVar4;
                    } while (uVar4 < *(uint *)(param_3 + 8));
                  }
                  *(ulonglong *)(param_1 + 0x68) =
                       *(longlong *)(param_1 + 0x68) + (ulonglong)(iVar29 * uVar19);
                  *(int *)(param_1 + 0x74) = *(int *)(param_1 + 0x74) + iVar29;
                  goto LAB_18016b018;
                }
              }
              iVar29 = uVar13 + uVar24;
              uVar13 = uVar13 + 1;
              *(uint *)(*(longlong *)(param_1 + 0x88) + (ulonglong)(iVar29 - 1) * 4) =
                   (uint)*(ushort *)(*(longlong *)(param_1 + 0x20) + (ulonglong)uVar3 * 2);
            } while (uVar13 < uVar20);
          }
          if (uVar19 != uVar30) {
            iVar28 = uVar19 - uVar30;
            uVar19 = *(uint *)(param_1 + 0xfe8);
            uVar12 = 0;
            if (*(int *)(param_3 + 8) != 0) {
              do {
                plVar2 = (longlong *)(param_6 + uVar12 * 0x10);
                lVar25 = param_6 + uVar12 * 0x10;
                lVar21 = *plVar2;
                if (lVar21 != 0 && (lVar21 != 0 && iVar28 != 0)) {
                  lVar21 = lVar21 + (ulonglong)((int)plVar2[1] * uVar30);
                  lVar27 = param_3 + (ulonglong)*(byte *)(param_3 + 0x214 + uVar12) * 8;
                  bVar6 = *(byte *)(lVar27 + 0x16) >> 2;
                  iVar29 = 0;
                  lVar27 = *(longlong *)(param_1 + 0x68) + (ulonglong)*(byte *)(lVar27 + 0x17) * 4;
                  iVar14 = iVar28;
                  do {
                    uVar16 = 0;
                    if (bVar6 != 0) {
                      do {
                        *(undefined4 *)(lVar27 + uVar16 * 4) = *(undefined4 *)(lVar21 + uVar16 * 4);
                        uVar13 = (int)uVar16 + 1;
                        uVar16 = (ulonglong)uVar13;
                      } while (uVar13 < bVar6);
                    }
                    iVar29 = iVar29 + 1;
                    lVar27 = lVar27 + (ulonglong)uVar19;
                    if (iVar29 == *(int *)(lVar25 + 0xc)) {
                      iVar29 = 0;
                      lVar21 = lVar21 + (ulonglong)*(uint *)(lVar25 + 8);
                    }
                    iVar14 = iVar14 + -1;
                  } while (iVar14 != 0);
                }
                uVar13 = (int)uVar12 + 1;
                uVar12 = (ulonglong)uVar13;
              } while (uVar13 < *(uint *)(param_3 + 8));
            }
            *(ulonglong *)(param_1 + 0x68) =
                 *(longlong *)(param_1 + 0x68) + (ulonglong)(iVar28 * uVar19);
            *(int *)(param_1 + 0x74) = *(int *)(param_1 + 0x74) + iVar28;
          }
        }
        iVar22 = uVar20 + iVar22;
        *(ulonglong *)(param_1 + 0x88) = *(longlong *)(param_1 + 0x88) + (ulonglong)uVar26 * 4;
        local_a0 = (uVar23 - uVar26) + local_a0;
        iVar28 = *(int *)(param_1 + 0x94) + uVar26;
        *(int *)(param_1 + 0x94) = iVar28;
      } while (uVar24 <= local_a0);
    }
  }
  return;
}

