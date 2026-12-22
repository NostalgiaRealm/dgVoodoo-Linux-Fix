/*
 * FUN_100869b0 at 100869b0
 * undefined FUN_100869b0(void)
 * Address ranges: 100869b0-10089b03
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100869b0(int param_1,int param_2,int param_3,char param_4,undefined4 param_5,int param_6,
                 uint param_7,undefined8 param_8,uint *param_9,undefined4 param_10,uint param_11,
                 undefined4 param_12,int param_13,undefined4 param_14,char param_15,
                 undefined4 param_16,char param_17,undefined4 param_18,undefined1 param_19,
                 undefined4 param_20,undefined1 param_21)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  char *pcVar7;
  int *piVar8;
  undefined8 *puVar9;
  byte *pbVar10;
  int *piVar11;
  int *piVar12;
  byte bVar13;
  byte bVar14;
  undefined8 *puVar15;
  undefined8 *puVar16;
  code *pcVar17;
  undefined8 uVar18;
  undefined4 uVar19;
  ulonglong uVar20;
  ulonglong uVar21;
  ulonglong uVar22;
  int iVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  int iVar29;
  int iVar30;
  uint uVar31;
  uint uVar32;
  int iVar33;
  int iVar34;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  uint uVar35;
  code *extraout_w11_02;
  code *extraout_w11_03;
  code *extraout_w11_04;
  code *extraout_w11_05;
  code *extraout_w11_06;
  code *extraout_w11_07;
  code *extraout_w11_08;
  int iVar36;
  int iVar37;
  int iVar38;
  uint uVar39;
  uint uVar40;
  int local_d8;
  uint local_d4;
  int local_b0;
  uint local_84;
  uint local_68;
  
  iVar3 = param_1 + 0x20;
  local_b0 = 0;
  FUN_1017c040(iVar3,0,8);
  pcVar17 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  if (param_2 - 1U < 2) {
    uVar28 = 1;
    if (param_2 == 2) {
      uVar28 = 2;
    }
LAB_10089070:
    if (uVar28 == 0) {
                    /* WARNING: Does not return */
      uVar18 = SoftwareBreakpoint(0xf004,0x1008907c);
      (*(code *)uVar18)();
    }
    local_d4 = 0;
    if (uVar28 != 0) {
      local_d4 = param_11 / uVar28;
    }
    local_d4 = local_d4 * uVar28;
    if (local_d4 != 0) {
      piVar4 = (int *)(param_1 + 0x54);
      piVar5 = (int *)(param_1 + 100);
      piVar6 = (int *)(param_1 + 0x6c);
      iVar23 = *piVar6;
      do {
        if (((uint)((0x1000 - *piVar4) - *(int *)(param_1 + 0x50)) < 0x10) ||
           (iVar23 = iVar23 + *(int *)(param_1 + 0x68), 0x1000U - iVar23 < 0x10)) {
          uVar19 = (*pcVar17)();
          (*extraout_w11_06)(uVar19,1);
          iVar23 = 0;
        }
        if (uVar28 == 0) {
                    /* WARNING: Does not return */
          uVar18 = SoftwareBreakpoint(0xf004,0x10089168);
          (*(code *)uVar18)();
        }
        uVar24 = 0;
        if (uVar28 != 0) {
          uVar24 = (0x1000U - iVar23) / uVar28;
        }
        uVar24 = (0x1000 - ((0x1000U - iVar23) - uVar24 * uVar28)) - iVar23;
        if (local_d4 < uVar24) {
          uVar24 = local_d4;
        }
        uVar21 = (ulonglong)uVar24;
        uVar20 = (ulonglong)*(uint *)(param_3 + 0xc);
        if (param_4 == '\0') {
          (*pcVar17)();
          (*extraout_w11_08)(param_1,param_2,param_5,uVar20 & 0xffffffff,uVar21 & 0xffffffff,
                             uVar21 & 0xffffffff,param_21);
        }
        else {
          (*pcVar17)();
          (*extraout_w11_07)(param_1,param_2,param_3,param_5,uVar20 & 0xffffffff,uVar21 & 0xffffffff
                             ,uVar21 & 0xffffffff,param_19);
        }
        uVar35 = 0;
        uVar39 = 0;
        uVar32 = 0;
        iVar23 = *piVar4;
        if (param_17 == '\0') {
          if (uVar24 != 0) {
            do {
              if (param_15 == '\0') {
                uVar40 = (uint)*(ushort *)((int)param_9 + (uVar32 + local_b0) * 2) + param_13;
              }
              else {
                uVar40 = param_9[uVar32 + local_b0] + param_13;
                if (uVar40 >> 0x10 != *(uint *)(param_1 + 0x40)) {
                  FUN_1017c040(iVar3,0,8);
                  *(uint *)(param_1 + 0x40) = uVar40 >> 0x10;
                }
              }
              uVar26 = uVar40 & 0xffff;
              pcVar7 = (char *)((uVar26 >> 0xb) + param_1 + 0x20);
              if (*pcVar7 == '\0') {
                *pcVar7 = '\x01';
                puVar9 = (undefined8 *)(*(int *)(param_1 + 0x1c) + (uVar26 >> 0xb) * 0x100);
                puVar9[1] = 0;
                *puVar9 = 0;
                puVar9[3] = 0;
                puVar9[2] = 0;
                puVar9[5] = 0;
                puVar9[4] = 0;
                puVar9[7] = 0;
                puVar9[6] = 0;
                puVar9[9] = 0;
                puVar9[8] = 0;
                puVar9[0xb] = 0;
                puVar9[10] = 0;
                puVar9[0xd] = 0;
                puVar9[0xc] = 0;
                puVar9[0xf] = 0;
                puVar9[0xe] = 0;
                puVar9[0x11] = 0;
                puVar9[0x10] = 0;
                puVar9[0x13] = 0;
                puVar9[0x12] = 0;
                puVar9[0x15] = 0;
                puVar9[0x14] = 0;
                puVar9[0x17] = 0;
                puVar9[0x16] = 0;
                puVar9[0x19] = 0;
                puVar9[0x18] = 0;
                puVar9[0x1b] = 0;
                puVar9[0x1a] = 0;
                puVar9[0x1d] = 0;
                puVar9[0x1c] = 0;
                puVar9[0x1f] = 0;
                puVar9[0x1e] = 0;
              }
              bVar13 = *(byte *)((uVar40 & 7) + 0x101933a8);
              pbVar10 = (byte *)(*(int *)(param_1 + 0x1c) + (uVar26 >> 3));
              bVar14 = *pbVar10;
              if ((bVar14 & bVar13) == 0) {
                *pbVar10 = bVar14 | bVar13;
                *(short *)(*(int *)(param_1 + 0x18) + uVar26 * 2) = (short)iVar23;
                iVar23 = iVar23 + 1;
                if (uVar35 == uVar39) {
                  uVar39 = uVar40 + 1;
                  uVar35 = uVar40;
                }
                else if (uVar40 == uVar39) {
                  uVar39 = uVar39 + 1;
                }
                else if (uVar40 < uVar35 || uVar39 < uVar40) {
                  uVar25 = *(uint *)(param_1 + 0xfc8);
                  iVar38 = uVar39 - uVar35;
                  if (param_7 == uVar25) {
                    uVar31 = iVar38 * uVar25;
                    piVar11 = (int *)(param_1 + 0x4c);
                    puVar9 = (undefined8 *)(param_6 + uVar35 * uVar25);
                    puVar16 = (undefined8 *)*piVar11;
                    for (uVar39 = uVar31 >> 4; uVar39 != 0; uVar39 = uVar39 - 1) {
                      puVar15 = puVar9 + 1;
                      uVar18 = *puVar9;
                      puVar9 = puVar9 + 2;
                      puVar16[1] = *puVar15;
                      *puVar16 = uVar18;
                      puVar16 = puVar16 + 2;
                    }
                    uVar35 = uVar31 >> 2 & 3;
                    uVar39 = 0;
                    if (uVar35 != 0) {
                      do {
                        iVar29 = uVar39 * 4;
                        iVar34 = uVar39 * 4;
                        uVar39 = uVar39 + 1;
                        *(undefined4 *)((int)puVar16 + iVar34) =
                             *(undefined4 *)((int)puVar9 + iVar29);
                      } while (uVar39 < uVar35);
                    }
                    *piVar11 = *piVar11 + uVar31;
                  }
                  else if (iVar38 != 0) {
                    piVar11 = (int *)(param_1 + 0x4c);
                    uVar39 = uVar25 >> 2 & 3;
                    iVar29 = iVar38;
                    do {
                      puVar9 = (undefined8 *)(param_6 + uVar35 * param_7);
                      puVar16 = (undefined8 *)*piVar11;
                      for (uVar31 = uVar25 >> 4; uVar31 != 0; uVar31 = uVar31 - 1) {
                        puVar15 = puVar9 + 1;
                        uVar18 = *puVar9;
                        puVar9 = puVar9 + 2;
                        puVar16[1] = *puVar15;
                        *puVar16 = uVar18;
                        puVar16 = puVar16 + 2;
                      }
                      uVar31 = 0;
                      if (uVar39 != 0) {
                        do {
                          iVar34 = uVar31 * 4;
                          iVar30 = uVar31 * 4;
                          uVar31 = uVar31 + 1;
                          *(undefined4 *)((int)puVar16 + iVar30) =
                               *(undefined4 *)((int)puVar9 + iVar34);
                        } while (uVar31 < uVar39);
                      }
                      uVar35 = uVar35 + 1;
                      iVar29 = iVar29 + -1;
                      *piVar11 = *piVar11 + uVar25;
                    } while (iVar29 != 0);
                  }
                  uVar39 = uVar40 + 1;
                  *piVar4 = *piVar4 + iVar38;
                  uVar35 = uVar40;
                }
              }
              iVar38 = uVar32 * 4;
              uVar32 = uVar32 + 1;
              *(uint *)(*piVar5 + iVar38) = (uint)*(ushort *)(*(int *)(param_1 + 0x18) + uVar26 * 2)
              ;
            } while (uVar32 < uVar24);
            if (uVar39 != uVar35) {
              iVar23 = uVar39 - uVar35;
              uVar39 = *(uint *)(param_1 + 0xfc8);
              if (param_7 == uVar39) {
                uVar32 = uVar39 * iVar23;
                puVar9 = (undefined8 *)(param_6 + uVar35 * uVar39);
                piVar11 = (int *)(param_1 + 0x4c);
                puVar16 = (undefined8 *)*piVar11;
                for (uVar39 = uVar32 >> 4; uVar39 != 0; uVar39 = uVar39 - 1) {
                  puVar15 = puVar9 + 1;
                  uVar18 = *puVar9;
                  puVar9 = puVar9 + 2;
                  puVar16[1] = *puVar15;
                  *puVar16 = uVar18;
                  puVar16 = puVar16 + 2;
                }
                uVar35 = uVar32 >> 2 & 3;
                uVar39 = 0;
                if (uVar35 != 0) {
                  do {
                    iVar38 = uVar39 * 4;
                    iVar29 = uVar39 * 4;
                    uVar39 = uVar39 + 1;
                    *(undefined4 *)((int)puVar16 + iVar29) = *(undefined4 *)((int)puVar9 + iVar38);
                  } while (uVar39 < uVar35);
                }
                *piVar11 = *piVar11 + uVar32;
              }
              else if (iVar23 != 0) {
                piVar11 = (int *)(param_1 + 0x4c);
                uVar32 = uVar39 >> 2 & 3;
                iVar38 = iVar23;
                do {
                  puVar9 = (undefined8 *)(param_6 + uVar35 * param_7);
                  puVar16 = (undefined8 *)*piVar11;
                  for (uVar40 = uVar39 >> 4; uVar40 != 0; uVar40 = uVar40 - 1) {
                    puVar15 = puVar9 + 1;
                    uVar18 = *puVar9;
                    puVar9 = puVar9 + 2;
                    puVar16[1] = *puVar15;
                    *puVar16 = uVar18;
                    puVar16 = puVar16 + 2;
                  }
                  uVar40 = 0;
                  if (uVar32 != 0) {
                    do {
                      iVar29 = uVar40 * 4;
                      iVar34 = uVar40 * 4;
                      uVar40 = uVar40 + 1;
                      *(undefined4 *)((int)puVar16 + iVar34) = *(undefined4 *)((int)puVar9 + iVar29)
                      ;
                    } while (uVar40 < uVar32);
                  }
                  uVar35 = uVar35 + 1;
                  iVar38 = iVar38 + -1;
                  *piVar11 = *piVar11 + uVar39;
                } while (iVar38 != 0);
              }
              iVar23 = *piVar4 + iVar23;
              goto LAB_10089a9c;
            }
          }
        }
        else if (uVar24 != 0) {
          do {
            if (param_15 == '\0') {
              uVar40 = (uint)*(ushort *)((int)param_9 + (uVar32 + local_b0) * 2) + param_13;
            }
            else {
              uVar40 = param_9[uVar32 + local_b0] + param_13;
              if (uVar40 >> 0x10 != *(uint *)(param_1 + 0x40)) {
                FUN_1017c040(iVar3,0,8);
                *(uint *)(param_1 + 0x40) = uVar40 >> 0x10;
              }
            }
            uVar26 = uVar40 & 0xffff;
            pcVar7 = (char *)((uVar26 >> 0xb) + param_1 + 0x20);
            if (*pcVar7 == '\0') {
              *pcVar7 = '\x01';
              puVar9 = (undefined8 *)(*(int *)(param_1 + 0x1c) + (uVar26 >> 0xb) * 0x100);
              puVar9[1] = 0;
              *puVar9 = 0;
              puVar9[3] = 0;
              puVar9[2] = 0;
              puVar9[5] = 0;
              puVar9[4] = 0;
              puVar9[7] = 0;
              puVar9[6] = 0;
              puVar9[9] = 0;
              puVar9[8] = 0;
              puVar9[0xb] = 0;
              puVar9[10] = 0;
              puVar9[0xd] = 0;
              puVar9[0xc] = 0;
              puVar9[0xf] = 0;
              puVar9[0xe] = 0;
              puVar9[0x11] = 0;
              puVar9[0x10] = 0;
              puVar9[0x13] = 0;
              puVar9[0x12] = 0;
              puVar9[0x15] = 0;
              puVar9[0x14] = 0;
              puVar9[0x17] = 0;
              puVar9[0x16] = 0;
              puVar9[0x19] = 0;
              puVar9[0x18] = 0;
              puVar9[0x1b] = 0;
              puVar9[0x1a] = 0;
              puVar9[0x1d] = 0;
              puVar9[0x1c] = 0;
              puVar9[0x1f] = 0;
              puVar9[0x1e] = 0;
            }
            bVar13 = *(byte *)((uVar40 & 7) + 0x101933a0);
            pbVar10 = (byte *)(*(int *)(param_1 + 0x1c) + (uVar26 >> 3));
            bVar14 = *pbVar10;
            if ((bVar14 & bVar13) == 0) {
              *pbVar10 = bVar14 | bVar13;
              *(short *)(*(int *)(param_1 + 0x18) + uVar26 * 2) = (short)iVar23;
              iVar23 = iVar23 + 1;
              if (uVar35 == uVar39) {
                uVar39 = uVar40 + 1;
                uVar35 = uVar40;
              }
              else if (uVar40 == uVar39) {
                uVar39 = uVar39 + 1;
              }
              else if (uVar40 < uVar35 || uVar39 < uVar40) {
                iVar38 = *(int *)(param_1 + 0xfc8);
                iVar29 = uVar39 - uVar35;
                uVar39 = 0;
                if (*(uint *)(param_3 + 8) != 0) {
                  do {
                    piVar11 = (int *)(param_6 + uVar39 * 0xc);
                    if (*piVar11 != 0) {
                      iVar37 = *piVar11 + piVar11[1] * uVar35;
                      iVar30 = param_3 + (uint)*(byte *)(uVar39 + param_3 + 0x214) * 8;
                      bVar13 = *(byte *)(iVar30 + 0x16) >> 2;
                      iVar34 = 0;
                      if (iVar29 != 0) {
                        iVar30 = *(int *)(param_1 + 0x4c) + (uint)*(byte *)(iVar30 + 0x17) * 4;
                        iVar33 = iVar29;
                        do {
                          uVar25 = 0;
                          if (bVar13 != 0) {
                            do {
                              iVar36 = uVar25 * 4;
                              iVar2 = uVar25 * 4;
                              uVar25 = uVar25 + 1;
                              *(undefined4 *)(iVar30 + iVar2) = *(undefined4 *)(iVar37 + iVar36);
                            } while (uVar25 < bVar13);
                          }
                          iVar34 = iVar34 + 1;
                          iVar30 = iVar30 + iVar38;
                          if (iVar34 == piVar11[2]) {
                            iVar34 = 0;
                            iVar37 = piVar11[1] + iVar37;
                          }
                          iVar33 = iVar33 + -1;
                        } while (iVar33 != 0);
                      }
                    }
                    uVar39 = uVar39 + 1;
                  } while (uVar39 < *(uint *)(param_3 + 8));
                }
                uVar39 = uVar40 + 1;
                *(int *)(param_1 + 0x4c) = *(int *)(param_1 + 0x4c) + iVar29 * iVar38;
                *piVar4 = *piVar4 + iVar29;
                uVar35 = uVar40;
              }
            }
            iVar38 = uVar32 * 4;
            uVar32 = uVar32 + 1;
            *(uint *)(*piVar5 + iVar38) = (uint)*(ushort *)(*(int *)(param_1 + 0x18) + uVar26 * 2);
          } while (uVar32 < uVar24);
          if (uVar39 != uVar35) {
            iVar23 = uVar39 - uVar35;
            iVar38 = *(int *)(param_1 + 0xfc8);
            uVar39 = 0;
            if (*(uint *)(param_3 + 8) != 0) {
              do {
                piVar11 = (int *)(param_6 + uVar39 * 0xc);
                if (*piVar11 != 0) {
                  iVar30 = *piVar11 + piVar11[1] * uVar35;
                  iVar34 = param_3 + (uint)*(byte *)(uVar39 + param_3 + 0x214) * 8;
                  bVar13 = *(byte *)(iVar34 + 0x16) >> 2;
                  iVar29 = 0;
                  if (iVar23 != 0) {
                    iVar34 = *(int *)(param_1 + 0x4c) + (uint)*(byte *)(iVar34 + 0x17) * 4;
                    iVar37 = iVar23;
                    do {
                      uVar32 = 0;
                      if (bVar13 != 0) {
                        do {
                          iVar33 = uVar32 * 4;
                          iVar36 = uVar32 * 4;
                          uVar32 = uVar32 + 1;
                          *(undefined4 *)(iVar34 + iVar36) = *(undefined4 *)(iVar30 + iVar33);
                        } while (uVar32 < bVar13);
                      }
                      iVar29 = iVar29 + 1;
                      iVar34 = iVar34 + iVar38;
                      if (iVar29 == piVar11[2]) {
                        iVar29 = 0;
                        iVar30 = piVar11[1] + iVar30;
                      }
                      iVar37 = iVar37 + -1;
                    } while (iVar37 != 0);
                  }
                }
                uVar39 = uVar39 + 1;
              } while (uVar39 < *(uint *)(param_3 + 8));
            }
            *(int *)(param_1 + 0x4c) = *(int *)(param_1 + 0x4c) + iVar38 * iVar23;
            iVar23 = *piVar4 + iVar23;
LAB_10089a9c:
            *piVar4 = iVar23;
          }
        }
        local_d4 = local_d4 - uVar24;
        local_b0 = uVar24 + local_b0;
        *piVar5 = *piVar5 + uVar24 * 4;
        iVar23 = *piVar6 + uVar24;
        *piVar6 = iVar23;
      } while (local_d4 != 0);
    }
  }
  else {
    if (param_2 == 3) {
      uVar24 = 2;
    }
    else {
      uVar28 = 3;
      uVar24 = 3;
      if (param_2 == 4) goto LAB_10089070;
      if (param_2 != 5) {
        if (param_2 != 6 || param_11 < 3) {
          return;
        }
        local_84 = param_11 - 2;
        if (local_84 == 0) {
          return;
        }
        iVar38 = 0;
        iVar23 = *(int *)(param_1 + 0x6c);
        do {
          iVar29 = *(int *)(param_1 + 0x54) + *(int *)(param_1 + 0x50);
          if ((0x1000U - iVar29 < 0x10) ||
             (iVar23 = iVar23 + *(int *)(param_1 + 0x68), 0x1000U - iVar23 < 0x10)) {
            uVar19 = (*pcVar17)();
            (*extraout_w11)(uVar19,1);
            iVar29 = 0;
            iVar23 = 0;
          }
          uVar24 = (0x1000U - iVar23) / 3;
          uVar28 = 0xffeU - iVar29;
          if (uVar24 <= 0xffeU - iVar29) {
            uVar28 = uVar24;
          }
          if (local_84 < uVar28) {
            uVar28 = local_84;
          }
          uVar22 = (ulonglong)(uVar28 * 3);
          uVar21 = (ulonglong)(uVar28 + 2);
          uVar20 = (ulonglong)*(uint *)(param_3 + 0xc);
          if (param_4 == '\0') {
            (*pcVar17)();
            (*extraout_w11_01)(param_1,4,param_5,uVar20 & 0xffffffff,uVar21 & 0xffffffff,
                               uVar22 & 0xffffffff,param_21);
          }
          else {
            (*pcVar17)();
            (*extraout_w11_00)(param_1,4,param_3,param_5,uVar20 & 0xffffffff,uVar21 & 0xffffffff,
                               uVar22 & 0xffffffff,param_19);
          }
          uVar39 = 0;
          uVar24 = 0;
          iVar23 = *(int *)(param_1 + 0x54);
          if (uVar28 != 0) {
            piVar4 = (int *)(param_1 + 0x1c);
            piVar5 = (int *)(param_1 + 100);
            local_d8 = iVar38;
            if (param_17 == '\0') {
              piVar6 = (int *)(param_1 + 0x18);
              local_d4 = uVar28;
              do {
                if (param_15 == '\0') {
                  uVar40 = (uint)(ushort)*param_9;
                  uVar32 = (uint)*(ushort *)((int)param_9 + local_d8 * 2 + 2) + param_13;
                  uVar35 = (uint)*(ushort *)((int)param_9 + local_d8 * 2 + 4);
                }
                else {
                  uVar40 = *param_9;
                  uVar35 = param_9[local_d8 + 2];
                  uVar32 = param_9[local_d8 + 1] + param_13;
                  if (uVar32 >> 0x10 != *(uint *)(param_1 + 0x40)) {
                    FUN_1017c040(iVar3,0,8);
                    *(uint *)(param_1 + 0x40) = uVar32 >> 0x10;
                  }
                }
                uVar26 = uVar32 & 0xffff;
                pcVar7 = (char *)((uVar26 >> 0xb) + param_1 + 0x20);
                if (*pcVar7 == '\0') {
                  *pcVar7 = '\x01';
                  puVar9 = (undefined8 *)(*(int *)(param_1 + 0x1c) + (uVar26 >> 0xb) * 0x100);
                  puVar9[1] = 0;
                  *puVar9 = 0;
                  puVar9[3] = 0;
                  puVar9[2] = 0;
                  puVar9[5] = 0;
                  puVar9[4] = 0;
                  puVar9[7] = 0;
                  puVar9[6] = 0;
                  puVar9[9] = 0;
                  puVar9[8] = 0;
                  puVar9[0xb] = 0;
                  puVar9[10] = 0;
                  puVar9[0xd] = 0;
                  puVar9[0xc] = 0;
                  puVar9[0xf] = 0;
                  puVar9[0xe] = 0;
                  puVar9[0x11] = 0;
                  puVar9[0x10] = 0;
                  puVar9[0x13] = 0;
                  puVar9[0x12] = 0;
                  puVar9[0x15] = 0;
                  puVar9[0x14] = 0;
                  puVar9[0x17] = 0;
                  puVar9[0x16] = 0;
                  puVar9[0x19] = 0;
                  puVar9[0x18] = 0;
                  puVar9[0x1b] = 0;
                  puVar9[0x1a] = 0;
                  puVar9[0x1d] = 0;
                  puVar9[0x1c] = 0;
                  puVar9[0x1f] = 0;
                  puVar9[0x1e] = 0;
                }
                bVar13 = *(byte *)((uVar32 & 7) + 0x101933a8);
                pbVar10 = (byte *)(*piVar4 + (uVar26 >> 3));
                bVar14 = *pbVar10;
                if ((bVar14 & bVar13) == 0) {
                  *pbVar10 = bVar14 | bVar13;
                  *(short *)(*(int *)(param_1 + 0x18) + uVar26 * 2) = (short)iVar23;
                  iVar23 = iVar23 + 1;
                  if (uVar39 == uVar24) {
                    uVar24 = uVar32 + 1;
                    uVar39 = uVar32;
                  }
                  else if (uVar32 == uVar24) {
                    uVar24 = uVar24 + 1;
                  }
                  else if (uVar32 < uVar39 || uVar24 < uVar32) {
                    uVar25 = *(uint *)(param_1 + 0xfc8);
                    iVar29 = uVar24 - uVar39;
                    if (param_7 == uVar25) {
                      puVar9 = (undefined8 *)(param_6 + uVar39 * uVar25);
                      puVar16 = *(undefined8 **)(param_1 + 0x4c);
                      for (uVar24 = iVar29 * uVar25 >> 4; uVar24 != 0; uVar24 = uVar24 - 1) {
                        puVar15 = puVar9 + 1;
                        uVar18 = *puVar9;
                        puVar9 = puVar9 + 2;
                        puVar16[1] = *puVar15;
                        *puVar16 = uVar18;
                        puVar16 = puVar16 + 2;
                      }
                      uVar39 = iVar29 * uVar25 >> 2 & 3;
                      uVar24 = 0;
                      if (uVar39 != 0) {
                        do {
                          iVar34 = uVar24 * 4;
                          iVar30 = uVar24 * 4;
                          uVar24 = uVar24 + 1;
                          *(undefined4 *)((int)puVar16 + iVar30) =
                               *(undefined4 *)((int)puVar9 + iVar34);
                        } while (uVar24 < uVar39);
                      }
                      *(uint *)(param_1 + 0x4c) = *(int *)(param_1 + 0x4c) + iVar29 * uVar25;
                    }
                    else if (iVar29 != 0) {
                      piVar11 = (int *)(param_1 + 0x4c);
                      uVar24 = uVar25 >> 2 & 3;
                      iVar34 = iVar29;
                      do {
                        puVar9 = (undefined8 *)(param_6 + uVar39 * param_7);
                        puVar16 = (undefined8 *)*piVar11;
                        for (uVar31 = uVar25 >> 4; uVar31 != 0; uVar31 = uVar31 - 1) {
                          puVar15 = puVar9 + 1;
                          uVar18 = *puVar9;
                          puVar9 = puVar9 + 2;
                          puVar16[1] = *puVar15;
                          *puVar16 = uVar18;
                          puVar16 = puVar16 + 2;
                        }
                        uVar31 = 0;
                        if (uVar24 != 0) {
                          do {
                            iVar30 = uVar31 * 4;
                            iVar37 = uVar31 * 4;
                            uVar31 = uVar31 + 1;
                            *(undefined4 *)((int)puVar16 + iVar37) =
                                 *(undefined4 *)((int)puVar9 + iVar30);
                          } while (uVar31 < uVar24);
                        }
                        uVar39 = uVar39 + 1;
                        iVar34 = iVar34 + -1;
                        *piVar11 = *piVar11 + uVar25;
                      } while (iVar34 != 0);
                    }
                    uVar24 = uVar32 + 1;
                    *(int *)(param_1 + 0x54) = *(int *)(param_1 + 0x54) + iVar29;
                    uVar39 = uVar32;
                  }
                }
                *(uint *)*piVar5 = (uint)*(ushort *)(*piVar6 + uVar26 * 2);
                uVar35 = uVar35 + param_13;
                if (param_15 != '\0') {
                  if (uVar35 >> 0x10 != *(uint *)(param_1 + 0x40)) {
                    FUN_1017c040(iVar3,0,8);
                    *(uint *)(param_1 + 0x40) = uVar35 >> 0x10;
                  }
                }
                uVar32 = uVar35 & 0xffff;
                pcVar7 = (char *)((uVar32 >> 0xb) + param_1 + 0x20);
                if (*pcVar7 == '\0') {
                  *pcVar7 = '\x01';
                  puVar9 = (undefined8 *)(*(int *)(param_1 + 0x1c) + (uVar32 >> 0xb) * 0x100);
                  puVar9[1] = 0;
                  *puVar9 = 0;
                  puVar9[3] = 0;
                  puVar9[2] = 0;
                  puVar9[5] = 0;
                  puVar9[4] = 0;
                  puVar9[7] = 0;
                  puVar9[6] = 0;
                  puVar9[9] = 0;
                  puVar9[8] = 0;
                  puVar9[0xb] = 0;
                  puVar9[10] = 0;
                  puVar9[0xd] = 0;
                  puVar9[0xc] = 0;
                  puVar9[0xf] = 0;
                  puVar9[0xe] = 0;
                  puVar9[0x11] = 0;
                  puVar9[0x10] = 0;
                  puVar9[0x13] = 0;
                  puVar9[0x12] = 0;
                  puVar9[0x15] = 0;
                  puVar9[0x14] = 0;
                  puVar9[0x17] = 0;
                  puVar9[0x16] = 0;
                  puVar9[0x19] = 0;
                  puVar9[0x18] = 0;
                  puVar9[0x1b] = 0;
                  puVar9[0x1a] = 0;
                  puVar9[0x1d] = 0;
                  puVar9[0x1c] = 0;
                  puVar9[0x1f] = 0;
                  puVar9[0x1e] = 0;
                }
                bVar13 = *(byte *)((uVar35 & 7) + 0x101933a8);
                pbVar10 = (byte *)(*piVar4 + (uVar32 >> 3));
                bVar14 = *pbVar10;
                if ((bVar14 & bVar13) == 0) {
                  *pbVar10 = bVar14 | bVar13;
                  *(short *)(*(int *)(param_1 + 0x18) + uVar32 * 2) = (short)iVar23;
                  iVar23 = iVar23 + 1;
                  if (uVar39 == uVar24) {
LAB_10087acc:
                    uVar24 = uVar35 + 1;
                    uVar39 = uVar35;
                  }
                  else if (uVar35 == uVar24) {
                    uVar24 = uVar24 + 1;
                  }
                  else if (uVar35 < uVar39 || uVar24 < uVar35) {
                    uVar26 = *(uint *)(param_1 + 0xfc8);
                    iVar29 = uVar24 - uVar39;
                    if (param_7 == uVar26) {
                      puVar9 = (undefined8 *)(param_6 + uVar39 * uVar26);
                      puVar16 = *(undefined8 **)(param_1 + 0x4c);
                      for (uVar24 = iVar29 * uVar26 >> 4; uVar24 != 0; uVar24 = uVar24 - 1) {
                        puVar15 = puVar9 + 1;
                        uVar18 = *puVar9;
                        puVar9 = puVar9 + 2;
                        puVar16[1] = *puVar15;
                        *puVar16 = uVar18;
                        puVar16 = puVar16 + 2;
                      }
                      uVar39 = iVar29 * uVar26 >> 2 & 3;
                      uVar24 = 0;
                      if (uVar39 != 0) {
                        do {
                          iVar34 = uVar24 * 4;
                          iVar30 = uVar24 * 4;
                          uVar24 = uVar24 + 1;
                          *(undefined4 *)((int)puVar16 + iVar30) =
                               *(undefined4 *)((int)puVar9 + iVar34);
                        } while (uVar24 < uVar39);
                      }
                      *(uint *)(param_1 + 0x4c) = *(int *)(param_1 + 0x4c) + iVar29 * uVar26;
                    }
                    else if (iVar29 != 0) {
                      piVar11 = (int *)(param_1 + 0x4c);
                      uVar24 = uVar26 >> 2 & 3;
                      iVar34 = iVar29;
                      do {
                        puVar9 = (undefined8 *)(param_6 + uVar39 * param_7);
                        puVar16 = (undefined8 *)*piVar11;
                        for (uVar25 = uVar26 >> 4; uVar25 != 0; uVar25 = uVar25 - 1) {
                          puVar15 = puVar9 + 1;
                          uVar18 = *puVar9;
                          puVar9 = puVar9 + 2;
                          puVar16[1] = *puVar15;
                          *puVar16 = uVar18;
                          puVar16 = puVar16 + 2;
                        }
                        uVar25 = 0;
                        if (uVar24 != 0) {
                          do {
                            iVar30 = uVar25 * 4;
                            iVar37 = uVar25 * 4;
                            uVar25 = uVar25 + 1;
                            *(undefined4 *)((int)puVar16 + iVar37) =
                                 *(undefined4 *)((int)puVar9 + iVar30);
                          } while (uVar25 < uVar24);
                        }
                        uVar39 = uVar39 + 1;
                        iVar34 = iVar34 + -1;
                        *piVar11 = *piVar11 + uVar26;
                      } while (iVar34 != 0);
                    }
                    *(int *)(param_1 + 0x54) = *(int *)(param_1 + 0x54) + iVar29;
                    goto LAB_10087acc;
                  }
                }
                *(uint *)(*piVar5 + 4) = (uint)*(ushort *)(*piVar6 + uVar32 * 2);
                uVar40 = uVar40 + param_13;
                if (param_15 != '\0') {
                  if (uVar40 >> 0x10 != *(uint *)(param_1 + 0x40)) {
                    FUN_1017c040(iVar3,0,8);
                    *(uint *)(param_1 + 0x40) = uVar40 >> 0x10;
                  }
                }
                uVar32 = uVar40 & 0xffff;
                pcVar7 = (char *)((uVar32 >> 0xb) + param_1 + 0x20);
                if (*pcVar7 == '\0') {
                  *pcVar7 = '\x01';
                  puVar9 = (undefined8 *)(*(int *)(param_1 + 0x1c) + (uVar32 >> 0xb) * 0x100);
                  puVar9[1] = 0;
                  *puVar9 = 0;
                  puVar9[3] = 0;
                  puVar9[2] = 0;
                  puVar9[5] = 0;
                  puVar9[4] = 0;
                  puVar9[7] = 0;
                  puVar9[6] = 0;
                  puVar9[9] = 0;
                  puVar9[8] = 0;
                  puVar9[0xb] = 0;
                  puVar9[10] = 0;
                  puVar9[0xd] = 0;
                  puVar9[0xc] = 0;
                  puVar9[0xf] = 0;
                  puVar9[0xe] = 0;
                  puVar9[0x11] = 0;
                  puVar9[0x10] = 0;
                  puVar9[0x13] = 0;
                  puVar9[0x12] = 0;
                  puVar9[0x15] = 0;
                  puVar9[0x14] = 0;
                  puVar9[0x17] = 0;
                  puVar9[0x16] = 0;
                  puVar9[0x19] = 0;
                  puVar9[0x18] = 0;
                  puVar9[0x1b] = 0;
                  puVar9[0x1a] = 0;
                  puVar9[0x1d] = 0;
                  puVar9[0x1c] = 0;
                  puVar9[0x1f] = 0;
                  puVar9[0x1e] = 0;
                }
                bVar13 = *(byte *)((uVar40 & 7) + 0x101933a8);
                pbVar10 = (byte *)(*piVar4 + (uVar32 >> 3));
                bVar14 = *pbVar10;
                if ((bVar14 & bVar13) == 0) {
                  *pbVar10 = bVar14 | bVar13;
                  *(short *)(*(int *)(param_1 + 0x18) + uVar32 * 2) = (short)iVar23;
                  iVar23 = iVar23 + 1;
                  if (uVar39 == uVar24) {
LAB_10087d3c:
                    uVar24 = uVar40 + 1;
                    uVar39 = uVar40;
                  }
                  else if (uVar40 == uVar24) {
                    uVar24 = uVar24 + 1;
                  }
                  else if (uVar40 < uVar39 || uVar24 < uVar40) {
                    uVar35 = *(uint *)(param_1 + 0xfc8);
                    iVar29 = uVar24 - uVar39;
                    if (param_7 == uVar35) {
                      puVar9 = (undefined8 *)(param_6 + uVar39 * uVar35);
                      puVar16 = *(undefined8 **)(param_1 + 0x4c);
                      for (uVar24 = iVar29 * uVar35 >> 4; uVar24 != 0; uVar24 = uVar24 - 1) {
                        puVar15 = puVar9 + 1;
                        uVar18 = *puVar9;
                        puVar9 = puVar9 + 2;
                        puVar16[1] = *puVar15;
                        *puVar16 = uVar18;
                        puVar16 = puVar16 + 2;
                      }
                      uVar39 = iVar29 * uVar35 >> 2 & 3;
                      uVar24 = 0;
                      if (uVar39 != 0) {
                        do {
                          iVar34 = uVar24 * 4;
                          iVar30 = uVar24 * 4;
                          uVar24 = uVar24 + 1;
                          *(undefined4 *)((int)puVar16 + iVar30) =
                               *(undefined4 *)((int)puVar9 + iVar34);
                        } while (uVar24 < uVar39);
                      }
                      *(uint *)(param_1 + 0x4c) = *(int *)(param_1 + 0x4c) + iVar29 * uVar35;
                    }
                    else if (iVar29 != 0) {
                      piVar11 = (int *)(param_1 + 0x4c);
                      uVar24 = uVar35 >> 2 & 3;
                      iVar34 = iVar29;
                      do {
                        puVar9 = (undefined8 *)(param_6 + uVar39 * param_7);
                        puVar16 = (undefined8 *)*piVar11;
                        for (uVar26 = uVar35 >> 4; uVar26 != 0; uVar26 = uVar26 - 1) {
                          puVar15 = puVar9 + 1;
                          uVar18 = *puVar9;
                          puVar9 = puVar9 + 2;
                          puVar16[1] = *puVar15;
                          *puVar16 = uVar18;
                          puVar16 = puVar16 + 2;
                        }
                        uVar26 = 0;
                        if (uVar24 != 0) {
                          do {
                            iVar30 = uVar26 * 4;
                            iVar37 = uVar26 * 4;
                            uVar26 = uVar26 + 1;
                            *(undefined4 *)((int)puVar16 + iVar37) =
                                 *(undefined4 *)((int)puVar9 + iVar30);
                          } while (uVar26 < uVar24);
                        }
                        uVar39 = uVar39 + 1;
                        iVar34 = iVar34 + -1;
                        *piVar11 = *piVar11 + uVar35;
                      } while (iVar34 != 0);
                    }
                    *(int *)(param_1 + 0x54) = *(int *)(param_1 + 0x54) + iVar29;
                    goto LAB_10087d3c;
                  }
                }
                *(uint *)(*piVar5 + 8) = (uint)*(ushort *)(*piVar6 + uVar32 * 2);
                *piVar5 = *piVar5 + 0xc;
                local_d8 = local_d8 + 1;
                local_d4 = local_d4 - 1;
              } while (local_d4 != 0);
              if (uVar24 != uVar39) {
                iVar23 = uVar24 - uVar39;
                uVar24 = *(uint *)(param_1 + 0xfc8);
                if (param_7 == uVar24) {
                  puVar9 = (undefined8 *)(param_6 + uVar24 * uVar39);
                  puVar16 = *(undefined8 **)(param_1 + 0x4c);
                  for (uVar39 = uVar24 * iVar23 >> 4; uVar39 != 0; uVar39 = uVar39 - 1) {
                    puVar15 = puVar9 + 1;
                    uVar18 = *puVar9;
                    puVar9 = puVar9 + 2;
                    puVar16[1] = *puVar15;
                    *puVar16 = uVar18;
                    puVar16 = puVar16 + 2;
                  }
                  uVar32 = uVar24 * iVar23 >> 2 & 3;
                  uVar39 = 0;
                  if (uVar32 != 0) {
                    do {
                      iVar29 = uVar39 * 4;
                      iVar34 = uVar39 * 4;
                      uVar39 = uVar39 + 1;
                      *(undefined4 *)((int)puVar16 + iVar34) = *(undefined4 *)((int)puVar9 + iVar29)
                      ;
                    } while (uVar39 < uVar32);
                  }
                  *(uint *)(param_1 + 0x4c) = *(int *)(param_1 + 0x4c) + uVar24 * iVar23;
                }
                else if (iVar23 != 0) {
                  piVar4 = (int *)(param_1 + 0x4c);
                  uVar32 = uVar24 >> 2 & 3;
                  iVar29 = iVar23;
                  do {
                    puVar9 = (undefined8 *)(param_6 + uVar39 * param_7);
                    puVar16 = (undefined8 *)*piVar4;
                    for (uVar35 = uVar24 >> 4; uVar35 != 0; uVar35 = uVar35 - 1) {
                      puVar15 = puVar9 + 1;
                      uVar18 = *puVar9;
                      puVar9 = puVar9 + 2;
                      puVar16[1] = *puVar15;
                      *puVar16 = uVar18;
                      puVar16 = puVar16 + 2;
                    }
                    uVar35 = 0;
                    if (uVar32 != 0) {
                      do {
                        iVar34 = uVar35 * 4;
                        iVar30 = uVar35 * 4;
                        uVar35 = uVar35 + 1;
                        *(undefined4 *)((int)puVar16 + iVar30) =
                             *(undefined4 *)((int)puVar9 + iVar34);
                      } while (uVar35 < uVar32);
                    }
                    uVar39 = uVar39 + 1;
                    iVar29 = iVar29 + -1;
                    *piVar4 = *piVar4 + uVar24;
                  } while (iVar29 != 0);
                }
                iVar23 = *(int *)(param_1 + 0x54) + iVar23;
                goto LAB_10087ef8;
              }
            }
            else {
              piVar6 = (int *)(param_1 + 0x18);
              local_68 = uVar28;
              do {
                if (param_15 == '\0') {
                  uVar40 = (uint)(ushort)*param_9;
                  uVar32 = (uint)*(ushort *)((int)param_9 + local_d8 * 2 + 2) + param_13;
                  uVar35 = (uint)*(ushort *)((int)param_9 + local_d8 * 2 + 4);
                }
                else {
                  uVar40 = *param_9;
                  uVar35 = param_9[local_d8 + 2];
                  uVar32 = param_9[local_d8 + 1] + param_13;
                  if (uVar32 >> 0x10 != *(uint *)(param_1 + 0x40)) {
                    FUN_1017c040(iVar3,0,8);
                    *(uint *)(param_1 + 0x40) = uVar32 >> 0x10;
                  }
                }
                uVar26 = uVar32 & 0xffff;
                pcVar7 = (char *)((uVar26 >> 0xb) + param_1 + 0x20);
                if (*pcVar7 == '\0') {
                  *pcVar7 = '\x01';
                  puVar9 = (undefined8 *)(*(int *)(param_1 + 0x1c) + (uVar26 >> 0xb) * 0x100);
                  puVar9[1] = 0;
                  *puVar9 = 0;
                  puVar9[3] = 0;
                  puVar9[2] = 0;
                  puVar9[5] = 0;
                  puVar9[4] = 0;
                  puVar9[7] = 0;
                  puVar9[6] = 0;
                  puVar9[9] = 0;
                  puVar9[8] = 0;
                  puVar9[0xb] = 0;
                  puVar9[10] = 0;
                  puVar9[0xd] = 0;
                  puVar9[0xc] = 0;
                  puVar9[0xf] = 0;
                  puVar9[0xe] = 0;
                  puVar9[0x11] = 0;
                  puVar9[0x10] = 0;
                  puVar9[0x13] = 0;
                  puVar9[0x12] = 0;
                  puVar9[0x15] = 0;
                  puVar9[0x14] = 0;
                  puVar9[0x17] = 0;
                  puVar9[0x16] = 0;
                  puVar9[0x19] = 0;
                  puVar9[0x18] = 0;
                  puVar9[0x1b] = 0;
                  puVar9[0x1a] = 0;
                  puVar9[0x1d] = 0;
                  puVar9[0x1c] = 0;
                  puVar9[0x1f] = 0;
                  puVar9[0x1e] = 0;
                }
                bVar13 = *(byte *)((uVar32 & 7) + 0x101933a0);
                pbVar10 = (byte *)(*piVar4 + (uVar26 >> 3));
                bVar14 = *pbVar10;
                if ((bVar14 & bVar13) == 0) {
                  *pbVar10 = bVar14 | bVar13;
                  *(short *)(*(int *)(param_1 + 0x18) + uVar26 * 2) = (short)iVar23;
                  iVar23 = iVar23 + 1;
                  if (uVar39 == uVar24) {
                    uVar24 = uVar32 + 1;
                    uVar39 = uVar32;
                  }
                  else if (uVar32 == uVar24) {
                    uVar24 = uVar24 + 1;
                  }
                  else if (uVar32 < uVar39 || uVar24 < uVar32) {
                    iVar29 = *(int *)(param_1 + 0xfc8);
                    uVar25 = 0;
                    iVar34 = uVar24 - uVar39;
                    if (*(uint *)(param_3 + 8) != 0) {
                      do {
                        piVar11 = (int *)(param_6 + uVar25 * 0xc);
                        if (*piVar11 != 0) {
                          iVar33 = *piVar11 + piVar11[1] * uVar39;
                          iVar37 = param_3 + (uint)*(byte *)(uVar25 + param_3 + 0x214) * 8;
                          bVar13 = *(byte *)(iVar37 + 0x16) >> 2;
                          iVar30 = 0;
                          if (iVar34 != 0) {
                            iVar37 = *(int *)(param_1 + 0x4c) + (uint)*(byte *)(iVar37 + 0x17) * 4;
                            iVar36 = iVar34;
                            do {
                              uVar24 = 0;
                              if (bVar13 != 0) {
                                do {
                                  iVar2 = uVar24 * 4;
                                  iVar1 = uVar24 * 4;
                                  uVar24 = uVar24 + 1;
                                  *(undefined4 *)(iVar37 + iVar1) = *(undefined4 *)(iVar33 + iVar2);
                                } while (uVar24 < bVar13);
                              }
                              iVar30 = iVar30 + 1;
                              iVar37 = iVar37 + iVar29;
                              if (iVar30 == piVar11[2]) {
                                iVar30 = 0;
                                iVar33 = *(int *)(param_6 + uVar25 * 0xc + 4) + iVar33;
                              }
                              iVar36 = iVar36 + -1;
                            } while (iVar36 != 0);
                          }
                        }
                        uVar25 = uVar25 + 1;
                      } while (uVar25 < *(uint *)(param_3 + 8));
                    }
                    uVar24 = uVar32 + 1;
                    *(int *)(param_1 + 0x4c) = *(int *)(param_1 + 0x4c) + iVar34 * iVar29;
                    *(int *)(param_1 + 0x54) = *(int *)(param_1 + 0x54) + iVar34;
                    uVar39 = uVar32;
                  }
                }
                *(uint *)*piVar5 = (uint)*(ushort *)(*piVar6 + uVar26 * 2);
                uVar35 = uVar35 + param_13;
                if (param_15 != '\0') {
                  if (uVar35 >> 0x10 != *(uint *)(param_1 + 0x40)) {
                    FUN_1017c040(iVar3,0,8);
                    *(uint *)(param_1 + 0x40) = uVar35 >> 0x10;
                  }
                }
                uVar32 = uVar35 & 0xffff;
                pcVar7 = (char *)((uVar32 >> 0xb) + param_1 + 0x20);
                if (*pcVar7 == '\0') {
                  *pcVar7 = '\x01';
                  puVar9 = (undefined8 *)(*(int *)(param_1 + 0x1c) + (uVar32 >> 0xb) * 0x100);
                  puVar9[1] = 0;
                  *puVar9 = 0;
                  puVar9[3] = 0;
                  puVar9[2] = 0;
                  puVar9[5] = 0;
                  puVar9[4] = 0;
                  puVar9[7] = 0;
                  puVar9[6] = 0;
                  puVar9[9] = 0;
                  puVar9[8] = 0;
                  puVar9[0xb] = 0;
                  puVar9[10] = 0;
                  puVar9[0xd] = 0;
                  puVar9[0xc] = 0;
                  puVar9[0xf] = 0;
                  puVar9[0xe] = 0;
                  puVar9[0x11] = 0;
                  puVar9[0x10] = 0;
                  puVar9[0x13] = 0;
                  puVar9[0x12] = 0;
                  puVar9[0x15] = 0;
                  puVar9[0x14] = 0;
                  puVar9[0x17] = 0;
                  puVar9[0x16] = 0;
                  puVar9[0x19] = 0;
                  puVar9[0x18] = 0;
                  puVar9[0x1b] = 0;
                  puVar9[0x1a] = 0;
                  puVar9[0x1d] = 0;
                  puVar9[0x1c] = 0;
                  puVar9[0x1f] = 0;
                  puVar9[0x1e] = 0;
                }
                bVar13 = *(byte *)((uVar35 & 7) + 0x101933a0);
                pbVar10 = (byte *)(*piVar4 + (uVar32 >> 3));
                bVar14 = *pbVar10;
                if ((bVar14 & bVar13) == 0) {
                  *pbVar10 = bVar14 | bVar13;
                  *(short *)(*(int *)(param_1 + 0x18) + uVar32 * 2) = (short)iVar23;
                  iVar23 = iVar23 + 1;
                  if (uVar39 == uVar24) {
LAB_1008715c:
                    uVar24 = uVar35 + 1;
                    uVar39 = uVar35;
                  }
                  else if (uVar35 == uVar24) {
                    uVar24 = uVar24 + 1;
                  }
                  else if (uVar35 < uVar39 || uVar24 < uVar35) {
                    iVar29 = *(int *)(param_1 + 0xfc8);
                    uVar26 = 0;
                    iVar34 = uVar24 - uVar39;
                    if (*(uint *)(param_3 + 8) != 0) {
                      do {
                        piVar11 = (int *)(param_6 + uVar26 * 0xc);
                        if (*piVar11 != 0) {
                          iVar33 = *piVar11 + piVar11[1] * uVar39;
                          iVar37 = param_3 + (uint)*(byte *)(uVar26 + param_3 + 0x214) * 8;
                          bVar13 = *(byte *)(iVar37 + 0x16) >> 2;
                          iVar30 = 0;
                          if (iVar34 != 0) {
                            iVar37 = *(int *)(param_1 + 0x4c) + (uint)*(byte *)(iVar37 + 0x17) * 4;
                            iVar36 = iVar34;
                            do {
                              uVar24 = 0;
                              if (bVar13 != 0) {
                                do {
                                  iVar2 = uVar24 * 4;
                                  iVar1 = uVar24 * 4;
                                  uVar24 = uVar24 + 1;
                                  *(undefined4 *)(iVar37 + iVar1) = *(undefined4 *)(iVar33 + iVar2);
                                } while (uVar24 < bVar13);
                              }
                              iVar30 = iVar30 + 1;
                              iVar37 = iVar37 + iVar29;
                              if (iVar30 == piVar11[2]) {
                                iVar30 = 0;
                                iVar33 = *(int *)(param_6 + uVar26 * 0xc + 4) + iVar33;
                              }
                              iVar36 = iVar36 + -1;
                            } while (iVar36 != 0);
                          }
                        }
                        uVar26 = uVar26 + 1;
                      } while (uVar26 < *(uint *)(param_3 + 8));
                    }
                    *(int *)(param_1 + 0x4c) = *(int *)(param_1 + 0x4c) + iVar34 * iVar29;
                    *(int *)(param_1 + 0x54) = *(int *)(param_1 + 0x54) + iVar34;
                    goto LAB_1008715c;
                  }
                }
                *(uint *)(*piVar5 + 4) = (uint)*(ushort *)(*piVar6 + uVar32 * 2);
                uVar40 = uVar40 + param_13;
                if (param_15 != '\0') {
                  if (uVar40 >> 0x10 != *(uint *)(param_1 + 0x40)) {
                    FUN_1017c040(iVar3,0,8);
                    *(uint *)(param_1 + 0x40) = uVar40 >> 0x10;
                  }
                }
                uVar32 = uVar40 & 0xffff;
                pcVar7 = (char *)((uVar32 >> 0xb) + param_1 + 0x20);
                if (*pcVar7 == '\0') {
                  *pcVar7 = '\x01';
                  puVar9 = (undefined8 *)(*(int *)(param_1 + 0x1c) + (uVar32 >> 0xb) * 0x100);
                  puVar9[1] = 0;
                  *puVar9 = 0;
                  puVar9[3] = 0;
                  puVar9[2] = 0;
                  puVar9[5] = 0;
                  puVar9[4] = 0;
                  puVar9[7] = 0;
                  puVar9[6] = 0;
                  puVar9[9] = 0;
                  puVar9[8] = 0;
                  puVar9[0xb] = 0;
                  puVar9[10] = 0;
                  puVar9[0xd] = 0;
                  puVar9[0xc] = 0;
                  puVar9[0xf] = 0;
                  puVar9[0xe] = 0;
                  puVar9[0x11] = 0;
                  puVar9[0x10] = 0;
                  puVar9[0x13] = 0;
                  puVar9[0x12] = 0;
                  puVar9[0x15] = 0;
                  puVar9[0x14] = 0;
                  puVar9[0x17] = 0;
                  puVar9[0x16] = 0;
                  puVar9[0x19] = 0;
                  puVar9[0x18] = 0;
                  puVar9[0x1b] = 0;
                  puVar9[0x1a] = 0;
                  puVar9[0x1d] = 0;
                  puVar9[0x1c] = 0;
                  puVar9[0x1f] = 0;
                  puVar9[0x1e] = 0;
                }
                bVar13 = *(byte *)((uVar40 & 7) + 0x101933a0);
                pbVar10 = (byte *)(*piVar4 + (uVar32 >> 3));
                bVar14 = *pbVar10;
                if ((bVar14 & bVar13) == 0) {
                  *pbVar10 = bVar14 | bVar13;
                  *(short *)(*(int *)(param_1 + 0x18) + uVar32 * 2) = (short)iVar23;
                  iVar23 = iVar23 + 1;
                  if (uVar39 == uVar24) {
LAB_100873b0:
                    uVar24 = uVar40 + 1;
                    uVar39 = uVar40;
                  }
                  else if (uVar40 == uVar24) {
                    uVar24 = uVar24 + 1;
                  }
                  else if (uVar40 < uVar39 || uVar24 < uVar40) {
                    iVar29 = *(int *)(param_1 + 0xfc8);
                    uVar35 = 0;
                    iVar34 = uVar24 - uVar39;
                    if (*(uint *)(param_3 + 8) != 0) {
                      do {
                        piVar11 = (int *)(param_6 + uVar35 * 0xc);
                        if (*piVar11 != 0) {
                          iVar33 = *piVar11 + piVar11[1] * uVar39;
                          iVar37 = param_3 + (uint)*(byte *)(uVar35 + param_3 + 0x214) * 8;
                          bVar13 = *(byte *)(iVar37 + 0x16) >> 2;
                          iVar30 = 0;
                          if (iVar34 != 0) {
                            iVar37 = *(int *)(param_1 + 0x4c) + (uint)*(byte *)(iVar37 + 0x17) * 4;
                            iVar36 = iVar34;
                            do {
                              uVar24 = 0;
                              if (bVar13 != 0) {
                                do {
                                  iVar2 = uVar24 * 4;
                                  iVar1 = uVar24 * 4;
                                  uVar24 = uVar24 + 1;
                                  *(undefined4 *)(iVar37 + iVar1) = *(undefined4 *)(iVar33 + iVar2);
                                } while (uVar24 < bVar13);
                              }
                              iVar30 = iVar30 + 1;
                              iVar37 = iVar37 + iVar29;
                              if (iVar30 == piVar11[2]) {
                                iVar30 = 0;
                                iVar33 = *(int *)(param_6 + uVar35 * 0xc + 4) + iVar33;
                              }
                              iVar36 = iVar36 + -1;
                            } while (iVar36 != 0);
                          }
                        }
                        uVar35 = uVar35 + 1;
                      } while (uVar35 < *(uint *)(param_3 + 8));
                    }
                    *(int *)(param_1 + 0x4c) = *(int *)(param_1 + 0x4c) + iVar34 * iVar29;
                    *(int *)(param_1 + 0x54) = *(int *)(param_1 + 0x54) + iVar34;
                    goto LAB_100873b0;
                  }
                }
                *(uint *)(*piVar5 + 8) = (uint)*(ushort *)(*piVar6 + uVar32 * 2);
                *piVar5 = *piVar5 + 0xc;
                local_d8 = local_d8 + 1;
                local_68 = local_68 - 1;
              } while (local_68 != 0);
              if (uVar24 != uVar39) {
                iVar23 = uVar24 - uVar39;
                iVar29 = *(int *)(param_1 + 0xfc8);
                uVar24 = 0;
                if (*(uint *)(param_3 + 8) != 0) {
                  do {
                    piVar4 = (int *)(param_6 + uVar24 * 0xc);
                    if (*piVar4 != 0) {
                      iVar37 = *piVar4 + piVar4[1] * uVar39;
                      iVar30 = param_3 + (uint)*(byte *)(uVar24 + param_3 + 0x214) * 8;
                      bVar13 = *(byte *)(iVar30 + 0x16) >> 2;
                      iVar34 = 0;
                      if (iVar23 != 0) {
                        iVar30 = *(int *)(param_1 + 0x4c) + (uint)*(byte *)(iVar30 + 0x17) * 4;
                        iVar33 = iVar23;
                        do {
                          uVar32 = 0;
                          if (bVar13 != 0) {
                            do {
                              iVar36 = uVar32 * 4;
                              iVar2 = uVar32 * 4;
                              uVar32 = uVar32 + 1;
                              *(undefined4 *)(iVar30 + iVar2) = *(undefined4 *)(iVar37 + iVar36);
                            } while (uVar32 < bVar13);
                          }
                          iVar34 = iVar34 + 1;
                          iVar30 = iVar30 + iVar29;
                          if (iVar34 == piVar4[2]) {
                            iVar34 = 0;
                            iVar37 = *(int *)(param_6 + uVar24 * 0xc + 4) + iVar37;
                          }
                          iVar33 = iVar33 + -1;
                        } while (iVar33 != 0);
                      }
                    }
                    uVar24 = uVar24 + 1;
                  } while (uVar24 < *(uint *)(param_3 + 8));
                }
                *(int *)(param_1 + 0x4c) = *(int *)(param_1 + 0x4c) + iVar29 * iVar23;
                iVar23 = *(int *)(param_1 + 0x54) + iVar23;
LAB_10087ef8:
                *(int *)(param_1 + 0x54) = iVar23;
              }
            }
          }
          iVar38 = uVar28 + iVar38;
          iVar23 = uVar28 * 3 + *(int *)(param_1 + 0x6c);
          *(int *)(param_1 + 0x6c) = iVar23;
          local_84 = local_84 - uVar28;
          if (local_84 == 0) {
            return;
          }
        } while( true );
      }
    }
    uVar28 = uVar24 - 1;
    if (uVar24 <= param_11) {
      piVar4 = (int *)(param_1 + 0x54);
      piVar5 = (int *)(param_1 + 100);
      piVar6 = (int *)(param_1 + 0x6c);
      iVar23 = *piVar6;
      local_84 = param_11;
      do {
        if (((uint)((0x1000 - *piVar4) - *(int *)(param_1 + 0x50)) < 0x10) ||
           (iVar23 = iVar23 + *(int *)(param_1 + 0x68), 0x1000U - iVar23 < 0x10)) {
          uVar19 = (*pcVar17)();
          (*extraout_w11_02)(uVar19,1);
          iVar23 = 0;
        }
        uVar39 = 0x1000U - iVar23 & 0xfffffffe;
        if (local_84 < uVar39) {
          uVar39 = local_84;
        }
        uVar21 = (ulonglong)uVar39;
        uVar20 = (ulonglong)*(uint *)(param_3 + 0xc);
        if (param_4 == '\0') {
          (*pcVar17)();
          (*extraout_w11_04)(param_1,param_2,param_5,uVar20 & 0xffffffff,uVar21 & 0xffffffff,
                             uVar21 & 0xffffffff,0);
        }
        else {
          (*pcVar17)();
          (*extraout_w11_03)(param_1,param_2,param_3,param_5,uVar20 & 0xffffffff,uVar21 & 0xffffffff
                             ,uVar21 & 0xffffffff,param_19);
        }
        if ((*(int *)(param_1 + 0x14) == 0) ||
           (((*piVar4 == 0 && (*piVar6 == 0)) || (0xfff < uVar39 + iVar23)))) {
          uVar19 = (*pcVar17)();
          (*extraout_w11_05)(uVar19,0);
        }
        else {
          *(int *)*piVar5 = *(int *)(param_1 + 0x14);
          *piVar5 = *piVar5 + 4;
          *piVar6 = *piVar6 + 1;
        }
        uVar40 = 0;
        uVar32 = 0;
        uVar35 = 0;
        iVar23 = *piVar4;
        piVar11 = (int *)(param_1 + 0x1c);
        piVar8 = (int *)(param_1 + 0x18);
        if (param_17 == '\0') {
          do {
            if (param_15 == '\0') {
              uVar26 = (uint)*(ushort *)((int)param_9 + (uVar35 + local_b0) * 2) + param_13;
            }
            else {
              uVar26 = param_9[uVar35 + local_b0] + param_13;
              if (uVar26 >> 0x10 != *(uint *)(param_1 + 0x40)) {
                FUN_1017c040(iVar3,0,8);
                *(uint *)(param_1 + 0x40) = uVar26 >> 0x10;
              }
            }
            uVar25 = uVar26 & 0xffff;
            pcVar7 = (char *)((uVar25 >> 0xb) + param_1 + 0x20);
            if (*pcVar7 == '\0') {
              *pcVar7 = '\x01';
              puVar9 = (undefined8 *)(*(int *)(param_1 + 0x1c) + (uVar25 >> 0xb) * 0x100);
              puVar9[1] = 0;
              *puVar9 = 0;
              puVar9[3] = 0;
              puVar9[2] = 0;
              puVar9[5] = 0;
              puVar9[4] = 0;
              puVar9[7] = 0;
              puVar9[6] = 0;
              puVar9[9] = 0;
              puVar9[8] = 0;
              puVar9[0xb] = 0;
              puVar9[10] = 0;
              puVar9[0xd] = 0;
              puVar9[0xc] = 0;
              puVar9[0xf] = 0;
              puVar9[0xe] = 0;
              puVar9[0x11] = 0;
              puVar9[0x10] = 0;
              puVar9[0x13] = 0;
              puVar9[0x12] = 0;
              puVar9[0x15] = 0;
              puVar9[0x14] = 0;
              puVar9[0x17] = 0;
              puVar9[0x16] = 0;
              puVar9[0x19] = 0;
              puVar9[0x18] = 0;
              puVar9[0x1b] = 0;
              puVar9[0x1a] = 0;
              puVar9[0x1d] = 0;
              puVar9[0x1c] = 0;
              puVar9[0x1f] = 0;
              puVar9[0x1e] = 0;
            }
            bVar13 = *(byte *)((uVar26 & 7) + 0x101933a8);
            pbVar10 = (byte *)(*piVar11 + (uVar25 >> 3));
            bVar14 = *pbVar10;
            if ((bVar14 & bVar13) == 0) {
              *pbVar10 = bVar14 | bVar13;
              *(short *)(*(int *)(param_1 + 0x18) + uVar25 * 2) = (short)iVar23;
              iVar23 = iVar23 + 1;
              if (uVar40 == uVar32) {
                uVar32 = uVar26 + 1;
                uVar40 = uVar26;
              }
              else if (uVar26 == uVar32) {
                uVar32 = uVar32 + 1;
              }
              else if (uVar26 < uVar40 || uVar32 < uVar26) {
                uVar31 = *(uint *)(param_1 + 0xfc8);
                iVar38 = uVar32 - uVar40;
                if (param_7 == uVar31) {
                  uVar27 = iVar38 * uVar31;
                  puVar9 = (undefined8 *)(param_6 + uVar40 * uVar31);
                  puVar16 = *(undefined8 **)(param_1 + 0x4c);
                  for (uVar32 = uVar27 >> 4; uVar32 != 0; uVar32 = uVar32 - 1) {
                    puVar15 = puVar9 + 1;
                    uVar18 = *puVar9;
                    puVar9 = puVar9 + 2;
                    puVar16[1] = *puVar15;
                    *puVar16 = uVar18;
                    puVar16 = puVar16 + 2;
                  }
                  uVar40 = uVar27 >> 2 & 3;
                  uVar32 = 0;
                  if (uVar40 != 0) {
                    do {
                      iVar29 = uVar32 * 4;
                      iVar34 = uVar32 * 4;
                      uVar32 = uVar32 + 1;
                      *(undefined4 *)((int)puVar16 + iVar34) = *(undefined4 *)((int)puVar9 + iVar29)
                      ;
                    } while (uVar32 < uVar40);
                  }
                  *(uint *)(param_1 + 0x4c) = *(int *)(param_1 + 0x4c) + uVar27;
                }
                else if (iVar38 != 0) {
                  piVar12 = (int *)(param_1 + 0x4c);
                  uVar32 = uVar31 >> 2 & 3;
                  iVar29 = iVar38;
                  do {
                    puVar9 = (undefined8 *)(param_6 + uVar40 * param_7);
                    puVar16 = (undefined8 *)*piVar12;
                    for (uVar27 = uVar31 >> 4; uVar27 != 0; uVar27 = uVar27 - 1) {
                      puVar15 = puVar9 + 1;
                      uVar18 = *puVar9;
                      puVar9 = puVar9 + 2;
                      puVar16[1] = *puVar15;
                      *puVar16 = uVar18;
                      puVar16 = puVar16 + 2;
                    }
                    uVar27 = 0;
                    if (uVar32 != 0) {
                      do {
                        iVar34 = uVar27 * 4;
                        iVar30 = uVar27 * 4;
                        uVar27 = uVar27 + 1;
                        *(undefined4 *)((int)puVar16 + iVar30) =
                             *(undefined4 *)((int)puVar9 + iVar34);
                      } while (uVar27 < uVar32);
                    }
                    uVar40 = uVar40 + 1;
                    iVar29 = iVar29 + -1;
                    *piVar12 = *piVar12 + uVar31;
                  } while (iVar29 != 0);
                }
                uVar32 = uVar26 + 1;
                *(int *)(param_1 + 0x54) = *(int *)(param_1 + 0x54) + iVar38;
                uVar40 = uVar26;
              }
            }
            iVar38 = uVar35 * 4;
            uVar35 = uVar35 + 1;
            *(uint *)(*(int *)(param_1 + 100) + iVar38) = (uint)*(ushort *)(*piVar8 + uVar25 * 2);
          } while (uVar35 < uVar28);
          uVar35 = 0;
          if (uVar39 != uVar28) {
            do {
              iVar38 = uVar35 + uVar28 + local_b0;
              if (param_15 == '\0') {
                uVar26 = (uint)*(ushort *)((int)param_9 + iVar38 * 2) + param_13;
              }
              else {
                uVar26 = param_9[iVar38] + param_13;
                if (uVar26 >> 0x10 != *(uint *)(param_1 + 0x40)) {
                  FUN_1017c040(iVar3,0,8);
                  *(uint *)(param_1 + 0x40) = uVar26 >> 0x10;
                }
              }
              uVar25 = uVar26 & 0xffff;
              pcVar7 = (char *)((uVar25 >> 0xb) + param_1 + 0x20);
              if (*pcVar7 == '\0') {
                *pcVar7 = '\x01';
                puVar9 = (undefined8 *)(*(int *)(param_1 + 0x1c) + (uVar25 >> 0xb) * 0x100);
                puVar9[1] = 0;
                *puVar9 = 0;
                puVar9[3] = 0;
                puVar9[2] = 0;
                puVar9[5] = 0;
                puVar9[4] = 0;
                puVar9[7] = 0;
                puVar9[6] = 0;
                puVar9[9] = 0;
                puVar9[8] = 0;
                puVar9[0xb] = 0;
                puVar9[10] = 0;
                puVar9[0xd] = 0;
                puVar9[0xc] = 0;
                puVar9[0xf] = 0;
                puVar9[0xe] = 0;
                puVar9[0x11] = 0;
                puVar9[0x10] = 0;
                puVar9[0x13] = 0;
                puVar9[0x12] = 0;
                puVar9[0x15] = 0;
                puVar9[0x14] = 0;
                puVar9[0x17] = 0;
                puVar9[0x16] = 0;
                puVar9[0x19] = 0;
                puVar9[0x18] = 0;
                puVar9[0x1b] = 0;
                puVar9[0x1a] = 0;
                puVar9[0x1d] = 0;
                puVar9[0x1c] = 0;
                puVar9[0x1f] = 0;
                puVar9[0x1e] = 0;
              }
              bVar13 = *(byte *)((uVar26 & 7) + 0x101933a8);
              pbVar10 = (byte *)(*(int *)(param_1 + 0x1c) + (uVar25 >> 3));
              bVar14 = *pbVar10;
              if ((bVar14 & bVar13) == 0) {
                *pbVar10 = bVar14 | bVar13;
                *(short *)(*(int *)(param_1 + 0x18) + uVar25 * 2) = (short)iVar23;
                iVar23 = iVar23 + 1;
                if (uVar40 == uVar32) {
                  uVar32 = uVar26 + 1;
                  uVar40 = uVar26;
                }
                else if (uVar26 == uVar32) {
                  uVar32 = uVar32 + 1;
                }
                else if (uVar26 < uVar40 || uVar32 < uVar26) {
                  uVar31 = *(uint *)(param_1 + 0xfc8);
                  iVar38 = uVar32 - uVar40;
                  if (param_7 == uVar31) {
                    uVar27 = iVar38 * uVar31;
                    puVar9 = (undefined8 *)(param_6 + uVar40 * uVar31);
                    puVar16 = *(undefined8 **)(param_1 + 0x4c);
                    for (uVar32 = uVar27 >> 4; uVar32 != 0; uVar32 = uVar32 - 1) {
                      puVar15 = puVar9 + 1;
                      uVar18 = *puVar9;
                      puVar9 = puVar9 + 2;
                      puVar16[1] = *puVar15;
                      *puVar16 = uVar18;
                      puVar16 = puVar16 + 2;
                    }
                    uVar40 = uVar27 >> 2 & 3;
                    uVar32 = 0;
                    if (uVar40 != 0) {
                      do {
                        iVar29 = uVar32 * 4;
                        iVar34 = uVar32 * 4;
                        uVar32 = uVar32 + 1;
                        *(undefined4 *)((int)puVar16 + iVar34) =
                             *(undefined4 *)((int)puVar9 + iVar29);
                      } while (uVar32 < uVar40);
                    }
                    *(uint *)(param_1 + 0x4c) = *(int *)(param_1 + 0x4c) + uVar27;
                  }
                  else if (iVar38 != 0) {
                    piVar11 = (int *)(param_1 + 0x4c);
                    uVar32 = uVar31 >> 2 & 3;
                    iVar29 = iVar38;
                    do {
                      puVar9 = (undefined8 *)(param_6 + uVar40 * param_7);
                      puVar16 = (undefined8 *)*piVar11;
                      for (uVar27 = uVar31 >> 4; uVar27 != 0; uVar27 = uVar27 - 1) {
                        puVar15 = puVar9 + 1;
                        uVar18 = *puVar9;
                        puVar9 = puVar9 + 2;
                        puVar16[1] = *puVar15;
                        *puVar16 = uVar18;
                        puVar16 = puVar16 + 2;
                      }
                      uVar27 = 0;
                      if (uVar32 != 0) {
                        do {
                          iVar34 = uVar27 * 4;
                          iVar30 = uVar27 * 4;
                          uVar27 = uVar27 + 1;
                          *(undefined4 *)((int)puVar16 + iVar30) =
                               *(undefined4 *)((int)puVar9 + iVar34);
                        } while (uVar27 < uVar32);
                      }
                      uVar40 = uVar40 + 1;
                      iVar29 = iVar29 + -1;
                      *piVar11 = *piVar11 + uVar31;
                    } while (iVar29 != 0);
                  }
                  uVar32 = uVar26 + 1;
                  *(int *)(param_1 + 0x54) = *(int *)(param_1 + 0x54) + iVar38;
                  uVar40 = uVar26;
                }
              }
              iVar38 = uVar35 + uVar28;
              uVar35 = uVar35 + 1;
              *(uint *)(*(int *)(param_1 + 100) + iVar38 * 4) =
                   (uint)*(ushort *)(*(int *)(param_1 + 0x18) + uVar25 * 2);
            } while (uVar35 < uVar39 - uVar28);
          }
          if (uVar32 != uVar40) {
            iVar23 = uVar32 - uVar40;
            uVar32 = *(uint *)(param_1 + 0xfc8);
            if (param_7 == uVar32) {
              uVar35 = uVar32 * iVar23;
              puVar9 = (undefined8 *)(param_6 + uVar40 * uVar32);
              puVar16 = *(undefined8 **)(param_1 + 0x4c);
              for (uVar32 = uVar35 >> 4; uVar32 != 0; uVar32 = uVar32 - 1) {
                puVar15 = puVar9 + 1;
                uVar18 = *puVar9;
                puVar9 = puVar9 + 2;
                puVar16[1] = *puVar15;
                *puVar16 = uVar18;
                puVar16 = puVar16 + 2;
              }
              uVar40 = uVar35 >> 2 & 3;
              uVar32 = 0;
              if (uVar40 != 0) {
                do {
                  iVar38 = uVar32 * 4;
                  iVar29 = uVar32 * 4;
                  uVar32 = uVar32 + 1;
                  *(undefined4 *)((int)puVar16 + iVar29) = *(undefined4 *)((int)puVar9 + iVar38);
                } while (uVar32 < uVar40);
              }
              *(uint *)(param_1 + 0x4c) = *(int *)(param_1 + 0x4c) + uVar35;
            }
            else if (iVar23 != 0) {
              piVar11 = (int *)(param_1 + 0x4c);
              uVar35 = uVar32 >> 2 & 3;
              iVar38 = iVar23;
              do {
                puVar9 = (undefined8 *)(param_6 + uVar40 * param_7);
                puVar16 = (undefined8 *)*piVar11;
                for (uVar26 = uVar32 >> 4; uVar26 != 0; uVar26 = uVar26 - 1) {
                  puVar15 = puVar9 + 1;
                  uVar18 = *puVar9;
                  puVar9 = puVar9 + 2;
                  puVar16[1] = *puVar15;
                  *puVar16 = uVar18;
                  puVar16 = puVar16 + 2;
                }
                uVar26 = 0;
                if (uVar35 != 0) {
                  do {
                    iVar29 = uVar26 * 4;
                    iVar34 = uVar26 * 4;
                    uVar26 = uVar26 + 1;
                    *(undefined4 *)((int)puVar16 + iVar34) = *(undefined4 *)((int)puVar9 + iVar29);
                  } while (uVar26 < uVar35);
                }
                uVar40 = uVar40 + 1;
                iVar38 = iVar38 + -1;
                *piVar11 = *piVar11 + uVar32;
              } while (iVar38 != 0);
            }
            iVar23 = *(int *)(param_1 + 0x54) + iVar23;
            goto LAB_10089000;
          }
        }
        else {
          do {
            if (param_15 == '\0') {
              uVar26 = (uint)*(ushort *)((int)param_9 + (uVar35 + local_b0) * 2) + param_13;
            }
            else {
              uVar26 = param_9[uVar35 + local_b0] + param_13;
              if (uVar26 >> 0x10 != *(uint *)(param_1 + 0x40)) {
                FUN_1017c040(iVar3,0,8);
                *(uint *)(param_1 + 0x40) = uVar26 >> 0x10;
              }
            }
            uVar25 = uVar26 & 0xffff;
            pcVar7 = (char *)((uVar25 >> 0xb) + param_1 + 0x20);
            if (*pcVar7 == '\0') {
              *pcVar7 = '\x01';
              puVar9 = (undefined8 *)(*piVar11 + (uVar25 >> 0xb) * 0x100);
              puVar9[1] = 0;
              *puVar9 = 0;
              puVar9[3] = 0;
              puVar9[2] = 0;
              puVar9[5] = 0;
              puVar9[4] = 0;
              puVar9[7] = 0;
              puVar9[6] = 0;
              puVar9[9] = 0;
              puVar9[8] = 0;
              puVar9[0xb] = 0;
              puVar9[10] = 0;
              puVar9[0xd] = 0;
              puVar9[0xc] = 0;
              puVar9[0xf] = 0;
              puVar9[0xe] = 0;
              puVar9[0x11] = 0;
              puVar9[0x10] = 0;
              puVar9[0x13] = 0;
              puVar9[0x12] = 0;
              puVar9[0x15] = 0;
              puVar9[0x14] = 0;
              puVar9[0x17] = 0;
              puVar9[0x16] = 0;
              puVar9[0x19] = 0;
              puVar9[0x18] = 0;
              puVar9[0x1b] = 0;
              puVar9[0x1a] = 0;
              puVar9[0x1d] = 0;
              puVar9[0x1c] = 0;
              puVar9[0x1f] = 0;
              puVar9[0x1e] = 0;
            }
            bVar13 = *(byte *)((uVar26 & 7) + 0x101933a0);
            pbVar10 = (byte *)(*piVar11 + (uVar25 >> 3));
            bVar14 = *pbVar10;
            if ((bVar14 & bVar13) == 0) {
              *pbVar10 = bVar14 | bVar13;
              *(short *)(*piVar8 + uVar25 * 2) = (short)iVar23;
              iVar23 = iVar23 + 1;
              if (uVar40 == uVar32) {
                uVar32 = uVar26 + 1;
                uVar40 = uVar26;
              }
              else if (uVar26 == uVar32) {
                uVar32 = uVar32 + 1;
              }
              else if (uVar26 < uVar40 || uVar32 < uVar26) {
                iVar38 = *(int *)(param_1 + 0xfc8);
                iVar29 = uVar32 - uVar40;
                uVar32 = 0;
                if (*(uint *)(param_3 + 8) != 0) {
                  do {
                    piVar12 = (int *)(param_6 + uVar32 * 0xc);
                    if (*piVar12 != 0) {
                      iVar37 = *piVar12 + piVar12[1] * uVar40;
                      iVar30 = param_3 + (uint)*(byte *)(uVar32 + param_3 + 0x214) * 8;
                      bVar13 = *(byte *)(iVar30 + 0x16) >> 2;
                      iVar34 = 0;
                      if (iVar29 != 0) {
                        iVar30 = *(int *)(param_1 + 0x4c) + (uint)*(byte *)(iVar30 + 0x17) * 4;
                        iVar33 = iVar29;
                        do {
                          uVar31 = 0;
                          if (bVar13 != 0) {
                            do {
                              iVar36 = uVar31 * 4;
                              iVar2 = uVar31 * 4;
                              uVar31 = uVar31 + 1;
                              *(undefined4 *)(iVar30 + iVar2) = *(undefined4 *)(iVar37 + iVar36);
                            } while (uVar31 < bVar13);
                          }
                          iVar34 = iVar34 + 1;
                          iVar30 = iVar30 + iVar38;
                          if (iVar34 == piVar12[2]) {
                            iVar34 = 0;
                            iVar37 = *(int *)(param_6 + uVar32 * 0xc + 4) + iVar37;
                          }
                          iVar33 = iVar33 + -1;
                        } while (iVar33 != 0);
                      }
                    }
                    uVar32 = uVar32 + 1;
                  } while (uVar32 < *(uint *)(param_3 + 8));
                }
                uVar32 = uVar26 + 1;
                *(int *)(param_1 + 0x4c) = *(int *)(param_1 + 0x4c) + iVar29 * iVar38;
                *(int *)(param_1 + 0x54) = *(int *)(param_1 + 0x54) + iVar29;
                uVar40 = uVar26;
              }
            }
            iVar38 = uVar35 * 4;
            uVar35 = uVar35 + 1;
            *(uint *)(*piVar5 + iVar38) = (uint)*(ushort *)(*piVar8 + uVar25 * 2);
          } while (uVar35 < uVar28);
          uVar35 = 0;
          if (uVar39 != uVar28) {
            do {
              iVar38 = uVar35 + uVar28 + local_b0;
              if (param_15 == '\0') {
                uVar26 = (uint)*(ushort *)((int)param_9 + iVar38 * 2) + param_13;
              }
              else {
                uVar26 = param_9[iVar38] + param_13;
                if (uVar26 >> 0x10 != *(uint *)(param_1 + 0x40)) {
                  FUN_1017c040(iVar3,0,8);
                  *(uint *)(param_1 + 0x40) = uVar26 >> 0x10;
                }
              }
              uVar25 = uVar26 & 0xffff;
              pcVar7 = (char *)((uVar25 >> 0xb) + param_1 + 0x20);
              if (*pcVar7 == '\0') {
                *pcVar7 = '\x01';
                puVar9 = (undefined8 *)(*(int *)(param_1 + 0x1c) + (uVar25 >> 0xb) * 0x100);
                puVar9[1] = 0;
                *puVar9 = 0;
                puVar9[3] = 0;
                puVar9[2] = 0;
                puVar9[5] = 0;
                puVar9[4] = 0;
                puVar9[7] = 0;
                puVar9[6] = 0;
                puVar9[9] = 0;
                puVar9[8] = 0;
                puVar9[0xb] = 0;
                puVar9[10] = 0;
                puVar9[0xd] = 0;
                puVar9[0xc] = 0;
                puVar9[0xf] = 0;
                puVar9[0xe] = 0;
                puVar9[0x11] = 0;
                puVar9[0x10] = 0;
                puVar9[0x13] = 0;
                puVar9[0x12] = 0;
                puVar9[0x15] = 0;
                puVar9[0x14] = 0;
                puVar9[0x17] = 0;
                puVar9[0x16] = 0;
                puVar9[0x19] = 0;
                puVar9[0x18] = 0;
                puVar9[0x1b] = 0;
                puVar9[0x1a] = 0;
                puVar9[0x1d] = 0;
                puVar9[0x1c] = 0;
                puVar9[0x1f] = 0;
                puVar9[0x1e] = 0;
              }
              bVar13 = *(byte *)((uVar26 & 7) + 0x101933a0);
              pbVar10 = (byte *)(*(int *)(param_1 + 0x1c) + (uVar25 >> 3));
              bVar14 = *pbVar10;
              if ((bVar14 & bVar13) == 0) {
                *pbVar10 = bVar14 | bVar13;
                *(short *)(*(int *)(param_1 + 0x18) + uVar25 * 2) = (short)iVar23;
                iVar23 = iVar23 + 1;
                if (uVar40 == uVar32) {
                  uVar32 = uVar26 + 1;
                  uVar40 = uVar26;
                }
                else if (uVar26 == uVar32) {
                  uVar32 = uVar32 + 1;
                }
                else if (uVar26 < uVar40 || uVar32 < uVar26) {
                  iVar38 = *(int *)(param_1 + 0xfc8);
                  iVar29 = uVar32 - uVar40;
                  uVar32 = 0;
                  if (*(uint *)(param_3 + 8) != 0) {
                    do {
                      piVar11 = (int *)(param_6 + uVar32 * 0xc);
                      if (*piVar11 != 0) {
                        iVar37 = *piVar11 + piVar11[1] * uVar40;
                        iVar30 = param_3 + (uint)*(byte *)(uVar32 + param_3 + 0x214) * 8;
                        bVar13 = *(byte *)(iVar30 + 0x16) >> 2;
                        iVar34 = 0;
                        if (iVar29 != 0) {
                          iVar30 = *(int *)(param_1 + 0x4c) + (uint)*(byte *)(iVar30 + 0x17) * 4;
                          iVar33 = iVar29;
                          do {
                            uVar31 = 0;
                            if (bVar13 != 0) {
                              do {
                                iVar36 = uVar31 * 4;
                                iVar2 = uVar31 * 4;
                                uVar31 = uVar31 + 1;
                                *(undefined4 *)(iVar30 + iVar2) = *(undefined4 *)(iVar37 + iVar36);
                              } while (uVar31 < bVar13);
                            }
                            iVar34 = iVar34 + 1;
                            iVar30 = iVar30 + iVar38;
                            if (iVar34 == piVar11[2]) {
                              iVar34 = 0;
                              iVar37 = *(int *)(param_6 + uVar32 * 0xc + 4) + iVar37;
                            }
                            iVar33 = iVar33 + -1;
                          } while (iVar33 != 0);
                        }
                      }
                      uVar32 = uVar32 + 1;
                    } while (uVar32 < *(uint *)(param_3 + 8));
                  }
                  uVar32 = uVar26 + 1;
                  *(int *)(param_1 + 0x4c) = *(int *)(param_1 + 0x4c) + iVar29 * iVar38;
                  *(int *)(param_1 + 0x54) = *(int *)(param_1 + 0x54) + iVar29;
                  uVar40 = uVar26;
                }
              }
              iVar38 = uVar35 + uVar28;
              uVar35 = uVar35 + 1;
              *(uint *)(*(int *)(param_1 + 100) + iVar38 * 4) =
                   (uint)*(ushort *)(*(int *)(param_1 + 0x18) + uVar25 * 2);
            } while (uVar35 < uVar39 - uVar28);
          }
          if (uVar32 != uVar40) {
            iVar23 = uVar32 - uVar40;
            iVar38 = *(int *)(param_1 + 0xfc8);
            uVar32 = 0;
            if (*(uint *)(param_3 + 8) != 0) {
              do {
                piVar11 = (int *)(param_6 + uVar32 * 0xc);
                if (*piVar11 != 0) {
                  iVar30 = *piVar11 + piVar11[1] * uVar40;
                  iVar34 = param_3 + (uint)*(byte *)(uVar32 + param_3 + 0x214) * 8;
                  bVar13 = *(byte *)(iVar34 + 0x16) >> 2;
                  iVar29 = 0;
                  if (iVar23 != 0) {
                    iVar34 = *(int *)(param_1 + 0x4c) + (uint)*(byte *)(iVar34 + 0x17) * 4;
                    iVar37 = iVar23;
                    do {
                      uVar35 = 0;
                      if (bVar13 != 0) {
                        do {
                          iVar33 = uVar35 * 4;
                          iVar36 = uVar35 * 4;
                          uVar35 = uVar35 + 1;
                          *(undefined4 *)(iVar34 + iVar36) = *(undefined4 *)(iVar30 + iVar33);
                        } while (uVar35 < bVar13);
                      }
                      iVar29 = iVar29 + 1;
                      iVar34 = iVar34 + iVar38;
                      if (iVar29 == piVar11[2]) {
                        iVar29 = 0;
                        iVar30 = *(int *)(param_6 + uVar32 * 0xc + 4) + iVar30;
                      }
                      iVar37 = iVar37 + -1;
                    } while (iVar37 != 0);
                  }
                }
                uVar32 = uVar32 + 1;
              } while (uVar32 < *(uint *)(param_3 + 8));
            }
            *(int *)(param_1 + 0x4c) = *(int *)(param_1 + 0x4c) + iVar23 * iVar38;
            iVar23 = *(int *)(param_1 + 0x54) + iVar23;
LAB_10089000:
            *(int *)(param_1 + 0x54) = iVar23;
          }
        }
        local_84 = (uVar28 - uVar39) + local_84;
        local_b0 = (uVar39 - uVar28) + local_b0;
        *piVar5 = *piVar5 + uVar39 * 4;
        iVar23 = *piVar6 + uVar39;
        *piVar6 = iVar23;
      } while (uVar24 <= local_84);
    }
  }
  return;
}

