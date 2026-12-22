/*
 * FUN_18005ac90 at 18005ac90
 * undefined FUN_18005ac90(void)
 * Address ranges: 18005ac90-18005b9c3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18005ac90(longlong *param_1,int param_2,longlong param_3,char param_4,undefined8 param_5,
                  undefined8 *param_6,uint param_7,uint param_8,char param_9,undefined1 param_10,
                  undefined1 param_11)

{
  undefined8 *puVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  undefined8 *puVar5;
  byte bVar6;
  longlong lVar7;
  code *pcVar8;
  longlong lVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  ulonglong uVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  undefined8 *puVar17;
  uint uVar18;
  ulonglong uVar19;
  longlong lVar20;
  uint uVar21;
  int iVar22;
  int iVar23;
  undefined8 uVar24;
  
  iVar10 = 0;
  if (param_2 - 1U < 2) {
    uVar12 = 1;
    if (param_2 == 2) {
      uVar12 = 2;
    }
LAB_18005b718:
    if (uVar12 == 0) {
                    /* WARNING: Does not return */
      pcVar8 = (code *)SoftwareBreakpoint(0xf004,0x18005b720);
      (*pcVar8)();
    }
    uVar11 = 0;
    if (uVar12 != 0) {
      uVar11 = param_8 / uVar12;
    }
    for (uVar11 = uVar11 * uVar12; uVar11 != 0; uVar11 = uVar11 - uVar18) {
      iVar23 = (int)param_1[0xe] + *(int *)((longlong)param_1 + 0x74);
      if (0x1000U - iVar23 < 0x10) {
        (**(code **)(*param_1 + 0x1d8))(param_1,1);
        iVar23 = 0;
      }
      if (uVar12 == 0) {
                    /* WARNING: Does not return */
        pcVar8 = (code *)SoftwareBreakpoint(0xf004,0x18005b774);
        (*pcVar8)();
      }
      uVar18 = 0;
      if (uVar12 != 0) {
        uVar18 = (0x1000U - iVar23) / uVar12;
      }
      uVar18 = (0x1000 - ((0x1000U - iVar23) - uVar18 * uVar12)) - iVar23;
      if (uVar11 < uVar18) {
        uVar18 = uVar11;
      }
      if (param_4 == '\0') {
        (**(code **)(*param_1 + 0x1e8))
                  (param_1,param_2,param_5,*(undefined4 *)(param_3 + 0xc),uVar18,0,param_11);
      }
      else {
        (**(code **)(*param_1 + 0x1e0))
                  (param_1,param_2,param_3,param_5,*(undefined4 *)(param_3 + 0xc),uVar18,0,param_10)
        ;
      }
      uVar15 = *(uint *)(param_1 + 0x1fd);
      if (param_9 == '\0') {
        if (param_7 == uVar15) {
          uVar21 = uVar15 * uVar18;
          puVar17 = (undefined8 *)((longlong)param_6 + (ulonglong)(iVar10 * uVar15));
          puVar1 = (undefined8 *)param_1[0xd];
          for (uVar15 = uVar21 >> 4; uVar15 != 0; uVar15 = uVar15 - 1) {
            puVar5 = puVar17 + 1;
            uVar24 = *puVar17;
            puVar17 = puVar17 + 2;
            puVar1[1] = *puVar5;
            *puVar1 = uVar24;
            puVar1 = puVar1 + 2;
          }
          uVar15 = uVar21 >> 2 & 3;
          uVar13 = 0;
          if (uVar15 != 0) {
            do {
              *(undefined4 *)((longlong)puVar1 + uVar13 * 4) =
                   *(undefined4 *)((longlong)puVar17 + uVar13 * 4);
              uVar16 = (int)uVar13 + 1;
              uVar13 = (ulonglong)uVar16;
            } while (uVar16 < uVar15);
          }
          lVar9 = param_1[0xd] + (ulonglong)uVar21;
          goto LAB_18005b910;
        }
        if (uVar18 != 0) {
          uVar21 = iVar10 * param_7;
          uVar4 = uVar15 >> 2 & 3;
          uVar16 = uVar18;
          do {
            puVar17 = (undefined8 *)((longlong)param_6 + (ulonglong)uVar21);
            puVar1 = (undefined8 *)param_1[0xd];
            for (uVar3 = uVar15 >> 4; uVar3 != 0; uVar3 = uVar3 - 1) {
              puVar5 = puVar17 + 1;
              uVar24 = *puVar17;
              puVar17 = puVar17 + 2;
              puVar1[1] = *puVar5;
              *puVar1 = uVar24;
              puVar1 = puVar1 + 2;
            }
            uVar13 = 0;
            if (uVar4 != 0) {
              do {
                *(undefined4 *)((longlong)puVar1 + uVar13 * 4) =
                     *(undefined4 *)((longlong)puVar17 + uVar13 * 4);
                uVar3 = (int)uVar13 + 1;
                uVar13 = (ulonglong)uVar3;
              } while (uVar3 < uVar4);
            }
            uVar21 = uVar21 + param_7;
            uVar16 = uVar16 - 1;
            param_1[0xd] = param_1[0xd] + (ulonglong)uVar15;
          } while (uVar16 != 0);
        }
      }
      else {
        uVar13 = 0;
        if (*(int *)(param_3 + 8) != 0) {
          do {
            lVar9 = param_6[uVar13 * 2];
            if (lVar9 != 0 && (lVar9 != 0 && uVar18 != 0)) {
              lVar20 = param_3 + (ulonglong)*(byte *)(param_3 + 0x214 + uVar13) * 8;
              lVar9 = lVar9 + (ulonglong)(uint)((int)(param_6 + uVar13 * 2)[1] * iVar10);
              bVar2 = *(byte *)(lVar20 + 0x16) >> 2;
              lVar20 = param_1[0xd] + (ulonglong)*(byte *)(lVar20 + 0x17) * 4;
              iVar23 = 0;
              uVar21 = uVar18;
              do {
                uVar19 = 0;
                if (bVar2 != 0) {
                  do {
                    *(undefined4 *)(lVar20 + uVar19 * 4) = *(undefined4 *)(lVar9 + uVar19 * 4);
                    uVar16 = (int)uVar19 + 1;
                    uVar19 = (ulonglong)uVar16;
                  } while (uVar16 < bVar2);
                }
                iVar23 = iVar23 + 1;
                lVar20 = lVar20 + (ulonglong)uVar15;
                if (iVar23 == *(int *)((longlong)param_6 + uVar13 * 0x10 + 0xc)) {
                  iVar23 = 0;
                  lVar9 = lVar9 + (ulonglong)*(uint *)(param_6 + uVar13 * 2 + 1);
                }
                uVar21 = uVar21 - 1;
              } while (uVar21 != 0);
            }
            uVar21 = (int)uVar13 + 1;
            uVar13 = (ulonglong)uVar21;
          } while (uVar21 < *(uint *)(param_3 + 8));
        }
        lVar9 = param_1[0xd] + (ulonglong)(uVar15 * uVar18);
LAB_18005b910:
        param_1[0xd] = lVar9;
      }
      iVar10 = uVar18 + iVar10;
      *(uint *)((longlong)param_1 + 0x74) = *(int *)((longlong)param_1 + 0x74) + uVar18;
    }
  }
  else {
    if (param_2 == 3) {
      uVar11 = 2;
    }
    else {
      uVar12 = 3;
      uVar11 = 3;
      if (param_2 == 4) goto LAB_18005b718;
      if (param_2 != 5) {
        if (param_2 != 6 || param_8 < 3) {
          return;
        }
        param_8 = param_8 - 2;
        if (param_8 == 0) {
          return;
        }
        iVar10 = *(int *)((longlong)param_1 + 0x94);
        iVar23 = 1;
        do {
          iVar14 = (int)param_1[0xe] + *(int *)((longlong)param_1 + 0x74);
          if ((0x1000U - iVar14 < 0x10) ||
             (iVar10 = iVar10 + (int)param_1[0x12], 0x1000U - iVar10 < 0x10)) {
            (**(code **)(*param_1 + 0x1d8))(param_1,1);
            iVar14 = 0;
            iVar10 = 0;
          }
          uVar11 = (0x1000U - iVar10) / 3;
          uVar12 = 0xffeU - iVar14;
          if (uVar11 <= 0xffeU - iVar14) {
            uVar12 = uVar11;
          }
          if (param_8 < uVar12) {
            uVar12 = param_8;
          }
          iVar10 = uVar12 * 3;
          if (param_4 == '\0') {
            (**(code **)(*param_1 + 0x1e8))
                      (param_1,4,param_5,*(undefined4 *)(param_3 + 0xc),uVar12 + 2,iVar10,0);
          }
          else {
            (**(code **)(*param_1 + 0x1e0))
                      (param_1,4,param_3,param_5,*(undefined4 *)(param_3 + 0xc),uVar12 + 2,iVar10,
                       param_10);
          }
          uVar11 = *(uint *)(param_1 + 0x1fd);
          if (param_9 == '\0') {
            puVar17 = (undefined8 *)param_1[0xd];
            uVar18 = uVar11 >> 4;
            puVar1 = param_6;
            if (param_7 == uVar11) {
              for (; uVar18 != 0; uVar18 = uVar18 - 1) {
                uVar24 = *puVar1;
                puVar17[1] = puVar1[1];
                *puVar17 = uVar24;
                puVar17 = puVar17 + 2;
                puVar1 = puVar1 + 2;
              }
              uVar18 = uVar11 >> 2 & 3;
              uVar13 = 0;
              if (uVar18 != 0) {
                do {
                  *(undefined4 *)((longlong)puVar17 + uVar13 * 4) =
                       *(undefined4 *)((longlong)puVar1 + uVar13 * 4);
                  uVar15 = (int)uVar13 + 1;
                  uVar13 = (ulonglong)uVar15;
                } while (uVar15 < uVar18);
              }
            }
            else {
              for (; uVar18 != 0; uVar18 = uVar18 - 1) {
                uVar24 = *puVar1;
                puVar17[1] = puVar1[1];
                *puVar17 = uVar24;
                puVar17 = puVar17 + 2;
                puVar1 = puVar1 + 2;
              }
              uVar18 = uVar11 >> 2 & 3;
              uVar13 = 0;
              if (uVar18 != 0) {
                do {
                  *(undefined4 *)((longlong)puVar17 + uVar13 * 4) =
                       *(undefined4 *)((longlong)puVar1 + uVar13 * 4);
                  uVar15 = (int)uVar13 + 1;
                  uVar13 = (ulonglong)uVar15;
                } while (uVar15 < uVar18);
              }
            }
            puVar17 = (undefined8 *)(param_1[0xd] + (ulonglong)uVar11);
            param_1[0xd] = (longlong)puVar17;
            *(int *)((longlong)param_1 + 0x74) = *(int *)((longlong)param_1 + 0x74) + 1;
            uVar11 = *(uint *)(param_1 + 0x1fd);
            uVar18 = uVar11 >> 4;
            if (param_7 == uVar11) {
              puVar1 = (undefined8 *)((longlong)param_6 + (ulonglong)(uVar11 * iVar23));
              for (; uVar18 != 0; uVar18 = uVar18 - 1) {
                puVar5 = puVar1 + 1;
                uVar24 = *puVar1;
                puVar1 = puVar1 + 2;
                puVar17[1] = *puVar5;
                *puVar17 = uVar24;
                puVar17 = puVar17 + 2;
              }
              uVar18 = uVar11 >> 2 & 3;
              uVar13 = 0;
              if (uVar18 != 0) {
                do {
                  *(undefined4 *)((longlong)puVar17 + uVar13 * 4) =
                       *(undefined4 *)((longlong)puVar1 + uVar13 * 4);
                  uVar15 = (int)uVar13 + 1;
                  uVar13 = (ulonglong)uVar15;
                } while (uVar15 < uVar18);
              }
            }
            else {
              puVar1 = (undefined8 *)((longlong)param_6 + (ulonglong)(iVar23 * param_7));
              for (; uVar18 != 0; uVar18 = uVar18 - 1) {
                puVar5 = puVar1 + 1;
                uVar24 = *puVar1;
                puVar1 = puVar1 + 2;
                puVar17[1] = *puVar5;
                *puVar17 = uVar24;
                puVar17 = puVar17 + 2;
              }
              uVar18 = uVar11 >> 2 & 3;
              uVar13 = 0;
              if (uVar18 != 0) {
                do {
                  *(undefined4 *)((longlong)puVar17 + uVar13 * 4) =
                       *(undefined4 *)((longlong)puVar1 + uVar13 * 4);
                  uVar15 = (int)uVar13 + 1;
                  uVar13 = (ulonglong)uVar15;
                } while (uVar15 < uVar18);
              }
            }
            puVar17 = (undefined8 *)(param_1[0xd] + (ulonglong)uVar11);
            param_1[0xd] = (longlong)puVar17;
            *(int *)((longlong)param_1 + 0x74) = *(int *)((longlong)param_1 + 0x74) + 1;
            uVar11 = *(uint *)(param_1 + 0x1fd);
            if (param_7 == uVar11) {
              uVar18 = uVar11 * uVar12;
              puVar1 = (undefined8 *)((longlong)param_6 + (ulonglong)(uVar11 * (iVar23 + 1)));
              for (uVar11 = uVar18 >> 4; uVar11 != 0; uVar11 = uVar11 - 1) {
                puVar5 = puVar1 + 1;
                uVar24 = *puVar1;
                puVar1 = puVar1 + 2;
                puVar17[1] = *puVar5;
                *puVar17 = uVar24;
                puVar17 = puVar17 + 2;
              }
              uVar11 = uVar18 >> 2 & 3;
              uVar13 = 0;
              if (uVar11 != 0) {
                do {
                  *(undefined4 *)((longlong)puVar17 + uVar13 * 4) =
                       *(undefined4 *)((longlong)puVar1 + uVar13 * 4);
                  uVar15 = (int)uVar13 + 1;
                  uVar13 = (ulonglong)uVar15;
                } while (uVar15 < uVar11);
              }
              lVar9 = param_1[0xd] + (ulonglong)uVar18;
              goto LAB_18005b1a0;
            }
            if (uVar12 != 0) {
              uVar18 = iVar23 * param_7;
              uVar21 = uVar11 >> 2 & 3;
              uVar15 = uVar12;
              do {
                uVar18 = param_7 + uVar18;
                puVar1 = (undefined8 *)((longlong)param_6 + (ulonglong)uVar18);
                for (uVar16 = uVar11 >> 4; uVar16 != 0; uVar16 = uVar16 - 1) {
                  puVar5 = puVar1 + 1;
                  uVar24 = *puVar1;
                  puVar1 = puVar1 + 2;
                  puVar17[1] = *puVar5;
                  *puVar17 = uVar24;
                  puVar17 = puVar17 + 2;
                }
                uVar13 = 0;
                if (uVar21 != 0) {
                  do {
                    *(undefined4 *)((longlong)puVar17 + uVar13 * 4) =
                         *(undefined4 *)((longlong)puVar1 + uVar13 * 4);
                    uVar16 = (int)uVar13 + 1;
                    uVar13 = (ulonglong)uVar16;
                  } while (uVar16 < uVar21);
                }
                uVar15 = uVar15 - 1;
                puVar17 = (undefined8 *)(param_1[0xd] + (ulonglong)uVar11);
                param_1[0xd] = (longlong)puVar17;
              } while (uVar15 != 0);
            }
          }
          else {
            uVar18 = *(uint *)(param_3 + 8);
            uVar13 = 0;
            if (uVar18 != 0) {
              do {
                lVar9 = param_6[uVar13 * 2];
                if (lVar9 != 0) {
                  lVar20 = param_3 + (ulonglong)*(byte *)(param_3 + 0x214 + uVar13) * 8;
                  bVar6 = *(byte *)(lVar20 + 0x16) >> 2;
                  bVar2 = *(byte *)(lVar20 + 0x17);
                  lVar20 = param_1[0xd];
                  uVar19 = 0;
                  if (bVar6 != 0) {
                    do {
                      *(undefined4 *)(lVar20 + (ulonglong)bVar2 * 4 + uVar19 * 4) =
                           *(undefined4 *)(lVar9 + uVar19 * 4);
                      uVar18 = (int)uVar19 + 1;
                      uVar19 = (ulonglong)uVar18;
                    } while (uVar18 < bVar6);
                    uVar18 = *(uint *)(param_3 + 8);
                  }
                }
                uVar15 = (int)uVar13 + 1;
                uVar13 = (ulonglong)uVar15;
              } while (uVar15 < uVar18);
            }
            uVar18 = *(uint *)(param_1 + 0x1fd);
            param_1[0xd] = param_1[0xd] + (ulonglong)uVar11;
            *(int *)((longlong)param_1 + 0x74) = *(int *)((longlong)param_1 + 0x74) + 1;
            uVar11 = *(uint *)(param_3 + 8);
            uVar13 = 0;
            if (uVar11 != 0) {
              do {
                lVar9 = param_6[uVar13 * 2];
                if (lVar9 != 0) {
                  lVar20 = param_3 + (ulonglong)*(byte *)(param_3 + 0x214 + uVar13) * 8;
                  bVar6 = *(byte *)(lVar20 + 0x16) >> 2;
                  lVar7 = (param_6 + uVar13 * 2)[1];
                  bVar2 = *(byte *)(lVar20 + 0x17);
                  lVar20 = param_1[0xd];
                  uVar19 = 0;
                  if (bVar6 != 0) {
                    do {
                      *(undefined4 *)(lVar20 + (ulonglong)bVar2 * 4 + uVar19 * 4) =
                           *(undefined4 *)
                            (lVar9 + (ulonglong)(uint)((int)lVar7 * iVar23) + uVar19 * 4);
                      uVar11 = (int)uVar19 + 1;
                      uVar19 = (ulonglong)uVar11;
                    } while (uVar11 < bVar6);
                    uVar11 = *(uint *)(param_3 + 8);
                  }
                }
                uVar15 = (int)uVar13 + 1;
                uVar13 = (ulonglong)uVar15;
              } while (uVar15 < uVar11);
            }
            uVar11 = *(uint *)(param_1 + 0x1fd);
            param_1[0xd] = param_1[0xd] + (ulonglong)uVar18;
            *(int *)((longlong)param_1 + 0x74) = *(int *)((longlong)param_1 + 0x74) + 1;
            uVar13 = 0;
            if (*(int *)(param_3 + 8) != 0) {
              do {
                lVar9 = param_6[uVar13 * 2];
                if (lVar9 != 0 && (lVar9 != 0 && uVar12 != 0)) {
                  lVar20 = param_3 + (ulonglong)*(byte *)(param_3 + 0x214 + uVar13) * 8;
                  lVar9 = lVar9 + (ulonglong)(uint)((int)(param_6 + uVar13 * 2)[1] * (iVar23 + 1));
                  bVar2 = *(byte *)(lVar20 + 0x16) >> 2;
                  lVar20 = param_1[0xd] + (ulonglong)*(byte *)(lVar20 + 0x17) * 4;
                  iVar14 = 0;
                  uVar18 = uVar12;
                  do {
                    uVar19 = 0;
                    if (bVar2 != 0) {
                      do {
                        *(undefined4 *)(lVar20 + uVar19 * 4) = *(undefined4 *)(lVar9 + uVar19 * 4);
                        uVar15 = (int)uVar19 + 1;
                        uVar19 = (ulonglong)uVar15;
                      } while (uVar15 < bVar2);
                    }
                    iVar14 = iVar14 + 1;
                    lVar20 = lVar20 + (ulonglong)uVar11;
                    if (iVar14 == *(int *)((longlong)param_6 + uVar13 * 0x10 + 0xc)) {
                      iVar14 = 0;
                      lVar9 = lVar9 + (ulonglong)*(uint *)(param_6 + uVar13 * 2 + 1);
                    }
                    uVar18 = uVar18 - 1;
                  } while (uVar18 != 0);
                }
                uVar18 = (int)uVar13 + 1;
                uVar13 = (ulonglong)uVar18;
              } while (uVar18 < *(uint *)(param_3 + 8));
            }
            lVar9 = param_1[0xd] + (ulonglong)(uVar11 * uVar12);
LAB_18005b1a0:
            param_1[0xd] = lVar9;
          }
          iVar14 = *(int *)((longlong)param_1 + 0x74);
          *(uint *)((longlong)param_1 + 0x74) = iVar14 + uVar12;
          uVar11 = 0;
          if (uVar12 != 0) {
            do {
              *(uint *)param_1[0x11] = iVar14 + -1 + uVar11;
              iVar22 = iVar14 + uVar11;
              uVar11 = uVar11 + 1;
              *(int *)(param_1[0x11] + 4) = iVar22;
              *(int *)(param_1[0x11] + 8) = iVar14 + -2;
              param_1[0x11] = param_1[0x11] + 0xc;
            } while (uVar11 < uVar12);
          }
          param_8 = param_8 - uVar12;
          iVar23 = uVar12 + iVar23;
          iVar10 = iVar10 + *(int *)((longlong)param_1 + 0x94);
          *(int *)((longlong)param_1 + 0x94) = iVar10;
          if (param_8 == 0) {
            return;
          }
        } while( true );
      }
    }
    if (uVar11 <= param_8) {
      uVar12 = uVar11 - 1;
      do {
        iVar23 = (int)param_1[0xe] + *(int *)((longlong)param_1 + 0x74);
        if (0x1000U - iVar23 < 0x10) {
          (**(code **)(*param_1 + 0x1d8))(param_1,1);
          iVar23 = 0;
        }
        uVar18 = 0x1000U - iVar23 & 0xfffffffe;
        if (param_8 < uVar18) {
          uVar18 = param_8;
        }
        if (param_4 == '\0') {
          (**(code **)(*param_1 + 0x1e8))
                    (param_1,param_2,param_5,*(undefined4 *)(param_3 + 0xc),uVar18,0,0);
        }
        else {
          (**(code **)(*param_1 + 0x1e0))
                    (param_1,param_2,param_3,param_5,*(undefined4 *)(param_3 + 0xc),uVar18,0,
                     param_10);
        }
        (**(code **)(*param_1 + 0x1d8))(param_1,0);
        uVar15 = *(uint *)(param_1 + 0x1fd);
        if (param_9 == '\0') {
          if (param_7 == uVar15) {
            uVar21 = uVar15 * uVar12;
            puVar17 = (undefined8 *)((longlong)param_6 + (ulonglong)(iVar10 * uVar15));
            puVar1 = (undefined8 *)param_1[0xd];
            for (uVar15 = uVar21 >> 4; uVar15 != 0; uVar15 = uVar15 - 1) {
              puVar5 = puVar17 + 1;
              uVar24 = *puVar17;
              puVar17 = puVar17 + 2;
              puVar1[1] = *puVar5;
              *puVar1 = uVar24;
              puVar1 = puVar1 + 2;
            }
            uVar15 = uVar21 >> 2 & 3;
            uVar13 = 0;
            if (uVar15 != 0) {
              do {
                *(undefined4 *)((longlong)puVar1 + uVar13 * 4) =
                     *(undefined4 *)((longlong)puVar17 + uVar13 * 4);
                uVar16 = (int)uVar13 + 1;
                uVar13 = (ulonglong)uVar16;
              } while (uVar16 < uVar15);
            }
            puVar17 = (undefined8 *)(param_1[0xd] + (ulonglong)uVar21);
            param_1[0xd] = (longlong)puVar17;
          }
          else {
            uVar21 = 0;
            uVar16 = iVar10 * param_7;
            uVar4 = uVar15 >> 2 & 3;
            do {
              puVar17 = (undefined8 *)((longlong)param_6 + (ulonglong)uVar16);
              puVar1 = (undefined8 *)param_1[0xd];
              for (uVar3 = uVar15 >> 4; uVar3 != 0; uVar3 = uVar3 - 1) {
                puVar5 = puVar17 + 1;
                uVar24 = *puVar17;
                puVar17 = puVar17 + 2;
                puVar1[1] = *puVar5;
                *puVar1 = uVar24;
                puVar1 = puVar1 + 2;
              }
              uVar13 = 0;
              if (uVar4 != 0) {
                do {
                  *(undefined4 *)((longlong)puVar1 + uVar13 * 4) =
                       *(undefined4 *)((longlong)puVar17 + uVar13 * 4);
                  uVar3 = (int)uVar13 + 1;
                  uVar13 = (ulonglong)uVar3;
                } while (uVar3 < uVar4);
              }
              uVar21 = uVar21 + 1;
              uVar16 = uVar16 + param_7;
              puVar17 = (undefined8 *)(param_1[0xd] + (ulonglong)uVar15);
              param_1[0xd] = (longlong)puVar17;
            } while (uVar21 < uVar12);
          }
          iVar23 = uVar18 - uVar12;
          *(uint *)((longlong)param_1 + 0x74) = *(int *)((longlong)param_1 + 0x74) + (uVar11 - 1);
          uVar15 = *(uint *)(param_1 + 0x1fd);
          iVar14 = (uVar11 - 1) + iVar10;
          if (param_7 == uVar15) {
            uVar21 = iVar23 * uVar15;
            puVar1 = (undefined8 *)((longlong)param_6 + (ulonglong)(uVar15 * iVar14));
            for (uVar15 = uVar21 >> 4; uVar15 != 0; uVar15 = uVar15 - 1) {
              puVar5 = puVar1 + 1;
              uVar24 = *puVar1;
              puVar1 = puVar1 + 2;
              puVar17[1] = *puVar5;
              *puVar17 = uVar24;
              puVar17 = puVar17 + 2;
            }
            uVar15 = uVar21 >> 2 & 3;
            uVar13 = 0;
            if (uVar15 != 0) {
              do {
                *(undefined4 *)((longlong)puVar17 + uVar13 * 4) =
                     *(undefined4 *)((longlong)puVar1 + uVar13 * 4);
                uVar16 = (int)uVar13 + 1;
                uVar13 = (ulonglong)uVar16;
              } while (uVar16 < uVar15);
            }
            param_1[0xd] = param_1[0xd] + (ulonglong)uVar21;
          }
          else if (iVar23 != 0) {
            uVar21 = iVar14 * param_7;
            uVar16 = uVar15 >> 2 & 3;
            iVar14 = iVar23;
            do {
              puVar1 = (undefined8 *)((longlong)param_6 + (ulonglong)uVar21);
              for (uVar4 = uVar15 >> 4; uVar4 != 0; uVar4 = uVar4 - 1) {
                puVar5 = puVar1 + 1;
                uVar24 = *puVar1;
                puVar1 = puVar1 + 2;
                puVar17[1] = *puVar5;
                *puVar17 = uVar24;
                puVar17 = puVar17 + 2;
              }
              uVar13 = 0;
              if (uVar16 != 0) {
                do {
                  *(undefined4 *)((longlong)puVar17 + uVar13 * 4) =
                       *(undefined4 *)((longlong)puVar1 + uVar13 * 4);
                  uVar4 = (int)uVar13 + 1;
                  uVar13 = (ulonglong)uVar4;
                } while (uVar4 < uVar16);
              }
              uVar21 = uVar21 + param_7;
              iVar14 = iVar14 + -1;
              puVar17 = (undefined8 *)(param_1[0xd] + (ulonglong)uVar15);
              param_1[0xd] = (longlong)puVar17;
            } while (iVar14 != 0);
          }
          iVar23 = *(int *)((longlong)param_1 + 0x74) + iVar23;
        }
        else {
          uVar13 = 0;
          if (*(int *)(param_3 + 8) != 0) {
            do {
              lVar9 = param_6[uVar13 * 2];
              if (lVar9 != 0) {
                uVar21 = 0;
                lVar9 = lVar9 + (ulonglong)(uint)((int)(param_6 + uVar13 * 2)[1] * iVar10);
                lVar20 = param_3 + (ulonglong)*(byte *)(param_3 + 0x214 + uVar13) * 8;
                bVar2 = *(byte *)(lVar20 + 0x16) >> 2;
                iVar23 = 0;
                lVar20 = param_1[0xd] + (ulonglong)*(byte *)(lVar20 + 0x17) * 4;
                do {
                  uVar19 = 0;
                  if (bVar2 != 0) {
                    do {
                      *(undefined4 *)(lVar20 + uVar19 * 4) = *(undefined4 *)(lVar9 + uVar19 * 4);
                      uVar16 = (int)uVar19 + 1;
                      uVar19 = (ulonglong)uVar16;
                    } while (uVar16 < bVar2);
                  }
                  iVar23 = iVar23 + 1;
                  lVar20 = lVar20 + (ulonglong)uVar15;
                  if (iVar23 == *(int *)((longlong)param_6 + uVar13 * 0x10 + 0xc)) {
                    iVar23 = 0;
                    lVar9 = lVar9 + (ulonglong)*(uint *)(param_6 + uVar13 * 2 + 1);
                  }
                  uVar21 = uVar21 + 1;
                } while (uVar21 < uVar12);
              }
              uVar21 = (int)uVar13 + 1;
              uVar13 = (ulonglong)uVar21;
            } while (uVar21 < *(uint *)(param_3 + 8));
          }
          uVar21 = *(uint *)(param_1 + 0x1fd);
          iVar23 = uVar18 - uVar12;
          param_1[0xd] = param_1[0xd] + (ulonglong)(uVar15 * uVar12);
          *(uint *)((longlong)param_1 + 0x74) = *(int *)((longlong)param_1 + 0x74) + (uVar11 - 1);
          uVar13 = 0;
          if (*(int *)(param_3 + 8) != 0) {
            do {
              lVar9 = param_6[uVar13 * 2];
              if (lVar9 != 0 && (lVar9 != 0 && iVar23 != 0)) {
                lVar20 = param_3 + (ulonglong)*(byte *)(param_3 + 0x214 + uVar13) * 8;
                lVar9 = lVar9 + (ulonglong)
                                ((int)(param_6 + uVar13 * 2)[1] * ((uVar11 - 1) + iVar10));
                bVar2 = *(byte *)(lVar20 + 0x16) >> 2;
                lVar20 = param_1[0xd] + (ulonglong)*(byte *)(lVar20 + 0x17) * 4;
                iVar14 = 0;
                iVar22 = iVar23;
                do {
                  uVar19 = 0;
                  if (bVar2 != 0) {
                    do {
                      *(undefined4 *)(lVar20 + uVar19 * 4) = *(undefined4 *)(lVar9 + uVar19 * 4);
                      uVar15 = (int)uVar19 + 1;
                      uVar19 = (ulonglong)uVar15;
                    } while (uVar15 < bVar2);
                  }
                  iVar14 = iVar14 + 1;
                  lVar20 = lVar20 + (ulonglong)uVar21;
                  if (iVar14 == *(int *)((longlong)param_6 + uVar13 * 0x10 + 0xc)) {
                    iVar14 = 0;
                    lVar9 = lVar9 + (ulonglong)*(uint *)(param_6 + uVar13 * 2 + 1);
                  }
                  iVar22 = iVar22 + -1;
                } while (iVar22 != 0);
              }
              uVar15 = (int)uVar13 + 1;
              uVar13 = (ulonglong)uVar15;
            } while (uVar15 < *(uint *)(param_3 + 8));
          }
          param_1[0xd] = param_1[0xd] + (ulonglong)(iVar23 * uVar21);
          iVar23 = *(int *)((longlong)param_1 + 0x74) + iVar23;
        }
        *(int *)((longlong)param_1 + 0x74) = iVar23;
        param_8 = (uVar12 - uVar18) + param_8;
        iVar10 = (1 - uVar11) + iVar10 + uVar18;
      } while (uVar11 <= param_8);
    }
  }
  return;
}

