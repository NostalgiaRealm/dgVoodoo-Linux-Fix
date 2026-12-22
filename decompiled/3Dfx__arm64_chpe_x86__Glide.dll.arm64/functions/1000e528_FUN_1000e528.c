/*
 * FUN_1000e528 at 1000e528
 * undefined FUN_1000e528(void)
 * Address ranges: 1000e528-1000edab
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint * FUN_1000e528(int *param_1,int *param_2,int param_3)

{
  int *piVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
  undefined4 *puVar5;
  uint uVar6;
  char cVar7;
  int iVar8;
  uint *puVar9;
  code *pcVar10;
  int *piVar11;
  uint *puVar12;
  uint *puVar13;
  undefined4 uVar14;
  int iVar15;
  uint uVar16;
  char *pcVar17;
  int iVar18;
  undefined4 *puVar19;
  uint *puVar20;
  uint uVar21;
  code *extraout_w11;
  code *extraout_w11_00;
  int *piVar22;
  int *piVar23;
  char cVar24;
  int *piVar25;
  int *local_c0;
  uint *local_bc;
  int *local_b8;
  uint *local_b4;
  int *local_b0;
  uint *local_ac;
  int *local_a8;
  uint *local_a4;
  uint *local_a0;
  int *local_9c;
  uint *local_98;
  int *local_94;
  uint *local_90;
  int *local_8c;
  uint *local_88;
  int *local_84;
  int *local_80;
  int *local_7c;
  int *local_78;
  int *local_74;
  int local_70;
  undefined8 local_6c;
  undefined4 local_64;
  int local_60;
  undefined8 local_5c;
  undefined4 local_54;
  undefined8 local_50;
  undefined8 uStack_48;
  
  piVar1 = param_1 + 0x17;
  param_1[0x1a] = param_3;
  iVar15 = *piVar1;
  local_b8 = param_2;
  if (iVar15 != 0) {
    piVar23 = (int *)(iVar15 + -4);
    iVar18 = *piVar23;
    iVar15 = iVar15 + iVar18 * 0x10;
    for (; iVar18 != 0; iVar18 = iVar18 + -1) {
      iVar8 = iVar15 + -0xc;
      iVar15 = iVar15 + -0x10;
      FUN_10010400(iVar8);
    }
    FUN_10083f90(piVar23,*piVar23 << 4 | 4);
  }
  *piVar1 = 0;
  puVar2 = (uint *)(param_1 + 0x18);
  local_50 = 0xffffffff;
  uStack_48 = 0;
  puVar2[0] = 0;
  puVar2[1] = 0;
  puVar3 = (uint *)(param_1 + 0x19);
  puVar20 = (uint *)0x0;
  puVar13 = (uint *)FUN_10083f60(0x104);
  if (puVar13 != (uint *)0x0) {
    puVar4 = puVar13 + 1;
    *puVar13 = 0x10;
    iVar15 = 0x10;
    puVar9 = puVar4;
    do {
      puVar9[1] = 0;
      puVar9[2] = 0;
      puVar9[3] = 0;
      iVar15 = iVar15 + -1;
      puVar9 = puVar9 + 4;
    } while (iVar15 != 0);
    if (puVar4 != (uint *)0x0) {
      uVar21 = *puVar3;
      iVar15 = *piVar1;
      uVar16 = 0;
      local_c0 = piVar1;
      if (uVar21 != 0) {
        local_bc = (uint *)0x0;
        local_b4 = puVar13;
        do {
          FUN_10010550(puVar4 + uVar16 * 4,iVar15 + uVar16 * 0x10);
          uVar16 = uVar16 + 1;
          puVar20 = local_bc;
          puVar13 = local_b4;
        } while (uVar16 < uVar21);
      }
      iVar15 = *local_c0;
      if (iVar15 != 0) {
        uVar16 = *(uint *)(iVar15 + -4);
        iVar18 = iVar15 + uVar16 * 0x10;
        puVar12 = (uint *)(iVar15 + -4);
        puVar9 = local_b4;
        for (; local_b4 = puVar12, uVar16 != 0; uVar16 = uVar16 - 1) {
          iVar15 = iVar18 + -0xc;
          iVar18 = iVar18 + -0x10;
          local_bc = puVar20;
          FUN_10010400(iVar15);
          puVar12 = local_b4;
          puVar20 = local_bc;
          puVar9 = local_b4;
        }
        uVar16 = *local_b4;
        puVar12 = local_b4;
        local_b4 = puVar9;
        FUN_10083f90(puVar12,uVar16 << 4 | 4);
      }
      uVar16 = *puVar2;
      *local_c0 = (int)puVar4;
      *puVar3 = 0x10;
      *puVar2 = uVar16 + 1;
      FUN_10010550((undefined1 *)((uVar16 << 4 | 4) + (int)puVar13),&local_50);
      local_b4 = (uint *)(param_1 + 0x14);
      *local_b4 = 0;
      pcVar10 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
      param_1[8] = (int)local_b8;
      uVar14 = (*pcVar10)();
      iVar15 = (*extraout_w11)(uVar14,0,0,0);
      if (iVar15 == 0) {
        iVar15 = FUN_10083f60(0x1000);
        piVar23 = param_1 + 7;
        *piVar23 = iVar15;
        if (iVar15 != 0) {
          uVar16 = FUN_10083f60(0x2000);
          param_1[0xd] = uVar16;
          if (uVar16 != 0) {
            local_bc = (uint *)(param_1 + 0xd);
            iVar15 = FUN_10083f60(0x80);
            local_8c = param_1 + 0x11;
            *local_8c = iVar15;
            if (iVar15 != 0) {
              local_c0 = (int *)0x0;
              param_1[0x12] = 0x80;
              param_1[0x13] = 0;
              local_94 = param_1 + 0x13;
              local_b8 = param_1 + 0xc;
              *local_b8 = 1;
              local_a4 = (uint *)(param_1 + 0xb);
              *(undefined1 *)local_a4 = 0;
              uVar14 = (*pcVar10)();
              iVar15 = (*extraout_w11_00)(uVar14,0x1000,*piVar23,&local_c0);
              puVar13 = local_a4;
              if (iVar15 == 0) {
                piVar25 = param_1 + 9;
                puVar20 = (uint *)0x1;
                iVar18 = *piVar23;
                *(bool *)local_a4 = local_c0 == (int *)0x0;
                local_a4 = local_b4;
                param_1[10] = iVar18 + (int)local_c0;
                iVar15 = 0;
                if (local_c0 != (int *)0x0) {
                  iVar15 = iVar18;
                }
                local_90 = puVar13;
                *piVar25 = iVar15;
                piVar22 = local_b8;
                local_a0 = puVar3;
                local_9c = piVar1;
                local_84 = piVar1;
                local_7c = piVar1;
                local_74 = piVar23;
                do {
                  piVar23 = local_74;
                  if ((char)*local_90 != '\0') break;
                  pcVar17 = (char *)*piVar25;
                  if (pcVar17 != (char *)0x0) {
                    cVar24 = '\0';
                    do {
                      cVar7 = *pcVar17;
                      if (cVar7 != '\r' && cVar7 != '\n') {
                        puVar20 = (uint *)0x1;
                        goto LAB_1000e8ac;
                      }
                      if (cVar24 == '\r' && cVar7 == '\n') {
                        *piVar22 = *piVar22 + -1;
                      }
                      cVar24 = *pcVar17;
                      pcVar17 = (char *)FUN_1000e458(param_1);
                      iVar15 = *piVar22;
                      *piVar25 = (int)pcVar17;
                      *piVar22 = iVar15 + 1;
                    } while (pcVar17 != (char *)0x0);
                  }
                  puVar20 = (uint *)(uint)(byte)*puVar13;
                  if ((byte)*puVar13 != 0) {
LAB_1000e8ac:
                    piVar23 = local_8c;
                    local_b4 = (uint *)0x0;
                    local_c0 = param_1;
                    local_ac = puVar13;
                    local_a8 = piVar25;
                    local_88 = puVar13;
                    local_78 = piVar22;
                    do {
                      piVar11 = local_c0;
                      param_1 = local_c0;
                      puVar13 = local_ac;
                      piVar25 = local_a8;
                      piVar22 = local_78;
                      if ((char)*local_88 != '\0' || ((uint)local_b4 & 0xff) != 0) break;
                      uVar16 = FUN_1000ef30(local_c0);
                      puVar20 = (uint *)(uVar16 & 0xff);
                      local_98 = puVar20;
                      if (puVar20 != (uint *)0x0) {
                        piVar25 = piVar11 + 0x10;
                        if (*piVar25 == 0) {
                          iVar15 = piVar11[0xe];
                          if (iVar15 != 0) {
                            FUN_100846c0(*local_bc + 0x1000,*local_bc,iVar15);
                            piVar11[0xf] = piVar11[0xe];
                            uVar16 = FUN_1000f390(piVar11);
                            puVar20 = (uint *)(uVar16 & 0xff);
                          }
                        }
                        else if (*piVar25 == 2) {
                          local_b0 = piVar11 + 0xe;
                          uVar21 = 1;
                          uVar16 = 0;
                          local_80 = piVar25;
                          if (*local_b0 != 0) {
                            iVar15 = FUN_1000fce8(piVar11,*local_bc,*local_b0);
                            uVar21 = (uint)(iVar15 != -1);
                            if (iVar15 != -1) {
                              uVar16 = 1;
                              if (1 < *puVar2) {
                                do {
                                  iVar18 = *piVar23;
                                  iVar18 = FUN_10084060(*(int *)(*piVar1 + uVar16 * 0x10) + iVar18,
                                                        iVar18 + iVar15);
                                  if (iVar18 == 0) {
                                    *local_94 = (*local_94 - *local_b0) + -1;
                                    break;
                                  }
                                  uVar16 = uVar16 + 1;
                                } while (uVar16 < *puVar2);
                              }
                              if (uVar16 == *puVar2) {
                                local_6c = 0;
                                local_64 = 0;
                                uVar21 = *local_a0;
                                local_70 = iVar15;
                                if (*puVar2 == uVar21) {
                                  piVar25 = (int *)(uVar21 << 1);
                                  if (uVar21 == 0) {
                                    piVar25 = (int *)&DAT_00000010;
                                  }
                                  uVar21 = (int)piVar25 * 0x10;
                                  if ((uint)piVar25 >> 0x1c != 0) {
                                    uVar21 = 0xffffffff;
                                  }
                                  iVar15 = uVar21 + 4;
                                  if (0xfffffffb < uVar21) {
                                    iVar15 = -1;
                                  }
                                  local_b8 = piVar25;
                                  puVar19 = (undefined4 *)FUN_10083f60(iVar15);
                                  if (puVar19 != (undefined4 *)0x0) {
                                    puVar5 = puVar19 + 1;
                                    *puVar19 = piVar25;
                                    puVar19 = puVar5;
                                    for (; piVar25 != (int *)0x0;
                                        piVar25 = (int *)((int)piVar25 + -1)) {
                                      *(undefined8 *)(puVar19 + 1) = 0;
                                      puVar19[3] = 0;
                                      puVar19 = puVar19 + 4;
                                    }
                                    if (puVar5 != (undefined4 *)0x0) {
                                      uVar21 = 0;
                                      uVar6 = *local_a0;
                                      iVar15 = *local_84;
                                      if (uVar6 != 0) {
                                        do {
                                          FUN_10010550(puVar5 + uVar21 * 4,iVar15 + uVar21 * 0x10);
                                          uVar21 = uVar21 + 1;
                                        } while (uVar21 < uVar6);
                                      }
                                      iVar15 = *local_9c;
                                      if (iVar15 != 0) {
                                        piVar25 = (int *)(iVar15 + -4);
                                        iVar18 = *piVar25;
                                        iVar15 = iVar15 + iVar18 * 0x10;
                                        for (; iVar18 != 0; iVar18 = iVar18 + -1) {
                                          iVar8 = iVar15 + -0xc;
                                          iVar15 = iVar15 + -0x10;
                                          FUN_10010400(iVar8);
                                        }
                                        FUN_10083f90(piVar25,*piVar25 << 4 | 4);
                                      }
                                      *local_9c = (int)puVar5;
                                      *local_a0 = (uint)local_b8;
                                      goto LAB_1000eae0;
                                    }
                                  }
                                  uVar21 = 0;
                                }
                                else {
LAB_1000eae0:
                                  uVar21 = *puVar2;
                                  *puVar2 = uVar21 + 1;
                                  FUN_10010550(*local_9c + uVar21 * 0x10,&local_70);
                                  uVar21 = 1;
                                }
                                FUN_10010400(&local_6c);
                              }
                            }
                          }
                          piVar25 = local_b0;
                          pcVar17 = (char *)*local_a8;
                          *local_a4 = uVar16;
                          puVar20 = (uint *)((uint)local_98 & uVar21);
                          if (puVar20 != (uint *)0x0) {
                            local_b8 = (int *)(uint)(*pcVar17 == '\r' || *pcVar17 == '\n');
                            local_98 = local_ac;
                            while (piVar22 = local_c0,
                                  (char)*local_98 == '\0' && ((uint)local_b8 & 0xff) == 0) {
                              uVar16 = FUN_1000ef30(local_c0);
                              local_b0 = (int *)(uVar16 & 0xff);
                              if (local_b0 == (int *)0x0) {
                                puVar20 = (uint *)0x0;
                                break;
                              }
                              iVar15 = *local_80;
                              if (iVar15 == 2) {
                                uVar21 = 1;
                                uVar16 = 0;
                                if (*piVar25 != 0) {
                                  iVar15 = FUN_1000fce8(piVar22,*local_bc,*piVar25);
                                  uVar21 = (uint)(iVar15 != -1);
                                  if (iVar15 != -1) {
                                    uVar16 = 1;
                                    if (1 < *puVar2) {
                                      do {
                                        iVar18 = *piVar23;
                                        iVar18 = FUN_10084060(*(int *)(*piVar1 + uVar16 * 0x10) +
                                                              iVar18,iVar18 + iVar15);
                                        if (iVar18 == 0) {
                                          *local_94 = (*local_94 - *piVar25) + -1;
                                          break;
                                        }
                                        uVar16 = uVar16 + 1;
                                      } while (uVar16 < *puVar2);
                                    }
                                    if (uVar16 == *puVar2) {
                                      local_5c = 0;
                                      local_54 = 0;
                                      local_60 = iVar15;
                                      uVar21 = FUN_10010288(local_7c,&local_60);
                                      uVar21 = uVar21 & 0xff;
                                      FUN_10010400(&local_5c);
                                    }
                                  }
                                }
                                *local_a4 = uVar16;
                                puVar20 = (uint *)((uint)local_b0 & uVar21);
LAB_1000ec98:
                                if (puVar20 == (uint *)0x0) break;
                              }
                              else {
                                puVar20 = (uint *)(uVar16 & 0xff);
                                if (iVar15 != 3) {
                                  if (iVar15 != 0) {
                                    puVar20 = (uint *)0x0;
                                    break;
                                  }
                                  if (*piVar25 != 0) {
                                    uVar16 = FUN_1000f390(piVar22);
                                    puVar20 = (uint *)(uVar16 & 0xff);
                                    goto LAB_1000ec98;
                                  }
                                }
                              }
                              if ((char)*local_ac == '\0') {
                                local_b8 = (int *)(uint)(*(char *)*local_a8 == '\r' ||
                                                        *(char *)*local_a8 == '\n');
                              }
                            }
                          }
                        }
                        if ((char)*local_ac == '\0') {
                          local_b4 = (uint *)(uint)(*(char *)*local_a8 == '\r' ||
                                                   *(char *)*local_a8 == '\n');
                        }
                      }
                      param_1 = local_c0;
                      puVar13 = local_ac;
                      piVar25 = local_a8;
                      piVar22 = local_78;
                    } while (puVar20 != (uint *)0x0);
                  }
                  piVar23 = local_74;
                } while (puVar20 != (uint *)0x0);
              }
            }
            puVar2 = local_bc;
            FUN_10083f80(*local_bc);
            *puVar2 = 0;
          }
          FUN_10083f80(*piVar23);
          *piVar23 = 0;
        }
      }
    }
  }
  FUN_10010400((int)&local_50 + 4);
  return puVar20;
}

