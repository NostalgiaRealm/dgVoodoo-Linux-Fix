/*
 * FUN_18005b9d0 at 18005b9d0
 * undefined FUN_18005b9d0(void)
 * Address ranges: 18005b9d0-18005dd57
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18005b9d0(longlong *param_1,int param_2,longlong param_3,char param_4,undefined8 param_5,
                  longlong param_6,uint param_7,undefined8 param_8,uint *param_9,uint param_10,
                  uint param_11,char param_12,char param_13,undefined1 param_14,undefined1 param_15)

{
  undefined8 *puVar1;
  longlong *plVar2;
  uint uVar3;
  longlong *plVar4;
  byte bVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  code *pcVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  longlong lVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  ulonglong uVar16;
  longlong lVar17;
  uint uVar18;
  int iVar19;
  uint uVar20;
  int iVar21;
  int iVar22;
  longlong lVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  ulonglong uVar28;
  int iVar29;
  undefined8 uVar30;
  uint local_88;
  uint local_7c;
  uint local_70;
  
  plVar4 = param_1 + 6;
  param_1[7] = 0;
  *plVar4 = 0;
  param_1[9] = 0;
  param_1[8] = 0;
  iVar29 = 0;
  if (param_2 - 1U < 2) {
    uVar15 = 1;
    if (param_2 == 2) {
      uVar15 = 2;
    }
LAB_18005d5f4:
    if (uVar15 == 0) {
                    /* WARNING: Does not return */
      pcVar8 = (code *)SoftwareBreakpoint(0xf004,0x18005d600);
      (*pcVar8)();
    }
    local_88 = 0;
    if (uVar15 != 0) {
      local_88 = param_10 / uVar15;
    }
    local_88 = local_88 * uVar15;
    if (local_88 != 0) {
      iVar13 = *(int *)((longlong)param_1 + 0x94);
      do {
        if (((uint)((0x1000 - *(int *)((longlong)param_1 + 0x74)) - (int)param_1[0xe]) < 0x10) ||
           (iVar13 = (int)param_1[0x12] + iVar13, 0x1000U - iVar13 < 0x10)) {
          (**(code **)(*param_1 + 0x1d8))(param_1,1);
          iVar13 = 0;
        }
        if (uVar15 == 0) {
                    /* WARNING: Does not return */
          pcVar8 = (code *)SoftwareBreakpoint(0xf004,0x18005d68c);
          (*pcVar8)();
        }
        uVar14 = 0;
        if (uVar15 != 0) {
          uVar14 = (0x1000U - iVar13) / uVar15;
        }
        uVar14 = (0x1000 - ((0x1000U - iVar13) - uVar14 * uVar15)) - iVar13;
        if (local_88 < uVar14) {
          uVar14 = local_88;
        }
        if (param_4 == '\0') {
          (**(code **)(*param_1 + 0x1e8))
                    (param_1,param_2,param_5,*(undefined4 *)(param_3 + 0xc),uVar14,uVar14,param_15);
        }
        else {
          (**(code **)(*param_1 + 0x1e0))
                    (param_1,param_2,param_3,param_5,*(undefined4 *)(param_3 + 0xc),uVar14,uVar14,
                     param_14);
        }
        iVar13 = *(int *)((longlong)param_1 + 0x74);
        uVar27 = 0;
        uVar18 = 0;
        if (param_13 == '\0') {
          uVar20 = 0;
          if (uVar14 != 0) {
            do {
              if (param_12 == '\0') {
                uVar24 = (uint)*(ushort *)((longlong)param_9 + (ulonglong)(uVar20 + iVar29) * 2);
              }
              else {
                uVar24 = param_9[uVar20 + iVar29];
                uVar25 = uVar24 + param_11 >> 0x10;
                if (uVar25 != *(uint *)(param_1 + 10)) {
                  param_1[7] = 0;
                  *plVar4 = 0;
                  param_1[9] = 0;
                  param_1[8] = 0;
                  *(uint *)(param_1 + 10) = uVar25;
                }
              }
              uVar24 = uVar24 + param_11;
              uVar25 = uVar24 & 0xffff;
              uVar16 = (ulonglong)uVar25;
              uVar26 = uVar25 >> 0xb;
              if (*(char *)((longlong)plVar4 + (ulonglong)uVar26) == '\0') {
                *(undefined1 *)((longlong)plVar4 + (ulonglong)uVar26) = 1;
                puVar1 = (undefined8 *)(param_1[5] + (ulonglong)(uVar26 << 8));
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
              bVar5 = *(byte *)((ulonglong)(uVar25 >> 3) + param_1[5]);
              if ((bVar5 & (&DAT_1802238e8)[uVar16 & 7]) == 0) {
                *(byte *)((ulonglong)(uVar25 >> 3) + param_1[5]) =
                     bVar5 | (&DAT_1802238e8)[uVar16 & 7];
                *(short *)(param_1[4] + uVar16 * 2) = (short)iVar13;
                iVar13 = iVar13 + 1;
                if (uVar27 == uVar18) {
LAB_18005dbe8:
                  uVar18 = uVar24 + 1;
                  uVar27 = uVar24;
                }
                else if (uVar24 == uVar18) {
                  uVar18 = uVar18 + 1;
                }
                else if (uVar24 < uVar27 || uVar18 < uVar24) {
                  uVar25 = *(uint *)(param_1 + 0x1fd);
                  iVar19 = uVar18 - uVar27;
                  if (param_7 == uVar25) {
                    uVar26 = iVar19 * uVar25;
                    puVar1 = (undefined8 *)(param_6 + (ulonglong)(uVar27 * uVar25));
                    puVar7 = (undefined8 *)param_1[0xd];
                    for (uVar18 = uVar26 >> 4; uVar18 != 0; uVar18 = uVar18 - 1) {
                      puVar6 = puVar1 + 1;
                      uVar30 = *puVar1;
                      puVar1 = puVar1 + 2;
                      puVar7[1] = *puVar6;
                      *puVar7 = uVar30;
                      puVar7 = puVar7 + 2;
                    }
                    uVar18 = uVar26 >> 2 & 3;
                    uVar28 = 0;
                    if (uVar18 != 0) {
                      do {
                        *(undefined4 *)((longlong)puVar7 + uVar28 * 4) =
                             *(undefined4 *)((longlong)puVar1 + uVar28 * 4);
                        uVar27 = (int)uVar28 + 1;
                        uVar28 = (ulonglong)uVar27;
                      } while (uVar27 < uVar18);
                    }
                    param_1[0xd] = param_1[0xd] + (ulonglong)uVar26;
                  }
                  else if (iVar19 != 0) {
                    uVar27 = uVar27 * param_7;
                    uVar18 = uVar25 >> 2 & 3;
                    iVar22 = iVar19;
                    do {
                      puVar1 = (undefined8 *)(param_6 + (ulonglong)uVar27);
                      puVar7 = (undefined8 *)param_1[0xd];
                      for (uVar26 = uVar25 >> 4; uVar26 != 0; uVar26 = uVar26 - 1) {
                        puVar6 = puVar1 + 1;
                        uVar30 = *puVar1;
                        puVar1 = puVar1 + 2;
                        puVar7[1] = *puVar6;
                        *puVar7 = uVar30;
                        puVar7 = puVar7 + 2;
                      }
                      uVar28 = 0;
                      if (uVar18 != 0) {
                        do {
                          *(undefined4 *)((longlong)puVar7 + uVar28 * 4) =
                               *(undefined4 *)((longlong)puVar1 + uVar28 * 4);
                          uVar26 = (int)uVar28 + 1;
                          uVar28 = (ulonglong)uVar26;
                        } while (uVar26 < uVar18);
                      }
                      uVar27 = uVar27 + param_7;
                      iVar22 = iVar22 + -1;
                      param_1[0xd] = param_1[0xd] + (ulonglong)uVar25;
                    } while (iVar22 != 0);
                  }
                  *(int *)((longlong)param_1 + 0x74) = *(int *)((longlong)param_1 + 0x74) + iVar19;
                  goto LAB_18005dbe8;
                }
              }
              *(uint *)(param_1[0x11] + (ulonglong)uVar20 * 4) =
                   (uint)*(ushort *)(param_1[4] + uVar16 * 2);
              uVar20 = uVar20 + 1;
            } while (uVar20 < uVar14);
            if (uVar18 != uVar27) {
              uVar20 = *(uint *)(param_1 + 0x1fd);
              iVar13 = uVar18 - uVar27;
              if (param_7 == uVar20) {
                uVar24 = uVar20 * iVar13;
                puVar1 = (undefined8 *)(param_6 + (ulonglong)(uVar20 * uVar27));
                puVar7 = (undefined8 *)param_1[0xd];
                for (uVar18 = uVar24 >> 4; uVar18 != 0; uVar18 = uVar18 - 1) {
                  puVar6 = puVar1 + 1;
                  uVar30 = *puVar1;
                  puVar1 = puVar1 + 2;
                  puVar7[1] = *puVar6;
                  *puVar7 = uVar30;
                  puVar7 = puVar7 + 2;
                }
                uVar18 = uVar24 >> 2 & 3;
                uVar16 = 0;
                if (uVar18 != 0) {
                  do {
                    *(undefined4 *)((longlong)puVar7 + uVar16 * 4) =
                         *(undefined4 *)((longlong)puVar1 + uVar16 * 4);
                    uVar27 = (int)uVar16 + 1;
                    uVar16 = (ulonglong)uVar27;
                  } while (uVar27 < uVar18);
                }
                lVar17 = param_1[0xd] + (ulonglong)uVar24;
                goto LAB_18005dc84;
              }
              if (iVar13 != 0) {
                uVar27 = uVar27 * param_7;
                uVar18 = uVar20 >> 2 & 3;
                iVar19 = iVar13;
                do {
                  puVar1 = (undefined8 *)(param_6 + (ulonglong)uVar27);
                  puVar7 = (undefined8 *)param_1[0xd];
                  for (uVar24 = uVar20 >> 4; uVar24 != 0; uVar24 = uVar24 - 1) {
                    puVar6 = puVar1 + 1;
                    uVar30 = *puVar1;
                    puVar1 = puVar1 + 2;
                    puVar7[1] = *puVar6;
                    *puVar7 = uVar30;
                    puVar7 = puVar7 + 2;
                  }
                  uVar16 = 0;
                  if (uVar18 != 0) {
                    do {
                      *(undefined4 *)((longlong)puVar7 + uVar16 * 4) =
                           *(undefined4 *)((longlong)puVar1 + uVar16 * 4);
                      uVar24 = (int)uVar16 + 1;
                      uVar16 = (ulonglong)uVar24;
                    } while (uVar24 < uVar18);
                  }
                  uVar27 = uVar27 + param_7;
                  iVar19 = iVar19 + -1;
                  param_1[0xd] = param_1[0xd] + (ulonglong)uVar20;
                } while (iVar19 != 0);
              }
              goto LAB_18005dd04;
            }
          }
        }
        else {
          uVar20 = 0;
          if (uVar14 != 0) {
            do {
              if (param_12 == '\0') {
                uVar24 = (uint)*(ushort *)((longlong)param_9 + (ulonglong)(uVar20 + iVar29) * 2);
              }
              else {
                uVar24 = param_9[uVar20 + iVar29];
                uVar25 = uVar24 + param_11 >> 0x10;
                if (uVar25 != *(uint *)(param_1 + 10)) {
                  param_1[7] = 0;
                  *plVar4 = 0;
                  param_1[9] = 0;
                  param_1[8] = 0;
                  *(uint *)(param_1 + 10) = uVar25;
                }
              }
              uVar24 = uVar24 + param_11;
              uVar25 = uVar24 & 0xffff;
              uVar26 = uVar25 >> 0xb;
              if (*(char *)((longlong)plVar4 + (ulonglong)uVar26) == '\0') {
                *(undefined1 *)((longlong)plVar4 + (ulonglong)uVar26) = 1;
                puVar1 = (undefined8 *)(param_1[5] + (ulonglong)(uVar26 << 8));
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
              bVar5 = *(byte *)((ulonglong)(uVar25 >> 3) + param_1[5]);
              if ((bVar5 & (&DAT_1802238e8)[(ulonglong)uVar25 & 7]) == 0) {
                *(byte *)((ulonglong)(uVar25 >> 3) + param_1[5]) =
                     bVar5 | (&DAT_1802238e8)[(ulonglong)uVar25 & 7];
                *(short *)(param_1[4] + (ulonglong)uVar25 * 2) = (short)iVar13;
                iVar13 = iVar13 + 1;
                if (uVar27 == uVar18) {
LAB_18005d8e8:
                  uVar18 = uVar24 + 1;
                  uVar27 = uVar24;
                }
                else if (uVar24 == uVar18) {
                  uVar18 = uVar18 + 1;
                }
                else if (uVar24 < uVar27 || uVar18 < uVar24) {
                  iVar19 = uVar18 - uVar27;
                  uVar18 = *(uint *)(param_1 + 0x1fd);
                  uVar16 = 0;
                  if (*(int *)(param_3 + 8) != 0) {
                    do {
                      plVar2 = (longlong *)(param_6 + uVar16 * 0x10);
                      lVar17 = param_6 + uVar16 * 0x10;
                      lVar23 = *plVar2;
                      if (lVar23 != 0 && (lVar23 != 0 && iVar19 != 0)) {
                        lVar23 = lVar23 + (ulonglong)((int)plVar2[1] * uVar27);
                        lVar12 = param_3 + (ulonglong)*(byte *)(param_3 + 0x214 + uVar16) * 8;
                        bVar5 = *(byte *)(lVar12 + 0x16) >> 2;
                        iVar22 = 0;
                        lVar12 = param_1[0xd] + (ulonglong)*(byte *)(lVar12 + 0x17) * 4;
                        iVar21 = iVar19;
                        do {
                          uVar28 = 0;
                          if (bVar5 != 0) {
                            do {
                              *(undefined4 *)(lVar12 + uVar28 * 4) =
                                   *(undefined4 *)(lVar23 + uVar28 * 4);
                              uVar26 = (int)uVar28 + 1;
                              uVar28 = (ulonglong)uVar26;
                            } while (uVar26 < bVar5);
                          }
                          iVar22 = iVar22 + 1;
                          lVar12 = lVar12 + (ulonglong)uVar18;
                          if (iVar22 == *(int *)(lVar17 + 0xc)) {
                            iVar22 = 0;
                            lVar23 = lVar23 + (ulonglong)*(uint *)(lVar17 + 8);
                          }
                          iVar21 = iVar21 + -1;
                        } while (iVar21 != 0);
                      }
                      uVar26 = (int)uVar16 + 1;
                      uVar16 = (ulonglong)uVar26;
                    } while (uVar26 < *(uint *)(param_3 + 8));
                  }
                  param_1[0xd] = param_1[0xd] + (ulonglong)(iVar19 * uVar18);
                  *(int *)((longlong)param_1 + 0x74) = *(int *)((longlong)param_1 + 0x74) + iVar19;
                  goto LAB_18005d8e8;
                }
              }
              *(uint *)(param_1[0x11] + (ulonglong)uVar20 * 4) =
                   (uint)*(ushort *)(param_1[4] + (ulonglong)uVar25 * 2);
              uVar20 = uVar20 + 1;
            } while (uVar20 < uVar14);
            if (uVar18 != uVar27) {
              iVar13 = uVar18 - uVar27;
              uVar18 = *(uint *)(param_1 + 0x1fd);
              uVar16 = 0;
              if (*(int *)(param_3 + 8) != 0) {
                do {
                  plVar2 = (longlong *)(param_6 + uVar16 * 0x10);
                  lVar17 = param_6 + uVar16 * 0x10;
                  lVar23 = *plVar2;
                  if (lVar23 != 0 && (lVar23 != 0 && iVar13 != 0)) {
                    lVar23 = lVar23 + (ulonglong)((int)plVar2[1] * uVar27);
                    lVar12 = param_3 + (ulonglong)*(byte *)(param_3 + 0x214 + uVar16) * 8;
                    bVar5 = *(byte *)(lVar12 + 0x16) >> 2;
                    iVar19 = 0;
                    lVar12 = param_1[0xd] + (ulonglong)*(byte *)(lVar12 + 0x17) * 4;
                    iVar22 = iVar13;
                    do {
                      uVar28 = 0;
                      if (bVar5 != 0) {
                        do {
                          *(undefined4 *)(lVar12 + uVar28 * 4) =
                               *(undefined4 *)(lVar23 + uVar28 * 4);
                          uVar20 = (int)uVar28 + 1;
                          uVar28 = (ulonglong)uVar20;
                        } while (uVar20 < bVar5);
                      }
                      iVar19 = iVar19 + 1;
                      lVar12 = lVar12 + (ulonglong)uVar18;
                      if (iVar19 == *(int *)(lVar17 + 0xc)) {
                        iVar19 = 0;
                        lVar23 = lVar23 + (ulonglong)*(uint *)(lVar17 + 8);
                      }
                      iVar22 = iVar22 + -1;
                    } while (iVar22 != 0);
                  }
                  uVar20 = (int)uVar16 + 1;
                  uVar16 = (ulonglong)uVar20;
                } while (uVar20 < *(uint *)(param_3 + 8));
              }
              lVar17 = param_1[0xd] + (ulonglong)(uVar18 * iVar13);
LAB_18005dc84:
              param_1[0xd] = lVar17;
LAB_18005dd04:
              *(int *)((longlong)param_1 + 0x74) = *(int *)((longlong)param_1 + 0x74) + iVar13;
            }
          }
        }
        iVar29 = uVar14 + iVar29;
        local_88 = local_88 - uVar14;
        param_1[0x11] = param_1[0x11] + (ulonglong)uVar14 * 4;
        iVar13 = *(int *)((longlong)param_1 + 0x94) + uVar14;
        *(int *)((longlong)param_1 + 0x94) = iVar13;
      } while (local_88 != 0);
    }
  }
  else {
    if (param_2 == 3) {
      uVar14 = 2;
    }
    else {
      uVar15 = 3;
      uVar14 = 3;
      if (param_2 == 4) goto LAB_18005d5f4;
      if (param_2 != 5) {
        if (param_2 != 6 || param_10 < 3) {
          return;
        }
        local_88 = param_10 - 2;
        if (local_88 == 0) {
          return;
        }
        iVar13 = *(int *)((longlong)param_1 + 0x94);
        do {
          iVar19 = (int)param_1[0xe] + *(int *)((longlong)param_1 + 0x74);
          if ((0x1000U - iVar19 < 0x10) ||
             (iVar13 = iVar13 + (int)param_1[0x12], 0x1000U - iVar13 < 0x10)) {
            (**(code **)(*param_1 + 0x1d8))(param_1,1);
            iVar19 = 0;
            iVar13 = 0;
          }
          uVar14 = (0x1000U - iVar13) / 3;
          uVar15 = 0xffeU - iVar19;
          if (uVar14 <= 0xffeU - iVar19) {
            uVar15 = uVar14;
          }
          if (local_88 < uVar15) {
            uVar15 = local_88;
          }
          iVar13 = uVar15 * 3;
          if (param_4 == '\0') {
            (**(code **)(*param_1 + 0x1e8))
                      (param_1,4,param_5,*(undefined4 *)(param_3 + 0xc),uVar15 + 2,iVar13,param_15);
          }
          else {
            (**(code **)(*param_1 + 0x1e0))
                      (param_1,4,param_3,param_5,*(undefined4 *)(param_3 + 0xc),uVar15 + 2,iVar13,
                       param_14);
          }
          iVar19 = *(int *)((longlong)param_1 + 0x74);
          uVar18 = 0;
          uVar14 = 0;
          if (uVar15 != 0) {
            local_7c = 0;
            if (param_13 == '\0') {
              do {
                uVar27 = local_7c + iVar29 + 1;
                if (param_12 == '\0') {
                  uVar27 = (uint)*(ushort *)((longlong)param_9 + (ulonglong)uVar27 * 2);
                }
                else {
                  uVar27 = param_9[uVar27];
                }
                uVar20 = local_7c + iVar29 + 2;
                if (param_12 == '\0') {
                  uVar24 = (uint)*(ushort *)((longlong)param_9 + (ulonglong)uVar20 * 2);
                  uVar20 = (uint)(ushort)*param_9;
                  uVar25 = uVar27;
                  uVar27 = param_11;
                }
                else {
                  uVar24 = param_9[uVar20];
                  uVar26 = uVar27 + param_11 >> 0x10;
                  uVar20 = *param_9;
                  uVar25 = param_11;
                  if (uVar26 != *(uint *)(param_1 + 10)) {
                    param_1[7] = 0;
                    *plVar4 = 0;
                    param_1[9] = 0;
                    param_1[8] = 0;
                    *(uint *)(param_1 + 10) = uVar26;
                  }
                }
                uVar27 = uVar27 + uVar25;
                uVar25 = uVar27 & 0xffff;
                uVar26 = uVar25 >> 0xb;
                if (*(char *)((longlong)plVar4 + (ulonglong)uVar26) == '\0') {
                  *(undefined1 *)((longlong)plVar4 + (ulonglong)uVar26) = 1;
                  puVar1 = (undefined8 *)(param_1[5] + (ulonglong)(uVar26 << 8));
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
                bVar5 = *(byte *)((ulonglong)(uVar25 >> 3) + param_1[5]);
                if ((bVar5 & (&DAT_1802238e8)[(ulonglong)uVar25 & 7]) == 0) {
                  *(byte *)((ulonglong)(uVar25 >> 3) + param_1[5]) =
                       bVar5 | (&DAT_1802238e8)[(ulonglong)uVar25 & 7];
                  *(short *)(param_1[4] + (ulonglong)uVar25 * 2) = (short)iVar19;
                  iVar19 = iVar19 + 1;
                  if (uVar18 == uVar14) {
LAB_18005c460:
                    uVar14 = uVar27 + 1;
                    uVar18 = uVar27;
                  }
                  else if (uVar27 == uVar14) {
                    uVar14 = uVar14 + 1;
                  }
                  else if (uVar27 < uVar18 || uVar14 < uVar27) {
                    uVar26 = *(uint *)(param_1 + 0x1fd);
                    iVar22 = uVar14 - uVar18;
                    if (param_7 == uVar26) {
                      uVar9 = iVar22 * uVar26;
                      puVar1 = (undefined8 *)(param_6 + (ulonglong)(uVar18 * uVar26));
                      puVar7 = (undefined8 *)param_1[0xd];
                      for (uVar14 = uVar9 >> 4; uVar14 != 0; uVar14 = uVar14 - 1) {
                        puVar6 = puVar1 + 1;
                        uVar30 = *puVar1;
                        puVar1 = puVar1 + 2;
                        puVar7[1] = *puVar6;
                        *puVar7 = uVar30;
                        puVar7 = puVar7 + 2;
                      }
                      uVar14 = uVar9 >> 2 & 3;
                      uVar16 = 0;
                      if (uVar14 != 0) {
                        do {
                          *(undefined4 *)((longlong)puVar7 + uVar16 * 4) =
                               *(undefined4 *)((longlong)puVar1 + uVar16 * 4);
                          uVar18 = (int)uVar16 + 1;
                          uVar16 = (ulonglong)uVar18;
                        } while (uVar18 < uVar14);
                      }
                      param_1[0xd] = param_1[0xd] + (ulonglong)uVar9;
                    }
                    else if (iVar22 != 0) {
                      uVar18 = uVar18 * param_7;
                      uVar14 = uVar26 >> 2 & 3;
                      iVar21 = iVar22;
                      do {
                        puVar1 = (undefined8 *)(param_6 + (ulonglong)uVar18);
                        puVar7 = (undefined8 *)param_1[0xd];
                        for (uVar9 = uVar26 >> 4; uVar9 != 0; uVar9 = uVar9 - 1) {
                          puVar6 = puVar1 + 1;
                          uVar30 = *puVar1;
                          puVar1 = puVar1 + 2;
                          puVar7[1] = *puVar6;
                          *puVar7 = uVar30;
                          puVar7 = puVar7 + 2;
                        }
                        uVar16 = 0;
                        if (uVar14 != 0) {
                          do {
                            *(undefined4 *)((longlong)puVar7 + uVar16 * 4) =
                                 *(undefined4 *)((longlong)puVar1 + uVar16 * 4);
                            uVar9 = (int)uVar16 + 1;
                            uVar16 = (ulonglong)uVar9;
                          } while (uVar9 < uVar14);
                        }
                        uVar18 = uVar18 + param_7;
                        iVar21 = iVar21 + -1;
                        param_1[0xd] = param_1[0xd] + (ulonglong)uVar26;
                      } while (iVar21 != 0);
                    }
                    *(int *)((longlong)param_1 + 0x74) = *(int *)((longlong)param_1 + 0x74) + iVar22
                    ;
                    goto LAB_18005c460;
                  }
                }
                *(uint *)param_1[0x11] = (uint)*(ushort *)(param_1[4] + (ulonglong)uVar25 * 2);
                uVar27 = uVar24 + param_11;
                if ((param_12 != '\0') && (uVar27 >> 0x10 != *(uint *)(param_1 + 10))) {
                  param_1[7] = 0;
                  *plVar4 = 0;
                  param_1[9] = 0;
                  param_1[8] = 0;
                  *(uint *)(param_1 + 10) = uVar27 >> 0x10;
                }
                uVar25 = uVar27 & 0xffff;
                uVar26 = uVar25 >> 0xb;
                if (*(char *)((longlong)plVar4 + (ulonglong)uVar26) == '\0') {
                  *(undefined1 *)((longlong)plVar4 + (ulonglong)uVar26) = 1;
                  puVar1 = (undefined8 *)(param_1[5] + (ulonglong)(uVar26 << 8));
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
                bVar5 = *(byte *)((ulonglong)(uVar25 >> 3) + param_1[5]);
                if ((bVar5 & (&DAT_1802238e8)[(ulonglong)uVar25 & 7]) == 0) {
                  *(byte *)((ulonglong)(uVar25 >> 3) + param_1[5]) =
                       bVar5 | (&DAT_1802238e8)[(ulonglong)uVar25 & 7];
                  *(short *)(param_1[4] + (ulonglong)uVar25 * 2) = (short)iVar19;
                  iVar19 = iVar19 + 1;
                  if (uVar18 == uVar14) {
LAB_18005c650:
                    uVar14 = param_11 + 1 + uVar24;
                    uVar18 = uVar27;
                  }
                  else if (uVar27 == uVar14) {
                    uVar14 = uVar14 + 1;
                  }
                  else if (uVar27 < uVar18 || uVar14 < uVar27) {
                    uVar26 = *(uint *)(param_1 + 0x1fd);
                    iVar22 = uVar14 - uVar18;
                    if (param_7 == uVar26) {
                      uVar9 = iVar22 * uVar26;
                      puVar1 = (undefined8 *)(param_6 + (ulonglong)(uVar18 * uVar26));
                      puVar7 = (undefined8 *)param_1[0xd];
                      for (uVar14 = uVar9 >> 4; uVar14 != 0; uVar14 = uVar14 - 1) {
                        puVar6 = puVar1 + 1;
                        uVar30 = *puVar1;
                        puVar1 = puVar1 + 2;
                        puVar7[1] = *puVar6;
                        *puVar7 = uVar30;
                        puVar7 = puVar7 + 2;
                      }
                      uVar14 = uVar9 >> 2 & 3;
                      uVar16 = 0;
                      if (uVar14 != 0) {
                        do {
                          *(undefined4 *)((longlong)puVar7 + uVar16 * 4) =
                               *(undefined4 *)((longlong)puVar1 + uVar16 * 4);
                          uVar18 = (int)uVar16 + 1;
                          uVar16 = (ulonglong)uVar18;
                        } while (uVar18 < uVar14);
                      }
                      param_1[0xd] = param_1[0xd] + (ulonglong)uVar9;
                    }
                    else if (iVar22 != 0) {
                      uVar18 = uVar18 * param_7;
                      uVar14 = uVar26 >> 2 & 3;
                      iVar21 = iVar22;
                      do {
                        puVar1 = (undefined8 *)(param_6 + (ulonglong)uVar18);
                        puVar7 = (undefined8 *)param_1[0xd];
                        for (uVar9 = uVar26 >> 4; uVar9 != 0; uVar9 = uVar9 - 1) {
                          puVar6 = puVar1 + 1;
                          uVar30 = *puVar1;
                          puVar1 = puVar1 + 2;
                          puVar7[1] = *puVar6;
                          *puVar7 = uVar30;
                          puVar7 = puVar7 + 2;
                        }
                        uVar16 = 0;
                        if (uVar14 != 0) {
                          do {
                            *(undefined4 *)((longlong)puVar7 + uVar16 * 4) =
                                 *(undefined4 *)((longlong)puVar1 + uVar16 * 4);
                            uVar9 = (int)uVar16 + 1;
                            uVar16 = (ulonglong)uVar9;
                          } while (uVar9 < uVar14);
                        }
                        uVar18 = uVar18 + param_7;
                        iVar21 = iVar21 + -1;
                        param_1[0xd] = param_1[0xd] + (ulonglong)uVar26;
                      } while (iVar21 != 0);
                    }
                    *(int *)((longlong)param_1 + 0x74) = *(int *)((longlong)param_1 + 0x74) + iVar22
                    ;
                    goto LAB_18005c650;
                  }
                }
                *(uint *)(param_1[0x11] + 4) = (uint)*(ushort *)(param_1[4] + (ulonglong)uVar25 * 2)
                ;
                uVar27 = uVar20 + param_11;
                if ((param_12 != '\0') && (uVar27 >> 0x10 != *(uint *)(param_1 + 10))) {
                  param_1[7] = 0;
                  *plVar4 = 0;
                  param_1[9] = 0;
                  param_1[8] = 0;
                  *(uint *)(param_1 + 10) = uVar27 >> 0x10;
                }
                uVar24 = uVar27 & 0xffff;
                uVar25 = uVar24 >> 0xb;
                if (*(char *)((longlong)plVar4 + (ulonglong)uVar25) == '\0') {
                  *(undefined1 *)((longlong)plVar4 + (ulonglong)uVar25) = 1;
                  puVar1 = (undefined8 *)(param_1[5] + (ulonglong)(uVar25 << 8));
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
                bVar5 = *(byte *)((ulonglong)(uVar24 >> 3) + param_1[5]);
                if ((bVar5 & (&DAT_1802238e8)[(ulonglong)uVar24 & 7]) == 0) {
                  *(byte *)((ulonglong)(uVar24 >> 3) + param_1[5]) =
                       bVar5 | (&DAT_1802238e8)[(ulonglong)uVar24 & 7];
                  *(short *)(param_1[4] + (ulonglong)uVar24 * 2) = (short)iVar19;
                  iVar19 = iVar19 + 1;
                  if (uVar18 == uVar14) {
LAB_18005c844:
                    uVar14 = param_11 + 1 + uVar20;
                    uVar18 = uVar27;
                  }
                  else if (uVar27 == uVar14) {
                    uVar14 = uVar14 + 1;
                  }
                  else if (uVar27 < uVar18 || uVar14 < uVar27) {
                    uVar25 = *(uint *)(param_1 + 0x1fd);
                    iVar22 = uVar14 - uVar18;
                    if (param_7 == uVar25) {
                      uVar26 = iVar22 * uVar25;
                      puVar1 = (undefined8 *)(param_6 + (ulonglong)(uVar18 * uVar25));
                      puVar7 = (undefined8 *)param_1[0xd];
                      for (uVar14 = uVar26 >> 4; uVar14 != 0; uVar14 = uVar14 - 1) {
                        puVar6 = puVar1 + 1;
                        uVar30 = *puVar1;
                        puVar1 = puVar1 + 2;
                        puVar7[1] = *puVar6;
                        *puVar7 = uVar30;
                        puVar7 = puVar7 + 2;
                      }
                      uVar14 = uVar26 >> 2 & 3;
                      uVar16 = 0;
                      if (uVar14 != 0) {
                        do {
                          *(undefined4 *)((longlong)puVar7 + uVar16 * 4) =
                               *(undefined4 *)((longlong)puVar1 + uVar16 * 4);
                          uVar18 = (int)uVar16 + 1;
                          uVar16 = (ulonglong)uVar18;
                        } while (uVar18 < uVar14);
                      }
                      param_1[0xd] = param_1[0xd] + (ulonglong)uVar26;
                    }
                    else if (iVar22 != 0) {
                      uVar18 = uVar18 * param_7;
                      uVar14 = uVar25 >> 2 & 3;
                      iVar21 = iVar22;
                      do {
                        puVar1 = (undefined8 *)(param_6 + (ulonglong)uVar18);
                        puVar7 = (undefined8 *)param_1[0xd];
                        for (uVar26 = uVar25 >> 4; uVar26 != 0; uVar26 = uVar26 - 1) {
                          puVar6 = puVar1 + 1;
                          uVar30 = *puVar1;
                          puVar1 = puVar1 + 2;
                          puVar7[1] = *puVar6;
                          *puVar7 = uVar30;
                          puVar7 = puVar7 + 2;
                        }
                        uVar16 = 0;
                        if (uVar14 != 0) {
                          do {
                            *(undefined4 *)((longlong)puVar7 + uVar16 * 4) =
                                 *(undefined4 *)((longlong)puVar1 + uVar16 * 4);
                            uVar26 = (int)uVar16 + 1;
                            uVar16 = (ulonglong)uVar26;
                          } while (uVar26 < uVar14);
                        }
                        uVar18 = uVar18 + param_7;
                        iVar21 = iVar21 + -1;
                        param_1[0xd] = param_1[0xd] + (ulonglong)uVar25;
                      } while (iVar21 != 0);
                    }
                    *(int *)((longlong)param_1 + 0x74) = *(int *)((longlong)param_1 + 0x74) + iVar22
                    ;
                    goto LAB_18005c844;
                  }
                }
                *(uint *)(param_1[0x11] + 8) = (uint)*(ushort *)(param_1[4] + (ulonglong)uVar24 * 2)
                ;
                param_1[0x11] = param_1[0x11] + 0xc;
                local_7c = local_7c + 1;
              } while (local_7c < uVar15);
              if (uVar14 != uVar18) {
                uVar27 = *(uint *)(param_1 + 0x1fd);
                iVar19 = uVar14 - uVar18;
                if (param_7 == uVar27) {
                  uVar20 = uVar27 * iVar19;
                  puVar1 = (undefined8 *)(param_6 + (ulonglong)(uVar18 * uVar27));
                  puVar7 = (undefined8 *)param_1[0xd];
                  for (uVar14 = uVar20 >> 4; uVar14 != 0; uVar14 = uVar14 - 1) {
                    puVar6 = puVar1 + 1;
                    uVar30 = *puVar1;
                    puVar1 = puVar1 + 2;
                    puVar7[1] = *puVar6;
                    *puVar7 = uVar30;
                    puVar7 = puVar7 + 2;
                  }
                  uVar14 = uVar20 >> 2 & 3;
                  uVar16 = 0;
                  if (uVar14 != 0) {
                    do {
                      *(undefined4 *)((longlong)puVar7 + uVar16 * 4) =
                           *(undefined4 *)((longlong)puVar1 + uVar16 * 4);
                      uVar18 = (int)uVar16 + 1;
                      uVar16 = (ulonglong)uVar18;
                    } while (uVar18 < uVar14);
                  }
                  param_1[0xd] = param_1[0xd] + (ulonglong)uVar20;
                }
                else if (iVar19 != 0) {
                  uVar18 = uVar18 * param_7;
                  uVar14 = uVar27 >> 2 & 3;
                  iVar22 = iVar19;
                  do {
                    puVar1 = (undefined8 *)(param_6 + (ulonglong)uVar18);
                    puVar7 = (undefined8 *)param_1[0xd];
                    for (uVar20 = uVar27 >> 4; uVar20 != 0; uVar20 = uVar20 - 1) {
                      puVar6 = puVar1 + 1;
                      uVar30 = *puVar1;
                      puVar1 = puVar1 + 2;
                      puVar7[1] = *puVar6;
                      *puVar7 = uVar30;
                      puVar7 = puVar7 + 2;
                    }
                    uVar16 = 0;
                    if (uVar14 != 0) {
                      do {
                        *(undefined4 *)((longlong)puVar7 + uVar16 * 4) =
                             *(undefined4 *)((longlong)puVar1 + uVar16 * 4);
                        uVar20 = (int)uVar16 + 1;
                        uVar16 = (ulonglong)uVar20;
                      } while (uVar20 < uVar14);
                    }
                    uVar18 = uVar18 + param_7;
                    iVar22 = iVar22 + -1;
                    param_1[0xd] = param_1[0xd] + (ulonglong)uVar27;
                  } while (iVar22 != 0);
                }
                iVar19 = *(int *)((longlong)param_1 + 0x74) + iVar19;
                goto LAB_18005c984;
              }
            }
            else {
              do {
                uVar27 = local_7c + iVar29 + 1;
                if (param_12 == '\0') {
                  uVar27 = (uint)*(ushort *)((longlong)param_9 + (ulonglong)uVar27 * 2);
                }
                else {
                  uVar27 = param_9[uVar27];
                }
                uVar20 = local_7c + iVar29 + 2;
                if (param_12 == '\0') {
                  uVar24 = (uint)(ushort)*param_9;
                  uVar20 = (uint)*(ushort *)((longlong)param_9 + (ulonglong)uVar20 * 2);
                  uVar25 = uVar27;
                  uVar27 = param_11;
                }
                else {
                  uVar20 = param_9[uVar20];
                  uVar26 = uVar27 + param_11 >> 0x10;
                  uVar24 = *param_9;
                  uVar25 = param_11;
                  if (uVar26 != *(uint *)(param_1 + 10)) {
                    param_1[7] = 0;
                    *plVar4 = 0;
                    param_1[9] = 0;
                    param_1[8] = 0;
                    *(uint *)(param_1 + 10) = uVar26;
                  }
                }
                uVar27 = uVar27 + uVar25;
                uVar25 = uVar27 & 0xffff;
                uVar26 = uVar25 >> 0xb;
                if (*(char *)((longlong)plVar4 + (ulonglong)uVar26) == '\0') {
                  *(undefined1 *)((longlong)plVar4 + (ulonglong)uVar26) = 1;
                  puVar1 = (undefined8 *)(param_1[5] + (ulonglong)(uVar26 << 8));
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
                bVar5 = *(byte *)((ulonglong)(uVar25 >> 3) + param_1[5]);
                if ((bVar5 & (&DAT_1802238e8)[(ulonglong)uVar25 & 7]) == 0) {
                  *(byte *)((ulonglong)(uVar25 >> 3) + param_1[5]) =
                       bVar5 | (&DAT_1802238e8)[(ulonglong)uVar25 & 7];
                  *(short *)(param_1[4] + (ulonglong)uVar25 * 2) = (short)iVar19;
                  iVar19 = iVar19 + 1;
                  if (uVar18 == uVar14) {
LAB_18005bd80:
                    uVar14 = uVar27 + 1;
                    uVar18 = uVar27;
                  }
                  else if (uVar27 == uVar14) {
                    uVar14 = uVar14 + 1;
                  }
                  else if (uVar27 < uVar18 || uVar14 < uVar27) {
                    iVar22 = uVar14 - uVar18;
                    uVar14 = *(uint *)(param_1 + 0x1fd);
                    uVar16 = 0;
                    if (*(int *)(param_3 + 8) != 0) {
                      do {
                        plVar2 = (longlong *)(param_6 + uVar16 * 0x10);
                        lVar17 = param_6 + uVar16 * 0x10;
                        lVar23 = *plVar2;
                        if (lVar23 != 0 && (lVar23 != 0 && iVar22 != 0)) {
                          lVar23 = lVar23 + (ulonglong)((int)plVar2[1] * uVar18);
                          lVar12 = param_3 + (ulonglong)*(byte *)(param_3 + 0x214 + uVar16) * 8;
                          bVar5 = *(byte *)(lVar12 + 0x16) >> 2;
                          iVar21 = 0;
                          lVar12 = param_1[0xd] + (ulonglong)*(byte *)(lVar12 + 0x17) * 4;
                          iVar11 = iVar22;
                          do {
                            uVar28 = 0;
                            if (bVar5 != 0) {
                              do {
                                *(undefined4 *)(lVar12 + uVar28 * 4) =
                                     *(undefined4 *)(lVar23 + uVar28 * 4);
                                uVar26 = (int)uVar28 + 1;
                                uVar28 = (ulonglong)uVar26;
                              } while (uVar26 < bVar5);
                            }
                            iVar21 = iVar21 + 1;
                            lVar12 = lVar12 + (ulonglong)uVar14;
                            if (iVar21 == *(int *)(lVar17 + 0xc)) {
                              iVar21 = 0;
                              lVar23 = lVar23 + (ulonglong)*(uint *)(lVar17 + 8);
                            }
                            iVar11 = iVar11 + -1;
                          } while (iVar11 != 0);
                        }
                        uVar26 = (int)uVar16 + 1;
                        uVar16 = (ulonglong)uVar26;
                      } while (uVar26 < *(uint *)(param_3 + 8));
                    }
                    param_1[0xd] = param_1[0xd] + (ulonglong)(iVar22 * uVar14);
                    *(int *)((longlong)param_1 + 0x74) = *(int *)((longlong)param_1 + 0x74) + iVar22
                    ;
                    goto LAB_18005bd80;
                  }
                }
                *(uint *)param_1[0x11] = (uint)*(ushort *)(param_1[4] + (ulonglong)uVar25 * 2);
                uVar27 = uVar20 + param_11;
                if ((param_12 != '\0') && (uVar27 >> 0x10 != *(uint *)(param_1 + 10))) {
                  param_1[7] = 0;
                  *plVar4 = 0;
                  param_1[9] = 0;
                  param_1[8] = 0;
                  *(uint *)(param_1 + 10) = uVar27 >> 0x10;
                }
                uVar25 = uVar27 & 0xffff;
                uVar26 = uVar25 >> 0xb;
                if (*(char *)((longlong)plVar4 + (ulonglong)uVar26) == '\0') {
                  *(undefined1 *)((longlong)plVar4 + (ulonglong)uVar26) = 1;
                  puVar1 = (undefined8 *)(param_1[5] + (ulonglong)(uVar26 << 8));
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
                bVar5 = *(byte *)((ulonglong)(uVar25 >> 3) + param_1[5]);
                if ((bVar5 & (&DAT_1802238e8)[(ulonglong)uVar25 & 7]) == 0) {
                  *(byte *)((ulonglong)(uVar25 >> 3) + param_1[5]) =
                       bVar5 | (&DAT_1802238e8)[(ulonglong)uVar25 & 7];
                  *(short *)(param_1[4] + (ulonglong)uVar25 * 2) = (short)iVar19;
                  iVar19 = iVar19 + 1;
                  if (uVar18 == uVar14) {
LAB_18005bf4c:
                    uVar14 = param_11 + 1 + uVar20;
                    uVar18 = uVar27;
                  }
                  else if (uVar27 == uVar14) {
                    uVar14 = uVar14 + 1;
                  }
                  else if (uVar27 < uVar18 || uVar14 < uVar27) {
                    iVar22 = uVar14 - uVar18;
                    uVar14 = *(uint *)(param_1 + 0x1fd);
                    uVar16 = 0;
                    if (*(int *)(param_3 + 8) != 0) {
                      do {
                        plVar2 = (longlong *)(param_6 + uVar16 * 0x10);
                        lVar17 = param_6 + uVar16 * 0x10;
                        lVar23 = *plVar2;
                        if (lVar23 != 0 && (lVar23 != 0 && iVar22 != 0)) {
                          lVar23 = lVar23 + (ulonglong)((int)plVar2[1] * uVar18);
                          lVar12 = param_3 + (ulonglong)*(byte *)(param_3 + 0x214 + uVar16) * 8;
                          bVar5 = *(byte *)(lVar12 + 0x16) >> 2;
                          iVar21 = 0;
                          lVar12 = param_1[0xd] + (ulonglong)*(byte *)(lVar12 + 0x17) * 4;
                          iVar11 = iVar22;
                          do {
                            uVar28 = 0;
                            if (bVar5 != 0) {
                              do {
                                *(undefined4 *)(lVar12 + uVar28 * 4) =
                                     *(undefined4 *)(lVar23 + uVar28 * 4);
                                uVar26 = (int)uVar28 + 1;
                                uVar28 = (ulonglong)uVar26;
                              } while (uVar26 < bVar5);
                            }
                            iVar21 = iVar21 + 1;
                            lVar12 = lVar12 + (ulonglong)uVar14;
                            if (iVar21 == *(int *)(lVar17 + 0xc)) {
                              iVar21 = 0;
                              lVar23 = lVar23 + (ulonglong)*(uint *)(lVar17 + 8);
                            }
                            iVar11 = iVar11 + -1;
                          } while (iVar11 != 0);
                        }
                        uVar26 = (int)uVar16 + 1;
                        uVar16 = (ulonglong)uVar26;
                      } while (uVar26 < *(uint *)(param_3 + 8));
                    }
                    param_1[0xd] = param_1[0xd] + (ulonglong)(iVar22 * uVar14);
                    *(int *)((longlong)param_1 + 0x74) = *(int *)((longlong)param_1 + 0x74) + iVar22
                    ;
                    goto LAB_18005bf4c;
                  }
                }
                *(uint *)(param_1[0x11] + 4) = (uint)*(ushort *)(param_1[4] + (ulonglong)uVar25 * 2)
                ;
                uVar27 = uVar24 + param_11;
                if ((param_12 != '\0') && (uVar27 >> 0x10 != *(uint *)(param_1 + 10))) {
                  param_1[7] = 0;
                  *plVar4 = 0;
                  param_1[9] = 0;
                  param_1[8] = 0;
                  *(uint *)(param_1 + 10) = uVar27 >> 0x10;
                }
                uVar20 = uVar27 & 0xffff;
                uVar25 = uVar20 >> 0xb;
                if (*(char *)((longlong)plVar4 + (ulonglong)uVar25) == '\0') {
                  *(undefined1 *)((longlong)plVar4 + (ulonglong)uVar25) = 1;
                  puVar1 = (undefined8 *)(param_1[5] + (ulonglong)(uVar25 << 8));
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
                bVar5 = *(byte *)((ulonglong)(uVar20 >> 3) + param_1[5]);
                if ((bVar5 & (&DAT_1802238e8)[(ulonglong)uVar20 & 7]) == 0) {
                  *(byte *)((ulonglong)(uVar20 >> 3) + param_1[5]) =
                       bVar5 | (&DAT_1802238e8)[(ulonglong)uVar20 & 7];
                  *(short *)(param_1[4] + (ulonglong)uVar20 * 2) = (short)iVar19;
                  iVar19 = iVar19 + 1;
                  if (uVar18 == uVar14) {
LAB_18005c114:
                    uVar14 = param_11 + 1 + uVar24;
                    uVar18 = uVar27;
                  }
                  else if (uVar27 == uVar14) {
                    uVar14 = uVar14 + 1;
                  }
                  else if (uVar27 < uVar18 || uVar14 < uVar27) {
                    iVar22 = uVar14 - uVar18;
                    uVar14 = *(uint *)(param_1 + 0x1fd);
                    uVar16 = 0;
                    if (*(int *)(param_3 + 8) != 0) {
                      do {
                        plVar2 = (longlong *)(param_6 + uVar16 * 0x10);
                        lVar17 = param_6 + uVar16 * 0x10;
                        lVar23 = *plVar2;
                        if (lVar23 != 0 && (lVar23 != 0 && iVar22 != 0)) {
                          lVar23 = lVar23 + (ulonglong)((int)plVar2[1] * uVar18);
                          lVar12 = param_3 + (ulonglong)*(byte *)(param_3 + 0x214 + uVar16) * 8;
                          bVar5 = *(byte *)(lVar12 + 0x16) >> 2;
                          iVar21 = 0;
                          lVar12 = param_1[0xd] + (ulonglong)*(byte *)(lVar12 + 0x17) * 4;
                          iVar11 = iVar22;
                          do {
                            uVar28 = 0;
                            if (bVar5 != 0) {
                              do {
                                *(undefined4 *)(lVar12 + uVar28 * 4) =
                                     *(undefined4 *)(lVar23 + uVar28 * 4);
                                uVar25 = (int)uVar28 + 1;
                                uVar28 = (ulonglong)uVar25;
                              } while (uVar25 < bVar5);
                            }
                            iVar21 = iVar21 + 1;
                            lVar12 = lVar12 + (ulonglong)uVar14;
                            if (iVar21 == *(int *)(lVar17 + 0xc)) {
                              iVar21 = 0;
                              lVar23 = lVar23 + (ulonglong)*(uint *)(lVar17 + 8);
                            }
                            iVar11 = iVar11 + -1;
                          } while (iVar11 != 0);
                        }
                        uVar25 = (int)uVar16 + 1;
                        uVar16 = (ulonglong)uVar25;
                      } while (uVar25 < *(uint *)(param_3 + 8));
                    }
                    param_1[0xd] = param_1[0xd] + (ulonglong)(iVar22 * uVar14);
                    *(int *)((longlong)param_1 + 0x74) = *(int *)((longlong)param_1 + 0x74) + iVar22
                    ;
                    goto LAB_18005c114;
                  }
                }
                *(uint *)(param_1[0x11] + 8) = (uint)*(ushort *)(param_1[4] + (ulonglong)uVar20 * 2)
                ;
                param_1[0x11] = param_1[0x11] + 0xc;
                local_7c = local_7c + 1;
              } while (local_7c < uVar15);
              if (uVar14 != uVar18) {
                iVar19 = uVar14 - uVar18;
                uVar14 = *(uint *)(param_1 + 0x1fd);
                uVar16 = 0;
                if (*(int *)(param_3 + 8) != 0) {
                  do {
                    plVar2 = (longlong *)(param_6 + uVar16 * 0x10);
                    lVar17 = param_6 + uVar16 * 0x10;
                    lVar23 = *plVar2;
                    if (lVar23 != 0 && (lVar23 != 0 && iVar19 != 0)) {
                      lVar23 = lVar23 + (ulonglong)((int)plVar2[1] * uVar18);
                      lVar12 = param_3 + (ulonglong)*(byte *)(param_3 + 0x214 + uVar16) * 8;
                      bVar5 = *(byte *)(lVar12 + 0x16) >> 2;
                      lVar12 = param_1[0xd] + (ulonglong)*(byte *)(lVar12 + 0x17) * 4;
                      iVar22 = 0;
                      iVar21 = iVar19;
                      do {
                        uVar28 = 0;
                        if (bVar5 != 0) {
                          do {
                            *(undefined4 *)(lVar12 + uVar28 * 4) =
                                 *(undefined4 *)(lVar23 + uVar28 * 4);
                            uVar27 = (int)uVar28 + 1;
                            uVar28 = (ulonglong)uVar27;
                          } while (uVar27 < bVar5);
                        }
                        iVar22 = iVar22 + 1;
                        lVar12 = lVar12 + (ulonglong)uVar14;
                        if (iVar22 == *(int *)(lVar17 + 0xc)) {
                          iVar22 = 0;
                          lVar23 = lVar23 + (ulonglong)*(uint *)(lVar17 + 8);
                        }
                        iVar21 = iVar21 + -1;
                      } while (iVar21 != 0);
                    }
                    uVar27 = (int)uVar16 + 1;
                    uVar16 = (ulonglong)uVar27;
                  } while (uVar27 < *(uint *)(param_3 + 8));
                }
                param_1[0xd] = param_1[0xd] + (ulonglong)(iVar19 * uVar14);
                iVar19 = *(int *)((longlong)param_1 + 0x74) + iVar19;
LAB_18005c984:
                *(int *)((longlong)param_1 + 0x74) = iVar19;
              }
            }
          }
          iVar29 = uVar15 + iVar29;
          iVar13 = iVar13 + *(int *)((longlong)param_1 + 0x94);
          *(int *)((longlong)param_1 + 0x94) = iVar13;
          local_88 = local_88 - uVar15;
          if (local_88 == 0) {
            return;
          }
        } while( true );
      }
    }
    if (uVar14 <= param_10) {
      uVar15 = uVar14 - 1;
      iVar13 = *(int *)((longlong)param_1 + 0x94);
      local_70 = param_10;
      do {
        if (((uint)((0x1000 - (int)param_1[0xe]) - *(int *)((longlong)param_1 + 0x74)) < 0x10) ||
           (iVar13 = (int)param_1[0x12] + iVar13, 0x1000U - iVar13 < 0x10)) {
          (**(code **)(*param_1 + 0x1d8))(param_1,1);
          iVar13 = 0;
        }
        uVar18 = 0x1000U - iVar13 & 0xfffffffe;
        if (local_70 < uVar18) {
          uVar18 = local_70;
        }
        if (param_4 == '\0') {
          (**(code **)(*param_1 + 0x1e8))
                    (param_1,param_2,param_5,*(undefined4 *)(param_3 + 0xc),uVar18,uVar18,0);
        }
        else {
          (**(code **)(*param_1 + 0x1e0))
                    (param_1,param_2,param_3,param_5,*(undefined4 *)(param_3 + 0xc),uVar18,uVar18,
                     param_14);
        }
        if ((*(int *)((longlong)param_1 + 0x1c) == 0) ||
           (((*(int *)((longlong)param_1 + 0x74) == 0 && (*(int *)((longlong)param_1 + 0x94) == 0))
            || (0xfff < uVar18 + iVar13)))) {
          (**(code **)(*param_1 + 0x1d8))(param_1,0);
        }
        else {
          *(int *)param_1[0x11] = *(int *)((longlong)param_1 + 0x1c);
          param_1[0x11] = param_1[0x11] + 4;
          *(int *)((longlong)param_1 + 0x94) = *(int *)((longlong)param_1 + 0x94) + 1;
        }
        iVar13 = *(int *)((longlong)param_1 + 0x74);
        uVar20 = 0;
        uVar27 = 0;
        if (param_13 == '\0') {
          uVar24 = 0;
          do {
            if (param_12 == '\0') {
              uVar25 = (uint)*(ushort *)((longlong)param_9 + (ulonglong)(uVar24 + iVar29) * 2);
            }
            else {
              uVar25 = param_9[uVar24 + iVar29];
              uVar26 = uVar25 + param_11 >> 0x10;
              if (uVar26 != *(uint *)(param_1 + 10)) {
                param_1[7] = 0;
                *plVar4 = 0;
                param_1[9] = 0;
                param_1[8] = 0;
                *(uint *)(param_1 + 10) = uVar26;
              }
            }
            uVar25 = uVar25 + param_11;
            uVar26 = uVar25 & 0xffff;
            uVar9 = uVar26 >> 0xb;
            if (*(char *)((longlong)plVar4 + (ulonglong)uVar9) == '\0') {
              *(undefined1 *)((longlong)plVar4 + (ulonglong)uVar9) = 1;
              puVar1 = (undefined8 *)(param_1[5] + (ulonglong)(uVar9 << 8));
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
            bVar5 = *(byte *)((ulonglong)(uVar26 >> 3) + param_1[5]);
            if ((bVar5 & (&DAT_1802238e8)[(ulonglong)uVar26 & 7]) == 0) {
              *(byte *)((ulonglong)(uVar26 >> 3) + param_1[5]) =
                   bVar5 | (&DAT_1802238e8)[(ulonglong)uVar26 & 7];
              *(short *)(param_1[4] + (ulonglong)uVar26 * 2) = (short)iVar13;
              iVar13 = iVar13 + 1;
              if (uVar20 == uVar27) {
LAB_18005d218:
                uVar27 = uVar25 + 1;
                uVar20 = uVar25;
              }
              else if (uVar25 == uVar27) {
                uVar27 = uVar27 + 1;
              }
              else if (uVar25 < uVar20 || uVar27 < uVar25) {
                uVar9 = *(uint *)(param_1 + 0x1fd);
                iVar19 = uVar27 - uVar20;
                if (param_7 == uVar9) {
                  uVar10 = iVar19 * uVar9;
                  puVar1 = (undefined8 *)(param_6 + (ulonglong)(uVar20 * uVar9));
                  puVar7 = (undefined8 *)param_1[0xd];
                  for (uVar27 = uVar10 >> 4; uVar27 != 0; uVar27 = uVar27 - 1) {
                    puVar6 = puVar1 + 1;
                    uVar30 = *puVar1;
                    puVar1 = puVar1 + 2;
                    puVar7[1] = *puVar6;
                    *puVar7 = uVar30;
                    puVar7 = puVar7 + 2;
                  }
                  uVar27 = uVar10 >> 2 & 3;
                  uVar16 = 0;
                  if (uVar27 != 0) {
                    do {
                      *(undefined4 *)((longlong)puVar7 + uVar16 * 4) =
                           *(undefined4 *)((longlong)puVar1 + uVar16 * 4);
                      uVar20 = (int)uVar16 + 1;
                      uVar16 = (ulonglong)uVar20;
                    } while (uVar20 < uVar27);
                  }
                  param_1[0xd] = param_1[0xd] + (ulonglong)uVar10;
                }
                else if (iVar19 != 0) {
                  uVar20 = uVar20 * param_7;
                  uVar27 = uVar9 >> 2 & 3;
                  iVar22 = iVar19;
                  do {
                    puVar1 = (undefined8 *)(param_6 + (ulonglong)uVar20);
                    puVar7 = (undefined8 *)param_1[0xd];
                    for (uVar10 = uVar9 >> 4; uVar10 != 0; uVar10 = uVar10 - 1) {
                      puVar6 = puVar1 + 1;
                      uVar30 = *puVar1;
                      puVar1 = puVar1 + 2;
                      puVar7[1] = *puVar6;
                      *puVar7 = uVar30;
                      puVar7 = puVar7 + 2;
                    }
                    uVar16 = 0;
                    if (uVar27 != 0) {
                      do {
                        *(undefined4 *)((longlong)puVar7 + uVar16 * 4) =
                             *(undefined4 *)((longlong)puVar1 + uVar16 * 4);
                        uVar10 = (int)uVar16 + 1;
                        uVar16 = (ulonglong)uVar10;
                      } while (uVar10 < uVar27);
                    }
                    uVar20 = uVar20 + param_7;
                    iVar22 = iVar22 + -1;
                    param_1[0xd] = param_1[0xd] + (ulonglong)uVar9;
                  } while (iVar22 != 0);
                }
                *(int *)((longlong)param_1 + 0x74) = *(int *)((longlong)param_1 + 0x74) + iVar19;
                goto LAB_18005d218;
              }
            }
            *(uint *)(param_1[0x11] + (ulonglong)uVar24 * 4) =
                 (uint)*(ushort *)(param_1[4] + (ulonglong)uVar26 * 2);
            uVar24 = uVar24 + 1;
          } while (uVar24 < uVar15);
          uVar25 = uVar18 - uVar15;
          uVar24 = 0;
          if (uVar25 != 0) {
            do {
              uVar26 = (uVar24 + iVar29 + uVar14) - 1;
              if (param_12 == '\0') {
                uVar26 = (uint)*(ushort *)((longlong)param_9 + (ulonglong)uVar26 * 2);
              }
              else {
                uVar26 = param_9[uVar26];
                uVar9 = uVar26 + param_11 >> 0x10;
                if (uVar9 != *(uint *)(param_1 + 10)) {
                  param_1[7] = 0;
                  *plVar4 = 0;
                  param_1[9] = 0;
                  param_1[8] = 0;
                  *(uint *)(param_1 + 10) = uVar9;
                }
              }
              uVar26 = uVar26 + param_11;
              uVar9 = uVar26 & 0xffff;
              uVar10 = uVar9 >> 0xb;
              if (*(char *)((longlong)plVar4 + (ulonglong)uVar10) == '\0') {
                *(undefined1 *)((longlong)plVar4 + (ulonglong)uVar10) = 1;
                puVar1 = (undefined8 *)(param_1[5] + (ulonglong)(uVar10 << 8));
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
              bVar5 = *(byte *)((ulonglong)(uVar9 >> 3) + param_1[5]);
              if ((bVar5 & (&DAT_1802238e8)[(ulonglong)uVar9 & 7]) == 0) {
                *(byte *)((ulonglong)(uVar9 >> 3) + param_1[5]) =
                     bVar5 | (&DAT_1802238e8)[(ulonglong)uVar9 & 7];
                *(short *)(param_1[4] + (ulonglong)uVar9 * 2) = (short)iVar13;
                iVar13 = iVar13 + 1;
                if (uVar20 == uVar27) {
LAB_18005d468:
                  uVar27 = uVar26 + 1;
                  uVar20 = uVar26;
                }
                else if (uVar26 == uVar27) {
                  uVar27 = uVar27 + 1;
                }
                else if (uVar26 < uVar20 || uVar27 < uVar26) {
                  uVar10 = *(uint *)(param_1 + 0x1fd);
                  iVar19 = uVar27 - uVar20;
                  if (param_7 == uVar10) {
                    uVar3 = iVar19 * uVar10;
                    puVar1 = (undefined8 *)(param_6 + (ulonglong)(uVar20 * uVar10));
                    puVar7 = (undefined8 *)param_1[0xd];
                    for (uVar27 = uVar3 >> 4; uVar27 != 0; uVar27 = uVar27 - 1) {
                      puVar6 = puVar1 + 1;
                      uVar30 = *puVar1;
                      puVar1 = puVar1 + 2;
                      puVar7[1] = *puVar6;
                      *puVar7 = uVar30;
                      puVar7 = puVar7 + 2;
                    }
                    uVar27 = uVar3 >> 2 & 3;
                    uVar16 = 0;
                    if (uVar27 != 0) {
                      do {
                        *(undefined4 *)((longlong)puVar7 + uVar16 * 4) =
                             *(undefined4 *)((longlong)puVar1 + uVar16 * 4);
                        uVar20 = (int)uVar16 + 1;
                        uVar16 = (ulonglong)uVar20;
                      } while (uVar20 < uVar27);
                    }
                    param_1[0xd] = param_1[0xd] + (ulonglong)uVar3;
                  }
                  else if (iVar19 != 0) {
                    uVar20 = uVar20 * param_7;
                    uVar27 = uVar10 >> 2 & 3;
                    iVar22 = iVar19;
                    do {
                      puVar1 = (undefined8 *)(param_6 + (ulonglong)uVar20);
                      puVar7 = (undefined8 *)param_1[0xd];
                      for (uVar3 = uVar10 >> 4; uVar3 != 0; uVar3 = uVar3 - 1) {
                        puVar6 = puVar1 + 1;
                        uVar30 = *puVar1;
                        puVar1 = puVar1 + 2;
                        puVar7[1] = *puVar6;
                        *puVar7 = uVar30;
                        puVar7 = puVar7 + 2;
                      }
                      uVar16 = 0;
                      if (uVar27 != 0) {
                        do {
                          *(undefined4 *)((longlong)puVar7 + uVar16 * 4) =
                               *(undefined4 *)((longlong)puVar1 + uVar16 * 4);
                          uVar3 = (int)uVar16 + 1;
                          uVar16 = (ulonglong)uVar3;
                        } while (uVar3 < uVar27);
                      }
                      uVar20 = uVar20 + param_7;
                      iVar22 = iVar22 + -1;
                      param_1[0xd] = param_1[0xd] + (ulonglong)uVar10;
                    } while (iVar22 != 0);
                  }
                  *(int *)((longlong)param_1 + 0x74) = *(int *)((longlong)param_1 + 0x74) + iVar19;
                  goto LAB_18005d468;
                }
              }
              iVar19 = uVar24 + uVar14;
              uVar24 = uVar24 + 1;
              *(uint *)(param_1[0x11] + (ulonglong)(iVar19 - 1) * 4) =
                   (uint)*(ushort *)(param_1[4] + (ulonglong)uVar9 * 2);
            } while (uVar24 < uVar25);
          }
          if (uVar27 != uVar20) {
            uVar24 = *(uint *)(param_1 + 0x1fd);
            iVar13 = uVar27 - uVar20;
            if (param_7 == uVar24) {
              uVar26 = uVar24 * iVar13;
              puVar1 = (undefined8 *)(param_6 + (ulonglong)(uVar20 * uVar24));
              puVar7 = (undefined8 *)param_1[0xd];
              for (uVar27 = uVar26 >> 4; uVar27 != 0; uVar27 = uVar27 - 1) {
                puVar6 = puVar1 + 1;
                uVar30 = *puVar1;
                puVar1 = puVar1 + 2;
                puVar7[1] = *puVar6;
                *puVar7 = uVar30;
                puVar7 = puVar7 + 2;
              }
              uVar27 = uVar26 >> 2 & 3;
              uVar16 = 0;
              if (uVar27 != 0) {
                do {
                  *(undefined4 *)((longlong)puVar7 + uVar16 * 4) =
                       *(undefined4 *)((longlong)puVar1 + uVar16 * 4);
                  uVar20 = (int)uVar16 + 1;
                  uVar16 = (ulonglong)uVar20;
                } while (uVar20 < uVar27);
              }
              param_1[0xd] = param_1[0xd] + (ulonglong)uVar26;
            }
            else if (iVar13 != 0) {
              uVar20 = uVar20 * param_7;
              uVar27 = uVar24 >> 2 & 3;
              iVar19 = iVar13;
              do {
                puVar1 = (undefined8 *)(param_6 + (ulonglong)uVar20);
                puVar7 = (undefined8 *)param_1[0xd];
                for (uVar26 = uVar24 >> 4; uVar26 != 0; uVar26 = uVar26 - 1) {
                  puVar6 = puVar1 + 1;
                  uVar30 = *puVar1;
                  puVar1 = puVar1 + 2;
                  puVar7[1] = *puVar6;
                  *puVar7 = uVar30;
                  puVar7 = puVar7 + 2;
                }
                uVar16 = 0;
                if (uVar27 != 0) {
                  do {
                    *(undefined4 *)((longlong)puVar7 + uVar16 * 4) =
                         *(undefined4 *)((longlong)puVar1 + uVar16 * 4);
                    uVar26 = (int)uVar16 + 1;
                    uVar16 = (ulonglong)uVar26;
                  } while (uVar26 < uVar27);
                }
                uVar20 = uVar20 + param_7;
                iVar19 = iVar19 + -1;
                param_1[0xd] = param_1[0xd] + (ulonglong)uVar24;
              } while (iVar19 != 0);
            }
            *(int *)((longlong)param_1 + 0x74) = *(int *)((longlong)param_1 + 0x74) + iVar13;
          }
        }
        else {
          uVar24 = 0;
          do {
            if (param_12 == '\0') {
              uVar25 = (uint)*(ushort *)((longlong)param_9 + (ulonglong)(uVar24 + iVar29) * 2);
            }
            else {
              uVar25 = param_9[uVar24 + iVar29];
              uVar26 = uVar25 + param_11 >> 0x10;
              if (uVar26 != *(uint *)(param_1 + 10)) {
                param_1[7] = 0;
                *plVar4 = 0;
                param_1[9] = 0;
                param_1[8] = 0;
                *(uint *)(param_1 + 10) = uVar26;
              }
            }
            uVar25 = uVar25 + param_11;
            uVar26 = uVar25 & 0xffff;
            uVar9 = uVar26 >> 0xb;
            if (*(char *)((longlong)plVar4 + (ulonglong)uVar9) == '\0') {
              *(undefined1 *)((longlong)plVar4 + (ulonglong)uVar9) = 1;
              puVar1 = (undefined8 *)(param_1[5] + (ulonglong)(uVar9 << 8));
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
            bVar5 = *(byte *)((ulonglong)(uVar26 >> 3) + param_1[5]);
            if ((bVar5 & (&DAT_1802238e8)[(ulonglong)uVar26 & 7]) == 0) {
              *(byte *)((ulonglong)(uVar26 >> 3) + param_1[5]) =
                   bVar5 | (&DAT_1802238e8)[(ulonglong)uVar26 & 7];
              *(short *)(param_1[4] + (ulonglong)uVar26 * 2) = (short)iVar13;
              iVar13 = iVar13 + 1;
              if (uVar20 == uVar27) {
LAB_18005ccd8:
                uVar27 = uVar25 + 1;
                uVar20 = uVar25;
              }
              else if (uVar25 == uVar27) {
                uVar27 = uVar27 + 1;
              }
              else if (uVar25 < uVar20 || uVar27 < uVar25) {
                iVar19 = uVar27 - uVar20;
                uVar27 = *(uint *)(param_1 + 0x1fd);
                uVar16 = 0;
                if (*(int *)(param_3 + 8) != 0) {
                  do {
                    plVar2 = (longlong *)(param_6 + uVar16 * 0x10);
                    lVar17 = param_6 + uVar16 * 0x10;
                    lVar23 = *plVar2;
                    if (lVar23 != 0 && (lVar23 != 0 && iVar19 != 0)) {
                      lVar23 = lVar23 + (ulonglong)((int)plVar2[1] * uVar20);
                      lVar12 = param_3 + (ulonglong)*(byte *)(param_3 + 0x214 + uVar16) * 8;
                      bVar5 = *(byte *)(lVar12 + 0x16);
                      iVar22 = 0;
                      lVar12 = param_1[0xd] + (ulonglong)*(byte *)(lVar12 + 0x17) * 4;
                      iVar21 = iVar19;
                      do {
                        uVar28 = 0;
                        uVar9 = (uint)(bVar5 >> 2);
                        if (uVar9 != 0) {
                          do {
                            *(undefined4 *)(lVar12 + uVar28 * 4) =
                                 *(undefined4 *)(lVar23 + uVar28 * 4);
                            uVar10 = (int)uVar28 + 1;
                            uVar28 = (ulonglong)uVar10;
                          } while (uVar10 < uVar9);
                        }
                        iVar22 = iVar22 + 1;
                        lVar12 = lVar12 + (ulonglong)uVar27;
                        if (iVar22 == *(int *)(lVar17 + 0xc)) {
                          iVar22 = 0;
                          lVar23 = lVar23 + (ulonglong)*(uint *)(lVar17 + 8);
                        }
                        iVar21 = iVar21 + -1;
                      } while (iVar21 != 0);
                    }
                    uVar9 = (int)uVar16 + 1;
                    uVar16 = (ulonglong)uVar9;
                  } while (uVar9 < *(uint *)(param_3 + 8));
                }
                param_1[0xd] = param_1[0xd] + (ulonglong)(iVar19 * uVar27);
                *(int *)((longlong)param_1 + 0x74) = *(int *)((longlong)param_1 + 0x74) + iVar19;
                goto LAB_18005ccd8;
              }
            }
            *(uint *)(param_1[0x11] + (ulonglong)uVar24 * 4) =
                 (uint)*(ushort *)(param_1[4] + (ulonglong)uVar26 * 2);
            uVar24 = uVar24 + 1;
          } while (uVar24 < uVar15);
          uVar25 = uVar18 - uVar15;
          uVar24 = 0;
          if (uVar25 != 0) {
            do {
              uVar26 = (uVar24 + iVar29 + uVar14) - 1;
              if (param_12 == '\0') {
                uVar26 = (uint)*(ushort *)((longlong)param_9 + (ulonglong)uVar26 * 2);
              }
              else {
                uVar26 = param_9[uVar26];
                uVar9 = uVar26 + param_11 >> 0x10;
                if (uVar9 != *(uint *)(param_1 + 10)) {
                  param_1[7] = 0;
                  *plVar4 = 0;
                  param_1[9] = 0;
                  param_1[8] = 0;
                  *(uint *)(param_1 + 10) = uVar9;
                }
              }
              uVar26 = uVar26 + param_11;
              uVar9 = uVar26 & 0xffff;
              uVar10 = uVar9 >> 0xb;
              if (*(char *)((longlong)plVar4 + (ulonglong)uVar10) == '\0') {
                *(undefined1 *)((longlong)plVar4 + (ulonglong)uVar10) = 1;
                puVar1 = (undefined8 *)(param_1[5] + (ulonglong)(uVar10 << 8));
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
              bVar5 = *(byte *)((ulonglong)(uVar9 >> 3) + param_1[5]);
              if ((bVar5 & (&DAT_1802238e8)[(ulonglong)uVar9 & 7]) == 0) {
                *(byte *)((ulonglong)(uVar9 >> 3) + param_1[5]) =
                     bVar5 | (&DAT_1802238e8)[(ulonglong)uVar9 & 7];
                *(short *)(param_1[4] + (ulonglong)uVar9 * 2) = (short)iVar13;
                iVar13 = iVar13 + 1;
                if (uVar20 == uVar27) {
LAB_18005cefc:
                  uVar27 = uVar26 + 1;
                  uVar20 = uVar26;
                }
                else if (uVar26 == uVar27) {
                  uVar27 = uVar27 + 1;
                }
                else if (uVar26 < uVar20 || uVar27 < uVar26) {
                  iVar19 = uVar27 - uVar20;
                  uVar27 = *(uint *)(param_1 + 0x1fd);
                  uVar16 = 0;
                  if (*(int *)(param_3 + 8) != 0) {
                    do {
                      plVar2 = (longlong *)(param_6 + uVar16 * 0x10);
                      lVar17 = param_6 + uVar16 * 0x10;
                      lVar23 = *plVar2;
                      if (lVar23 != 0 && (lVar23 != 0 && iVar19 != 0)) {
                        lVar23 = lVar23 + (ulonglong)((int)plVar2[1] * uVar20);
                        lVar12 = param_3 + (ulonglong)*(byte *)(param_3 + 0x214 + uVar16) * 8;
                        bVar5 = *(byte *)(lVar12 + 0x16);
                        iVar22 = 0;
                        lVar12 = param_1[0xd] + (ulonglong)*(byte *)(lVar12 + 0x17) * 4;
                        iVar21 = iVar19;
                        do {
                          uVar28 = 0;
                          uVar10 = (uint)(bVar5 >> 2);
                          if (uVar10 != 0) {
                            do {
                              *(undefined4 *)(lVar12 + uVar28 * 4) =
                                   *(undefined4 *)(lVar23 + uVar28 * 4);
                              uVar3 = (int)uVar28 + 1;
                              uVar28 = (ulonglong)uVar3;
                            } while (uVar3 < uVar10);
                          }
                          iVar22 = iVar22 + 1;
                          lVar12 = lVar12 + (ulonglong)uVar27;
                          if (iVar22 == *(int *)(lVar17 + 0xc)) {
                            iVar22 = 0;
                            lVar23 = lVar23 + (ulonglong)*(uint *)(lVar17 + 8);
                          }
                          iVar21 = iVar21 + -1;
                        } while (iVar21 != 0);
                      }
                      uVar10 = (int)uVar16 + 1;
                      uVar16 = (ulonglong)uVar10;
                    } while (uVar10 < *(uint *)(param_3 + 8));
                  }
                  param_1[0xd] = param_1[0xd] + (ulonglong)(iVar19 * uVar27);
                  *(int *)((longlong)param_1 + 0x74) = *(int *)((longlong)param_1 + 0x74) + iVar19;
                  goto LAB_18005cefc;
                }
              }
              iVar19 = uVar24 + uVar14;
              uVar24 = uVar24 + 1;
              *(uint *)(param_1[0x11] + (ulonglong)(iVar19 - 1) * 4) =
                   (uint)*(ushort *)(param_1[4] + (ulonglong)uVar9 * 2);
            } while (uVar24 < uVar25);
          }
          if (uVar27 != uVar20) {
            iVar13 = uVar27 - uVar20;
            uVar27 = *(uint *)(param_1 + 0x1fd);
            uVar16 = 0;
            if (*(int *)(param_3 + 8) != 0) {
              do {
                plVar2 = (longlong *)(param_6 + uVar16 * 0x10);
                lVar17 = param_6 + uVar16 * 0x10;
                lVar23 = *plVar2;
                if (lVar23 != 0 && (lVar23 != 0 && iVar13 != 0)) {
                  lVar23 = lVar23 + (ulonglong)((int)plVar2[1] * uVar20);
                  lVar12 = param_3 + (ulonglong)*(byte *)(param_3 + 0x214 + uVar16) * 8;
                  bVar5 = *(byte *)(lVar12 + 0x16) >> 2;
                  iVar19 = 0;
                  lVar12 = param_1[0xd] + (ulonglong)*(byte *)(lVar12 + 0x17) * 4;
                  iVar22 = iVar13;
                  do {
                    uVar28 = 0;
                    if (bVar5 != 0) {
                      do {
                        *(undefined4 *)(lVar12 + uVar28 * 4) = *(undefined4 *)(lVar23 + uVar28 * 4);
                        uVar24 = (int)uVar28 + 1;
                        uVar28 = (ulonglong)uVar24;
                      } while (uVar24 < bVar5);
                    }
                    iVar19 = iVar19 + 1;
                    lVar12 = lVar12 + (ulonglong)uVar27;
                    if (iVar19 == *(int *)(lVar17 + 0xc)) {
                      iVar19 = 0;
                      lVar23 = lVar23 + (ulonglong)*(uint *)(lVar17 + 8);
                    }
                    iVar22 = iVar22 + -1;
                  } while (iVar22 != 0);
                }
                uVar24 = (int)uVar16 + 1;
                uVar16 = (ulonglong)uVar24;
              } while (uVar24 < *(uint *)(param_3 + 8));
            }
            param_1[0xd] = param_1[0xd] + (ulonglong)(iVar13 * uVar27);
            *(int *)((longlong)param_1 + 0x74) = *(int *)((longlong)param_1 + 0x74) + iVar13;
          }
        }
        iVar29 = uVar25 + iVar29;
        param_1[0x11] = param_1[0x11] + (ulonglong)uVar18 * 4;
        local_70 = (uVar15 - uVar18) + local_70;
        iVar13 = uVar18 + *(int *)((longlong)param_1 + 0x94);
        *(int *)((longlong)param_1 + 0x94) = iVar13;
      } while (uVar14 <= local_70);
    }
  }
  return;
}

