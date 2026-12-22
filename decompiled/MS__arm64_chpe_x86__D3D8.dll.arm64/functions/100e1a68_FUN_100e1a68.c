/*
 * FUN_100e1a68 at 100e1a68
 * undefined FUN_100e1a68(void)
 * Address ranges: 100e1a68-100e2233
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_100e1a68(int param_1,int *param_2,undefined4 param_3)

{
  uint *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  uint *puVar4;
  char cVar5;
  uint uVar6;
  int iVar7;
  undefined4 *puVar8;
  byte *pbVar9;
  code *pcVar10;
  int *piVar11;
  byte *pbVar12;
  bool bVar13;
  bool bVar14;
  undefined4 *puVar15;
  undefined4 uVar16;
  int iVar17;
  char *pcVar18;
  int iVar19;
  uint *puVar20;
  uint uVar21;
  code *extraout_w11;
  code *extraout_w11_00;
  int *piVar22;
  int *piVar23;
  char cVar24;
  uint uVar25;
  int local_a8;
  byte *local_a4;
  int *local_a0;
  uint *local_9c;
  int *local_98;
  byte *local_94;
  byte *local_90;
  int *local_8c;
  int *local_88;
  uint local_84;
  uint *local_80;
  uint local_7c;
  int *local_78;
  int *local_74;
  int *local_70;
  int local_68;
  undefined8 local_64;
  undefined4 local_5c;
  undefined8 local_58;
  undefined8 uStack_50;
  
  piVar23 = (int *)(param_1 + 0x5c);
  *(undefined4 *)(param_1 + 0x68) = param_3;
  iVar17 = *piVar23;
  local_a0 = param_2;
  if (iVar17 != 0) {
    piVar22 = (int *)(iVar17 + -4);
    iVar19 = *piVar22;
    iVar17 = iVar17 + iVar19 * 0x10;
    for (; iVar19 != 0; iVar19 = iVar19 + -1) {
      iVar7 = iVar17 + -0xc;
      iVar17 = iVar17 + -0x10;
      FUN_100e39e0(iVar7);
    }
    FUN_1011e2c0(piVar22,*piVar22 << 4 | 4);
  }
  *piVar23 = 0;
  puVar1 = (uint *)(param_1 + 0x60);
  local_58 = 0xffffffff;
  uStack_50 = 0;
  puVar1[0] = 0;
  puVar1[1] = 0;
  puVar20 = (uint *)(param_1 + 100);
  uVar25 = 0;
  puVar15 = (undefined4 *)FUN_1011e290(0x104);
  if (puVar15 != (undefined4 *)0x0) {
    puVar2 = puVar15 + 1;
    *puVar15 = 0x10;
    iVar17 = 0x10;
    puVar8 = puVar2;
    do {
      *(undefined8 *)(puVar8 + 1) = 0;
      puVar8[3] = 0;
      iVar17 = iVar17 + -1;
      puVar8 = puVar8 + 4;
    } while (iVar17 != 0);
    if (puVar2 != (undefined4 *)0x0) {
      iVar17 = *piVar23;
      uVar21 = *puVar20;
      uVar25 = 0;
      local_98 = piVar23;
      if (uVar21 != 0) {
        do {
          FUN_100e3a68(puVar2 + uVar25 * 4,iVar17 + uVar25 * 0x10);
          uVar25 = uVar25 + 1;
        } while (uVar25 < uVar21);
      }
      uVar25 = 0;
      iVar17 = *piVar23;
      if (iVar17 != 0) {
        piVar22 = (int *)(iVar17 + -4);
        iVar19 = *piVar22;
        iVar17 = iVar17 + iVar19 * 0x10;
        for (; iVar19 != 0; iVar19 = iVar19 + -1) {
          iVar7 = iVar17 + -0xc;
          iVar17 = iVar17 + -0x10;
          FUN_100e39e0(iVar7);
        }
        FUN_1011e2c0(piVar22,*piVar22 << 4 | 4);
      }
      *piVar23 = (int)puVar2;
      *puVar20 = 0x10;
      uVar21 = *puVar1;
      *puVar1 = uVar21 + 1;
      puVar15[uVar21 * 4 + 1] = 0xffffffff;
      iVar17 = puVar15[uVar21 * 4 + 2];
      if (iVar17 != 0) {
        iVar19 = *(int *)(iVar17 + -4);
        pbVar12 = (byte *)(iVar17 + -4);
        iVar17 = iVar17 + iVar19 * 0x1c;
        pbVar9 = local_a4;
        for (; local_a4 = pbVar12, iVar19 != 0; iVar19 = iVar19 + -1) {
          FUN_1011e2b0(*(undefined4 *)(iVar17 + -0xc));
          FUN_1011e2b0(*(undefined4 *)(iVar17 + -0x18));
          pbVar12 = local_a4;
          iVar17 = iVar17 + -0x1c;
          pbVar9 = local_a4;
        }
        iVar17 = *(int *)local_a4;
        pbVar12 = local_a4;
        local_a4 = pbVar9;
        FUN_1011e2c0(pbVar12,iVar17 * 0x1c + 4);
      }
      puVar15[uVar21 * 4 + 2] = 0;
      *(undefined8 *)(puVar15 + uVar21 * 4 + 3) = 0;
      *(uint *)(param_1 + 0x50) = 0;
      pcVar10 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
      *(int **)(param_1 + 0x20) = local_a0;
      uVar16 = (*pcVar10)();
      iVar17 = (*extraout_w11)(uVar16,0,0,0);
      if (iVar17 == 0) {
        iVar17 = FUN_1011e290(0x1000);
        piVar23 = (int *)(param_1 + 0x1c);
        *piVar23 = iVar17;
        if (iVar17 != 0) {
          iVar17 = FUN_1011e290(0x2000);
          *(int *)(param_1 + 0x34) = iVar17;
          if (iVar17 != 0) {
            local_a0 = (int *)(param_1 + 0x34);
            iVar17 = FUN_1011e290(0x80);
            local_8c = (int *)(param_1 + 0x44);
            *local_8c = iVar17;
            if (iVar17 != 0) {
              *(undefined8 *)(param_1 + 0x48) = 0x80;
              local_88 = (int *)(param_1 + 0x4c);
              piVar22 = (int *)(param_1 + 0x30);
              *piVar22 = 1;
              local_a4 = (byte *)(param_1 + 0x2c);
              *local_a4 = 0;
              local_a8 = 0;
              uVar16 = (*pcVar10)();
              iVar17 = (*extraout_w11_00)(uVar16,0x1000,*piVar23,&local_a8);
              piVar11 = local_98;
              pbVar9 = local_a4;
              if (iVar17 == 0) {
                piVar3 = (int *)(param_1 + 0x24);
                iVar19 = *piVar23;
                uVar25 = 1;
                *local_a4 = local_a8 == 0;
                *(int *)(param_1 + 0x28) = local_a8 + iVar19;
                iVar17 = 0;
                if (local_a8 != 0) {
                  iVar17 = iVar19;
                }
                local_94 = local_a4;
                *piVar3 = iVar17;
                local_9c = puVar20;
                local_80 = (uint *)(param_1 + 0x50);
                local_70 = piVar23;
                do {
                  piVar23 = local_70;
                  if (*local_94 != 0) break;
                  pcVar18 = (char *)*piVar3;
                  if (pcVar18 != (char *)0x0) {
                    cVar24 = '\0';
                    do {
                      cVar5 = *pcVar18;
                      if (cVar5 != '\r' && cVar5 != '\n') {
                        uVar25 = 1;
                        goto LAB_100e1e50;
                      }
                      if (cVar24 == '\r' && cVar5 == '\n') {
                        *piVar22 = *piVar22 + -1;
                      }
                      cVar24 = *pcVar18;
                      pcVar18 = (char *)FUN_100e1998(param_1);
                      iVar17 = *piVar22;
                      *piVar3 = (int)pcVar18;
                      *piVar22 = iVar17 + 1;
                    } while (pcVar18 != (char *)0x0);
                  }
                  uVar25 = (uint)*pbVar9;
                  if (*pbVar9 != 0) {
LAB_100e1e50:
                    bVar14 = false;
                    local_90 = pbVar9;
                    local_a8 = param_1;
                    local_74 = piVar22;
                    do {
                      iVar17 = local_a8;
                      param_1 = local_a8;
                      piVar22 = local_74;
                      if (*local_90 != 0 || bVar14) break;
                      uVar25 = FUN_100e23b8(local_a8);
                      uVar25 = uVar25 & 0xff;
                      local_7c = uVar25;
                      if (uVar25 != 0) {
                        piVar23 = (int *)(iVar17 + 0x40);
                        if (*piVar23 == 0) {
                          iVar19 = *(int *)(iVar17 + 0x38);
                          if (iVar19 != 0) {
                            FUN_1011ec30(*local_a0 + 0x1000,*local_a0,iVar19);
                            *(int *)(iVar17 + 0x3c) = *(int *)(iVar17 + 0x38);
                            uVar25 = FUN_100e2818(iVar17);
                            uVar25 = uVar25 & 0xff;
                          }
                        }
                        else if (*piVar23 == 2) {
                          local_a4 = (byte *)(iVar17 + 0x38);
                          uVar25 = 1;
                          uVar21 = 0;
                          local_78 = piVar23;
                          if (*(int *)local_a4 != 0) {
                            iVar17 = FUN_100e3290(iVar17,*local_a0,*(int *)local_a4);
                            piVar22 = local_8c;
                            piVar23 = local_98;
                            uVar25 = (uint)(iVar17 != -1);
                            if (iVar17 != -1) {
                              uVar21 = 1;
                              if (1 < *puVar1) {
                                do {
                                  iVar19 = FUN_1011e530(*(int *)(*piVar23 + uVar21 * 0x10) +
                                                        *piVar22,*piVar22 + iVar17);
                                  if (iVar19 == 0) {
                                    *local_88 = (*local_88 - *(int *)local_a4) + -1;
                                    break;
                                  }
                                  uVar21 = uVar21 + 1;
                                } while (uVar21 < *puVar1);
                              }
                              if (uVar21 == *puVar1) {
                                local_64 = 0;
                                local_5c = 0;
                                uVar25 = *local_9c;
                                local_68 = iVar17;
                                if (*puVar1 == uVar25) {
                                  uVar6 = uVar25 << 1;
                                  if (uVar25 == 0) {
                                    uVar6 = 0x10;
                                  }
                                  uVar25 = uVar6 * 0x10;
                                  if (uVar6 >> 0x1c != 0) {
                                    uVar25 = 0xffffffff;
                                  }
                                  iVar17 = uVar25 + 4;
                                  if (0xfffffffb < uVar25) {
                                    iVar17 = -1;
                                  }
                                  local_84 = uVar6;
                                  puVar20 = (uint *)FUN_1011e290(iVar17);
                                  if (puVar20 != (uint *)0x0) {
                                    puVar4 = puVar20 + 1;
                                    *puVar20 = uVar6;
                                    puVar20 = puVar4;
                                    for (; uVar6 != 0; uVar6 = uVar6 - 1) {
                                      puVar20[1] = 0;
                                      puVar20[2] = 0;
                                      puVar20[3] = 0;
                                      puVar20 = puVar20 + 4;
                                    }
                                    if (puVar4 != (uint *)0x0) {
                                      uVar25 = 0;
                                      uVar6 = *local_9c;
                                      iVar17 = *piVar11;
                                      if (uVar6 != 0) {
                                        do {
                                          FUN_100e3a68(puVar4 + uVar25 * 4,iVar17 + uVar25 * 0x10);
                                          uVar25 = uVar25 + 1;
                                        } while (uVar25 < uVar6);
                                      }
                                      iVar17 = *piVar11;
                                      if (iVar17 != 0) {
                                        piVar23 = (int *)(iVar17 + -4);
                                        iVar19 = *piVar23;
                                        iVar17 = iVar17 + iVar19 * 0x10;
                                        for (; iVar19 != 0; iVar19 = iVar19 + -1) {
                                          iVar7 = iVar17 + -0xc;
                                          iVar17 = iVar17 + -0x10;
                                          FUN_100e39e0(iVar7);
                                        }
                                        FUN_1011e2c0(piVar23,*piVar23 << 4 | 4);
                                      }
                                      *piVar11 = (int)puVar4;
                                      *local_9c = local_84;
                                      goto LAB_100e2078;
                                    }
                                  }
                                  uVar25 = 0;
                                }
                                else {
LAB_100e2078:
                                  uVar25 = *puVar1;
                                  *puVar1 = uVar25 + 1;
                                  FUN_100e3a68(*piVar11 + uVar25 * 0x10,&local_68);
                                  uVar25 = 1;
                                }
                                FUN_100e39e0(&local_64);
                              }
                            }
                          }
                          piVar23 = local_78;
                          pbVar12 = local_a4;
                          iVar17 = local_a8;
                          *local_80 = uVar21;
                          uVar25 = local_7c & uVar25;
                          bVar13 = *(char *)*piVar3 == '\r' || *(char *)*piVar3 == '\n';
                          if (uVar25 != 0) {
                            while (*pbVar9 == 0 && !bVar13) {
                              uVar25 = FUN_100e23b8(iVar17);
                              if ((uVar25 & 0xff) == 0) {
                                uVar25 = 0;
                                break;
                              }
                              iVar19 = *piVar23;
                              uVar25 = uVar25 & 0xff;
                              if (iVar19 == 2) {
                                uVar21 = FUN_100e2bb8(iVar17);
                                uVar25 = uVar21 & 0xff & uVar25;
LAB_100e2148:
                                if (uVar25 == 0) break;
                              }
                              else if (iVar19 != 3) {
                                if (iVar19 != 0) {
                                  uVar25 = 0;
                                  break;
                                }
                                if (*(int *)pbVar12 != 0) {
                                  uVar25 = FUN_100e2818(iVar17);
                                  uVar25 = uVar25 & 0xff;
                                  goto LAB_100e2148;
                                }
                              }
                              if (*pbVar9 == 0) {
                                bVar13 = *(char *)*piVar3 == '\r' || *(char *)*piVar3 == '\n';
                              }
                            }
                          }
                        }
                        if (*pbVar9 == 0) {
                          bVar14 = *(char *)*piVar3 == '\r' || *(char *)*piVar3 == '\n';
                        }
                      }
                      param_1 = local_a8;
                      piVar22 = local_74;
                    } while (uVar25 != 0);
                  }
                  piVar23 = local_70;
                } while (uVar25 != 0);
              }
            }
            piVar22 = local_a0;
            FUN_1011e2b0(*local_a0);
            *piVar22 = 0;
          }
          FUN_1011e2b0(*piVar23);
          *piVar23 = 0;
        }
      }
    }
  }
  FUN_100e39e0((int)&local_58 + 4);
  return uVar25;
}

