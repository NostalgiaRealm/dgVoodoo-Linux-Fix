/*
 * FUN_18005f2b0 at 18005f2b0
 * undefined __fastcall FUN_18005f2b0(longlong * param_1, int param_2, longlong param_3, char param_4, undefined8 param_5, undefined8 * param_6, uint param_7, uint param_8, char param_9, undefined1 param_10)
 * Address ranges: 18005f2b0-180060334
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18005f2b0(longlong *param_1,int param_2,longlong param_3,char param_4,undefined8 param_5,
                  undefined8 *param_6,uint param_7,uint param_8,char param_9,undefined1 param_10)

{
  byte bVar1;
  undefined8 uVar2;
  uint uVar3;
  ulonglong uVar4;
  int iVar5;
  uint uVar6;
  undefined4 in_register_00000014;
  ulonglong uVar7;
  uint uVar8;
  uint uVar9;
  undefined8 *puVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  undefined8 *puVar18;
  uint in_stack_ffffffffffffff78;
  uint local_78;
  int local_70;
  uint local_6c;
  uint local_68;
  
  puVar18 = (undefined8 *)CONCAT44(in_register_00000014,param_2);
  local_70 = 0;
  uVar9 = 3;
  local_6c = 3;
  if ((param_2 == 1) || (param_2 == 2)) {
    local_6c = (param_2 == 2) + 1;
LAB_18005ffbe:
    for (uVar9 = param_8 - param_8 % local_6c; uVar9 != 0; uVar9 = uVar9 - uVar16) {
      iVar14 = (int)param_1[0xe] + *(int *)((longlong)param_1 + 0x74);
      if (0x1000U - iVar14 < 0x10) {
        (**(code **)(*param_1 + 0x1d8))();
        iVar14 = 0;
      }
      uVar15 = (0x1000 - (0x1000U - iVar14) % local_6c) - iVar14;
      uVar16 = uVar9;
      if (uVar15 <= uVar9) {
        uVar16 = uVar15;
      }
      if (param_4 == '\0') {
        (**(code **)(*param_1 + 0x1e8))(param_1);
      }
      else {
        (**(code **)(*param_1 + 0x1e0))
                  (param_1,param_2,param_3,param_5,*(undefined4 *)(param_3 + 0xc),uVar16,0,param_10)
        ;
      }
      uVar15 = *(uint *)(param_1 + 0x1fd);
      if (param_9 == '\0') {
        if (param_7 == uVar15) {
          puVar18 = (undefined8 *)param_1[0xd];
          puVar10 = (undefined8 *)((ulonglong)(local_70 * uVar15) + (longlong)param_6);
          for (uVar3 = uVar15 * uVar16 >> 4; uVar3 != 0; uVar3 = uVar3 - 1) {
            uVar2 = puVar10[1];
            *puVar18 = *puVar10;
            puVar18[1] = uVar2;
            puVar18 = puVar18 + 2;
            puVar10 = puVar10 + 2;
          }
          uVar3 = uVar15 * uVar16 >> 2 & 3;
          if (uVar3 != 0) {
            uVar7 = 0;
            do {
              *(undefined4 *)((longlong)puVar18 + uVar7 * 4) =
                   *(undefined4 *)((longlong)puVar10 + uVar7 * 4);
              uVar8 = (int)uVar7 + 1;
              uVar7 = (ulonglong)uVar8;
            } while (uVar8 < uVar3);
          }
          goto LAB_180060245;
        }
        if (uVar16 != 0) {
          uVar8 = uVar15 >> 2 & 3;
          uVar6 = local_70 * param_7;
          uVar3 = uVar16;
          do {
            puVar18 = (undefined8 *)param_1[0xd];
            puVar10 = (undefined8 *)((ulonglong)uVar6 + (longlong)param_6);
            for (uVar11 = uVar15 >> 4; uVar11 != 0; uVar11 = uVar11 - 1) {
              uVar2 = puVar10[1];
              *puVar18 = *puVar10;
              puVar18[1] = uVar2;
              puVar18 = puVar18 + 2;
              puVar10 = puVar10 + 2;
            }
            if (uVar8 != 0) {
              uVar7 = 0;
              do {
                *(undefined4 *)((longlong)puVar18 + uVar7 * 4) =
                     *(undefined4 *)((longlong)puVar10 + uVar7 * 4);
                uVar11 = (int)uVar7 + 1;
                uVar7 = (ulonglong)uVar11;
              } while (uVar11 < uVar8);
            }
            param_1[0xd] = param_1[0xd] + (ulonglong)uVar15;
            uVar6 = uVar6 + param_7;
            uVar3 = uVar3 - 1;
          } while (uVar3 != 0);
        }
      }
      else {
        uVar7 = 0;
        if (*(int *)(param_3 + 8) != 0) {
          do {
            if ((param_6[uVar7 * 2] != 0) && (uVar16 != 0)) {
              uVar4 = (ulonglong)*(byte *)(param_3 + 0x214 + uVar7);
              bVar1 = *(byte *)(param_3 + 0x16 + uVar4 * 8) >> 2;
              uVar8 = (uint)bVar1;
              puVar10 = (undefined8 *)
                        ((ulonglong)(uint)(local_70 * *(int *)(param_6 + uVar7 * 2 + 1)) +
                        param_6[uVar7 * 2]);
              local_78 = 0;
              puVar18 = (undefined8 *)
                        (param_1[0xd] + (ulonglong)*(byte *)(param_3 + 0x17 + uVar4 * 8) * 4);
              uVar3 = uVar16;
              do {
                if (bVar1 != 0) {
                  if ((uVar8 < 4) ||
                     ((puVar18 <= (undefined8 *)((longlong)puVar10 + (ulonglong)(uVar8 - 1) * 4) &&
                      (puVar10 <= (undefined8 *)((longlong)puVar18 + (ulonglong)(uVar8 - 1) * 4)))))
                  {
                    uVar4 = 0;
                    do {
                      *(undefined4 *)((longlong)puVar18 + uVar4 * 4) =
                           *(undefined4 *)((longlong)puVar10 + uVar4 * 4);
                      uVar6 = (int)uVar4 + 1;
                      uVar4 = (ulonglong)uVar6;
                    } while (uVar6 < uVar8);
                  }
                  else {
                    FUN_1800fa6b0(puVar18,puVar10,(ulonglong)uVar8 << 2);
                  }
                }
                local_78 = local_78 + 1;
                puVar18 = (undefined8 *)((longlong)puVar18 + (ulonglong)uVar15);
                if (local_78 == *(int *)(uVar7 * 0x10 + 0xc + (longlong)param_6)) {
                  puVar10 = (undefined8 *)
                            ((longlong)puVar10 + (ulonglong)*(uint *)(param_6 + uVar7 * 2 + 1));
                  local_78 = 0;
                }
                uVar3 = uVar3 - 1;
              } while (uVar3 != 0);
            }
            uVar3 = (int)uVar7 + 1;
            uVar7 = (ulonglong)uVar3;
          } while (uVar3 < *(uint *)(param_3 + 8));
        }
LAB_180060245:
        param_1[0xd] = param_1[0xd] + (ulonglong)(uVar16 * uVar15);
      }
      *(int *)((longlong)param_1 + 0x74) = *(int *)((longlong)param_1 + 0x74) + uVar16;
      local_70 = local_70 + uVar16;
    }
  }
  else {
    if (param_2 == 3) {
      uVar9 = 2;
      local_6c = 2;
    }
    else {
      if (param_2 == 4) goto LAB_18005ffbe;
      if (param_2 != 5) {
        if (param_2 != 6) {
          return;
        }
        if (param_8 < 3) {
          return;
        }
        uVar9 = param_8 - 2;
        if (uVar9 == 0) {
          return;
        }
        iVar14 = *(int *)((longlong)param_1 + 0x94);
        iVar17 = 1;
        do {
          iVar5 = (int)param_1[0xe] + *(int *)((longlong)param_1 + 0x74);
          if ((0x1000U - iVar5 < 0x10) ||
             (iVar12 = (int)param_1[0x12] + iVar14, 0x1000U - iVar12 < 0x10)) {
            (**(code **)(*param_1 + 0x1d8))(param_1,CONCAT71((uint7)(uint3)((uint)iVar14 >> 8),1));
            iVar5 = 0;
            iVar12 = 0;
          }
          uVar16 = (0x1000U - iVar12) / 3;
          if (0xffeU - iVar5 < uVar16) {
            uVar16 = 0xffeU - iVar5;
          }
          uVar15 = uVar9;
          if (uVar16 <= uVar9) {
            uVar15 = uVar16;
          }
          uVar16 = uVar15 * 3;
          if (param_4 == '\0') {
            in_stack_ffffffffffffff78 = in_stack_ffffffffffffff78 & 0xffffff00;
            (**(code **)(*param_1 + 0x1e8))
                      (param_1,4,param_5,*(undefined4 *)(param_3 + 0xc),uVar15 + 2,uVar16,
                       in_stack_ffffffffffffff78);
          }
          else {
            (**(code **)(*param_1 + 0x1e0))
                      (param_1,4,param_3,param_5,*(undefined4 *)(param_3 + 0xc),uVar15 + 2,uVar16,
                       param_10);
            in_stack_ffffffffffffff78 = uVar16;
          }
          uVar16 = *(uint *)(param_1 + 0x1fd);
          if (param_9 == '\0') {
            if (param_7 == uVar16) {
              puVar18 = (undefined8 *)param_1[0xd];
              puVar10 = param_6;
              for (uVar3 = uVar16 >> 4; uVar3 != 0; uVar3 = uVar3 - 1) {
                uVar2 = puVar10[1];
                *puVar18 = *puVar10;
                puVar18[1] = uVar2;
                puVar18 = puVar18 + 2;
                puVar10 = puVar10 + 2;
              }
              uVar3 = uVar16 >> 2 & 3;
              if (uVar3 != 0) {
                uVar7 = 0;
                do {
                  *(undefined4 *)((longlong)puVar18 + uVar7 * 4) =
                       *(undefined4 *)((longlong)puVar10 + uVar7 * 4);
                  uVar8 = (int)uVar7 + 1;
                  uVar7 = (ulonglong)uVar8;
                } while (uVar8 < uVar3);
              }
            }
            else {
              puVar18 = (undefined8 *)param_1[0xd];
              puVar10 = param_6;
              for (uVar3 = uVar16 >> 4; uVar3 != 0; uVar3 = uVar3 - 1) {
                uVar2 = puVar10[1];
                *puVar18 = *puVar10;
                puVar18[1] = uVar2;
                puVar18 = puVar18 + 2;
                puVar10 = puVar10 + 2;
              }
              uVar3 = uVar16 >> 2 & 3;
              if (uVar3 != 0) {
                uVar7 = 0;
                do {
                  *(undefined4 *)((longlong)puVar18 + uVar7 * 4) =
                       *(undefined4 *)((longlong)puVar10 + uVar7 * 4);
                  uVar8 = (int)uVar7 + 1;
                  uVar7 = (ulonglong)uVar8;
                } while (uVar8 < uVar3);
              }
            }
            uVar3 = *(uint *)(param_1 + 0x1fd);
            *(int *)((longlong)param_1 + 0x74) = *(int *)((longlong)param_1 + 0x74) + 1;
            puVar18 = (undefined8 *)(param_1[0xd] + (ulonglong)uVar16);
            uVar16 = uVar3 >> 4;
            param_1[0xd] = (longlong)puVar18;
            if (param_7 == uVar3) {
              puVar10 = (undefined8 *)((ulonglong)(uVar3 * iVar17) + (longlong)param_6);
              for (; uVar16 != 0; uVar16 = uVar16 - 1) {
                uVar2 = puVar10[1];
                *puVar18 = *puVar10;
                puVar18[1] = uVar2;
                puVar18 = puVar18 + 2;
                puVar10 = puVar10 + 2;
              }
              uVar16 = uVar3 >> 2 & 3;
              if (uVar16 != 0) {
                uVar7 = 0;
                do {
                  *(undefined4 *)((longlong)puVar18 + uVar7 * 4) =
                       *(undefined4 *)((longlong)puVar10 + uVar7 * 4);
                  uVar8 = (int)uVar7 + 1;
                  uVar7 = (ulonglong)uVar8;
                } while (uVar8 < uVar16);
              }
            }
            else {
              puVar10 = (undefined8 *)((ulonglong)(iVar17 * param_7) + (longlong)param_6);
              for (; uVar16 != 0; uVar16 = uVar16 - 1) {
                uVar2 = puVar10[1];
                *puVar18 = *puVar10;
                puVar18[1] = uVar2;
                puVar18 = puVar18 + 2;
                puVar10 = puVar10 + 2;
              }
              uVar16 = uVar3 >> 2 & 3;
              if (uVar16 != 0) {
                uVar7 = 0;
                do {
                  *(undefined4 *)((longlong)puVar18 + uVar7 * 4) =
                       *(undefined4 *)((longlong)puVar10 + uVar7 * 4);
                  uVar8 = (int)uVar7 + 1;
                  uVar7 = (ulonglong)uVar8;
                } while (uVar8 < uVar16);
              }
            }
            *(int *)((longlong)param_1 + 0x74) = *(int *)((longlong)param_1 + 0x74) + 1;
            puVar18 = (undefined8 *)(param_1[0xd] + (ulonglong)uVar3);
            uVar16 = *(uint *)(param_1 + 0x1fd);
            param_1[0xd] = (longlong)puVar18;
            if (param_7 == uVar16) {
              uVar3 = uVar16 * uVar15;
              puVar10 = (undefined8 *)((ulonglong)(uVar16 * (iVar17 + 1)) + (longlong)param_6);
              for (uVar8 = uVar3 >> 4; uVar8 != 0; uVar8 = uVar8 - 1) {
                uVar2 = puVar10[1];
                *puVar18 = *puVar10;
                puVar18[1] = uVar2;
                puVar18 = puVar18 + 2;
                puVar10 = puVar10 + 2;
              }
              uVar16 = uVar3 >> 2 & 3;
              if (uVar16 != 0) {
                uVar7 = 0;
                do {
                  *(undefined4 *)((longlong)puVar18 + uVar7 * 4) =
                       *(undefined4 *)((longlong)puVar10 + uVar7 * 4);
                  uVar8 = (int)uVar7 + 1;
                  uVar7 = (ulonglong)uVar8;
                } while (uVar8 < uVar16);
              }
              goto LAB_18005f87a;
            }
            if (uVar15 != 0) {
              uVar6 = uVar16 >> 2 & 3;
              uVar8 = (iVar17 + 1) * param_7;
              uVar3 = uVar15;
              do {
                puVar10 = (undefined8 *)((ulonglong)uVar8 + (longlong)param_6);
                for (uVar11 = uVar16 >> 4; uVar11 != 0; uVar11 = uVar11 - 1) {
                  uVar2 = puVar10[1];
                  *puVar18 = *puVar10;
                  puVar18[1] = uVar2;
                  puVar10 = puVar10 + 2;
                  puVar18 = puVar18 + 2;
                }
                if (uVar6 != 0) {
                  uVar7 = 0;
                  do {
                    *(undefined4 *)((longlong)puVar18 + uVar7 * 4) =
                         *(undefined4 *)((longlong)puVar10 + uVar7 * 4);
                    uVar11 = (int)uVar7 + 1;
                    uVar7 = (ulonglong)uVar11;
                  } while (uVar11 < uVar6);
                }
                uVar8 = uVar8 + param_7;
                puVar18 = (undefined8 *)(param_1[0xd] + (ulonglong)uVar16);
                param_1[0xd] = (longlong)puVar18;
                uVar3 = uVar3 - 1;
              } while (uVar3 != 0);
            }
          }
          else {
            for (uVar7 = 0; (uint)uVar7 < *(uint *)(param_3 + 8);
                uVar7 = (ulonglong)((uint)uVar7 + 1)) {
              puVar18 = (undefined8 *)param_6[uVar7 * 2];
              if (puVar18 != (undefined8 *)0x0) {
                uVar4 = (ulonglong)*(byte *)(param_3 + 0x214 + uVar7);
                uVar3 = (uint)(*(byte *)(param_3 + 0x16 + uVar4 * 8) >> 2);
                if (uVar3 != 0) {
                  puVar10 = (undefined8 *)
                            (param_1[0xd] + (ulonglong)*(byte *)(param_3 + 0x17 + uVar4 * 8) * 4);
                  if ((uVar3 < 4) ||
                     ((puVar10 <= (undefined8 *)((longlong)puVar18 + (ulonglong)(uVar3 - 1) * 4) &&
                      (puVar18 <= (undefined8 *)((longlong)puVar10 + (ulonglong)(uVar3 - 1) * 4)))))
                  {
                    uVar4 = 0;
                    do {
                      *(undefined4 *)((longlong)puVar10 + uVar4 * 4) =
                           *(undefined4 *)((longlong)puVar18 + uVar4 * 4);
                      uVar8 = (int)uVar4 + 1;
                      uVar4 = (ulonglong)uVar8;
                    } while (uVar8 < uVar3);
                  }
                  else {
                    FUN_1800fa6b0(puVar10,puVar18,(ulonglong)uVar3 << 2);
                  }
                }
              }
            }
            param_1[0xd] = param_1[0xd] + (ulonglong)uVar16;
            *(int *)((longlong)param_1 + 0x74) = *(int *)((longlong)param_1 + 0x74) + 1;
            uVar16 = *(uint *)(param_1 + 0x1fd);
            for (uVar7 = 0; (uint)uVar7 < *(uint *)(param_3 + 8);
                uVar7 = (ulonglong)((uint)uVar7 + 1)) {
              if (param_6[uVar7 * 2] != 0) {
                uVar4 = (ulonglong)*(byte *)(param_3 + 0x214 + uVar7);
                uVar3 = (uint)(*(byte *)(param_3 + 0x16 + uVar4 * 8) >> 2);
                if (uVar3 != 0) {
                  puVar10 = (undefined8 *)
                            ((ulonglong)(uint)(iVar17 * *(int *)(param_6 + uVar7 * 2 + 1)) +
                            param_6[uVar7 * 2]);
                  puVar18 = (undefined8 *)
                            (param_1[0xd] + (ulonglong)*(byte *)(param_3 + 0x17 + uVar4 * 8) * 4);
                  if ((uVar3 < 4) ||
                     ((puVar18 <= (undefined8 *)((longlong)puVar10 + (ulonglong)(uVar3 - 1) * 4) &&
                      (puVar10 <= (undefined8 *)((longlong)puVar18 + (ulonglong)(uVar3 - 1) * 4)))))
                  {
                    uVar4 = 0;
                    do {
                      *(undefined4 *)((longlong)puVar18 + uVar4 * 4) =
                           *(undefined4 *)((longlong)puVar10 + uVar4 * 4);
                      uVar8 = (int)uVar4 + 1;
                      uVar4 = (ulonglong)uVar8;
                    } while (uVar8 < uVar3);
                  }
                  else {
                    FUN_1800fa6b0(puVar18,puVar10,(ulonglong)uVar3 << 2);
                  }
                }
              }
            }
            uVar7 = 0;
            param_1[0xd] = param_1[0xd] + (ulonglong)uVar16;
            *(int *)((longlong)param_1 + 0x74) = *(int *)((longlong)param_1 + 0x74) + 1;
            uVar3 = *(uint *)(param_1 + 0x1fd);
            local_68 = 0;
            if (*(int *)(param_3 + 8) != 0) {
              do {
                if ((param_6[uVar7 * 2] != 0) && (uVar15 != 0)) {
                  uVar4 = (ulonglong)*(byte *)(param_3 + 0x214 + uVar7);
                  puVar10 = (undefined8 *)
                            ((ulonglong)(uint)((iVar17 + 1) * *(int *)(param_6 + uVar7 * 2 + 1)) +
                            param_6[uVar7 * 2]);
                  bVar1 = *(byte *)(param_3 + 0x16 + uVar4 * 8) >> 2;
                  uVar8 = (uint)bVar1;
                  iVar14 = 0;
                  puVar18 = (undefined8 *)
                            (param_1[0xd] + (ulonglong)*(byte *)(param_3 + 0x17 + uVar4 * 8) * 4);
                  uVar16 = uVar15;
                  do {
                    if (bVar1 != 0) {
                      if ((uVar8 < 4) ||
                         ((puVar18 <= (undefined8 *)((longlong)puVar10 + (ulonglong)(uVar8 - 1) * 4)
                          && (puVar10 <=
                              (undefined8 *)((longlong)puVar18 + (ulonglong)(uVar8 - 1) * 4))))) {
                        uVar4 = 0;
                        do {
                          *(undefined4 *)((longlong)puVar18 + uVar4 * 4) =
                               *(undefined4 *)((longlong)puVar10 + uVar4 * 4);
                          uVar6 = (int)uVar4 + 1;
                          uVar4 = (ulonglong)uVar6;
                        } while (uVar6 < uVar8);
                      }
                      else {
                        FUN_1800fa6b0(puVar18,puVar10,(ulonglong)uVar8 << 2);
                      }
                    }
                    puVar18 = (undefined8 *)((longlong)puVar18 + (ulonglong)uVar3);
                    iVar14 = iVar14 + 1;
                    if (iVar14 == *(int *)(uVar7 * 0x10 + 0xc + (longlong)param_6)) {
                      puVar10 = (undefined8 *)
                                ((longlong)puVar10 + (ulonglong)*(uint *)(param_6 + uVar7 * 2 + 1));
                      iVar14 = 0;
                    }
                    uVar16 = uVar16 - 1;
                  } while (uVar16 != 0);
                  uVar7 = (ulonglong)local_68;
                }
                local_68 = (int)uVar7 + 1;
                uVar7 = (ulonglong)local_68;
              } while (local_68 < *(uint *)(param_3 + 8));
            }
            uVar3 = uVar15 * uVar3;
LAB_18005f87a:
            param_1[0xd] = param_1[0xd] + (ulonglong)uVar3;
          }
          iVar14 = *(int *)((longlong)param_1 + 0x74);
          uVar16 = 0;
          *(uint *)((longlong)param_1 + 0x74) = iVar14 + uVar15;
          if (uVar15 != 0) {
            do {
              uVar7 = 0;
              do {
                *(uint *)(param_1[0x11] + uVar7 * 4) = (int)uVar7 + iVar14 + -1 + uVar16;
                uVar3 = (int)uVar7 + 1;
                uVar7 = (ulonglong)uVar3;
              } while (uVar3 < 2);
              uVar16 = uVar16 + 1;
              *(int *)(param_1[0x11] + 8) = iVar14 + -2;
              param_1[0x11] = param_1[0x11] + 0xc;
            } while (uVar16 < uVar15);
          }
          uVar9 = uVar9 - uVar15;
          iVar14 = uVar15 * 3 + *(int *)((longlong)param_1 + 0x94);
          iVar17 = iVar17 + uVar15;
          *(int *)((longlong)param_1 + 0x94) = iVar14;
          if (uVar9 == 0) {
            return;
          }
        } while( true );
      }
    }
    if (uVar9 <= param_8) {
      uVar16 = uVar9 - 1;
      iVar14 = 1 - uVar9;
      uVar15 = uVar16;
      do {
        iVar17 = (int)param_1[0xe] + *(int *)((longlong)param_1 + 0x74);
        if (0x1000U - iVar17 < 0x10) {
          (**(code **)(*param_1 + 0x1d8))(param_1,CONCAT71((int7)((ulonglong)puVar18 >> 8),1));
          iVar17 = 0;
        }
        uVar8 = 0x1000U - iVar17 & 0xfffffffe;
        uVar3 = param_8;
        if (uVar8 <= param_8) {
          uVar3 = uVar8;
        }
        if (param_4 == '\0') {
          in_stack_ffffffffffffff78 = in_stack_ffffffffffffff78 & 0xffffff00;
          (**(code **)(*param_1 + 0x1e8))
                    (param_1,param_2,param_5,*(undefined4 *)(param_3 + 0xc),uVar3,0,
                     in_stack_ffffffffffffff78);
        }
        else {
          in_stack_ffffffffffffff78 = 0;
          (**(code **)(*param_1 + 0x1e0))
                    (param_1,param_2,param_3,param_5,*(undefined4 *)(param_3 + 0xc),uVar3,0,param_10
                    );
        }
        (**(code **)(*param_1 + 0x1d8))(param_1);
        uVar8 = *(uint *)(param_1 + 0x1fd);
        if (param_9 == '\0') {
          if (param_7 == uVar8) {
            uVar11 = uVar8 * uVar15;
            puVar18 = (undefined8 *)param_1[0xd];
            puVar10 = (undefined8 *)((ulonglong)(local_70 * uVar8) + (longlong)param_6);
            for (uVar6 = uVar11 >> 4; uVar6 != 0; uVar6 = uVar6 - 1) {
              uVar2 = puVar10[1];
              *puVar18 = *puVar10;
              puVar18[1] = uVar2;
              puVar18 = puVar18 + 2;
              puVar10 = puVar10 + 2;
            }
            uVar8 = uVar11 >> 2 & 3;
            if (uVar8 != 0) {
              uVar7 = 0;
              do {
                *(undefined4 *)((longlong)puVar18 + uVar7 * 4) =
                     *(undefined4 *)((longlong)puVar10 + uVar7 * 4);
                uVar6 = (int)uVar7 + 1;
                uVar7 = (ulonglong)uVar6;
              } while (uVar6 < uVar8);
            }
            puVar18 = (undefined8 *)(param_1[0xd] + (ulonglong)uVar11);
            param_1[0xd] = (longlong)puVar18;
          }
          else {
            uVar11 = uVar8 >> 2 & 3;
            uVar6 = 0;
            uVar13 = local_70 * param_7;
            do {
              puVar18 = (undefined8 *)param_1[0xd];
              puVar10 = (undefined8 *)((ulonglong)uVar13 + (longlong)param_6);
              for (uVar9 = uVar8 >> 4; uVar9 != 0; uVar9 = uVar9 - 1) {
                uVar2 = puVar10[1];
                *puVar18 = *puVar10;
                puVar18[1] = uVar2;
                puVar18 = puVar18 + 2;
                puVar10 = puVar10 + 2;
              }
              if (uVar11 != 0) {
                uVar7 = 0;
                do {
                  *(undefined4 *)((longlong)puVar18 + uVar7 * 4) =
                       *(undefined4 *)((longlong)puVar10 + uVar7 * 4);
                  uVar9 = (int)uVar7 + 1;
                  uVar7 = (ulonglong)uVar9;
                } while (uVar9 < uVar11);
              }
              uVar6 = uVar6 + 1;
              puVar18 = (undefined8 *)(param_1[0xd] + (ulonglong)uVar8);
              uVar13 = uVar13 + param_7;
              param_1[0xd] = (longlong)puVar18;
              uVar9 = local_6c;
            } while (uVar6 < uVar15);
          }
          *(int *)((longlong)param_1 + 0x74) = *(int *)((longlong)param_1 + 0x74) + (uVar9 - 1);
          uVar8 = *(uint *)(param_1 + 0x1fd);
          iVar17 = uVar3 - uVar15;
          iVar5 = local_70 + (uVar9 - 1);
          if (param_7 == uVar8) {
            uVar11 = iVar17 * uVar8;
            puVar10 = (undefined8 *)((ulonglong)(uVar8 * iVar5) + (longlong)param_6);
            for (uVar6 = uVar11 >> 4; uVar6 != 0; uVar6 = uVar6 - 1) {
              uVar2 = puVar10[1];
              *puVar18 = *puVar10;
              puVar18[1] = uVar2;
              puVar10 = puVar10 + 2;
              puVar18 = puVar18 + 2;
            }
            uVar8 = uVar11 >> 2 & 3;
            if (uVar8 != 0) {
              uVar7 = 0;
              do {
                *(undefined4 *)((longlong)puVar18 + uVar7 * 4) =
                     *(undefined4 *)((longlong)puVar10 + uVar7 * 4);
                uVar6 = (int)uVar7 + 1;
                uVar7 = (ulonglong)uVar6;
              } while (uVar6 < uVar8);
            }
            param_1[0xd] = param_1[0xd] + (ulonglong)uVar11;
          }
          else if (iVar17 != 0) {
            uVar6 = uVar8 >> 2 & 3;
            uVar15 = iVar5 * param_7;
            iVar5 = iVar17;
            do {
              puVar10 = (undefined8 *)((ulonglong)uVar15 + (longlong)param_6);
              for (uVar11 = uVar8 >> 4; uVar11 != 0; uVar11 = uVar11 - 1) {
                uVar2 = puVar10[1];
                *puVar18 = *puVar10;
                puVar18[1] = uVar2;
                puVar10 = puVar10 + 2;
                puVar18 = puVar18 + 2;
                uVar9 = local_6c;
              }
              if (uVar6 != 0) {
                uVar7 = 0;
                do {
                  *(undefined4 *)((longlong)puVar18 + uVar7 * 4) =
                       *(undefined4 *)((longlong)puVar10 + uVar7 * 4);
                  uVar11 = (int)uVar7 + 1;
                  uVar7 = (ulonglong)uVar11;
                } while (uVar11 < uVar6);
              }
              uVar15 = uVar15 + param_7;
              puVar18 = (undefined8 *)(param_1[0xd] + (ulonglong)uVar8);
              param_1[0xd] = (longlong)puVar18;
              iVar5 = iVar5 + -1;
            } while (iVar5 != 0);
            uVar15 = uVar9 - 1;
          }
          *(int *)((longlong)param_1 + 0x74) = *(int *)((longlong)param_1 + 0x74) + iVar17;
        }
        else {
          uVar6 = 0;
          if (*(int *)(param_3 + 8) != 0) {
            do {
              uVar7 = (ulonglong)uVar6;
              if (param_6[uVar7 * 2] != 0) {
                uVar4 = (ulonglong)*(byte *)(param_3 + 0x214 + uVar7);
                iVar17 = 0;
                puVar10 = (undefined8 *)
                          ((ulonglong)(uint)(local_70 * *(int *)(param_6 + uVar7 * 2 + 1)) +
                          param_6[uVar7 * 2]);
                bVar1 = *(byte *)(param_3 + 0x16 + uVar4 * 8) >> 2;
                uVar9 = (uint)bVar1;
                local_78 = 0;
                puVar18 = (undefined8 *)
                          (param_1[0xd] + (ulonglong)*(byte *)(param_3 + 0x17 + uVar4 * 8) * 4);
                do {
                  if (bVar1 != 0) {
                    if ((uVar9 < 4) ||
                       ((puVar18 <= (undefined8 *)((longlong)puVar10 + (ulonglong)(uVar9 - 1) * 4)
                        && (puVar10 <=
                            (undefined8 *)((longlong)puVar18 + (ulonglong)(uVar9 - 1) * 4))))) {
                      uVar4 = 0;
                      do {
                        *(undefined4 *)((longlong)puVar18 + uVar4 * 4) =
                             *(undefined4 *)((longlong)puVar10 + uVar4 * 4);
                        uVar15 = (int)uVar4 + 1;
                        uVar4 = (ulonglong)uVar15;
                      } while (uVar15 < uVar9);
                    }
                    else {
                      FUN_1800fa6b0(puVar18,puVar10,(ulonglong)uVar9 << 2);
                    }
                  }
                  puVar18 = (undefined8 *)((longlong)puVar18 + (ulonglong)uVar8);
                  iVar17 = iVar17 + 1;
                  if (iVar17 == *(int *)((longlong)param_6 + uVar7 * 0x10 + 0xc)) {
                    puVar10 = (undefined8 *)
                              ((longlong)puVar10 + (ulonglong)*(uint *)(param_6 + uVar7 * 2 + 1));
                    iVar17 = 0;
                  }
                  local_78 = local_78 + 1;
                } while (local_78 < uVar16);
              }
              uVar6 = uVar6 + 1;
              uVar9 = local_6c;
              uVar15 = uVar16;
            } while (uVar6 < *(uint *)(param_3 + 8));
          }
          uVar6 = *(uint *)(param_1 + 0x1fd);
          uVar11 = uVar9 - 1;
          *(int *)((longlong)param_1 + 0x74) = *(int *)((longlong)param_1 + 0x74) + uVar11;
          uVar7 = 0;
          param_1[0xd] = param_1[0xd] + (ulonglong)(uVar8 * uVar15);
          iVar17 = uVar3 - (uVar9 - 1);
          if (*(int *)(param_3 + 8) != 0) {
            uVar11 = uVar11 + local_70;
            do {
              if ((param_6[uVar7 * 2] != 0) && (iVar17 != 0)) {
                uVar4 = (ulonglong)*(byte *)(param_3 + 0x214 + uVar7);
                puVar10 = (undefined8 *)
                          ((ulonglong)(uVar11 * *(int *)(param_6 + uVar7 * 2 + 1)) +
                          param_6[uVar7 * 2]);
                bVar1 = *(byte *)(param_3 + 0x16 + uVar4 * 8) >> 2;
                uVar9 = (uint)bVar1;
                puVar18 = (undefined8 *)
                          (param_1[0xd] + (ulonglong)*(byte *)(param_3 + 0x17 + uVar4 * 8) * 4);
                iVar12 = 0;
                iVar5 = iVar17;
                do {
                  if (bVar1 != 0) {
                    if ((uVar9 < 4) ||
                       ((puVar18 <= (undefined8 *)((longlong)puVar10 + (ulonglong)(uVar9 - 1) * 4)
                        && (puVar10 <=
                            (undefined8 *)((longlong)puVar18 + (ulonglong)(uVar9 - 1) * 4))))) {
                      uVar4 = 0;
                      do {
                        *(undefined4 *)((longlong)puVar18 + uVar4 * 4) =
                             *(undefined4 *)((longlong)puVar10 + uVar4 * 4);
                        uVar15 = (int)uVar4 + 1;
                        uVar4 = (ulonglong)uVar15;
                      } while (uVar15 < uVar9);
                    }
                    else {
                      FUN_1800fa6b0(puVar18,puVar10,(ulonglong)uVar9 << 2);
                    }
                  }
                  puVar18 = (undefined8 *)((longlong)puVar18 + (ulonglong)uVar6);
                  iVar12 = iVar12 + 1;
                  if (iVar12 == *(int *)(uVar7 * 0x10 + 0xc + (longlong)param_6)) {
                    puVar10 = (undefined8 *)
                              ((longlong)puVar10 + (ulonglong)*(uint *)(param_6 + uVar7 * 2 + 1));
                    iVar12 = 0;
                  }
                  iVar5 = iVar5 + -1;
                } while (iVar5 != 0);
              }
              uVar15 = (int)uVar7 + 1;
              uVar7 = (ulonglong)uVar15;
              uVar9 = local_6c;
            } while (uVar15 < *(uint *)(param_3 + 8));
          }
          puVar18 = (undefined8 *)(ulonglong)uVar11;
          param_1[0xd] = param_1[0xd] + (ulonglong)(iVar17 * uVar6);
          *(int *)((longlong)param_1 + 0x74) = *(int *)((longlong)param_1 + 0x74) + iVar17;
          uVar15 = uVar9 - 1;
        }
        local_70 = local_70 + iVar14 + uVar3;
        param_8 = param_8 + (uVar15 - uVar3);
      } while (uVar9 <= param_8);
    }
  }
  return;
}

