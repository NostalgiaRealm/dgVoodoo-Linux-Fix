/*
 * FUN_180060338 at 180060338
 * ulonglong __fastcall FUN_180060338(longlong * param_1, int param_2, longlong param_3, char param_4, undefined8 param_5, longlong param_6, uint param_7, undefined8 param_8, uint * param_9, uint param_10, int param_11, char param_12, char param_13, undefined1 param_14, undefined1 param_15)
 * Address ranges: 180060338-180062dcc
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_180060338(longlong *param_1,int param_2,longlong param_3,char param_4,
                       undefined8 param_5,longlong param_6,uint param_7,undefined8 param_8,
                       uint *param_9,uint param_10,int param_11,char param_12,char param_13,
                       undefined1 param_14,undefined1 param_15)

{
  byte bVar1;
  undefined8 uVar2;
  uint uVar3;
  uint uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  int iVar9;
  longlong lVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  undefined4 in_register_00000014;
  uint uVar14;
  int iVar15;
  undefined8 *puVar16;
  longlong *plVar17;
  longlong *plVar18;
  int iVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  undefined8 *puVar23;
  int iVar24;
  uint local_res10;
  uint in_stack_ffffffffffffff58;
  int local_98;
  uint local_94;
  uint local_90;
  uint local_8c;
  uint local_88;
  uint local_84;
  int local_80;
  uint local_70;
  uint local_6c;
  ulonglong local_68;
  
  uVar6 = CONCAT44(in_register_00000014,param_2);
  uVar5 = 0;
  local_80 = 0;
  uVar14 = 3;
  local_90 = 3;
  plVar18 = param_1 + 6;
  for (lVar10 = 8; lVar10 != 0; lVar10 = lVar10 + -1) {
    *(undefined4 *)plVar18 = 0;
    plVar18 = (longlong *)((longlong)plVar18 + 4);
  }
  if ((param_2 == 1) || (param_2 == 2)) {
    local_90 = (param_2 == 2) + 1;
LAB_18006251e:
    uVar5 = (ulonglong)param_10 / (ulonglong)local_90;
    uVar14 = param_10 - param_10 % local_90;
    if (uVar14 != 0) {
      iVar15 = *(int *)((longlong)param_1 + 0x94);
      do {
        if (((uint)((0x1000 - (int)param_1[0xe]) - *(int *)((longlong)param_1 + 0x74)) < 0x10) ||
           (iVar15 = iVar15 + (int)param_1[0x12], 0x1000U - iVar15 < 0x10)) {
          (**(code **)(*param_1 + 0x1d8))();
          iVar15 = 0;
        }
        uVar4 = (0x1000 - (0x1000U - iVar15) % local_90) - iVar15;
        uVar20 = uVar14;
        if (uVar4 <= uVar14) {
          uVar20 = uVar4;
        }
        if (param_4 == '\0') {
          (**(code **)(*param_1 + 0x1e8))
                    (param_1,param_2,param_5,*(undefined4 *)(param_3 + 0xc),uVar20,uVar20,param_15);
        }
        else {
          (**(code **)(*param_1 + 0x1e0))
                    (param_1,param_2,param_3,param_5,*(undefined4 *)(param_3 + 0xc),uVar20,uVar20,
                     param_14);
        }
        iVar15 = *(int *)((longlong)param_1 + 0x74);
        uVar3 = 0;
        uVar4 = 0;
        param_8._0_4_ = iVar15;
        if (param_13 == '\0') {
          uVar5 = 0;
          if (uVar20 != 0) {
            do {
              uVar6 = (ulonglong)(uint)(local_80 + (int)uVar5);
              if (param_12 == '\0') {
                uVar12 = (uint)*(ushort *)((longlong)param_9 + uVar6 * 2);
              }
              else {
                uVar12 = param_9[uVar6];
                uVar11 = param_11 + uVar12 >> 0x10;
                if (uVar11 != *(uint *)(param_1 + 10)) {
                  plVar18 = param_1 + 6;
                  for (lVar10 = 8; lVar10 != 0; lVar10 = lVar10 + -1) {
                    *(undefined4 *)plVar18 = 0;
                    plVar18 = (longlong *)((longlong)plVar18 + 4);
                  }
                  *(uint *)(param_1 + 10) = uVar11;
                }
              }
              uVar12 = param_11 + uVar12;
              uVar13 = uVar12 & 0xffff;
              uVar11 = uVar13 >> 0xb;
              if (*(char *)((ulonglong)uVar11 + 0x30 + (longlong)param_1) == '\0') {
                *(undefined1 *)((ulonglong)uVar11 + 0x30 + (longlong)param_1) = 1;
                FUN_1800fa68c((undefined1 *)((ulonglong)(uVar11 << 8) + param_1[5]),0,0x100);
                iVar15 = (uint)param_8;
              }
              bVar1 = *(byte *)((ulonglong)(uVar13 >> 3) + param_1[5]);
              if (((&DAT_1800ffa90)[uVar12 & 7] & bVar1) == 0) {
                *(byte *)((ulonglong)(uVar13 >> 3) + param_1[5]) =
                     bVar1 | (&DAT_1800ffa90)[uVar12 & 7];
                *(short *)(param_1[4] + (ulonglong)uVar13 * 2) = (short)iVar15;
                iVar15 = iVar15 + 1;
                param_8._0_4_ = iVar15;
                if (uVar3 == uVar4) {
LAB_180062c27:
                  uVar4 = uVar12 + 1;
                  uVar3 = uVar12;
                }
                else if (uVar12 == uVar4) {
                  uVar4 = uVar4 + 1;
                }
                else if ((uVar12 < uVar3) || (uVar4 < uVar12)) {
                  uVar11 = *(uint *)(param_1 + 0x1fd);
                  iVar9 = uVar4 - uVar3;
                  if (param_7 == uVar11) {
                    uVar21 = iVar9 * uVar11;
                    puVar23 = (undefined8 *)param_1[0xd];
                    puVar16 = (undefined8 *)((ulonglong)(uVar3 * uVar11) + param_6);
                    for (uVar4 = uVar21 >> 4; uVar4 != 0; uVar4 = uVar4 - 1) {
                      uVar2 = puVar16[1];
                      *puVar23 = *puVar16;
                      puVar23[1] = uVar2;
                      puVar23 = puVar23 + 2;
                      puVar16 = puVar16 + 2;
                    }
                    uVar4 = uVar21 >> 2 & 3;
                    if (uVar4 != 0) {
                      uVar6 = 0;
                      do {
                        *(undefined4 *)((longlong)puVar23 + uVar6 * 4) =
                             *(undefined4 *)((longlong)puVar16 + uVar6 * 4);
                        uVar3 = (int)uVar6 + 1;
                        uVar6 = (ulonglong)uVar3;
                      } while (uVar3 < uVar4);
                    }
                    param_1[0xd] = param_1[0xd] + (ulonglong)uVar21;
                  }
                  else if (iVar9 != 0) {
                    uVar4 = uVar11 >> 2 & 3;
                    uVar3 = uVar3 * param_7;
                    iVar19 = iVar9;
                    do {
                      puVar23 = (undefined8 *)param_1[0xd];
                      puVar16 = (undefined8 *)((ulonglong)uVar3 + param_6);
                      for (uVar21 = uVar11 >> 4; uVar21 != 0; uVar21 = uVar21 - 1) {
                        uVar2 = puVar16[1];
                        *puVar23 = *puVar16;
                        puVar23[1] = uVar2;
                        puVar23 = puVar23 + 2;
                        puVar16 = puVar16 + 2;
                      }
                      if (uVar4 != 0) {
                        uVar6 = 0;
                        do {
                          *(undefined4 *)((longlong)puVar23 + uVar6 * 4) =
                               *(undefined4 *)((longlong)puVar16 + uVar6 * 4);
                          uVar21 = (int)uVar6 + 1;
                          uVar6 = (ulonglong)uVar21;
                        } while (uVar21 < uVar4);
                      }
                      param_1[0xd] = param_1[0xd] + (ulonglong)uVar11;
                      uVar3 = uVar3 + param_7;
                      iVar19 = iVar19 + -1;
                    } while (iVar19 != 0);
                  }
                  *(int *)((longlong)param_1 + 0x74) = *(int *)((longlong)param_1 + 0x74) + iVar9;
                  goto LAB_180062c27;
                }
              }
              *(uint *)(param_1[0x11] + uVar5 * 4) =
                   (uint)*(ushort *)(param_1[4] + (ulonglong)uVar13 * 2);
              uVar12 = (int)uVar5 + 1;
              uVar5 = (ulonglong)uVar12;
            } while (uVar12 < uVar20);
            if (uVar4 != uVar3) {
              uVar12 = *(uint *)(param_1 + 0x1fd);
              iVar15 = uVar4 - uVar3;
              if (param_7 == uVar12) {
                uVar11 = uVar12 * iVar15;
                puVar23 = (undefined8 *)param_1[0xd];
                puVar16 = (undefined8 *)((ulonglong)(uVar3 * uVar12) + param_6);
                for (uVar4 = uVar11 >> 4; uVar4 != 0; uVar4 = uVar4 - 1) {
                  uVar2 = puVar16[1];
                  *puVar23 = *puVar16;
                  puVar23[1] = uVar2;
                  puVar23 = puVar23 + 2;
                  puVar16 = puVar16 + 2;
                }
                uVar4 = uVar11 >> 2 & 3;
                if (uVar4 != 0) {
                  uVar5 = 0;
                  do {
                    *(undefined4 *)((longlong)puVar23 + uVar5 * 4) =
                         *(undefined4 *)((longlong)puVar16 + uVar5 * 4);
                    uVar3 = (int)uVar5 + 1;
                    uVar5 = (ulonglong)uVar3;
                  } while (uVar3 < uVar4);
                }
                param_1[0xd] = param_1[0xd] + (ulonglong)uVar11;
              }
              else if (iVar15 != 0) {
                uVar4 = uVar12 >> 2 & 3;
                uVar3 = uVar3 * param_7;
                iVar9 = iVar15;
                do {
                  puVar23 = (undefined8 *)param_1[0xd];
                  puVar16 = (undefined8 *)((ulonglong)uVar3 + param_6);
                  for (uVar11 = uVar12 >> 4; uVar11 != 0; uVar11 = uVar11 - 1) {
                    uVar2 = puVar16[1];
                    *puVar23 = *puVar16;
                    puVar23[1] = uVar2;
                    puVar23 = puVar23 + 2;
                    puVar16 = puVar16 + 2;
                  }
                  if (uVar4 != 0) {
                    uVar5 = 0;
                    do {
                      *(undefined4 *)((longlong)puVar23 + uVar5 * 4) =
                           *(undefined4 *)((longlong)puVar16 + uVar5 * 4);
                      uVar11 = (int)uVar5 + 1;
                      uVar5 = (ulonglong)uVar11;
                    } while (uVar11 < uVar4);
                  }
                  param_1[0xd] = param_1[0xd] + (ulonglong)uVar12;
                  uVar3 = uVar3 + param_7;
                  iVar9 = iVar9 + -1;
                } while (iVar9 != 0);
              }
              *(int *)((longlong)param_1 + 0x74) = *(int *)((longlong)param_1 + 0x74) + iVar15;
            }
          }
        }
        else {
          uVar12 = 0;
          if (uVar20 != 0) {
            do {
              plVar18 = param_1 + 6;
              if (param_12 == '\0') {
                uVar11 = (uint)*(ushort *)((longlong)param_9 + (ulonglong)(local_80 + uVar12) * 2);
              }
              else {
                uVar11 = param_9[local_80 + uVar12];
                uVar13 = param_11 + uVar11 >> 0x10;
                if (uVar13 != *(uint *)(param_1 + 10)) {
                  plVar17 = plVar18;
                  for (lVar10 = 8; lVar10 != 0; lVar10 = lVar10 + -1) {
                    *(undefined4 *)plVar17 = 0;
                    plVar17 = (longlong *)((longlong)plVar17 + 4);
                  }
                  *(uint *)(param_1 + 10) = uVar13;
                }
              }
              uVar11 = param_11 + uVar11;
              uVar21 = uVar11 & 0xffff;
              uVar13 = uVar21 >> 0xb;
              if (*(char *)((ulonglong)uVar13 + (longlong)plVar18) == '\0') {
                *(undefined1 *)((ulonglong)uVar13 + (longlong)plVar18) = 1;
                FUN_1800fa68c((undefined1 *)((ulonglong)(uVar13 << 8) + param_1[5]),0,0x100);
                iVar15 = (uint)param_8;
              }
              bVar1 = *(byte *)((ulonglong)(uVar21 >> 3) + param_1[5]);
              if (((&DAT_1800ffa90)[uVar11 & 7] & bVar1) == 0) {
                *(byte *)((ulonglong)(uVar21 >> 3) + param_1[5]) =
                     bVar1 | (&DAT_1800ffa90)[uVar11 & 7];
                *(short *)(param_1[4] + (ulonglong)uVar21 * 2) = (short)iVar15;
                iVar15 = iVar15 + 1;
                param_8._0_4_ = iVar15;
                if (uVar3 == uVar4) {
LAB_180062889:
                  uVar4 = uVar11 + 1;
                  uVar3 = uVar11;
                }
                else if (uVar11 == uVar4) {
                  uVar4 = uVar4 + 1;
                }
                else if ((uVar11 < uVar3) || (uVar4 < uVar11)) {
                  uVar5 = 0;
                  uVar13 = *(uint *)(param_1 + 0x1fd);
                  iVar9 = uVar4 - uVar3;
                  local_6c = 0;
                  if (*(int *)(param_3 + 8) != 0) {
                    do {
                      lVar10 = uVar5 * 0x10;
                      if ((*(longlong *)(param_6 + lVar10) != 0) && (iVar9 != 0)) {
                        uVar5 = (ulonglong)*(byte *)(param_3 + 0x214 + uVar5);
                        puVar16 = (undefined8 *)
                                  ((ulonglong)(uVar3 * *(int *)(param_6 + 8 + lVar10)) +
                                  *(longlong *)(param_6 + lVar10));
                        bVar1 = *(byte *)(param_3 + 0x16 + uVar5 * 8) >> 2;
                        uVar4 = (uint)bVar1;
                        puVar23 = (undefined8 *)
                                  (param_1[0xd] +
                                  (ulonglong)*(byte *)(param_3 + 0x17 + uVar5 * 8) * 4);
                        local_84 = 0;
                        iVar19 = iVar9;
                        do {
                          if (bVar1 != 0) {
                            if ((uVar4 < 4) ||
                               ((puVar23 <=
                                 (undefined8 *)((longlong)puVar16 + (ulonglong)(uVar4 - 1) * 4) &&
                                (puVar16 <=
                                 (undefined8 *)((longlong)puVar23 + (ulonglong)(uVar4 - 1) * 4)))))
                            {
                              uVar5 = 0;
                              do {
                                *(undefined4 *)((longlong)puVar23 + uVar5 * 4) =
                                     *(undefined4 *)((longlong)puVar16 + uVar5 * 4);
                                uVar22 = (int)uVar5 + 1;
                                uVar5 = (ulonglong)uVar22;
                              } while (uVar22 < uVar4);
                            }
                            else {
                              FUN_1800fa6b0(puVar23,puVar16,(ulonglong)uVar4 << 2);
                            }
                          }
                          local_84 = local_84 + 1;
                          puVar23 = (undefined8 *)((longlong)puVar23 + (ulonglong)uVar13);
                          if (local_84 == *(int *)(param_6 + 0xc + lVar10)) {
                            puVar16 = (undefined8 *)
                                      ((longlong)puVar16 +
                                      (ulonglong)*(uint *)(param_6 + 8 + lVar10));
                            local_84 = 0;
                          }
                          iVar19 = iVar19 + -1;
                        } while (iVar19 != 0);
                        uVar5 = (ulonglong)local_6c;
                      }
                      local_6c = (int)uVar5 + 1;
                      uVar5 = (ulonglong)local_6c;
                    } while (local_6c < *(uint *)(param_3 + 8));
                  }
                  param_1[0xd] = param_1[0xd] + (ulonglong)(iVar9 * uVar13);
                  *(int *)((longlong)param_1 + 0x74) = *(int *)((longlong)param_1 + 0x74) + iVar9;
                  goto LAB_180062889;
                }
              }
              uVar5 = (ulonglong)uVar12;
              uVar12 = uVar12 + 1;
              *(uint *)(param_1[0x11] + uVar5 * 4) =
                   (uint)*(ushort *)(param_1[4] + (ulonglong)uVar21 * 2);
            } while (uVar12 < uVar20);
            if (uVar4 != uVar3) {
              uVar12 = *(uint *)(param_1 + 0x1fd);
              iVar15 = uVar4 - uVar3;
              uVar5 = 0;
              if (*(int *)(param_3 + 8) != 0) {
                do {
                  lVar10 = uVar5 * 0x10;
                  if ((*(longlong *)(lVar10 + param_6) != 0) && (iVar15 != 0)) {
                    uVar6 = (ulonglong)*(byte *)(param_3 + 0x214 + uVar5);
                    puVar16 = (undefined8 *)
                              ((ulonglong)(uVar3 * *(int *)(lVar10 + 8 + param_6)) +
                              *(longlong *)(lVar10 + param_6));
                    bVar1 = *(byte *)(param_3 + 0x16 + uVar6 * 8) >> 2;
                    uVar4 = (uint)bVar1;
                    puVar23 = (undefined8 *)
                              (param_1[0xd] + (ulonglong)*(byte *)(param_3 + 0x17 + uVar6 * 8) * 4);
                    param_8._0_4_ = 0;
                    iVar9 = iVar15;
                    do {
                      if (bVar1 != 0) {
                        if ((uVar4 < 4) ||
                           ((puVar23 <=
                             (undefined8 *)((longlong)puVar16 + (ulonglong)(uVar4 - 1) * 4) &&
                            (puVar16 <=
                             (undefined8 *)((longlong)puVar23 + (ulonglong)(uVar4 - 1) * 4))))) {
                          uVar6 = 0;
                          do {
                            *(undefined4 *)((longlong)puVar23 + uVar6 * 4) =
                                 *(undefined4 *)((longlong)puVar16 + uVar6 * 4);
                            uVar11 = (int)uVar6 + 1;
                            uVar6 = (ulonglong)uVar11;
                          } while (uVar11 < uVar4);
                        }
                        else {
                          FUN_1800fa6b0(puVar23,puVar16,(ulonglong)uVar4 << 2);
                        }
                      }
                      param_8._0_4_ = (uint)param_8 + 1;
                      puVar23 = (undefined8 *)((longlong)puVar23 + (ulonglong)uVar12);
                      if ((uint)param_8 == *(int *)(lVar10 + 0xc + param_6)) {
                        puVar16 = (undefined8 *)
                                  ((longlong)puVar16 + (ulonglong)*(uint *)(lVar10 + 8 + param_6));
                        param_8._0_4_ = 0;
                      }
                      iVar9 = iVar9 + -1;
                    } while (iVar9 != 0);
                  }
                  uVar4 = (int)uVar5 + 1;
                  uVar5 = (ulonglong)uVar4;
                } while (uVar4 < *(uint *)(param_3 + 8));
              }
              param_1[0xd] = param_1[0xd] + (ulonglong)(uVar12 * iVar15);
              *(int *)((longlong)param_1 + 0x74) = *(int *)((longlong)param_1 + 0x74) + iVar15;
            }
          }
        }
        uVar5 = param_1[0x11];
        local_80 = local_80 + uVar20;
        uVar14 = uVar14 - uVar20;
        param_1[0x11] = uVar5 + (ulonglong)uVar20 * 4;
        iVar15 = *(int *)((longlong)param_1 + 0x94) + uVar20;
        *(int *)((longlong)param_1 + 0x94) = iVar15;
      } while (uVar14 != 0);
    }
  }
  else {
    if (param_2 == 3) {
      uVar14 = 2;
      local_90 = 2;
    }
    else {
      if (param_2 == 4) goto LAB_18006251e;
      if (param_2 != 5) {
        if (param_2 != 6) {
          return 0;
        }
        if (param_10 < 3) {
          return (ulonglong)param_10;
        }
        uVar14 = param_10 - 2;
        if (uVar14 == 0) {
          return (ulonglong)param_10;
        }
        iVar15 = *(int *)((longlong)param_1 + 0x94);
        do {
          iVar9 = *(int *)((longlong)param_1 + 0x74) + (int)param_1[0xe];
          if ((0x1000U - iVar9 < 0x10) ||
             (iVar19 = (int)param_1[0x12] + iVar15, 0x1000U - iVar19 < 0x10)) {
            (**(code **)(*param_1 + 0x1d8))(param_1,CONCAT71((uint7)(uint3)((uint)iVar15 >> 8),1));
            iVar9 = 0;
            iVar19 = 0;
          }
          uVar20 = (0x1000U - iVar19) / 3;
          if (0xffeU - iVar9 < uVar20) {
            uVar20 = 0xffeU - iVar9;
          }
          uVar4 = uVar14;
          if (uVar20 <= uVar14) {
            uVar4 = uVar20;
          }
          if (param_4 == '\0') {
            (**(code **)(*param_1 + 0x1e8))(param_1);
          }
          else {
            (**(code **)(*param_1 + 0x1e0))
                      (param_1,4,param_3,param_5,*(undefined4 *)(param_3 + 0xc),uVar4 + 2,uVar4 * 3,
                       param_14);
          }
          iVar15 = *(int *)((longlong)param_1 + 0x74);
          uVar5 = 0;
          param_8._0_4_ = 0;
          local_res10 = 0;
          local_84 = 0;
          if (param_13 == '\0') {
            if (uVar4 != 0) {
              do {
                plVar18 = param_1 + 6;
                uVar6 = (ulonglong)(local_80 + 1 + local_84);
                if (param_12 == '\0') {
                  uVar20 = (uint)*(ushort *)((longlong)param_9 + uVar6 * 2);
                }
                else {
                  uVar20 = param_9[uVar6];
                }
                uVar3 = local_84 + local_80 + 2;
                if (param_12 == '\0') {
                  local_90 = (uint)(ushort)*param_9;
                  local_88 = (uint)*(ushort *)((longlong)param_9 + (ulonglong)uVar3 * 2);
                }
                else {
                  local_88 = param_9[uVar3];
                  local_90 = *param_9;
                  uVar3 = uVar20 + param_11 >> 0x10;
                  if (uVar3 != *(uint *)(param_1 + 10)) {
                    plVar17 = plVar18;
                    for (lVar10 = 8; lVar10 != 0; lVar10 = lVar10 + -1) {
                      *(undefined4 *)plVar17 = 0;
                      plVar17 = (longlong *)((longlong)plVar17 + 4);
                    }
                    *(uint *)(param_1 + 10) = uVar3;
                  }
                }
                uVar20 = param_11 + uVar20;
                uVar11 = uVar20 & 0xffff;
                uVar3 = uVar11 >> 0xb;
                uVar12 = (uint)uVar5;
                if (*(char *)((ulonglong)uVar3 + (longlong)plVar18) == '\0') {
                  *(undefined1 *)((ulonglong)uVar3 + (longlong)plVar18) = 1;
                  FUN_1800fa68c((undefined1 *)((ulonglong)(uVar3 << 8) + param_1[5]),0,0x100);
                  uVar12 = (uint)param_8;
                }
                bVar1 = *(byte *)((ulonglong)(uVar11 >> 3) + param_1[5]);
                if (((&DAT_1800ffa90)[uVar20 & 7] & bVar1) == 0) {
                  *(byte *)((ulonglong)(uVar11 >> 3) + param_1[5]) =
                       bVar1 | (&DAT_1800ffa90)[uVar20 & 7];
                  *(short *)(param_1[4] + (ulonglong)uVar11 * 2) = (short)iVar15;
                  iVar15 = iVar15 + 1;
                  uVar3 = uVar20;
                  uVar13 = uVar20;
                  if ((uVar12 != local_res10) &&
                     (uVar3 = local_res10, uVar13 = (uint)param_8, uVar20 != local_res10)) {
                    if ((uVar12 <= uVar20) && (uVar20 <= local_res10)) goto LAB_1800610f5;
                    uVar3 = *(uint *)(param_1 + 0x1fd);
                    iVar9 = local_res10 - uVar12;
                    if (param_7 == uVar3) {
                      uVar21 = iVar9 * uVar3;
                      puVar23 = (undefined8 *)param_1[0xd];
                      puVar16 = (undefined8 *)((ulonglong)(uVar12 * uVar3) + param_6);
                      for (uVar13 = uVar21 >> 4; uVar13 != 0; uVar13 = uVar13 - 1) {
                        uVar2 = puVar16[1];
                        *puVar23 = *puVar16;
                        puVar23[1] = uVar2;
                        puVar23 = puVar23 + 2;
                        puVar16 = puVar16 + 2;
                      }
                      uVar3 = uVar21 >> 2 & 3;
                      if (uVar3 != 0) {
                        uVar5 = 0;
                        do {
                          *(undefined4 *)((longlong)puVar23 + uVar5 * 4) =
                               *(undefined4 *)((longlong)puVar16 + uVar5 * 4);
                          uVar12 = (int)uVar5 + 1;
                          uVar5 = (ulonglong)uVar12;
                        } while (uVar12 < uVar3);
                      }
                      param_1[0xd] = param_1[0xd] + (ulonglong)uVar21;
                    }
                    else if (iVar9 != 0) {
                      uVar13 = uVar3 >> 2 & 3;
                      uVar12 = uVar12 * param_7;
                      iVar19 = iVar9;
                      do {
                        puVar23 = (undefined8 *)param_1[0xd];
                        puVar16 = (undefined8 *)((ulonglong)uVar12 + param_6);
                        for (uVar21 = uVar3 >> 4; uVar21 != 0; uVar21 = uVar21 - 1) {
                          uVar2 = puVar16[1];
                          *puVar23 = *puVar16;
                          puVar23[1] = uVar2;
                          puVar23 = puVar23 + 2;
                          puVar16 = puVar16 + 2;
                        }
                        if (uVar13 != 0) {
                          uVar5 = 0;
                          do {
                            *(undefined4 *)((longlong)puVar23 + uVar5 * 4) =
                                 *(undefined4 *)((longlong)puVar16 + uVar5 * 4);
                            uVar21 = (int)uVar5 + 1;
                            uVar5 = (ulonglong)uVar21;
                          } while (uVar21 < uVar13);
                        }
                        param_1[0xd] = param_1[0xd] + (ulonglong)uVar3;
                        uVar12 = uVar12 + param_7;
                        iVar19 = iVar19 + -1;
                      } while (iVar19 != 0);
                    }
                    *(int *)((longlong)param_1 + 0x74) = *(int *)((longlong)param_1 + 0x74) + iVar9;
                    uVar3 = uVar20;
                    uVar13 = uVar20;
                  }
                  param_8._0_4_ = uVar13;
                  local_res10 = uVar3 + 1;
                }
LAB_1800610f5:
                plVar18 = param_1 + 6;
                uVar20 = local_88 + param_11;
                *(uint *)param_1[0x11] = (uint)*(ushort *)(param_1[4] + (ulonglong)uVar11 * 2);
                if ((param_12 != '\0') && (uVar20 >> 0x10 != *(uint *)(param_1 + 10))) {
                  plVar17 = plVar18;
                  for (lVar10 = 8; lVar10 != 0; lVar10 = lVar10 + -1) {
                    *(undefined4 *)plVar17 = 0;
                    plVar17 = (longlong *)((longlong)plVar17 + 4);
                  }
                  *(uint *)(param_1 + 10) = uVar20 >> 0x10;
                }
                uVar6 = (ulonglong)uVar20 & 0xffff;
                uVar5 = uVar6 >> 0xb;
                if (*(char *)(uVar5 + (longlong)plVar18) == '\0') {
                  *(undefined1 *)(uVar5 + (longlong)plVar18) = 1;
                  FUN_1800fa68c((undefined1 *)((ulonglong)(uint)((int)uVar5 << 8) + param_1[5]),0,
                                0x100);
                }
                bVar1 = *(byte *)((uVar6 >> 3) + param_1[5]);
                if (((&DAT_1800ffa90)[(uint)uVar6 & 7] & bVar1) == 0) {
                  *(byte *)((uVar6 >> 3) + param_1[5]) = bVar1 | (&DAT_1800ffa90)[(uint)uVar6 & 7];
                  *(short *)(param_1[4] + uVar6 * 2) = (short)iVar15;
                  iVar15 = iVar15 + 1;
                  if ((uint)param_8 == local_res10) {
LAB_1800611cc:
                    local_res10 = local_88 + 1 + param_11;
                    param_8._0_4_ = uVar20;
                  }
                  else if (uVar20 == local_res10) {
                    local_res10 = local_res10 + 1;
                  }
                  else if ((uVar20 < (uint)param_8) || (local_res10 < uVar20)) {
                    uVar3 = *(uint *)(param_1 + 0x1fd);
                    iVar9 = local_res10 - (uint)param_8;
                    if (param_7 == uVar3) {
                      uVar11 = iVar9 * uVar3;
                      puVar23 = (undefined8 *)param_1[0xd];
                      puVar16 = (undefined8 *)((ulonglong)((uint)param_8 * uVar3) + param_6);
                      for (uVar12 = uVar11 >> 4; uVar12 != 0; uVar12 = uVar12 - 1) {
                        uVar2 = puVar16[1];
                        *puVar23 = *puVar16;
                        puVar23[1] = uVar2;
                        puVar23 = puVar23 + 2;
                        puVar16 = puVar16 + 2;
                      }
                      uVar3 = uVar11 >> 2 & 3;
                      if (uVar3 != 0) {
                        uVar5 = 0;
                        do {
                          *(undefined4 *)((longlong)puVar23 + uVar5 * 4) =
                               *(undefined4 *)((longlong)puVar16 + uVar5 * 4);
                          uVar12 = (int)uVar5 + 1;
                          uVar5 = (ulonglong)uVar12;
                        } while (uVar12 < uVar3);
                      }
                      param_1[0xd] = param_1[0xd] + (ulonglong)uVar11;
                    }
                    else if (iVar9 != 0) {
                      uVar12 = uVar3 >> 2 & 3;
                      uVar11 = (uint)param_8 * param_7;
                      iVar19 = iVar9;
                      do {
                        puVar23 = (undefined8 *)param_1[0xd];
                        puVar16 = (undefined8 *)((ulonglong)uVar11 + param_6);
                        for (uVar13 = uVar3 >> 4; uVar13 != 0; uVar13 = uVar13 - 1) {
                          uVar2 = puVar16[1];
                          *puVar23 = *puVar16;
                          puVar23[1] = uVar2;
                          puVar23 = puVar23 + 2;
                          puVar16 = puVar16 + 2;
                        }
                        if (uVar12 != 0) {
                          uVar5 = 0;
                          do {
                            *(undefined4 *)((longlong)puVar23 + uVar5 * 4) =
                                 *(undefined4 *)((longlong)puVar16 + uVar5 * 4);
                            uVar13 = (int)uVar5 + 1;
                            uVar5 = (ulonglong)uVar13;
                          } while (uVar13 < uVar12);
                        }
                        param_1[0xd] = param_1[0xd] + (ulonglong)uVar3;
                        uVar11 = uVar11 + param_7;
                        iVar19 = iVar19 + -1;
                      } while (iVar19 != 0);
                    }
                    *(int *)((longlong)param_1 + 0x74) = *(int *)((longlong)param_1 + 0x74) + iVar9;
                    goto LAB_1800611cc;
                  }
                }
                plVar18 = param_1 + 6;
                uVar20 = local_90 + param_11;
                *(uint *)(param_1[0x11] + 4) = (uint)*(ushort *)(param_1[4] + uVar6 * 2);
                if ((param_12 != '\0') && (uVar20 >> 0x10 != *(uint *)(param_1 + 10))) {
                  plVar17 = plVar18;
                  for (lVar10 = 8; lVar10 != 0; lVar10 = lVar10 + -1) {
                    *(undefined4 *)plVar17 = 0;
                    plVar17 = (longlong *)((longlong)plVar17 + 4);
                  }
                  *(uint *)(param_1 + 10) = uVar20 >> 0x10;
                }
                uVar6 = (ulonglong)uVar20 & 0xffff;
                uVar5 = uVar6 >> 0xb;
                if (*(char *)(uVar5 + (longlong)plVar18) == '\0') {
                  *(undefined1 *)(uVar5 + (longlong)plVar18) = 1;
                  FUN_1800fa68c((undefined1 *)((ulonglong)(uint)((int)uVar5 << 8) + param_1[5]),0,
                                0x100);
                }
                uVar5 = (ulonglong)(uint)param_8;
                bVar1 = *(byte *)((uVar6 >> 3) + param_1[5]);
                if (((&DAT_1800ffa90)[(uint)uVar6 & 7] & bVar1) == 0) {
                  *(byte *)((uVar6 >> 3) + param_1[5]) = bVar1 | (&DAT_1800ffa90)[(uint)uVar6 & 7];
                  *(short *)(param_1[4] + uVar6 * 2) = (short)iVar15;
                  iVar15 = iVar15 + 1;
                  if ((uint)param_8 == local_res10) {
LAB_18006140f:
                    local_res10 = local_90 + 1 + param_11;
                    uVar5 = (ulonglong)uVar20;
                    param_8._0_4_ = uVar20;
                  }
                  else if (uVar20 == local_res10) {
                    local_res10 = local_res10 + 1;
                  }
                  else if ((uVar20 < (uint)param_8) || (local_res10 < uVar20)) {
                    uVar3 = *(uint *)(param_1 + 0x1fd);
                    iVar9 = local_res10 - (uint)param_8;
                    if (param_7 == uVar3) {
                      uVar11 = iVar9 * uVar3;
                      puVar23 = (undefined8 *)param_1[0xd];
                      puVar16 = (undefined8 *)((ulonglong)((uint)param_8 * uVar3) + param_6);
                      for (uVar12 = uVar11 >> 4; uVar12 != 0; uVar12 = uVar12 - 1) {
                        uVar2 = puVar16[1];
                        *puVar23 = *puVar16;
                        puVar23[1] = uVar2;
                        puVar23 = puVar23 + 2;
                        puVar16 = puVar16 + 2;
                      }
                      uVar3 = uVar11 >> 2 & 3;
                      if (uVar3 != 0) {
                        uVar5 = 0;
                        do {
                          *(undefined4 *)((longlong)puVar23 + uVar5 * 4) =
                               *(undefined4 *)((longlong)puVar16 + uVar5 * 4);
                          uVar12 = (int)uVar5 + 1;
                          uVar5 = (ulonglong)uVar12;
                        } while (uVar12 < uVar3);
                      }
                      param_1[0xd] = param_1[0xd] + (ulonglong)uVar11;
                    }
                    else if (iVar9 != 0) {
                      uVar12 = uVar3 >> 2 & 3;
                      uVar11 = (uint)param_8 * param_7;
                      iVar19 = iVar9;
                      do {
                        puVar23 = (undefined8 *)param_1[0xd];
                        puVar16 = (undefined8 *)((ulonglong)uVar11 + param_6);
                        for (uVar13 = uVar3 >> 4; uVar13 != 0; uVar13 = uVar13 - 1) {
                          uVar2 = puVar16[1];
                          *puVar23 = *puVar16;
                          puVar23[1] = uVar2;
                          puVar23 = puVar23 + 2;
                          puVar16 = puVar16 + 2;
                        }
                        if (uVar12 != 0) {
                          uVar5 = 0;
                          do {
                            *(undefined4 *)((longlong)puVar23 + uVar5 * 4) =
                                 *(undefined4 *)((longlong)puVar16 + uVar5 * 4);
                            uVar13 = (int)uVar5 + 1;
                            uVar5 = (ulonglong)uVar13;
                          } while (uVar13 < uVar12);
                        }
                        param_1[0xd] = param_1[0xd] + (ulonglong)uVar3;
                        uVar11 = uVar11 + param_7;
                        iVar19 = iVar19 + -1;
                      } while (iVar19 != 0);
                    }
                    *(int *)((longlong)param_1 + 0x74) = *(int *)((longlong)param_1 + 0x74) + iVar9;
                    goto LAB_18006140f;
                  }
                }
                local_84 = local_84 + 1;
                *(uint *)(param_1[0x11] + 8) = (uint)*(ushort *)(param_1[4] + uVar6 * 2);
                param_1[0x11] = param_1[0x11] + 0xc;
              } while (local_84 < uVar4);
              uVar20 = (uint)uVar5;
              if (local_res10 != uVar20) {
                uVar3 = *(uint *)(param_1 + 0x1fd);
                iVar15 = local_res10 - uVar20;
                if (param_7 == uVar3) {
                  uVar11 = uVar3 * iVar15;
                  puVar23 = (undefined8 *)param_1[0xd];
                  puVar16 = (undefined8 *)((ulonglong)(uVar3 * uVar20) + param_6);
                  for (uVar12 = uVar11 >> 4; uVar12 != 0; uVar12 = uVar12 - 1) {
                    uVar2 = puVar16[1];
                    *puVar23 = *puVar16;
                    puVar23[1] = uVar2;
                    puVar23 = puVar23 + 2;
                    puVar16 = puVar16 + 2;
                  }
                  uVar20 = uVar11 >> 2 & 3;
                  if (uVar20 != 0) {
                    uVar5 = 0;
                    do {
                      *(undefined4 *)((longlong)puVar23 + uVar5 * 4) =
                           *(undefined4 *)((longlong)puVar16 + uVar5 * 4);
                      uVar3 = (int)uVar5 + 1;
                      uVar5 = (ulonglong)uVar3;
                    } while (uVar3 < uVar20);
                  }
                  param_1[0xd] = param_1[0xd] + (ulonglong)uVar11;
                }
                else if (iVar15 != 0) {
                  uVar12 = uVar3 >> 2 & 3;
                  uVar20 = uVar20 * param_7;
                  iVar9 = iVar15;
                  do {
                    puVar23 = (undefined8 *)param_1[0xd];
                    puVar16 = (undefined8 *)((ulonglong)uVar20 + param_6);
                    for (uVar11 = uVar3 >> 4; uVar11 != 0; uVar11 = uVar11 - 1) {
                      uVar2 = puVar16[1];
                      *puVar23 = *puVar16;
                      puVar23[1] = uVar2;
                      puVar23 = puVar23 + 2;
                      puVar16 = puVar16 + 2;
                    }
                    if (uVar12 != 0) {
                      uVar5 = 0;
                      do {
                        *(undefined4 *)((longlong)puVar23 + uVar5 * 4) =
                             *(undefined4 *)((longlong)puVar16 + uVar5 * 4);
                        uVar11 = (int)uVar5 + 1;
                        uVar5 = (ulonglong)uVar11;
                      } while (uVar11 < uVar12);
                    }
                    param_1[0xd] = param_1[0xd] + (ulonglong)uVar3;
                    uVar20 = uVar20 + param_7;
                    iVar9 = iVar9 + -1;
                  } while (iVar9 != 0);
                }
                *(int *)((longlong)param_1 + 0x74) = *(int *)((longlong)param_1 + 0x74) + iVar15;
              }
            }
          }
          else if (uVar4 != 0) {
            do {
              plVar18 = param_1 + 6;
              uVar6 = (ulonglong)(local_80 + 1 + local_84);
              if (param_12 == '\0') {
                uVar20 = (uint)*(ushort *)((longlong)param_9 + uVar6 * 2);
              }
              else {
                uVar20 = param_9[uVar6];
              }
              uVar3 = local_84 + local_80 + 2;
              if (param_12 == '\0') {
                local_90 = (uint)(ushort)*param_9;
                local_88 = (uint)*(ushort *)((longlong)param_9 + (ulonglong)uVar3 * 2);
              }
              else {
                local_88 = param_9[uVar3];
                local_90 = *param_9;
                uVar3 = uVar20 + param_11 >> 0x10;
                if (uVar3 != *(uint *)(param_1 + 10)) {
                  plVar17 = plVar18;
                  for (lVar10 = 8; lVar10 != 0; lVar10 = lVar10 + -1) {
                    *(undefined4 *)plVar17 = 0;
                    plVar17 = (longlong *)((longlong)plVar17 + 4);
                  }
                  *(uint *)(param_1 + 10) = uVar3;
                }
              }
              uVar20 = uVar20 + param_11;
              uVar8 = (ulonglong)uVar20 & 0xffff;
              uVar6 = uVar8 >> 0xb;
              if (*(char *)(uVar6 + (longlong)plVar18) == '\0') {
                *(undefined1 *)(uVar6 + (longlong)plVar18) = 1;
                FUN_1800fa68c((undefined1 *)((ulonglong)(uint)((int)uVar6 << 8) + param_1[5]),0,
                              0x100);
                uVar5 = (ulonglong)(uint)param_8;
              }
              bVar1 = *(byte *)((uVar8 >> 3) + param_1[5]);
              if (((&DAT_1800ffa90)[(uint)uVar8 & 7] & bVar1) == 0) {
                *(byte *)((uVar8 >> 3) + param_1[5]) = bVar1 | (&DAT_1800ffa90)[(uint)uVar8 & 7];
                *(short *)(param_1[4] + uVar8 * 2) = (short)iVar15;
                iVar15 = iVar15 + 1;
                uVar3 = (uint)uVar5;
                if (uVar3 == local_res10) {
LAB_180060611:
                  local_res10 = uVar20 + 1;
                  param_8._0_4_ = uVar20;
                }
                else if (uVar20 == local_res10) {
                  local_res10 = local_res10 + 1;
                }
                else if ((uVar20 < uVar3) || (local_res10 < uVar20)) {
                  iVar9 = local_res10 - uVar3;
                  uVar3 = *(uint *)(param_1 + 0x1fd);
                  uVar6 = 0;
                  if (*(int *)(param_3 + 8) != 0) {
                    do {
                      lVar10 = uVar6 * 0x10;
                      if ((*(longlong *)(lVar10 + param_6) != 0) && (iVar9 != 0)) {
                        uVar7 = (ulonglong)*(byte *)(param_3 + 0x214 + uVar6);
                        puVar16 = (undefined8 *)
                                  ((ulonglong)(uint)((int)uVar5 * *(int *)(lVar10 + 8 + param_6)) +
                                  *(longlong *)(lVar10 + param_6));
                        bVar1 = *(byte *)(param_3 + 0x16 + uVar7 * 8) >> 2;
                        uVar12 = (uint)bVar1;
                        puVar23 = (undefined8 *)
                                  (param_1[0xd] +
                                  (ulonglong)*(byte *)(param_3 + 0x17 + uVar7 * 8) * 4);
                        iVar24 = 0;
                        iVar19 = iVar9;
                        do {
                          if (bVar1 != 0) {
                            if ((uVar12 < 4) ||
                               ((puVar23 <=
                                 (undefined8 *)((longlong)puVar16 + (ulonglong)(uVar12 - 1) * 4) &&
                                (puVar16 <=
                                 (undefined8 *)((longlong)puVar23 + (ulonglong)(uVar12 - 1) * 4)))))
                            {
                              uVar5 = 0;
                              do {
                                *(undefined4 *)((longlong)puVar23 + uVar5 * 4) =
                                     *(undefined4 *)((longlong)puVar16 + uVar5 * 4);
                                uVar11 = (int)uVar5 + 1;
                                uVar5 = (ulonglong)uVar11;
                              } while (uVar11 < uVar12);
                            }
                            else {
                              FUN_1800fa6b0(puVar23,puVar16,(ulonglong)uVar12 << 2);
                            }
                          }
                          puVar23 = (undefined8 *)((longlong)puVar23 + (ulonglong)uVar3);
                          iVar24 = iVar24 + 1;
                          if (iVar24 == *(int *)(lVar10 + 0xc + param_6)) {
                            puVar16 = (undefined8 *)
                                      ((longlong)puVar16 +
                                      (ulonglong)*(uint *)(lVar10 + 8 + param_6));
                            iVar24 = 0;
                          }
                          iVar19 = iVar19 + -1;
                        } while (iVar19 != 0);
                        uVar5 = (ulonglong)(uint)param_8;
                      }
                      uVar12 = (int)uVar6 + 1;
                      uVar6 = (ulonglong)uVar12;
                    } while (uVar12 < *(uint *)(param_3 + 8));
                  }
                  param_1[0xd] = param_1[0xd] + (ulonglong)(iVar9 * uVar3);
                  *(int *)((longlong)param_1 + 0x74) = *(int *)((longlong)param_1 + 0x74) + iVar9;
                  goto LAB_180060611;
                }
              }
              plVar18 = param_1 + 6;
              uVar20 = local_88 + param_11;
              *(uint *)param_1[0x11] = (uint)*(ushort *)(param_1[4] + uVar8 * 2);
              if ((param_12 != '\0') && (uVar20 >> 0x10 != *(uint *)(param_1 + 10))) {
                plVar17 = plVar18;
                for (lVar10 = 8; lVar10 != 0; lVar10 = lVar10 + -1) {
                  *(undefined4 *)plVar17 = 0;
                  plVar17 = (longlong *)((longlong)plVar17 + 4);
                }
                *(uint *)(param_1 + 10) = uVar20 >> 0x10;
              }
              uVar6 = (ulonglong)uVar20 & 0xffff;
              uVar5 = uVar6 >> 0xb;
              if (*(char *)(uVar5 + (longlong)plVar18) == '\0') {
                *(undefined1 *)(uVar5 + (longlong)plVar18) = 1;
                FUN_1800fa68c((undefined1 *)((ulonglong)(uint)((int)uVar5 << 8) + param_1[5]),0,
                              0x100);
              }
              bVar1 = *(byte *)((uVar6 >> 3) + param_1[5]);
              if (((&DAT_1800ffa90)[(uint)uVar6 & 7] & bVar1) == 0) {
                *(byte *)((uVar6 >> 3) + param_1[5]) = bVar1 | (&DAT_1800ffa90)[(uint)uVar6 & 7];
                *(short *)(param_1[4] + uVar6 * 2) = (short)iVar15;
                iVar15 = iVar15 + 1;
                if ((uint)param_8 == local_res10) {
                  local_res10 = local_88 + 1 + param_11;
                  param_8._0_4_ = uVar20;
                }
                else if (uVar20 == local_res10) {
                  local_res10 = local_res10 + 1;
                }
                else if ((uVar20 < (uint)param_8) || (local_res10 < uVar20)) {
                  iVar9 = local_res10 - (uint)param_8;
                  uVar3 = *(uint *)(param_1 + 0x1fd);
                  uVar5 = 0;
                  if (*(int *)(param_3 + 8) != 0) {
                    do {
                      lVar10 = uVar5 * 0x10;
                      if ((*(longlong *)(lVar10 + param_6) != 0) && (iVar9 != 0)) {
                        uVar8 = (ulonglong)*(byte *)(param_3 + 0x214 + uVar5);
                        puVar16 = (undefined8 *)
                                  ((ulonglong)((uint)param_8 * *(int *)(lVar10 + 8 + param_6)) +
                                  *(longlong *)(lVar10 + param_6));
                        bVar1 = *(byte *)(param_3 + 0x16 + uVar8 * 8) >> 2;
                        uVar12 = (uint)bVar1;
                        iVar24 = 0;
                        puVar23 = (undefined8 *)
                                  (param_1[0xd] +
                                  (ulonglong)*(byte *)(param_3 + 0x17 + uVar8 * 8) * 4);
                        iVar19 = iVar9;
                        do {
                          if (bVar1 != 0) {
                            if ((uVar12 < 4) ||
                               ((puVar23 <=
                                 (undefined8 *)((longlong)puVar16 + (ulonglong)(uVar12 - 1) * 4) &&
                                (puVar16 <=
                                 (undefined8 *)((longlong)puVar23 + (ulonglong)(uVar12 - 1) * 4)))))
                            {
                              uVar8 = 0;
                              do {
                                *(undefined4 *)((longlong)puVar23 + uVar8 * 4) =
                                     *(undefined4 *)((longlong)puVar16 + uVar8 * 4);
                                uVar11 = (int)uVar8 + 1;
                                uVar8 = (ulonglong)uVar11;
                              } while (uVar11 < uVar12);
                            }
                            else {
                              FUN_1800fa6b0(puVar23,puVar16,(ulonglong)uVar12 << 2);
                            }
                          }
                          puVar23 = (undefined8 *)((longlong)puVar23 + (ulonglong)uVar3);
                          iVar24 = iVar24 + 1;
                          if (iVar24 == *(int *)(lVar10 + 0xc + param_6)) {
                            puVar16 = (undefined8 *)
                                      ((longlong)puVar16 +
                                      (ulonglong)*(uint *)(lVar10 + 8 + param_6));
                            iVar24 = 0;
                          }
                          iVar19 = iVar19 + -1;
                        } while (iVar19 != 0);
                      }
                      uVar12 = (int)uVar5 + 1;
                      uVar5 = (ulonglong)uVar12;
                    } while (uVar12 < *(uint *)(param_3 + 8));
                  }
                  *(int *)((longlong)param_1 + 0x74) = *(int *)((longlong)param_1 + 0x74) + iVar9;
                  param_1[0xd] = param_1[0xd] + (ulonglong)(iVar9 * uVar3);
                  local_res10 = local_88 + 1 + param_11;
                  param_8._0_4_ = uVar20;
                }
              }
              plVar18 = param_1 + 6;
              uVar20 = local_90 + param_11;
              uVar8 = (ulonglong)uVar20;
              *(uint *)(param_1[0x11] + 4) = (uint)*(ushort *)(param_1[4] + uVar6 * 2);
              if ((param_12 != '\0') && (uVar20 >> 0x10 != *(uint *)(param_1 + 10))) {
                plVar17 = plVar18;
                for (lVar10 = 8; lVar10 != 0; lVar10 = lVar10 + -1) {
                  *(undefined4 *)plVar17 = 0;
                  plVar17 = (longlong *)((longlong)plVar17 + 4);
                }
                *(uint *)(param_1 + 10) = uVar20 >> 0x10;
              }
              uVar6 = uVar8 & 0xffff;
              uVar5 = uVar6 >> 0xb;
              if (*(char *)(uVar5 + (longlong)plVar18) == '\0') {
                *(undefined1 *)(uVar5 + (longlong)plVar18) = 1;
                FUN_1800fa68c((undefined1 *)((ulonglong)(uint)((int)uVar5 << 8) + param_1[5]),0,
                              0x100);
              }
              uVar5 = (ulonglong)(uint)param_8;
              bVar1 = *(byte *)((uVar6 >> 3) + param_1[5]);
              if (((&DAT_1800ffa90)[(uint)uVar6 & 7] & bVar1) == 0) {
                *(byte *)((uVar6 >> 3) + param_1[5]) = bVar1 | (&DAT_1800ffa90)[(uint)uVar6 & 7];
                *(short *)(param_1[4] + uVar6 * 2) = (short)iVar15;
                iVar15 = iVar15 + 1;
                if ((uint)param_8 == local_res10) {
                  local_res10 = param_11 + 1 + local_90;
                  uVar5 = uVar8;
                  param_8._0_4_ = uVar20;
                }
                else if (uVar20 == local_res10) {
                  local_res10 = local_res10 + 1;
                }
                else if ((uVar20 < (uint)param_8) || (local_res10 < uVar20)) {
                  uVar3 = *(uint *)(param_1 + 0x1fd);
                  iVar9 = local_res10 - (uint)param_8;
                  uVar5 = 0;
                  if (*(int *)(param_3 + 8) != 0) {
                    do {
                      lVar10 = uVar5 * 0x10;
                      if ((*(longlong *)(lVar10 + param_6) != 0) && (iVar9 != 0)) {
                        uVar7 = (ulonglong)*(byte *)(param_3 + 0x214 + uVar5);
                        puVar16 = (undefined8 *)
                                  ((ulonglong)((uint)param_8 * *(int *)(lVar10 + 8 + param_6)) +
                                  *(longlong *)(lVar10 + param_6));
                        bVar1 = *(byte *)(param_3 + 0x16 + uVar7 * 8) >> 2;
                        uVar12 = (uint)bVar1;
                        iVar24 = 0;
                        puVar23 = (undefined8 *)
                                  (param_1[0xd] +
                                  (ulonglong)*(byte *)(param_3 + 0x17 + uVar7 * 8) * 4);
                        iVar19 = iVar9;
                        do {
                          if (bVar1 != 0) {
                            if ((uVar12 < 4) ||
                               ((puVar23 <=
                                 (undefined8 *)((longlong)puVar16 + (ulonglong)(uVar12 - 1) * 4) &&
                                (puVar16 <=
                                 (undefined8 *)((longlong)puVar23 + (ulonglong)(uVar12 - 1) * 4)))))
                            {
                              uVar7 = 0;
                              do {
                                *(undefined4 *)((longlong)puVar23 + uVar7 * 4) =
                                     *(undefined4 *)((longlong)puVar16 + uVar7 * 4);
                                uVar11 = (int)uVar7 + 1;
                                uVar7 = (ulonglong)uVar11;
                              } while (uVar11 < uVar12);
                            }
                            else {
                              FUN_1800fa6b0(puVar23,puVar16,(ulonglong)uVar12 << 2);
                            }
                          }
                          puVar23 = (undefined8 *)((longlong)puVar23 + (ulonglong)uVar3);
                          iVar24 = iVar24 + 1;
                          if (iVar24 == *(int *)(lVar10 + 0xc + param_6)) {
                            puVar16 = (undefined8 *)
                                      ((longlong)puVar16 +
                                      (ulonglong)*(uint *)(lVar10 + 8 + param_6));
                            iVar24 = 0;
                          }
                          iVar19 = iVar19 + -1;
                        } while (iVar19 != 0);
                      }
                      uVar12 = (int)uVar5 + 1;
                      uVar5 = (ulonglong)uVar12;
                    } while (uVar12 < *(uint *)(param_3 + 8));
                  }
                  *(int *)((longlong)param_1 + 0x74) = *(int *)((longlong)param_1 + 0x74) + iVar9;
                  param_1[0xd] = param_1[0xd] + (ulonglong)(iVar9 * uVar3);
                  local_res10 = local_90 + 1 + param_11;
                  uVar5 = uVar8;
                  param_8._0_4_ = uVar20;
                }
              }
              local_84 = local_84 + 1;
              *(uint *)(param_1[0x11] + 8) = (uint)*(ushort *)(param_1[4] + uVar6 * 2);
              param_1[0x11] = param_1[0x11] + 0xc;
            } while (local_84 < uVar4);
            if (local_res10 != (uint)uVar5) {
              iVar15 = local_res10 - (uint)uVar5;
              uVar20 = *(uint *)(param_1 + 0x1fd);
              uVar6 = 0;
              if (*(int *)(param_3 + 8) != 0) {
                do {
                  lVar10 = uVar6 * 0x10;
                  if ((*(longlong *)(param_6 + lVar10) != 0) && (iVar15 != 0)) {
                    uVar8 = (ulonglong)*(byte *)(param_3 + 0x214 + uVar6);
                    puVar16 = (undefined8 *)
                              ((ulonglong)(uint)((int)uVar5 * *(int *)(param_6 + 8 + lVar10)) +
                              *(longlong *)(param_6 + lVar10));
                    bVar1 = *(byte *)(param_3 + 0x16 + uVar8 * 8) >> 2;
                    uVar3 = (uint)bVar1;
                    puVar23 = (undefined8 *)
                              (param_1[0xd] + (ulonglong)*(byte *)(param_3 + 0x17 + uVar8 * 8) * 4);
                    iVar19 = 0;
                    iVar9 = iVar15;
                    do {
                      if (bVar1 != 0) {
                        if ((uVar3 < 4) ||
                           ((puVar23 <=
                             (undefined8 *)((longlong)puVar16 + (ulonglong)(uVar3 - 1) * 4) &&
                            (puVar16 <=
                             (undefined8 *)((longlong)puVar23 + (ulonglong)(uVar3 - 1) * 4))))) {
                          uVar5 = 0;
                          do {
                            *(undefined4 *)((longlong)puVar23 + uVar5 * 4) =
                                 *(undefined4 *)((longlong)puVar16 + uVar5 * 4);
                            uVar12 = (int)uVar5 + 1;
                            uVar5 = (ulonglong)uVar12;
                          } while (uVar12 < uVar3);
                        }
                        else {
                          FUN_1800fa6b0(puVar23,puVar16,(ulonglong)uVar3 << 2);
                        }
                      }
                      puVar23 = (undefined8 *)((longlong)puVar23 + (ulonglong)uVar20);
                      iVar19 = iVar19 + 1;
                      if (iVar19 == *(int *)(param_6 + 0xc + lVar10)) {
                        puVar16 = (undefined8 *)
                                  ((longlong)puVar16 + (ulonglong)*(uint *)(param_6 + 8 + lVar10));
                        iVar19 = 0;
                      }
                      iVar9 = iVar9 + -1;
                    } while (iVar9 != 0);
                    uVar5 = (ulonglong)(uint)param_8;
                  }
                  uVar3 = (int)uVar6 + 1;
                  uVar6 = (ulonglong)uVar3;
                } while (uVar3 < *(uint *)(param_3 + 8));
              }
              param_1[0xd] = param_1[0xd] + (ulonglong)(iVar15 * uVar20);
              *(int *)((longlong)param_1 + 0x74) = *(int *)((longlong)param_1 + 0x74) + iVar15;
            }
          }
          uVar14 = uVar14 - uVar4;
          iVar15 = *(int *)((longlong)param_1 + 0x94) + uVar4 * 3;
          local_80 = local_80 + uVar4;
          *(int *)((longlong)param_1 + 0x94) = iVar15;
          if (uVar14 == 0) {
            return (ulonglong)uVar4;
          }
        } while( true );
      }
    }
    if (uVar14 <= param_10) {
      iVar15 = *(int *)((longlong)param_1 + 0x94);
      uVar14 = uVar14 - 1;
      do {
        if (((uint)((0x1000 - *(int *)((longlong)param_1 + 0x74)) - (int)param_1[0xe]) < 0x10) ||
           (iVar15 = (int)param_1[0x12] + iVar15, 0x1000U - iVar15 < 0x10)) {
          (**(code **)(*param_1 + 0x1d8))(param_1,CONCAT71((int7)(uVar6 >> 8),1));
          iVar15 = 0;
        }
        uVar4 = 0x1000U - iVar15 & 0xfffffffe;
        uVar20 = param_10;
        if (uVar4 <= param_10) {
          uVar20 = uVar4;
        }
        if (param_4 == '\0') {
          in_stack_ffffffffffffff58 = in_stack_ffffffffffffff58 & 0xffffff00;
          (**(code **)(*param_1 + 0x1e8))
                    (param_1,param_2,param_5,*(undefined4 *)(param_3 + 0xc),uVar20,uVar20,
                     in_stack_ffffffffffffff58);
        }
        else {
          in_stack_ffffffffffffff58 = uVar20;
          (**(code **)(*param_1 + 0x1e0))
                    (param_1,param_2,param_3,param_5,*(undefined4 *)(param_3 + 0xc),uVar20,uVar20,
                     param_14);
        }
        if ((*(int *)((longlong)param_1 + 0x1c) == 0) ||
           (((*(int *)((longlong)param_1 + 0x74) == 0 && (*(int *)((longlong)param_1 + 0x94) == 0))
            || (0xfff < uVar20 + iVar15)))) {
          (**(code **)(*param_1 + 0x1d8))(param_1);
        }
        else {
          *(int *)param_1[0x11] = *(int *)((longlong)param_1 + 0x1c);
          param_1[0x11] = param_1[0x11] + 4;
          *(int *)((longlong)param_1 + 0x94) = *(int *)((longlong)param_1 + 0x94) + 1;
        }
        iVar15 = *(int *)((longlong)param_1 + 0x74);
        uVar3 = 0;
        uVar4 = 0;
        local_94 = 0;
        param_8._0_4_ = iVar15;
        if (param_13 == '\0') {
          local_68 = 0;
          uVar5 = 0;
          do {
            uVar6 = (ulonglong)(uint)((int)uVar5 + local_80);
            if (param_12 == '\0') {
              uVar12 = (uint)*(ushort *)((longlong)param_9 + uVar6 * 2);
            }
            else {
              uVar12 = param_9[uVar6];
              uVar11 = param_11 + uVar12 >> 0x10;
              if (uVar11 != *(uint *)(param_1 + 10)) {
                plVar18 = param_1 + 6;
                for (lVar10 = 8; lVar10 != 0; lVar10 = lVar10 + -1) {
                  *(undefined4 *)plVar18 = 0;
                  plVar18 = (longlong *)((longlong)plVar18 + 4);
                }
                *(uint *)(param_1 + 10) = uVar11;
              }
            }
            uVar12 = param_11 + uVar12;
            uVar13 = uVar12 & 0xffff;
            uVar11 = uVar13 >> 0xb;
            if (*(char *)((ulonglong)uVar11 + 0x30 + (longlong)param_1) == '\0') {
              *(undefined1 *)((ulonglong)uVar11 + 0x30 + (longlong)param_1) = 1;
              FUN_1800fa68c((undefined1 *)((ulonglong)(uVar11 << 8) + param_1[5]),0,0x100);
              iVar15 = (uint)param_8;
            }
            bVar1 = *(byte *)((ulonglong)(uVar13 >> 3) + param_1[5]);
            if (((&DAT_1800ffa90)[uVar12 & 7] & bVar1) == 0) {
              *(byte *)((ulonglong)(uVar13 >> 3) + param_1[5]) =
                   bVar1 | (&DAT_1800ffa90)[uVar12 & 7];
              *(short *)(param_1[4] + (ulonglong)uVar13 * 2) = (short)iVar15;
              iVar15 = iVar15 + 1;
              param_8._0_4_ = iVar15;
              if (uVar3 == uVar4) {
LAB_18006210c:
                uVar4 = uVar12 + 1;
                uVar3 = uVar12;
              }
              else if (uVar12 == uVar4) {
                uVar4 = uVar4 + 1;
              }
              else if ((uVar12 < uVar3) || (uVar4 < uVar12)) {
                uVar11 = *(uint *)(param_1 + 0x1fd);
                iVar9 = uVar4 - uVar3;
                if (param_7 == uVar11) {
                  uVar21 = iVar9 * uVar11;
                  puVar23 = (undefined8 *)param_1[0xd];
                  puVar16 = (undefined8 *)((ulonglong)(uVar3 * uVar11) + param_6);
                  for (uVar4 = uVar21 >> 4; uVar4 != 0; uVar4 = uVar4 - 1) {
                    uVar2 = puVar16[1];
                    *puVar23 = *puVar16;
                    puVar23[1] = uVar2;
                    puVar23 = puVar23 + 2;
                    puVar16 = puVar16 + 2;
                  }
                  uVar4 = uVar21 >> 2 & 3;
                  if (uVar4 != 0) {
                    uVar6 = 0;
                    do {
                      *(undefined4 *)((longlong)puVar23 + uVar6 * 4) =
                           *(undefined4 *)((longlong)puVar16 + uVar6 * 4);
                      uVar3 = (int)uVar6 + 1;
                      uVar6 = (ulonglong)uVar3;
                    } while (uVar3 < uVar4);
                  }
                  param_1[0xd] = param_1[0xd] + (ulonglong)uVar21;
                }
                else if (iVar9 != 0) {
                  uVar4 = uVar11 >> 2 & 3;
                  uVar3 = uVar3 * param_7;
                  iVar19 = iVar9;
                  do {
                    puVar23 = (undefined8 *)param_1[0xd];
                    puVar16 = (undefined8 *)((ulonglong)uVar3 + param_6);
                    for (uVar21 = uVar11 >> 4; uVar21 != 0; uVar21 = uVar21 - 1) {
                      uVar2 = puVar16[1];
                      *puVar23 = *puVar16;
                      puVar23[1] = uVar2;
                      puVar23 = puVar23 + 2;
                      puVar16 = puVar16 + 2;
                    }
                    if (uVar4 != 0) {
                      uVar5 = 0;
                      do {
                        *(undefined4 *)((longlong)puVar23 + uVar5 * 4) =
                             *(undefined4 *)((longlong)puVar16 + uVar5 * 4);
                        uVar21 = (int)uVar5 + 1;
                        uVar5 = (ulonglong)uVar21;
                      } while (uVar21 < uVar4);
                    }
                    param_1[0xd] = param_1[0xd] + (ulonglong)uVar11;
                    uVar3 = uVar3 + param_7;
                    iVar19 = iVar19 + -1;
                    uVar5 = local_68;
                  } while (iVar19 != 0);
                }
                *(int *)((longlong)param_1 + 0x74) = *(int *)((longlong)param_1 + 0x74) + iVar9;
                goto LAB_18006210c;
              }
            }
            uVar12 = (int)uVar5 + 1;
            local_68 = (ulonglong)uVar12;
            *(uint *)(param_1[0x11] + uVar5 * 4) =
                 (uint)*(ushort *)(param_1[4] + (ulonglong)uVar13 * 2);
            uVar5 = (ulonglong)uVar12;
          } while (uVar12 < uVar14);
          uVar12 = 0;
          local_8c = uVar20 - uVar14;
          if (local_8c != 0) {
            do {
              uVar5 = (ulonglong)(local_90 + local_80 + -1 + uVar12);
              if (param_12 == '\0') {
                uVar11 = (uint)*(ushort *)((longlong)param_9 + uVar5 * 2);
              }
              else {
                uVar11 = param_9[uVar5];
                uVar13 = param_11 + uVar11 >> 0x10;
                if (uVar13 != *(uint *)(param_1 + 10)) {
                  plVar18 = param_1 + 6;
                  for (lVar10 = 8; lVar10 != 0; lVar10 = lVar10 + -1) {
                    *(undefined4 *)plVar18 = 0;
                    plVar18 = (longlong *)((longlong)plVar18 + 4);
                  }
                  *(uint *)(param_1 + 10) = uVar13;
                }
              }
              uVar11 = param_11 + uVar11;
              uVar21 = uVar11 & 0xffff;
              uVar13 = uVar21 >> 0xb;
              if (*(char *)((ulonglong)uVar13 + 0x30 + (longlong)param_1) == '\0') {
                *(undefined1 *)((ulonglong)uVar13 + 0x30 + (longlong)param_1) = 1;
                FUN_1800fa68c((undefined1 *)((ulonglong)(uVar13 << 8) + param_1[5]),0,0x100);
              }
              bVar1 = *(byte *)((ulonglong)(uVar21 >> 3) + param_1[5]);
              if (((&DAT_1800ffa90)[uVar11 & 7] & bVar1) == 0) {
                *(byte *)((ulonglong)(uVar21 >> 3) + param_1[5]) =
                     bVar1 | (&DAT_1800ffa90)[uVar11 & 7];
                *(short *)(param_1[4] + (ulonglong)uVar21 * 2) = (short)(uint)param_8;
                param_8._0_4_ = (uint)param_8 + 1;
                if (uVar3 == uVar4) {
LAB_180062364:
                  uVar4 = uVar11 + 1;
                  uVar3 = uVar11;
                }
                else if (uVar11 == uVar4) {
                  uVar4 = uVar4 + 1;
                }
                else if ((uVar11 < uVar3) || (uVar4 < uVar11)) {
                  uVar13 = *(uint *)(param_1 + 0x1fd);
                  iVar15 = uVar4 - uVar3;
                  if (param_7 == uVar13) {
                    uVar22 = iVar15 * uVar13;
                    puVar23 = (undefined8 *)param_1[0xd];
                    puVar16 = (undefined8 *)((ulonglong)(uVar3 * uVar13) + param_6);
                    for (uVar4 = uVar22 >> 4; uVar4 != 0; uVar4 = uVar4 - 1) {
                      uVar2 = puVar16[1];
                      *puVar23 = *puVar16;
                      puVar23[1] = uVar2;
                      puVar23 = puVar23 + 2;
                      puVar16 = puVar16 + 2;
                    }
                    uVar4 = uVar22 >> 2 & 3;
                    if (uVar4 != 0) {
                      uVar5 = 0;
                      do {
                        *(undefined4 *)((longlong)puVar23 + uVar5 * 4) =
                             *(undefined4 *)((longlong)puVar16 + uVar5 * 4);
                        uVar3 = (int)uVar5 + 1;
                        uVar5 = (ulonglong)uVar3;
                      } while (uVar3 < uVar4);
                    }
                    param_1[0xd] = param_1[0xd] + (ulonglong)uVar22;
                  }
                  else if (iVar15 != 0) {
                    uVar4 = uVar13 >> 2 & 3;
                    uVar3 = uVar3 * param_7;
                    iVar9 = iVar15;
                    do {
                      puVar23 = (undefined8 *)param_1[0xd];
                      puVar16 = (undefined8 *)((ulonglong)uVar3 + param_6);
                      for (uVar22 = uVar13 >> 4; uVar22 != 0; uVar22 = uVar22 - 1) {
                        uVar2 = puVar16[1];
                        *puVar23 = *puVar16;
                        puVar23[1] = uVar2;
                        puVar23 = puVar23 + 2;
                        puVar16 = puVar16 + 2;
                      }
                      if (uVar4 != 0) {
                        uVar5 = 0;
                        do {
                          *(undefined4 *)((longlong)puVar23 + uVar5 * 4) =
                               *(undefined4 *)((longlong)puVar16 + uVar5 * 4);
                          uVar22 = (int)uVar5 + 1;
                          uVar5 = (ulonglong)uVar22;
                        } while (uVar22 < uVar4);
                      }
                      param_1[0xd] = param_1[0xd] + (ulonglong)uVar13;
                      uVar3 = uVar3 + param_7;
                      iVar9 = iVar9 + -1;
                    } while (iVar9 != 0);
                  }
                  *(int *)((longlong)param_1 + 0x74) = *(int *)((longlong)param_1 + 0x74) + iVar15;
                  goto LAB_180062364;
                }
              }
              uVar11 = (local_90 - 1) + uVar12;
              uVar12 = uVar12 + 1;
              *(uint *)(param_1[0x11] + (ulonglong)uVar11 * 4) =
                   (uint)*(ushort *)(param_1[4] + (ulonglong)uVar21 * 2);
            } while (uVar12 < local_8c);
          }
          if (uVar4 != uVar3) {
            uVar12 = *(uint *)(param_1 + 0x1fd);
            iVar15 = uVar4 - uVar3;
            if (param_7 == uVar12) {
              uVar11 = uVar12 * iVar15;
              puVar23 = (undefined8 *)param_1[0xd];
              puVar16 = (undefined8 *)((ulonglong)(uVar3 * uVar12) + param_6);
              for (uVar4 = uVar11 >> 4; uVar4 != 0; uVar4 = uVar4 - 1) {
                uVar2 = puVar16[1];
                *puVar23 = *puVar16;
                puVar23[1] = uVar2;
                puVar23 = puVar23 + 2;
                puVar16 = puVar16 + 2;
              }
              uVar4 = uVar11 >> 2 & 3;
              if (uVar4 != 0) {
                uVar5 = 0;
                do {
                  *(undefined4 *)((longlong)puVar23 + uVar5 * 4) =
                       *(undefined4 *)((longlong)puVar16 + uVar5 * 4);
                  uVar3 = (int)uVar5 + 1;
                  uVar5 = (ulonglong)uVar3;
                } while (uVar3 < uVar4);
              }
              param_1[0xd] = param_1[0xd] + (ulonglong)uVar11;
            }
            else if (iVar15 != 0) {
              uVar4 = uVar12 >> 2 & 3;
              uVar3 = uVar3 * param_7;
              iVar9 = iVar15;
              do {
                puVar23 = (undefined8 *)param_1[0xd];
                puVar16 = (undefined8 *)((ulonglong)uVar3 + param_6);
                for (uVar11 = uVar12 >> 4; uVar11 != 0; uVar11 = uVar11 - 1) {
                  uVar2 = puVar16[1];
                  *puVar23 = *puVar16;
                  puVar23[1] = uVar2;
                  puVar23 = puVar23 + 2;
                  puVar16 = puVar16 + 2;
                }
                if (uVar4 != 0) {
                  uVar5 = 0;
                  do {
                    *(undefined4 *)((longlong)puVar23 + uVar5 * 4) =
                         *(undefined4 *)((longlong)puVar16 + uVar5 * 4);
                    uVar11 = (int)uVar5 + 1;
                    uVar5 = (ulonglong)uVar11;
                  } while (uVar11 < uVar4);
                }
                param_1[0xd] = param_1[0xd] + (ulonglong)uVar12;
                uVar3 = uVar3 + param_7;
                iVar9 = iVar9 + -1;
              } while (iVar9 != 0);
            }
            goto LAB_1800624a2;
          }
        }
        else {
          local_70 = 0;
          uVar5 = 0;
          do {
            uVar6 = (ulonglong)(uint)((int)uVar5 + local_80);
            if (param_12 == '\0') {
              uVar12 = (uint)*(ushort *)((longlong)param_9 + uVar6 * 2);
            }
            else {
              uVar12 = param_9[uVar6];
              uVar11 = param_11 + uVar12 >> 0x10;
              if (uVar11 != *(uint *)(param_1 + 10)) {
                plVar18 = param_1 + 6;
                for (lVar10 = 8; lVar10 != 0; lVar10 = lVar10 + -1) {
                  *(undefined4 *)plVar18 = 0;
                  plVar18 = (longlong *)((longlong)plVar18 + 4);
                }
                *(uint *)(param_1 + 10) = uVar11;
              }
            }
            uVar12 = param_11 + uVar12;
            uVar13 = uVar12 & 0xffff;
            uVar11 = uVar13 >> 0xb;
            if (*(char *)((ulonglong)uVar11 + 0x30 + (longlong)param_1) == '\0') {
              *(undefined1 *)((ulonglong)uVar11 + 0x30 + (longlong)param_1) = 1;
              FUN_1800fa68c((undefined1 *)((ulonglong)(uVar11 << 8) + param_1[5]),0,0x100);
              iVar15 = (uint)param_8;
            }
            bVar1 = *(byte *)((ulonglong)(uVar13 >> 3) + param_1[5]);
            if (((&DAT_1800ffa90)[uVar12 & 7] & bVar1) == 0) {
              *(byte *)((ulonglong)(uVar13 >> 3) + param_1[5]) =
                   bVar1 | (&DAT_1800ffa90)[uVar12 & 7];
              *(short *)(param_1[4] + (ulonglong)uVar13 * 2) = (short)iVar15;
              iVar15 = iVar15 + 1;
              param_8._0_4_ = iVar15;
              if (uVar3 == uVar4) {
                uVar4 = uVar12 + 1;
                uVar3 = uVar12;
                local_94 = uVar12;
              }
              else if (uVar12 == uVar4) {
                uVar4 = uVar4 + 1;
              }
              else if ((uVar12 < uVar3) || (uVar4 < uVar12)) {
                iVar9 = uVar4 - uVar3;
                uVar4 = *(uint *)(param_1 + 0x1fd);
                uVar6 = 0;
                if (*(int *)(param_3 + 8) != 0) {
                  do {
                    lVar10 = uVar6 * 0x10;
                    if ((*(longlong *)(lVar10 + param_6) != 0) && (iVar9 != 0)) {
                      uVar5 = (ulonglong)*(byte *)(param_3 + 0x214 + uVar6);
                      puVar16 = (undefined8 *)
                                ((ulonglong)(local_94 * *(int *)(lVar10 + 8 + param_6)) +
                                *(longlong *)(lVar10 + param_6));
                      bVar1 = *(byte *)(param_3 + 0x16 + uVar5 * 8) >> 2;
                      uVar3 = (uint)bVar1;
                      puVar23 = (undefined8 *)
                                (param_1[0xd] + (ulonglong)*(byte *)(param_3 + 0x17 + uVar5 * 8) * 4
                                );
                      local_98 = 0;
                      iVar19 = iVar9;
                      do {
                        if (bVar1 != 0) {
                          if ((uVar3 < 4) ||
                             ((puVar23 <=
                               (undefined8 *)((longlong)puVar16 + (ulonglong)(uVar3 - 1) * 4) &&
                              (puVar16 <=
                               (undefined8 *)((longlong)puVar23 + (ulonglong)(uVar3 - 1) * 4))))) {
                            uVar5 = 0;
                            do {
                              *(undefined4 *)((longlong)puVar23 + uVar5 * 4) =
                                   *(undefined4 *)((longlong)puVar16 + uVar5 * 4);
                              uVar11 = (int)uVar5 + 1;
                              uVar5 = (ulonglong)uVar11;
                            } while (uVar11 < uVar3);
                          }
                          else {
                            FUN_1800fa6b0(puVar23,puVar16,(ulonglong)uVar3 << 2);
                          }
                        }
                        local_98 = local_98 + 1;
                        puVar23 = (undefined8 *)((longlong)puVar23 + (ulonglong)uVar4);
                        if (local_98 == *(int *)(lVar10 + 0xc + param_6)) {
                          puVar16 = (undefined8 *)
                                    ((longlong)puVar16 + (ulonglong)*(uint *)(lVar10 + 8 + param_6))
                          ;
                          local_98 = 0;
                        }
                        iVar19 = iVar19 + -1;
                      } while (iVar19 != 0);
                    }
                    uVar3 = (int)uVar6 + 1;
                    uVar6 = (ulonglong)uVar3;
                  } while (uVar3 < *(uint *)(param_3 + 8));
                  uVar5 = (ulonglong)local_70;
                }
                param_1[0xd] = param_1[0xd] + (ulonglong)(iVar9 * uVar4);
                *(int *)((longlong)param_1 + 0x74) = *(int *)((longlong)param_1 + 0x74) + iVar9;
                uVar4 = uVar12 + 1;
                uVar3 = uVar12;
                local_94 = uVar12;
              }
            }
            local_70 = (int)uVar5 + 1;
            *(uint *)(param_1[0x11] + uVar5 * 4) =
                 (uint)*(ushort *)(param_1[4] + (ulonglong)uVar13 * 2);
            uVar5 = (ulonglong)local_70;
          } while (local_70 < uVar14);
          uVar11 = 0;
          local_8c = uVar20 - uVar14;
          uVar12 = uVar3;
          if (local_8c != 0) {
            do {
              uVar5 = (ulonglong)(local_80 + local_90 + -1 + uVar11);
              if (param_12 == '\0') {
                uVar12 = (uint)*(ushort *)((longlong)param_9 + uVar5 * 2);
              }
              else {
                uVar12 = param_9[uVar5];
                uVar13 = param_11 + uVar12 >> 0x10;
                if (uVar13 != *(uint *)(param_1 + 10)) {
                  plVar18 = param_1 + 6;
                  for (lVar10 = 8; lVar10 != 0; lVar10 = lVar10 + -1) {
                    *(undefined4 *)plVar18 = 0;
                    plVar18 = (longlong *)((longlong)plVar18 + 4);
                  }
                  *(uint *)(param_1 + 10) = uVar13;
                }
              }
              uVar12 = param_11 + uVar12;
              uVar21 = uVar12 & 0xffff;
              uVar13 = uVar21 >> 0xb;
              if (*(char *)((ulonglong)uVar13 + 0x30 + (longlong)param_1) == '\0') {
                *(undefined1 *)((ulonglong)uVar13 + 0x30 + (longlong)param_1) = 1;
                FUN_1800fa68c((undefined1 *)((ulonglong)(uVar13 << 8) + param_1[5]),0,0x100);
              }
              bVar1 = *(byte *)((ulonglong)(uVar21 >> 3) + param_1[5]);
              if (((&DAT_1800ffa90)[uVar12 & 7] & bVar1) == 0) {
                *(byte *)((ulonglong)(uVar21 >> 3) + param_1[5]) =
                     bVar1 | (&DAT_1800ffa90)[uVar12 & 7];
                *(short *)(param_1[4] + (ulonglong)uVar21 * 2) = (short)(uint)param_8;
                param_8._0_4_ = (uint)param_8 + 1;
                if (uVar3 == uVar4) {
                  uVar4 = uVar12 + 1;
                  uVar3 = uVar12;
                  local_94 = uVar12;
                }
                else if (uVar12 == uVar4) {
                  uVar4 = uVar4 + 1;
                }
                else if ((uVar12 < uVar3) || (uVar4 < uVar12)) {
                  uVar5 = 0;
                  uVar13 = *(uint *)(param_1 + 0x1fd);
                  iVar15 = uVar4 - uVar3;
                  local_70 = 0;
                  if (*(int *)(param_3 + 8) != 0) {
                    do {
                      lVar10 = uVar5 * 0x10;
                      if ((*(longlong *)(lVar10 + param_6) != 0) && (iVar15 != 0)) {
                        uVar5 = (ulonglong)*(byte *)(param_3 + 0x214 + uVar5);
                        puVar16 = (undefined8 *)
                                  ((ulonglong)(local_94 * *(int *)(lVar10 + 8 + param_6)) +
                                  *(longlong *)(lVar10 + param_6));
                        bVar1 = *(byte *)(param_3 + 0x16 + uVar5 * 8) >> 2;
                        uVar4 = (uint)bVar1;
                        puVar23 = (undefined8 *)
                                  (param_1[0xd] +
                                  (ulonglong)*(byte *)(param_3 + 0x17 + uVar5 * 8) * 4);
                        iVar19 = 0;
                        iVar9 = iVar15;
                        do {
                          if (bVar1 != 0) {
                            if ((uVar4 < 4) ||
                               ((puVar23 <=
                                 (undefined8 *)((longlong)puVar16 + (ulonglong)(uVar4 - 1) * 4) &&
                                (puVar16 <=
                                 (undefined8 *)((longlong)puVar23 + (ulonglong)(uVar4 - 1) * 4)))))
                            {
                              uVar5 = 0;
                              do {
                                *(undefined4 *)((longlong)puVar23 + uVar5 * 4) =
                                     *(undefined4 *)((longlong)puVar16 + uVar5 * 4);
                                uVar3 = (int)uVar5 + 1;
                                uVar5 = (ulonglong)uVar3;
                              } while (uVar3 < uVar4);
                            }
                            else {
                              FUN_1800fa6b0(puVar23,puVar16,(ulonglong)uVar4 << 2);
                            }
                          }
                          puVar23 = (undefined8 *)((longlong)puVar23 + (ulonglong)uVar13);
                          iVar19 = iVar19 + 1;
                          if (iVar19 == *(int *)(lVar10 + 0xc + param_6)) {
                            puVar16 = (undefined8 *)
                                      ((longlong)puVar16 +
                                      (ulonglong)*(uint *)(lVar10 + 8 + param_6));
                            iVar19 = 0;
                          }
                          iVar9 = iVar9 + -1;
                        } while (iVar9 != 0);
                        uVar5 = (ulonglong)local_70;
                      }
                      local_70 = (int)uVar5 + 1;
                      uVar5 = (ulonglong)local_70;
                    } while (local_70 < *(uint *)(param_3 + 8));
                  }
                  param_1[0xd] = param_1[0xd] + (ulonglong)(iVar15 * uVar13);
                  *(int *)((longlong)param_1 + 0x74) = *(int *)((longlong)param_1 + 0x74) + iVar15;
                  uVar4 = uVar12 + 1;
                  uVar3 = uVar12;
                  local_94 = uVar12;
                }
              }
              uVar12 = (local_90 - 1) + uVar11;
              uVar11 = uVar11 + 1;
              *(uint *)(param_1[0x11] + (ulonglong)uVar12 * 4) =
                   (uint)*(ushort *)(param_1[4] + (ulonglong)uVar21 * 2);
              uVar12 = local_94;
            } while (uVar11 < local_8c);
          }
          local_94 = uVar12;
          if (uVar4 != uVar3) {
            uVar12 = *(uint *)(param_1 + 0x1fd);
            iVar15 = uVar4 - uVar3;
            uVar5 = 0;
            if (*(int *)(param_3 + 8) != 0) {
              do {
                lVar10 = uVar5 * 0x10;
                if ((*(longlong *)(lVar10 + param_6) != 0) && (iVar15 != 0)) {
                  uVar6 = (ulonglong)*(byte *)(param_3 + 0x214 + uVar5);
                  puVar16 = (undefined8 *)
                            ((ulonglong)(local_94 * *(int *)(lVar10 + 8 + param_6)) +
                            *(longlong *)(lVar10 + param_6));
                  bVar1 = *(byte *)(param_3 + 0x16 + uVar6 * 8) >> 2;
                  uVar4 = (uint)bVar1;
                  puVar23 = (undefined8 *)
                            (param_1[0xd] + (ulonglong)*(byte *)(param_3 + 0x17 + uVar6 * 8) * 4);
                  iVar19 = 0;
                  iVar9 = iVar15;
                  do {
                    if (bVar1 != 0) {
                      if ((uVar4 < 4) ||
                         ((puVar23 <= (undefined8 *)((longlong)puVar16 + (ulonglong)(uVar4 - 1) * 4)
                          && (puVar16 <=
                              (undefined8 *)((longlong)puVar23 + (ulonglong)(uVar4 - 1) * 4))))) {
                        uVar6 = 0;
                        do {
                          *(undefined4 *)((longlong)puVar23 + uVar6 * 4) =
                               *(undefined4 *)((longlong)puVar16 + uVar6 * 4);
                          uVar3 = (int)uVar6 + 1;
                          uVar6 = (ulonglong)uVar3;
                        } while (uVar3 < uVar4);
                      }
                      else {
                        FUN_1800fa6b0(puVar23,puVar16,(ulonglong)uVar4 << 2);
                      }
                    }
                    puVar23 = (undefined8 *)((longlong)puVar23 + (ulonglong)uVar12);
                    iVar19 = iVar19 + 1;
                    if (iVar19 == *(int *)(lVar10 + 0xc + param_6)) {
                      puVar16 = (undefined8 *)
                                ((longlong)puVar16 + (ulonglong)*(uint *)(lVar10 + 8 + param_6));
                      iVar19 = 0;
                    }
                    iVar9 = iVar9 + -1;
                  } while (iVar9 != 0);
                }
                uVar4 = (int)uVar5 + 1;
                uVar5 = (ulonglong)uVar4;
              } while (uVar4 < *(uint *)(param_3 + 8));
            }
            param_1[0xd] = param_1[0xd] + (ulonglong)(iVar15 * uVar12);
LAB_1800624a2:
            *(int *)((longlong)param_1 + 0x74) = *(int *)((longlong)param_1 + 0x74) + iVar15;
          }
        }
        uVar6 = (ulonglong)uVar20;
        local_80 = local_80 + local_8c;
        param_10 = param_10 + (uVar14 - uVar20);
        uVar5 = param_1[0x11];
        param_1[0x11] = uVar5 + uVar6 * 4;
        iVar15 = *(int *)((longlong)param_1 + 0x94) + uVar20;
        *(int *)((longlong)param_1 + 0x94) = iVar15;
      } while (local_90 <= param_10);
    }
  }
  return uVar5;
}

