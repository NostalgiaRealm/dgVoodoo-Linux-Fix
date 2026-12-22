/*
 * FUN_1006db38 at 1006db38
 * undefined FUN_1006db38(void)
 * Address ranges: 1006db38-10070ab7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1006db38(int param_1,int param_2,int param_3,char param_4,undefined4 param_5,int param_6,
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
  int *piVar7;
  int *piVar8;
  char *pcVar9;
  undefined8 *puVar10;
  byte *pbVar11;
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
  uint uVar29;
  uint uVar30;
  int iVar31;
  uint uVar32;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  uint uVar33;
  int iVar34;
  code *extraout_w11_02;
  code *extraout_w11_03;
  code *extraout_w11_04;
  code *extraout_w11_05;
  code *extraout_w11_06;
  code *extraout_w11_07;
  code *extraout_w11_08;
  int iVar35;
  int iVar36;
  int iVar37;
  uint uVar38;
  int iVar39;
  uint uVar40;
  int local_d4;
  uint local_d0;
  uint local_c4;
  int local_b8;
  uint local_9c;
  uint local_80;
  
  iVar3 = param_1 + 0x20;
  local_b8 = 0;
  FUN_10140bf0(iVar3,0,8);
  pcVar17 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  if (param_2 - 1U < 2) {
    uVar30 = 1;
    if (param_2 == 2) {
      uVar30 = 2;
    }
LAB_10070064:
    if (uVar30 == 0) {
                    /* WARNING: Does not return */
      uVar18 = SoftwareBreakpoint(0xf004,0x10070070);
      (*(code *)uVar18)();
    }
    local_c4 = 0;
    if (uVar30 != 0) {
      local_c4 = param_11 / uVar30;
    }
    local_c4 = local_c4 * uVar30;
    if (local_c4 != 0) {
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
        if (uVar30 == 0) {
                    /* WARNING: Does not return */
          uVar18 = SoftwareBreakpoint(0xf004,0x10070160);
          (*(code *)uVar18)();
        }
        uVar24 = 0;
        if (uVar30 != 0) {
          uVar24 = (0x1000U - iVar23) / uVar30;
        }
        uVar24 = (0x1000 - ((0x1000U - iVar23) - uVar24 * uVar30)) - iVar23;
        if (local_c4 < uVar24) {
          uVar24 = local_c4;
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
        uVar33 = 0;
        uVar38 = 0;
        uVar32 = 0;
        iVar23 = *piVar4;
        if (param_17 == '\0') {
          if (uVar24 != 0) {
            do {
              if (param_15 == '\0') {
                uVar40 = (uint)*(ushort *)((int)param_9 + (uVar32 + local_b8) * 2) + param_13;
              }
              else {
                uVar40 = param_9[uVar32 + local_b8] + param_13;
                if (uVar40 >> 0x10 != *(uint *)(param_1 + 0x40)) {
                  FUN_10140bf0(iVar3,0,8);
                  *(uint *)(param_1 + 0x40) = uVar40 >> 0x10;
                }
              }
              uVar26 = uVar40 & 0xffff;
              pcVar9 = (char *)((uVar26 >> 0xb) + param_1 + 0x20);
              if (*pcVar9 == '\0') {
                *pcVar9 = '\x01';
                puVar10 = (undefined8 *)(*(int *)(param_1 + 0x1c) + (uVar26 >> 0xb) * 0x100);
                puVar10[1] = 0;
                *puVar10 = 0;
                puVar10[3] = 0;
                puVar10[2] = 0;
                puVar10[5] = 0;
                puVar10[4] = 0;
                puVar10[7] = 0;
                puVar10[6] = 0;
                puVar10[9] = 0;
                puVar10[8] = 0;
                puVar10[0xb] = 0;
                puVar10[10] = 0;
                puVar10[0xd] = 0;
                puVar10[0xc] = 0;
                puVar10[0xf] = 0;
                puVar10[0xe] = 0;
                puVar10[0x11] = 0;
                puVar10[0x10] = 0;
                puVar10[0x13] = 0;
                puVar10[0x12] = 0;
                puVar10[0x15] = 0;
                puVar10[0x14] = 0;
                puVar10[0x17] = 0;
                puVar10[0x16] = 0;
                puVar10[0x19] = 0;
                puVar10[0x18] = 0;
                puVar10[0x1b] = 0;
                puVar10[0x1a] = 0;
                puVar10[0x1d] = 0;
                puVar10[0x1c] = 0;
                puVar10[0x1f] = 0;
                puVar10[0x1e] = 0;
              }
              bVar13 = *(byte *)((uVar40 & 7) + 0x1014aaf0);
              pbVar11 = (byte *)(*(int *)(param_1 + 0x1c) + (uVar26 >> 3));
              bVar14 = *pbVar11;
              if ((bVar14 & bVar13) == 0) {
                *pbVar11 = bVar14 | bVar13;
                *(short *)(*(int *)(param_1 + 0x18) + uVar26 * 2) = (short)iVar23;
                iVar23 = iVar23 + 1;
                if (uVar33 == uVar38) {
                  uVar38 = uVar40 + 1;
                  uVar33 = uVar40;
                }
                else if (uVar40 == uVar38) {
                  uVar38 = uVar38 + 1;
                }
                else if (uVar40 < uVar33 || uVar38 < uVar40) {
                  uVar25 = *(uint *)(param_1 + 0x6a8);
                  iVar39 = uVar38 - uVar33;
                  if (param_7 == uVar25) {
                    uVar27 = iVar39 * uVar25;
                    piVar7 = (int *)(param_1 + 0x4c);
                    puVar10 = (undefined8 *)(param_6 + uVar33 * uVar25);
                    puVar16 = (undefined8 *)*piVar7;
                    for (uVar38 = uVar27 >> 4; uVar38 != 0; uVar38 = uVar38 - 1) {
                      puVar15 = puVar10 + 1;
                      uVar18 = *puVar10;
                      puVar10 = puVar10 + 2;
                      puVar16[1] = *puVar15;
                      *puVar16 = uVar18;
                      puVar16 = puVar16 + 2;
                    }
                    uVar33 = uVar27 >> 2 & 3;
                    uVar38 = 0;
                    if (uVar33 != 0) {
                      do {
                        iVar31 = uVar38 * 4;
                        iVar37 = uVar38 * 4;
                        uVar38 = uVar38 + 1;
                        *(undefined4 *)((int)puVar16 + iVar37) =
                             *(undefined4 *)((int)puVar10 + iVar31);
                      } while (uVar38 < uVar33);
                    }
                    *piVar7 = *piVar7 + uVar27;
                  }
                  else if (iVar39 != 0) {
                    piVar7 = (int *)(param_1 + 0x4c);
                    uVar38 = uVar25 >> 2 & 3;
                    iVar31 = iVar39;
                    do {
                      puVar10 = (undefined8 *)(param_6 + uVar33 * param_7);
                      puVar16 = (undefined8 *)*piVar7;
                      for (uVar27 = uVar25 >> 4; uVar27 != 0; uVar27 = uVar27 - 1) {
                        puVar15 = puVar10 + 1;
                        uVar18 = *puVar10;
                        puVar10 = puVar10 + 2;
                        puVar16[1] = *puVar15;
                        *puVar16 = uVar18;
                        puVar16 = puVar16 + 2;
                      }
                      uVar27 = 0;
                      if (uVar38 != 0) {
                        do {
                          iVar37 = uVar27 * 4;
                          iVar35 = uVar27 * 4;
                          uVar27 = uVar27 + 1;
                          *(undefined4 *)((int)puVar16 + iVar35) =
                               *(undefined4 *)((int)puVar10 + iVar37);
                        } while (uVar27 < uVar38);
                      }
                      uVar33 = uVar33 + 1;
                      iVar31 = iVar31 + -1;
                      *piVar7 = *piVar7 + uVar25;
                    } while (iVar31 != 0);
                  }
                  uVar38 = uVar40 + 1;
                  *piVar4 = *piVar4 + iVar39;
                  uVar33 = uVar40;
                }
              }
              iVar39 = uVar32 * 4;
              uVar32 = uVar32 + 1;
              *(uint *)(*piVar5 + iVar39) = (uint)*(ushort *)(*(int *)(param_1 + 0x18) + uVar26 * 2)
              ;
            } while (uVar32 < uVar24);
            if (uVar38 != uVar33) {
              iVar23 = uVar38 - uVar33;
              uVar38 = *(uint *)(param_1 + 0x6a8);
              if (param_7 == uVar38) {
                uVar32 = uVar38 * iVar23;
                puVar10 = (undefined8 *)(param_6 + uVar33 * uVar38);
                piVar7 = (int *)(param_1 + 0x4c);
                puVar16 = (undefined8 *)*piVar7;
                for (uVar38 = uVar32 >> 4; uVar38 != 0; uVar38 = uVar38 - 1) {
                  puVar15 = puVar10 + 1;
                  uVar18 = *puVar10;
                  puVar10 = puVar10 + 2;
                  puVar16[1] = *puVar15;
                  *puVar16 = uVar18;
                  puVar16 = puVar16 + 2;
                }
                uVar33 = uVar32 >> 2 & 3;
                uVar38 = 0;
                if (uVar33 != 0) {
                  do {
                    iVar39 = uVar38 * 4;
                    iVar31 = uVar38 * 4;
                    uVar38 = uVar38 + 1;
                    *(undefined4 *)((int)puVar16 + iVar31) = *(undefined4 *)((int)puVar10 + iVar39);
                  } while (uVar38 < uVar33);
                }
                *piVar7 = *piVar7 + uVar32;
              }
              else if (iVar23 != 0) {
                piVar7 = (int *)(param_1 + 0x4c);
                uVar32 = uVar38 >> 2 & 3;
                iVar39 = iVar23;
                do {
                  puVar10 = (undefined8 *)(param_6 + uVar33 * param_7);
                  puVar16 = (undefined8 *)*piVar7;
                  for (uVar40 = uVar38 >> 4; uVar40 != 0; uVar40 = uVar40 - 1) {
                    puVar15 = puVar10 + 1;
                    uVar18 = *puVar10;
                    puVar10 = puVar10 + 2;
                    puVar16[1] = *puVar15;
                    *puVar16 = uVar18;
                    puVar16 = puVar16 + 2;
                  }
                  uVar40 = 0;
                  if (uVar32 != 0) {
                    do {
                      iVar31 = uVar40 * 4;
                      iVar37 = uVar40 * 4;
                      uVar40 = uVar40 + 1;
                      *(undefined4 *)((int)puVar16 + iVar37) =
                           *(undefined4 *)((int)puVar10 + iVar31);
                    } while (uVar40 < uVar32);
                  }
                  uVar33 = uVar33 + 1;
                  iVar39 = iVar39 + -1;
                  *piVar7 = *piVar7 + uVar38;
                } while (iVar39 != 0);
              }
              iVar23 = *piVar4 + iVar23;
              goto LAB_10070a50;
            }
          }
        }
        else if (uVar24 != 0) {
          do {
            if (param_15 == '\0') {
              uVar40 = (uint)*(ushort *)((int)param_9 + (uVar32 + local_b8) * 2) + param_13;
            }
            else {
              uVar40 = param_9[uVar32 + local_b8] + param_13;
              if (uVar40 >> 0x10 != *(uint *)(param_1 + 0x40)) {
                FUN_10140bf0(iVar3,0,8);
                *(uint *)(param_1 + 0x40) = uVar40 >> 0x10;
              }
            }
            uVar26 = uVar40 & 0xffff;
            pcVar9 = (char *)((uVar26 >> 0xb) + param_1 + 0x20);
            if (*pcVar9 == '\0') {
              *pcVar9 = '\x01';
              puVar10 = (undefined8 *)(*(int *)(param_1 + 0x1c) + (uVar26 >> 0xb) * 0x100);
              puVar10[1] = 0;
              *puVar10 = 0;
              puVar10[3] = 0;
              puVar10[2] = 0;
              puVar10[5] = 0;
              puVar10[4] = 0;
              puVar10[7] = 0;
              puVar10[6] = 0;
              puVar10[9] = 0;
              puVar10[8] = 0;
              puVar10[0xb] = 0;
              puVar10[10] = 0;
              puVar10[0xd] = 0;
              puVar10[0xc] = 0;
              puVar10[0xf] = 0;
              puVar10[0xe] = 0;
              puVar10[0x11] = 0;
              puVar10[0x10] = 0;
              puVar10[0x13] = 0;
              puVar10[0x12] = 0;
              puVar10[0x15] = 0;
              puVar10[0x14] = 0;
              puVar10[0x17] = 0;
              puVar10[0x16] = 0;
              puVar10[0x19] = 0;
              puVar10[0x18] = 0;
              puVar10[0x1b] = 0;
              puVar10[0x1a] = 0;
              puVar10[0x1d] = 0;
              puVar10[0x1c] = 0;
              puVar10[0x1f] = 0;
              puVar10[0x1e] = 0;
            }
            bVar13 = *(byte *)((uVar40 & 7) + 0x1014aaf0);
            pbVar11 = (byte *)(*(int *)(param_1 + 0x1c) + (uVar26 >> 3));
            bVar14 = *pbVar11;
            if ((bVar14 & bVar13) == 0) {
              *pbVar11 = bVar14 | bVar13;
              *(short *)(*(int *)(param_1 + 0x18) + uVar26 * 2) = (short)iVar23;
              iVar23 = iVar23 + 1;
              if (uVar33 == uVar38) {
                uVar38 = uVar40 + 1;
                uVar33 = uVar40;
              }
              else if (uVar40 == uVar38) {
                uVar38 = uVar38 + 1;
              }
              else if (uVar40 < uVar33 || uVar38 < uVar40) {
                iVar39 = *(int *)(param_1 + 0x6a8);
                iVar31 = uVar38 - uVar33;
                uVar38 = 0;
                if (*(uint *)(param_3 + 8) != 0) {
                  do {
                    piVar7 = (int *)(param_6 + uVar38 * 8);
                    iVar37 = *piVar7;
                    if (iVar37 != 0) {
                      piVar7 = piVar7 + 1;
                      iVar37 = iVar37 + *piVar7 * uVar33;
                      iVar35 = param_3 + (uint)*(byte *)(uVar38 + param_3 + 0x9c) * 8;
                      bVar13 = *(byte *)(iVar35 + 0x16) >> 2;
                      if (iVar31 != 0) {
                        iVar35 = *(int *)(param_1 + 0x4c) + (uint)*(byte *)(iVar35 + 0x17) * 4;
                        iVar36 = iVar31;
                        do {
                          uVar25 = 0;
                          if (bVar13 != 0) {
                            do {
                              iVar34 = uVar25 * 4;
                              iVar2 = uVar25 * 4;
                              uVar25 = uVar25 + 1;
                              *(undefined4 *)(iVar35 + iVar2) = *(undefined4 *)(iVar37 + iVar34);
                            } while (uVar25 < bVar13);
                          }
                          iVar35 = iVar35 + iVar39;
                          iVar36 = iVar36 + -1;
                          iVar37 = *piVar7 + iVar37;
                        } while (iVar36 != 0);
                      }
                    }
                    uVar38 = uVar38 + 1;
                  } while (uVar38 < *(uint *)(param_3 + 8));
                }
                uVar38 = uVar40 + 1;
                *(int *)(param_1 + 0x4c) = *(int *)(param_1 + 0x4c) + iVar31 * iVar39;
                *piVar4 = *piVar4 + iVar31;
                uVar33 = uVar40;
              }
            }
            iVar39 = uVar32 * 4;
            uVar32 = uVar32 + 1;
            *(uint *)(*piVar5 + iVar39) = (uint)*(ushort *)(*(int *)(param_1 + 0x18) + uVar26 * 2);
          } while (uVar32 < uVar24);
          if (uVar38 != uVar33) {
            iVar23 = uVar38 - uVar33;
            iVar39 = *(int *)(param_1 + 0x6a8);
            uVar38 = 0;
            if (*(uint *)(param_3 + 8) != 0) {
              do {
                piVar7 = (int *)(param_6 + uVar38 * 8);
                iVar31 = *piVar7;
                if (iVar31 != 0) {
                  piVar7 = piVar7 + 1;
                  iVar31 = iVar31 + *piVar7 * uVar33;
                  iVar37 = param_3 + (uint)*(byte *)(uVar38 + param_3 + 0x9c) * 8;
                  bVar13 = *(byte *)(iVar37 + 0x16) >> 2;
                  if (iVar23 != 0) {
                    iVar37 = *(int *)(param_1 + 0x4c) + (uint)*(byte *)(iVar37 + 0x17) * 4;
                    iVar35 = iVar23;
                    do {
                      uVar32 = 0;
                      if (bVar13 != 0) {
                        do {
                          iVar36 = uVar32 * 4;
                          iVar34 = uVar32 * 4;
                          uVar32 = uVar32 + 1;
                          *(undefined4 *)(iVar37 + iVar34) = *(undefined4 *)(iVar31 + iVar36);
                        } while (uVar32 < bVar13);
                      }
                      iVar37 = iVar37 + iVar39;
                      iVar35 = iVar35 + -1;
                      iVar31 = *piVar7 + iVar31;
                    } while (iVar35 != 0);
                  }
                }
                uVar38 = uVar38 + 1;
              } while (uVar38 < *(uint *)(param_3 + 8));
            }
            *(int *)(param_1 + 0x4c) = *(int *)(param_1 + 0x4c) + iVar39 * iVar23;
            iVar23 = *piVar4 + iVar23;
LAB_10070a50:
            *piVar4 = iVar23;
          }
        }
        local_b8 = uVar24 + local_b8;
        local_c4 = local_c4 - uVar24;
        *piVar5 = *piVar5 + uVar24 * 4;
        iVar23 = *piVar6 + uVar24;
        *piVar6 = iVar23;
      } while (local_c4 != 0);
    }
  }
  else {
    if (param_2 == 3) {
      uVar24 = 2;
    }
    else {
      uVar30 = 3;
      uVar24 = 3;
      if (param_2 == 4) goto LAB_10070064;
      if (param_2 != 5) {
        if (param_2 != 6 || param_11 < 3) {
          return;
        }
        local_80 = param_11 - 2;
        if (local_80 == 0) {
          return;
        }
        piVar4 = (int *)(param_1 + 0x54);
        piVar5 = (int *)(param_1 + 0x6c);
        iVar39 = 0;
        iVar23 = *piVar5;
        do {
          iVar31 = *piVar4 + *(int *)(param_1 + 0x50);
          if ((0x1000U - iVar31 < 0x10) ||
             (iVar23 = iVar23 + *(int *)(param_1 + 0x68), 0x1000U - iVar23 < 0x10)) {
            uVar19 = (*pcVar17)();
            (*extraout_w11)(uVar19,1);
            iVar31 = 0;
            iVar23 = 0;
          }
          uVar24 = (0x1000U - iVar23) / 3;
          uVar30 = 0xffeU - iVar31;
          if (uVar24 <= 0xffeU - iVar31) {
            uVar30 = uVar24;
          }
          if (local_80 < uVar30) {
            uVar30 = local_80;
          }
          uVar22 = (ulonglong)(uVar30 * 3);
          uVar21 = (ulonglong)(uVar30 + 2);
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
          uVar38 = 0;
          uVar24 = 0;
          iVar23 = *piVar4;
          if (uVar30 != 0) {
            piVar6 = (int *)(param_1 + 0x1c);
            piVar7 = (int *)(param_1 + 0x18);
            local_d4 = iVar39;
            local_9c = uVar30;
            if (param_17 == '\0') {
              piVar8 = (int *)(param_1 + 100);
              do {
                if (param_15 == '\0') {
                  local_d0 = (uint)(ushort)*param_9;
                  uVar32 = (uint)*(ushort *)((int)param_9 + local_d4 * 2 + 2) + param_13;
                  uVar33 = (uint)*(ushort *)((int)param_9 + local_d4 * 2 + 4);
                }
                else {
                  local_d0 = *param_9;
                  uVar33 = param_9[local_d4 + 2];
                  uVar32 = param_9[local_d4 + 1] + param_13;
                  if (uVar32 >> 0x10 != *(uint *)(param_1 + 0x40)) {
                    FUN_10140bf0(iVar3,0,8);
                    *(uint *)(param_1 + 0x40) = uVar32 >> 0x10;
                  }
                }
                uVar40 = uVar32 & 0xffff;
                pcVar9 = (char *)((uVar40 >> 0xb) + param_1 + 0x20);
                if (*pcVar9 == '\0') {
                  *pcVar9 = '\x01';
                  puVar10 = (undefined8 *)(*piVar6 + (uVar40 >> 0xb) * 0x100);
                  puVar10[1] = 0;
                  *puVar10 = 0;
                  puVar10[3] = 0;
                  puVar10[2] = 0;
                  puVar10[5] = 0;
                  puVar10[4] = 0;
                  puVar10[7] = 0;
                  puVar10[6] = 0;
                  puVar10[9] = 0;
                  puVar10[8] = 0;
                  puVar10[0xb] = 0;
                  puVar10[10] = 0;
                  puVar10[0xd] = 0;
                  puVar10[0xc] = 0;
                  puVar10[0xf] = 0;
                  puVar10[0xe] = 0;
                  puVar10[0x11] = 0;
                  puVar10[0x10] = 0;
                  puVar10[0x13] = 0;
                  puVar10[0x12] = 0;
                  puVar10[0x15] = 0;
                  puVar10[0x14] = 0;
                  puVar10[0x17] = 0;
                  puVar10[0x16] = 0;
                  puVar10[0x19] = 0;
                  puVar10[0x18] = 0;
                  puVar10[0x1b] = 0;
                  puVar10[0x1a] = 0;
                  puVar10[0x1d] = 0;
                  puVar10[0x1c] = 0;
                  puVar10[0x1f] = 0;
                  puVar10[0x1e] = 0;
                }
                bVar13 = *(byte *)((uVar32 & 7) + 0x1014aaf0);
                pbVar11 = (byte *)(*piVar6 + (uVar40 >> 3));
                bVar14 = *pbVar11;
                if ((bVar14 & bVar13) == 0) {
                  *pbVar11 = bVar14 | bVar13;
                  *(short *)(*piVar7 + uVar40 * 2) = (short)iVar23;
                  iVar23 = iVar23 + 1;
                  if (uVar38 == uVar24) {
                    uVar24 = uVar32 + 1;
                    uVar38 = uVar32;
                  }
                  else if (uVar32 == uVar24) {
                    uVar24 = uVar24 + 1;
                  }
                  else if (uVar32 < uVar38 || uVar24 < uVar32) {
                    uVar26 = *(uint *)(param_1 + 0x6a8);
                    iVar31 = uVar24 - uVar38;
                    if (param_7 == uVar26) {
                      uVar25 = iVar31 * uVar26;
                      puVar10 = (undefined8 *)(param_6 + uVar38 * uVar26);
                      piVar12 = (int *)(param_1 + 0x4c);
                      puVar16 = (undefined8 *)*piVar12;
                      for (uVar24 = uVar25 >> 4; uVar24 != 0; uVar24 = uVar24 - 1) {
                        puVar15 = puVar10 + 1;
                        uVar18 = *puVar10;
                        puVar10 = puVar10 + 2;
                        puVar16[1] = *puVar15;
                        *puVar16 = uVar18;
                        puVar16 = puVar16 + 2;
                      }
                      uVar38 = uVar25 >> 2 & 3;
                      uVar24 = 0;
                      if (uVar38 != 0) {
                        do {
                          iVar37 = uVar24 * 4;
                          iVar35 = uVar24 * 4;
                          uVar24 = uVar24 + 1;
                          *(undefined4 *)((int)puVar16 + iVar35) =
                               *(undefined4 *)((int)puVar10 + iVar37);
                        } while (uVar24 < uVar38);
                      }
                      *piVar12 = uVar25 + *piVar12;
                    }
                    else if (iVar31 != 0) {
                      piVar12 = (int *)(param_1 + 0x4c);
                      uVar24 = uVar26 >> 2 & 3;
                      iVar37 = iVar31;
                      do {
                        puVar10 = (undefined8 *)(param_6 + uVar38 * param_7);
                        puVar16 = (undefined8 *)*piVar12;
                        for (uVar25 = uVar26 >> 4; uVar25 != 0; uVar25 = uVar25 - 1) {
                          puVar15 = puVar10 + 1;
                          uVar18 = *puVar10;
                          puVar10 = puVar10 + 2;
                          puVar16[1] = *puVar15;
                          *puVar16 = uVar18;
                          puVar16 = puVar16 + 2;
                        }
                        uVar25 = 0;
                        if (uVar24 != 0) {
                          do {
                            iVar35 = uVar25 * 4;
                            iVar36 = uVar25 * 4;
                            uVar25 = uVar25 + 1;
                            *(undefined4 *)((int)puVar16 + iVar36) =
                                 *(undefined4 *)((int)puVar10 + iVar35);
                          } while (uVar25 < uVar24);
                        }
                        uVar38 = uVar38 + 1;
                        iVar37 = iVar37 + -1;
                        *piVar12 = *piVar12 + uVar26;
                      } while (iVar37 != 0);
                    }
                    uVar24 = uVar32 + 1;
                    *piVar4 = *piVar4 + iVar31;
                    uVar38 = uVar32;
                  }
                }
                *(uint *)*piVar8 = (uint)*(ushort *)(*piVar7 + uVar40 * 2);
                uVar33 = uVar33 + param_13;
                if (param_15 != '\0') {
                  if (uVar33 >> 0x10 != *(uint *)(param_1 + 0x40)) {
                    FUN_10140bf0(iVar3,0,8);
                    *(uint *)(param_1 + 0x40) = uVar33 >> 0x10;
                  }
                }
                uVar32 = uVar33 & 0xffff;
                pcVar9 = (char *)((uVar32 >> 0xb) + param_1 + 0x20);
                if (*pcVar9 == '\0') {
                  *pcVar9 = '\x01';
                  puVar10 = (undefined8 *)(*piVar6 + (uVar32 >> 0xb) * 0x100);
                  puVar10[1] = 0;
                  *puVar10 = 0;
                  puVar10[3] = 0;
                  puVar10[2] = 0;
                  puVar10[5] = 0;
                  puVar10[4] = 0;
                  puVar10[7] = 0;
                  puVar10[6] = 0;
                  puVar10[9] = 0;
                  puVar10[8] = 0;
                  puVar10[0xb] = 0;
                  puVar10[10] = 0;
                  puVar10[0xd] = 0;
                  puVar10[0xc] = 0;
                  puVar10[0xf] = 0;
                  puVar10[0xe] = 0;
                  puVar10[0x11] = 0;
                  puVar10[0x10] = 0;
                  puVar10[0x13] = 0;
                  puVar10[0x12] = 0;
                  puVar10[0x15] = 0;
                  puVar10[0x14] = 0;
                  puVar10[0x17] = 0;
                  puVar10[0x16] = 0;
                  puVar10[0x19] = 0;
                  puVar10[0x18] = 0;
                  puVar10[0x1b] = 0;
                  puVar10[0x1a] = 0;
                  puVar10[0x1d] = 0;
                  puVar10[0x1c] = 0;
                  puVar10[0x1f] = 0;
                  puVar10[0x1e] = 0;
                }
                bVar13 = *(byte *)((uVar33 & 7) + 0x1014aaf0);
                pbVar11 = (byte *)(*piVar6 + (uVar32 >> 3));
                bVar14 = *pbVar11;
                if ((bVar14 & bVar13) == 0) {
                  *pbVar11 = bVar14 | bVar13;
                  *(short *)(*piVar7 + uVar32 * 2) = (short)iVar23;
                  iVar23 = iVar23 + 1;
                  if (uVar38 == uVar24) {
LAB_1006eb70:
                    uVar24 = uVar33 + 1;
                    uVar38 = uVar33;
                  }
                  else if (uVar33 == uVar24) {
                    uVar24 = uVar24 + 1;
                  }
                  else if (uVar33 < uVar38 || uVar24 < uVar33) {
                    uVar40 = *(uint *)(param_1 + 0x6a8);
                    iVar31 = uVar24 - uVar38;
                    if (param_7 == uVar40) {
                      uVar26 = iVar31 * uVar40;
                      puVar10 = (undefined8 *)(param_6 + uVar38 * uVar40);
                      piVar12 = (int *)(param_1 + 0x4c);
                      puVar16 = (undefined8 *)*piVar12;
                      for (uVar24 = uVar26 >> 4; uVar24 != 0; uVar24 = uVar24 - 1) {
                        puVar15 = puVar10 + 1;
                        uVar18 = *puVar10;
                        puVar10 = puVar10 + 2;
                        puVar16[1] = *puVar15;
                        *puVar16 = uVar18;
                        puVar16 = puVar16 + 2;
                      }
                      uVar38 = uVar26 >> 2 & 3;
                      uVar24 = 0;
                      if (uVar38 != 0) {
                        do {
                          iVar37 = uVar24 * 4;
                          iVar35 = uVar24 * 4;
                          uVar24 = uVar24 + 1;
                          *(undefined4 *)((int)puVar16 + iVar35) =
                               *(undefined4 *)((int)puVar10 + iVar37);
                        } while (uVar24 < uVar38);
                      }
                      *piVar12 = uVar26 + *piVar12;
                    }
                    else if (iVar31 != 0) {
                      piVar12 = (int *)(param_1 + 0x4c);
                      uVar24 = uVar40 >> 2 & 3;
                      iVar37 = iVar31;
                      do {
                        puVar10 = (undefined8 *)(param_6 + uVar38 * param_7);
                        puVar16 = (undefined8 *)*piVar12;
                        for (uVar26 = uVar40 >> 4; uVar26 != 0; uVar26 = uVar26 - 1) {
                          puVar15 = puVar10 + 1;
                          uVar18 = *puVar10;
                          puVar10 = puVar10 + 2;
                          puVar16[1] = *puVar15;
                          *puVar16 = uVar18;
                          puVar16 = puVar16 + 2;
                        }
                        uVar26 = 0;
                        if (uVar24 != 0) {
                          do {
                            iVar35 = uVar26 * 4;
                            iVar36 = uVar26 * 4;
                            uVar26 = uVar26 + 1;
                            *(undefined4 *)((int)puVar16 + iVar36) =
                                 *(undefined4 *)((int)puVar10 + iVar35);
                          } while (uVar26 < uVar24);
                        }
                        uVar38 = uVar38 + 1;
                        iVar37 = iVar37 + -1;
                        *piVar12 = *piVar12 + uVar40;
                      } while (iVar37 != 0);
                    }
                    *piVar4 = *piVar4 + iVar31;
                    goto LAB_1006eb70;
                  }
                }
                *(uint *)(*piVar8 + 4) = (uint)*(ushort *)(*piVar7 + uVar32 * 2);
                local_d0 = local_d0 + param_13;
                if (param_15 != '\0') {
                  if (local_d0 >> 0x10 != *(uint *)(param_1 + 0x40)) {
                    FUN_10140bf0(iVar3,0,8);
                    *(uint *)(param_1 + 0x40) = local_d0 >> 0x10;
                  }
                }
                uVar32 = local_d0 & 0xffff;
                pcVar9 = (char *)((uVar32 >> 0xb) + param_1 + 0x20);
                if (*pcVar9 == '\0') {
                  *pcVar9 = '\x01';
                  puVar10 = (undefined8 *)(*piVar6 + (uVar32 >> 0xb) * 0x100);
                  puVar10[1] = 0;
                  *puVar10 = 0;
                  puVar10[3] = 0;
                  puVar10[2] = 0;
                  puVar10[5] = 0;
                  puVar10[4] = 0;
                  puVar10[7] = 0;
                  puVar10[6] = 0;
                  puVar10[9] = 0;
                  puVar10[8] = 0;
                  puVar10[0xb] = 0;
                  puVar10[10] = 0;
                  puVar10[0xd] = 0;
                  puVar10[0xc] = 0;
                  puVar10[0xf] = 0;
                  puVar10[0xe] = 0;
                  puVar10[0x11] = 0;
                  puVar10[0x10] = 0;
                  puVar10[0x13] = 0;
                  puVar10[0x12] = 0;
                  puVar10[0x15] = 0;
                  puVar10[0x14] = 0;
                  puVar10[0x17] = 0;
                  puVar10[0x16] = 0;
                  puVar10[0x19] = 0;
                  puVar10[0x18] = 0;
                  puVar10[0x1b] = 0;
                  puVar10[0x1a] = 0;
                  puVar10[0x1d] = 0;
                  puVar10[0x1c] = 0;
                  puVar10[0x1f] = 0;
                  puVar10[0x1e] = 0;
                }
                bVar13 = *(byte *)((local_d0 & 7) + 0x1014aaf0);
                pbVar11 = (byte *)(*piVar6 + (uVar32 >> 3));
                bVar14 = *pbVar11;
                if ((bVar14 & bVar13) == 0) {
                  *pbVar11 = bVar14 | bVar13;
                  *(short *)(*piVar7 + uVar32 * 2) = (short)iVar23;
                  iVar23 = iVar23 + 1;
                  if (uVar38 == uVar24) {
LAB_1006edcc:
                    uVar24 = local_d0 + 1;
                    uVar38 = local_d0;
                  }
                  else if (local_d0 == uVar24) {
                    uVar24 = uVar24 + 1;
                  }
                  else if (local_d0 < uVar38 || uVar24 < local_d0) {
                    uVar33 = *(uint *)(param_1 + 0x6a8);
                    iVar31 = uVar24 - uVar38;
                    if (param_7 == uVar33) {
                      uVar40 = iVar31 * uVar33;
                      piVar12 = (int *)(param_1 + 0x4c);
                      puVar10 = (undefined8 *)(param_6 + uVar38 * uVar33);
                      puVar16 = (undefined8 *)*piVar12;
                      for (uVar24 = uVar40 >> 4; uVar24 != 0; uVar24 = uVar24 - 1) {
                        puVar15 = puVar10 + 1;
                        uVar18 = *puVar10;
                        puVar10 = puVar10 + 2;
                        puVar16[1] = *puVar15;
                        *puVar16 = uVar18;
                        puVar16 = puVar16 + 2;
                      }
                      uVar38 = uVar40 >> 2 & 3;
                      uVar24 = 0;
                      if (uVar38 != 0) {
                        do {
                          iVar37 = uVar24 * 4;
                          iVar35 = uVar24 * 4;
                          uVar24 = uVar24 + 1;
                          *(undefined4 *)((int)puVar16 + iVar35) =
                               *(undefined4 *)((int)puVar10 + iVar37);
                        } while (uVar24 < uVar38);
                      }
                      *piVar12 = uVar40 + *piVar12;
                    }
                    else if (iVar31 != 0) {
                      piVar12 = (int *)(param_1 + 0x4c);
                      uVar24 = uVar33 >> 2 & 3;
                      iVar37 = iVar31;
                      do {
                        puVar10 = (undefined8 *)(param_6 + uVar38 * param_7);
                        puVar16 = (undefined8 *)*piVar12;
                        for (uVar40 = uVar33 >> 4; uVar40 != 0; uVar40 = uVar40 - 1) {
                          puVar15 = puVar10 + 1;
                          uVar18 = *puVar10;
                          puVar10 = puVar10 + 2;
                          puVar16[1] = *puVar15;
                          *puVar16 = uVar18;
                          puVar16 = puVar16 + 2;
                        }
                        uVar40 = 0;
                        if (uVar24 != 0) {
                          do {
                            iVar35 = uVar40 * 4;
                            iVar36 = uVar40 * 4;
                            uVar40 = uVar40 + 1;
                            *(undefined4 *)((int)puVar16 + iVar36) =
                                 *(undefined4 *)((int)puVar10 + iVar35);
                          } while (uVar40 < uVar24);
                        }
                        uVar38 = uVar38 + 1;
                        iVar37 = iVar37 + -1;
                        *piVar12 = *piVar12 + uVar33;
                      } while (iVar37 != 0);
                    }
                    *piVar4 = *piVar4 + iVar31;
                    goto LAB_1006edcc;
                  }
                }
                *(uint *)(*piVar8 + 8) = (uint)*(ushort *)(*piVar7 + uVar32 * 2);
                *piVar8 = *piVar8 + 0xc;
                local_d4 = local_d4 + 1;
                local_9c = local_9c - 1;
              } while (local_9c != 0);
              if (uVar24 != uVar38) {
                iVar23 = uVar24 - uVar38;
                uVar24 = *(uint *)(param_1 + 0x6a8);
                if (param_7 == uVar24) {
                  uVar32 = uVar24 * iVar23;
                  puVar10 = (undefined8 *)(param_6 + uVar24 * uVar38);
                  piVar6 = (int *)(param_1 + 0x4c);
                  puVar16 = (undefined8 *)*piVar6;
                  for (uVar24 = uVar32 >> 4; uVar24 != 0; uVar24 = uVar24 - 1) {
                    puVar15 = puVar10 + 1;
                    uVar18 = *puVar10;
                    puVar10 = puVar10 + 2;
                    puVar16[1] = *puVar15;
                    *puVar16 = uVar18;
                    puVar16 = puVar16 + 2;
                  }
                  uVar38 = uVar32 >> 2 & 3;
                  uVar24 = 0;
                  if (uVar38 != 0) {
                    do {
                      iVar31 = uVar24 * 4;
                      iVar37 = uVar24 * 4;
                      uVar24 = uVar24 + 1;
                      *(undefined4 *)((int)puVar16 + iVar37) =
                           *(undefined4 *)((int)puVar10 + iVar31);
                    } while (uVar24 < uVar38);
                  }
                  *piVar6 = uVar32 + *piVar6;
                }
                else if (iVar23 != 0) {
                  piVar6 = (int *)(param_1 + 0x4c);
                  uVar32 = uVar24 >> 2 & 3;
                  iVar31 = iVar23;
                  do {
                    puVar10 = (undefined8 *)(param_6 + uVar38 * param_7);
                    puVar16 = (undefined8 *)*piVar6;
                    for (uVar33 = uVar24 >> 4; uVar33 != 0; uVar33 = uVar33 - 1) {
                      puVar15 = puVar10 + 1;
                      uVar18 = *puVar10;
                      puVar10 = puVar10 + 2;
                      puVar16[1] = *puVar15;
                      *puVar16 = uVar18;
                      puVar16 = puVar16 + 2;
                    }
                    uVar33 = 0;
                    if (uVar32 != 0) {
                      do {
                        iVar37 = uVar33 * 4;
                        iVar35 = uVar33 * 4;
                        uVar33 = uVar33 + 1;
                        *(undefined4 *)((int)puVar16 + iVar35) =
                             *(undefined4 *)((int)puVar10 + iVar37);
                      } while (uVar33 < uVar32);
                    }
                    uVar38 = uVar38 + 1;
                    iVar31 = iVar31 + -1;
                    *piVar6 = *piVar6 + uVar24;
                  } while (iVar31 != 0);
                }
                iVar23 = *piVar4 + iVar23;
                goto LAB_1006ef84;
              }
            }
            else {
              piVar8 = (int *)(param_1 + 100);
              do {
                if (param_15 == '\0') {
                  uVar40 = (uint)(ushort)*param_9;
                  uVar32 = (uint)*(ushort *)((int)param_9 + local_d4 * 2 + 2) + param_13;
                  uVar33 = (uint)*(ushort *)((int)param_9 + local_d4 * 2 + 4);
                }
                else {
                  uVar40 = *param_9;
                  uVar33 = param_9[local_d4 + 2];
                  uVar32 = param_9[local_d4 + 1] + param_13;
                  if (uVar32 >> 0x10 != *(uint *)(param_1 + 0x40)) {
                    FUN_10140bf0(iVar3,0,8);
                    *(uint *)(param_1 + 0x40) = uVar32 >> 0x10;
                  }
                }
                uVar26 = uVar32 & 0xffff;
                pcVar9 = (char *)((uVar26 >> 0xb) + param_1 + 0x20);
                if (*pcVar9 == '\0') {
                  *pcVar9 = '\x01';
                  puVar10 = (undefined8 *)(*piVar6 + (uVar26 >> 0xb) * 0x100);
                  puVar10[1] = 0;
                  *puVar10 = 0;
                  puVar10[3] = 0;
                  puVar10[2] = 0;
                  puVar10[5] = 0;
                  puVar10[4] = 0;
                  puVar10[7] = 0;
                  puVar10[6] = 0;
                  puVar10[9] = 0;
                  puVar10[8] = 0;
                  puVar10[0xb] = 0;
                  puVar10[10] = 0;
                  puVar10[0xd] = 0;
                  puVar10[0xc] = 0;
                  puVar10[0xf] = 0;
                  puVar10[0xe] = 0;
                  puVar10[0x11] = 0;
                  puVar10[0x10] = 0;
                  puVar10[0x13] = 0;
                  puVar10[0x12] = 0;
                  puVar10[0x15] = 0;
                  puVar10[0x14] = 0;
                  puVar10[0x17] = 0;
                  puVar10[0x16] = 0;
                  puVar10[0x19] = 0;
                  puVar10[0x18] = 0;
                  puVar10[0x1b] = 0;
                  puVar10[0x1a] = 0;
                  puVar10[0x1d] = 0;
                  puVar10[0x1c] = 0;
                  puVar10[0x1f] = 0;
                  puVar10[0x1e] = 0;
                }
                bVar13 = *(byte *)((uVar32 & 7) + 0x1014aaf0);
                pbVar11 = (byte *)(*piVar6 + (uVar26 >> 3));
                bVar14 = *pbVar11;
                if ((bVar14 & bVar13) == 0) {
                  *pbVar11 = bVar14 | bVar13;
                  *(short *)(*piVar7 + uVar26 * 2) = (short)iVar23;
                  iVar23 = iVar23 + 1;
                  if (uVar38 == uVar24) {
                    uVar24 = uVar32 + 1;
                    uVar38 = uVar32;
                  }
                  else if (uVar32 == uVar24) {
                    uVar24 = uVar24 + 1;
                  }
                  else if (uVar32 < uVar38 || uVar24 < uVar32) {
                    iVar31 = *(int *)(param_1 + 0x6a8);
                    uVar25 = 0;
                    iVar37 = uVar24 - uVar38;
                    if (*(uint *)(param_3 + 8) != 0) {
                      do {
                        piVar12 = (int *)(param_6 + uVar25 * 8);
                        iVar35 = *piVar12;
                        if (iVar35 != 0) {
                          piVar12 = piVar12 + 1;
                          iVar35 = iVar35 + *piVar12 * uVar38;
                          iVar36 = param_3 + (uint)*(byte *)(uVar25 + param_3 + 0x9c) * 8;
                          bVar13 = *(byte *)(iVar36 + 0x16) >> 2;
                          if (iVar37 != 0) {
                            iVar36 = *(int *)(param_1 + 0x4c) + (uint)*(byte *)(iVar36 + 0x17) * 4;
                            iVar34 = iVar37;
                            do {
                              uVar24 = 0;
                              if (bVar13 != 0) {
                                do {
                                  iVar2 = uVar24 * 4;
                                  iVar1 = uVar24 * 4;
                                  uVar24 = uVar24 + 1;
                                  *(undefined4 *)(iVar36 + iVar1) = *(undefined4 *)(iVar35 + iVar2);
                                } while (uVar24 < bVar13);
                              }
                              iVar36 = iVar36 + iVar31;
                              iVar34 = iVar34 + -1;
                              iVar35 = *piVar12 + iVar35;
                            } while (iVar34 != 0);
                          }
                        }
                        uVar25 = uVar25 + 1;
                      } while (uVar25 < *(uint *)(param_3 + 8));
                    }
                    uVar24 = uVar32 + 1;
                    *(int *)(param_1 + 0x4c) = *(int *)(param_1 + 0x4c) + iVar37 * iVar31;
                    *piVar4 = *piVar4 + iVar37;
                    uVar38 = uVar32;
                  }
                }
                *(uint *)*piVar8 = (uint)*(ushort *)(*piVar7 + uVar26 * 2);
                uVar33 = uVar33 + param_13;
                if (param_15 != '\0') {
                  if (uVar33 >> 0x10 != *(uint *)(param_1 + 0x40)) {
                    FUN_10140bf0(iVar3,0,8);
                    *(uint *)(param_1 + 0x40) = uVar33 >> 0x10;
                  }
                }
                uVar32 = uVar33 & 0xffff;
                pcVar9 = (char *)((uVar32 >> 0xb) + param_1 + 0x20);
                if (*pcVar9 == '\0') {
                  *pcVar9 = '\x01';
                  puVar10 = (undefined8 *)(*piVar6 + (uVar32 >> 0xb) * 0x100);
                  puVar10[1] = 0;
                  *puVar10 = 0;
                  puVar10[3] = 0;
                  puVar10[2] = 0;
                  puVar10[5] = 0;
                  puVar10[4] = 0;
                  puVar10[7] = 0;
                  puVar10[6] = 0;
                  puVar10[9] = 0;
                  puVar10[8] = 0;
                  puVar10[0xb] = 0;
                  puVar10[10] = 0;
                  puVar10[0xd] = 0;
                  puVar10[0xc] = 0;
                  puVar10[0xf] = 0;
                  puVar10[0xe] = 0;
                  puVar10[0x11] = 0;
                  puVar10[0x10] = 0;
                  puVar10[0x13] = 0;
                  puVar10[0x12] = 0;
                  puVar10[0x15] = 0;
                  puVar10[0x14] = 0;
                  puVar10[0x17] = 0;
                  puVar10[0x16] = 0;
                  puVar10[0x19] = 0;
                  puVar10[0x18] = 0;
                  puVar10[0x1b] = 0;
                  puVar10[0x1a] = 0;
                  puVar10[0x1d] = 0;
                  puVar10[0x1c] = 0;
                  puVar10[0x1f] = 0;
                  puVar10[0x1e] = 0;
                }
                bVar13 = *(byte *)((uVar33 & 7) + 0x1014aaf0);
                pbVar11 = (byte *)(*piVar6 + (uVar32 >> 3));
                bVar14 = *pbVar11;
                if ((bVar14 & bVar13) == 0) {
                  *pbVar11 = bVar14 | bVar13;
                  *(short *)(*piVar7 + uVar32 * 2) = (short)iVar23;
                  iVar23 = iVar23 + 1;
                  if (uVar38 == uVar24) {
LAB_1006e28c:
                    uVar24 = uVar33 + 1;
                    uVar38 = uVar33;
                  }
                  else if (uVar33 == uVar24) {
                    uVar24 = uVar24 + 1;
                  }
                  else if (uVar33 < uVar38 || uVar24 < uVar33) {
                    iVar31 = *(int *)(param_1 + 0x6a8);
                    uVar26 = 0;
                    iVar37 = uVar24 - uVar38;
                    if (*(uint *)(param_3 + 8) != 0) {
                      do {
                        piVar12 = (int *)(param_6 + uVar26 * 8);
                        iVar35 = *piVar12;
                        if (iVar35 != 0) {
                          piVar12 = piVar12 + 1;
                          iVar35 = iVar35 + *piVar12 * uVar38;
                          iVar36 = param_3 + (uint)*(byte *)(uVar26 + param_3 + 0x9c) * 8;
                          bVar13 = *(byte *)(iVar36 + 0x16) >> 2;
                          if (iVar37 != 0) {
                            iVar36 = *(int *)(param_1 + 0x4c) + (uint)*(byte *)(iVar36 + 0x17) * 4;
                            iVar34 = iVar37;
                            do {
                              uVar24 = 0;
                              if (bVar13 != 0) {
                                do {
                                  iVar2 = uVar24 * 4;
                                  iVar1 = uVar24 * 4;
                                  uVar24 = uVar24 + 1;
                                  *(undefined4 *)(iVar36 + iVar1) = *(undefined4 *)(iVar35 + iVar2);
                                } while (uVar24 < bVar13);
                              }
                              iVar36 = iVar36 + iVar31;
                              iVar34 = iVar34 + -1;
                              iVar35 = *piVar12 + iVar35;
                            } while (iVar34 != 0);
                          }
                        }
                        uVar26 = uVar26 + 1;
                      } while (uVar26 < *(uint *)(param_3 + 8));
                    }
                    *(int *)(param_1 + 0x4c) = *(int *)(param_1 + 0x4c) + iVar37 * iVar31;
                    *piVar4 = *piVar4 + iVar37;
                    goto LAB_1006e28c;
                  }
                }
                *(uint *)(*piVar8 + 4) = (uint)*(ushort *)(*piVar7 + uVar32 * 2);
                uVar40 = uVar40 + param_13;
                if (param_15 != '\0') {
                  if (uVar40 >> 0x10 != *(uint *)(param_1 + 0x40)) {
                    FUN_10140bf0(iVar3,0,8);
                    *(uint *)(param_1 + 0x40) = uVar40 >> 0x10;
                  }
                }
                uVar32 = uVar40 & 0xffff;
                pcVar9 = (char *)((uVar32 >> 0xb) + param_1 + 0x20);
                if (*pcVar9 == '\0') {
                  *pcVar9 = '\x01';
                  puVar10 = (undefined8 *)(*piVar6 + (uVar32 >> 0xb) * 0x100);
                  puVar10[1] = 0;
                  *puVar10 = 0;
                  puVar10[3] = 0;
                  puVar10[2] = 0;
                  puVar10[5] = 0;
                  puVar10[4] = 0;
                  puVar10[7] = 0;
                  puVar10[6] = 0;
                  puVar10[9] = 0;
                  puVar10[8] = 0;
                  puVar10[0xb] = 0;
                  puVar10[10] = 0;
                  puVar10[0xd] = 0;
                  puVar10[0xc] = 0;
                  puVar10[0xf] = 0;
                  puVar10[0xe] = 0;
                  puVar10[0x11] = 0;
                  puVar10[0x10] = 0;
                  puVar10[0x13] = 0;
                  puVar10[0x12] = 0;
                  puVar10[0x15] = 0;
                  puVar10[0x14] = 0;
                  puVar10[0x17] = 0;
                  puVar10[0x16] = 0;
                  puVar10[0x19] = 0;
                  puVar10[0x18] = 0;
                  puVar10[0x1b] = 0;
                  puVar10[0x1a] = 0;
                  puVar10[0x1d] = 0;
                  puVar10[0x1c] = 0;
                  puVar10[0x1f] = 0;
                  puVar10[0x1e] = 0;
                }
                bVar13 = *(byte *)((uVar40 & 7) + 0x1014aaf0);
                pbVar11 = (byte *)(*piVar6 + (uVar32 >> 3));
                bVar14 = *pbVar11;
                if ((bVar14 & bVar13) == 0) {
                  *pbVar11 = bVar14 | bVar13;
                  *(short *)(*piVar7 + uVar32 * 2) = (short)iVar23;
                  iVar23 = iVar23 + 1;
                  if (uVar38 == uVar24) {
LAB_1006e4a4:
                    uVar24 = uVar40 + 1;
                    uVar38 = uVar40;
                  }
                  else if (uVar40 == uVar24) {
                    uVar24 = uVar24 + 1;
                  }
                  else if (uVar40 < uVar38 || uVar24 < uVar40) {
                    iVar31 = *(int *)(param_1 + 0x6a8);
                    uVar33 = 0;
                    iVar37 = uVar24 - uVar38;
                    if (*(uint *)(param_3 + 8) != 0) {
                      do {
                        piVar12 = (int *)(param_6 + uVar33 * 8);
                        iVar35 = *piVar12;
                        if (iVar35 != 0) {
                          piVar12 = piVar12 + 1;
                          iVar35 = iVar35 + *piVar12 * uVar38;
                          iVar36 = param_3 + (uint)*(byte *)(uVar33 + param_3 + 0x9c) * 8;
                          bVar13 = *(byte *)(iVar36 + 0x16) >> 2;
                          if (iVar37 != 0) {
                            iVar36 = *(int *)(param_1 + 0x4c) + (uint)*(byte *)(iVar36 + 0x17) * 4;
                            iVar34 = iVar37;
                            do {
                              uVar24 = 0;
                              if (bVar13 != 0) {
                                do {
                                  iVar2 = uVar24 * 4;
                                  iVar1 = uVar24 * 4;
                                  uVar24 = uVar24 + 1;
                                  *(undefined4 *)(iVar36 + iVar1) = *(undefined4 *)(iVar35 + iVar2);
                                } while (uVar24 < bVar13);
                              }
                              iVar36 = iVar36 + iVar31;
                              iVar34 = iVar34 + -1;
                              iVar35 = *piVar12 + iVar35;
                            } while (iVar34 != 0);
                          }
                        }
                        uVar33 = uVar33 + 1;
                      } while (uVar33 < *(uint *)(param_3 + 8));
                    }
                    *(int *)(param_1 + 0x4c) = *(int *)(param_1 + 0x4c) + iVar37 * iVar31;
                    *piVar4 = *piVar4 + iVar37;
                    goto LAB_1006e4a4;
                  }
                }
                *(uint *)(*piVar8 + 8) = (uint)*(ushort *)(*piVar7 + uVar32 * 2);
                *piVar8 = *piVar8 + 0xc;
                local_d4 = local_d4 + 1;
                local_9c = local_9c - 1;
              } while (local_9c != 0);
              if (uVar24 != uVar38) {
                iVar23 = uVar24 - uVar38;
                iVar31 = *(int *)(param_1 + 0x6a8);
                uVar24 = 0;
                if (*(uint *)(param_3 + 8) != 0) {
                  do {
                    piVar6 = (int *)(param_6 + uVar24 * 8);
                    iVar37 = *piVar6;
                    if (iVar37 != 0) {
                      piVar6 = piVar6 + 1;
                      iVar37 = iVar37 + *piVar6 * uVar38;
                      iVar35 = param_3 + (uint)*(byte *)(uVar24 + param_3 + 0x9c) * 8;
                      bVar13 = *(byte *)(iVar35 + 0x16) >> 2;
                      if (iVar23 != 0) {
                        iVar35 = *(int *)(param_1 + 0x4c) + (uint)*(byte *)(iVar35 + 0x17) * 4;
                        iVar36 = iVar23;
                        do {
                          uVar32 = 0;
                          if (bVar13 != 0) {
                            do {
                              iVar34 = uVar32 * 4;
                              iVar2 = uVar32 * 4;
                              uVar32 = uVar32 + 1;
                              *(undefined4 *)(iVar35 + iVar2) = *(undefined4 *)(iVar37 + iVar34);
                            } while (uVar32 < bVar13);
                          }
                          iVar35 = iVar35 + iVar31;
                          iVar36 = iVar36 + -1;
                          iVar37 = *piVar6 + iVar37;
                        } while (iVar36 != 0);
                      }
                    }
                    uVar24 = uVar24 + 1;
                  } while (uVar24 < *(uint *)(param_3 + 8));
                }
                *(int *)(param_1 + 0x4c) = *(int *)(param_1 + 0x4c) + iVar31 * iVar23;
                iVar23 = *piVar4 + iVar23;
LAB_1006ef84:
                *piVar4 = iVar23;
              }
            }
          }
          iVar23 = uVar30 * 3 + *piVar5;
          *piVar5 = iVar23;
          local_80 = local_80 - uVar30;
          iVar39 = uVar30 + iVar39;
          if (local_80 == 0) {
            return;
          }
        } while( true );
      }
    }
    uVar30 = uVar24 - 1;
    if (uVar24 <= param_11) {
      local_9c = param_11;
      piVar4 = (int *)(param_1 + 0x54);
      piVar5 = (int *)(param_1 + 100);
      piVar6 = (int *)(param_1 + 0x6c);
      iVar23 = *piVar6;
      do {
        if (((uint)((0x1000 - *piVar4) - *(int *)(param_1 + 0x50)) < 0x10) ||
           (iVar23 = iVar23 + *(int *)(param_1 + 0x68), 0x1000U - iVar23 < 0x10)) {
          uVar19 = (*pcVar17)();
          (*extraout_w11_02)(uVar19,1);
          iVar23 = 0;
        }
        uVar38 = 0x1000U - iVar23 & 0xfffffffe;
        if (local_9c < uVar38) {
          uVar38 = local_9c;
        }
        uVar21 = (ulonglong)uVar38;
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
           (((*piVar4 == 0 && (*piVar6 == 0)) || (0xfff < uVar38 + iVar23)))) {
          uVar19 = (*pcVar17)();
          (*extraout_w11_05)(uVar19,0);
        }
        else {
          *(int *)*piVar5 = *(int *)(param_1 + 0x14);
          *piVar5 = *piVar5 + 4;
          *piVar6 = *piVar6 + 1;
        }
        uVar33 = 0;
        uVar32 = 0;
        uVar40 = 0;
        piVar7 = (int *)(param_1 + 0x1c);
        iVar23 = *piVar4;
        piVar8 = (int *)(param_1 + 0x18);
        if (param_17 == '\0') {
          do {
            if (param_15 == '\0') {
              uVar26 = (uint)*(ushort *)((int)param_9 + (uVar40 + local_b8) * 2) + param_13;
            }
            else {
              uVar26 = param_9[uVar40 + local_b8] + param_13;
              if (uVar26 >> 0x10 != *(uint *)(param_1 + 0x40)) {
                FUN_10140bf0(iVar3,0,8);
                *(uint *)(param_1 + 0x40) = uVar26 >> 0x10;
              }
            }
            uVar25 = uVar26 & 0xffff;
            pcVar9 = (char *)((uVar25 >> 0xb) + param_1 + 0x20);
            if (*pcVar9 == '\0') {
              *pcVar9 = '\x01';
              puVar10 = (undefined8 *)(*piVar7 + (uVar25 >> 0xb) * 0x100);
              puVar10[1] = 0;
              *puVar10 = 0;
              puVar10[3] = 0;
              puVar10[2] = 0;
              puVar10[5] = 0;
              puVar10[4] = 0;
              puVar10[7] = 0;
              puVar10[6] = 0;
              puVar10[9] = 0;
              puVar10[8] = 0;
              puVar10[0xb] = 0;
              puVar10[10] = 0;
              puVar10[0xd] = 0;
              puVar10[0xc] = 0;
              puVar10[0xf] = 0;
              puVar10[0xe] = 0;
              puVar10[0x11] = 0;
              puVar10[0x10] = 0;
              puVar10[0x13] = 0;
              puVar10[0x12] = 0;
              puVar10[0x15] = 0;
              puVar10[0x14] = 0;
              puVar10[0x17] = 0;
              puVar10[0x16] = 0;
              puVar10[0x19] = 0;
              puVar10[0x18] = 0;
              puVar10[0x1b] = 0;
              puVar10[0x1a] = 0;
              puVar10[0x1d] = 0;
              puVar10[0x1c] = 0;
              puVar10[0x1f] = 0;
              puVar10[0x1e] = 0;
            }
            bVar13 = *(byte *)((uVar26 & 7) + 0x1014aaf0);
            pbVar11 = (byte *)(*piVar7 + (uVar25 >> 3));
            bVar14 = *pbVar11;
            if ((bVar14 & bVar13) == 0) {
              *pbVar11 = bVar14 | bVar13;
              *(short *)(*piVar8 + uVar25 * 2) = (short)iVar23;
              iVar23 = iVar23 + 1;
              if (uVar33 == uVar32) {
                uVar32 = uVar26 + 1;
                uVar33 = uVar26;
              }
              else if (uVar26 == uVar32) {
                uVar32 = uVar32 + 1;
              }
              else if (uVar26 < uVar33 || uVar32 < uVar26) {
                uVar27 = *(uint *)(param_1 + 0x6a8);
                iVar39 = uVar32 - uVar33;
                if (param_7 == uVar27) {
                  uVar28 = iVar39 * uVar27;
                  puVar10 = (undefined8 *)(param_6 + uVar33 * uVar27);
                  piVar12 = (int *)(param_1 + 0x4c);
                  puVar16 = (undefined8 *)*piVar12;
                  for (uVar32 = uVar28 >> 4; uVar32 != 0; uVar32 = uVar32 - 1) {
                    puVar15 = puVar10 + 1;
                    uVar18 = *puVar10;
                    puVar10 = puVar10 + 2;
                    puVar16[1] = *puVar15;
                    *puVar16 = uVar18;
                    puVar16 = puVar16 + 2;
                  }
                  uVar33 = uVar28 >> 2 & 3;
                  uVar32 = 0;
                  if (uVar33 != 0) {
                    do {
                      iVar31 = uVar32 * 4;
                      iVar37 = uVar32 * 4;
                      uVar32 = uVar32 + 1;
                      *(undefined4 *)((int)puVar16 + iVar37) =
                           *(undefined4 *)((int)puVar10 + iVar31);
                    } while (uVar32 < uVar33);
                  }
                  *piVar12 = *piVar12 + uVar28;
                }
                else if (iVar39 != 0) {
                  piVar12 = (int *)(param_1 + 0x4c);
                  uVar32 = uVar27 >> 2 & 3;
                  iVar31 = iVar39;
                  do {
                    puVar10 = (undefined8 *)(param_6 + uVar33 * param_7);
                    puVar16 = (undefined8 *)*piVar12;
                    for (uVar28 = uVar27 >> 4; uVar28 != 0; uVar28 = uVar28 - 1) {
                      puVar15 = puVar10 + 1;
                      uVar18 = *puVar10;
                      puVar10 = puVar10 + 2;
                      puVar16[1] = *puVar15;
                      *puVar16 = uVar18;
                      puVar16 = puVar16 + 2;
                    }
                    uVar28 = 0;
                    if (uVar32 != 0) {
                      do {
                        iVar37 = uVar28 * 4;
                        iVar35 = uVar28 * 4;
                        uVar28 = uVar28 + 1;
                        *(undefined4 *)((int)puVar16 + iVar35) =
                             *(undefined4 *)((int)puVar10 + iVar37);
                      } while (uVar28 < uVar32);
                    }
                    uVar33 = uVar33 + 1;
                    iVar31 = iVar31 + -1;
                    *piVar12 = *piVar12 + uVar27;
                  } while (iVar31 != 0);
                }
                uVar32 = uVar26 + 1;
                *piVar4 = *piVar4 + iVar39;
                uVar33 = uVar26;
              }
            }
            iVar39 = uVar40 * 4;
            uVar40 = uVar40 + 1;
            *(uint *)(*piVar5 + iVar39) = (uint)*(ushort *)(*piVar8 + uVar25 * 2);
          } while (uVar40 < uVar30);
          uVar40 = 0;
          uVar26 = uVar38 - uVar30;
          if (uVar26 != 0) {
            do {
              iVar39 = uVar40 + uVar30;
              iVar31 = iVar39 + local_b8;
              if (param_15 == '\0') {
                uVar25 = (uint)*(ushort *)((int)param_9 + iVar31 * 2) + param_13;
              }
              else {
                uVar25 = param_9[iVar31] + param_13;
                if (uVar25 >> 0x10 != *(uint *)(param_1 + 0x40)) {
                  FUN_10140bf0(iVar3,0,8);
                  *(uint *)(param_1 + 0x40) = uVar25 >> 0x10;
                }
              }
              uVar27 = uVar25 & 0xffff;
              pcVar9 = (char *)((uVar27 >> 0xb) + param_1 + 0x20);
              if (*pcVar9 == '\0') {
                *pcVar9 = '\x01';
                puVar10 = (undefined8 *)(*piVar7 + (uVar27 >> 0xb) * 0x100);
                puVar10[1] = 0;
                *puVar10 = 0;
                puVar10[3] = 0;
                puVar10[2] = 0;
                puVar10[5] = 0;
                puVar10[4] = 0;
                puVar10[7] = 0;
                puVar10[6] = 0;
                puVar10[9] = 0;
                puVar10[8] = 0;
                puVar10[0xb] = 0;
                puVar10[10] = 0;
                puVar10[0xd] = 0;
                puVar10[0xc] = 0;
                puVar10[0xf] = 0;
                puVar10[0xe] = 0;
                puVar10[0x11] = 0;
                puVar10[0x10] = 0;
                puVar10[0x13] = 0;
                puVar10[0x12] = 0;
                puVar10[0x15] = 0;
                puVar10[0x14] = 0;
                puVar10[0x17] = 0;
                puVar10[0x16] = 0;
                puVar10[0x19] = 0;
                puVar10[0x18] = 0;
                puVar10[0x1b] = 0;
                puVar10[0x1a] = 0;
                puVar10[0x1d] = 0;
                puVar10[0x1c] = 0;
                puVar10[0x1f] = 0;
                puVar10[0x1e] = 0;
              }
              bVar13 = *(byte *)((uVar25 & 7) + 0x1014aaf0);
              pbVar11 = (byte *)(*piVar7 + (uVar27 >> 3));
              bVar14 = *pbVar11;
              if ((bVar14 & bVar13) == 0) {
                *pbVar11 = bVar14 | bVar13;
                *(short *)(*piVar8 + uVar27 * 2) = (short)iVar23;
                iVar23 = iVar23 + 1;
                if (uVar33 == uVar32) {
                  uVar32 = uVar25 + 1;
                  uVar33 = uVar25;
                }
                else if (uVar25 == uVar32) {
                  uVar32 = uVar32 + 1;
                }
                else if (uVar25 < uVar33 || uVar32 < uVar25) {
                  uVar28 = *(uint *)(param_1 + 0x6a8);
                  iVar31 = uVar32 - uVar33;
                  if (param_7 == uVar28) {
                    uVar29 = iVar31 * uVar28;
                    puVar10 = (undefined8 *)(param_6 + uVar33 * uVar28);
                    piVar12 = (int *)(param_1 + 0x4c);
                    puVar16 = (undefined8 *)*piVar12;
                    for (uVar32 = uVar29 >> 4; uVar32 != 0; uVar32 = uVar32 - 1) {
                      puVar15 = puVar10 + 1;
                      uVar18 = *puVar10;
                      puVar10 = puVar10 + 2;
                      puVar16[1] = *puVar15;
                      *puVar16 = uVar18;
                      puVar16 = puVar16 + 2;
                    }
                    uVar33 = uVar29 >> 2 & 3;
                    uVar32 = 0;
                    if (uVar33 != 0) {
                      do {
                        iVar37 = uVar32 * 4;
                        iVar35 = uVar32 * 4;
                        uVar32 = uVar32 + 1;
                        *(undefined4 *)((int)puVar16 + iVar35) =
                             *(undefined4 *)((int)puVar10 + iVar37);
                      } while (uVar32 < uVar33);
                    }
                    *piVar12 = *piVar12 + uVar29;
                  }
                  else if (iVar31 != 0) {
                    piVar12 = (int *)(param_1 + 0x4c);
                    uVar32 = uVar28 >> 2 & 3;
                    iVar37 = iVar31;
                    do {
                      puVar10 = (undefined8 *)(param_6 + uVar33 * param_7);
                      puVar16 = (undefined8 *)*piVar12;
                      for (uVar29 = uVar28 >> 4; uVar29 != 0; uVar29 = uVar29 - 1) {
                        puVar15 = puVar10 + 1;
                        uVar18 = *puVar10;
                        puVar10 = puVar10 + 2;
                        puVar16[1] = *puVar15;
                        *puVar16 = uVar18;
                        puVar16 = puVar16 + 2;
                      }
                      uVar29 = 0;
                      if (uVar32 != 0) {
                        do {
                          iVar35 = uVar29 * 4;
                          iVar36 = uVar29 * 4;
                          uVar29 = uVar29 + 1;
                          *(undefined4 *)((int)puVar16 + iVar36) =
                               *(undefined4 *)((int)puVar10 + iVar35);
                        } while (uVar29 < uVar32);
                      }
                      uVar33 = uVar33 + 1;
                      iVar37 = iVar37 + -1;
                      *piVar12 = *piVar12 + uVar28;
                    } while (iVar37 != 0);
                  }
                  uVar32 = uVar25 + 1;
                  *piVar4 = *piVar4 + iVar31;
                  uVar33 = uVar25;
                }
              }
              uVar40 = uVar40 + 1;
              *(uint *)(*piVar5 + iVar39 * 4) = (uint)*(ushort *)(*piVar8 + uVar27 * 2);
            } while (uVar40 < uVar26);
          }
          if (uVar32 != uVar33) {
            iVar23 = uVar32 - uVar33;
            uVar32 = *(uint *)(param_1 + 0x6a8);
            if (param_7 == uVar32) {
              uVar40 = uVar32 * iVar23;
              puVar10 = (undefined8 *)(param_6 + uVar33 * uVar32);
              piVar7 = (int *)(param_1 + 0x4c);
              puVar16 = (undefined8 *)*piVar7;
              for (uVar32 = uVar40 >> 4; uVar32 != 0; uVar32 = uVar32 - 1) {
                puVar15 = puVar10 + 1;
                uVar18 = *puVar10;
                puVar10 = puVar10 + 2;
                puVar16[1] = *puVar15;
                *puVar16 = uVar18;
                puVar16 = puVar16 + 2;
              }
              uVar33 = uVar40 >> 2 & 3;
              uVar32 = 0;
              if (uVar33 != 0) {
                do {
                  iVar39 = uVar32 * 4;
                  iVar31 = uVar32 * 4;
                  uVar32 = uVar32 + 1;
                  *(undefined4 *)((int)puVar16 + iVar31) = *(undefined4 *)((int)puVar10 + iVar39);
                } while (uVar32 < uVar33);
              }
              *piVar7 = *piVar7 + uVar40;
            }
            else if (iVar23 != 0) {
              piVar7 = (int *)(param_1 + 0x4c);
              uVar40 = uVar32 >> 2 & 3;
              iVar39 = iVar23;
              do {
                puVar10 = (undefined8 *)(param_6 + uVar33 * param_7);
                puVar16 = (undefined8 *)*piVar7;
                for (uVar25 = uVar32 >> 4; uVar25 != 0; uVar25 = uVar25 - 1) {
                  puVar15 = puVar10 + 1;
                  uVar18 = *puVar10;
                  puVar10 = puVar10 + 2;
                  puVar16[1] = *puVar15;
                  *puVar16 = uVar18;
                  puVar16 = puVar16 + 2;
                }
                uVar25 = 0;
                if (uVar40 != 0) {
                  do {
                    iVar31 = uVar25 * 4;
                    iVar37 = uVar25 * 4;
                    uVar25 = uVar25 + 1;
                    *(undefined4 *)((int)puVar16 + iVar37) = *(undefined4 *)((int)puVar10 + iVar31);
                  } while (uVar25 < uVar40);
                }
                uVar33 = uVar33 + 1;
                iVar39 = iVar39 + -1;
                *piVar7 = *piVar7 + uVar32;
              } while (iVar39 != 0);
            }
            *piVar4 = *piVar4 + iVar23;
          }
        }
        else {
          do {
            if (param_15 == '\0') {
              uVar26 = (uint)*(ushort *)((int)param_9 + (uVar40 + local_b8) * 2) + param_13;
            }
            else {
              uVar26 = param_9[uVar40 + local_b8] + param_13;
              if (uVar26 >> 0x10 != *(uint *)(param_1 + 0x40)) {
                FUN_10140bf0(iVar3,0,8);
                *(uint *)(param_1 + 0x40) = uVar26 >> 0x10;
              }
            }
            uVar25 = uVar26 & 0xffff;
            pcVar9 = (char *)((uVar25 >> 0xb) + param_1 + 0x20);
            if (*pcVar9 == '\0') {
              *pcVar9 = '\x01';
              puVar10 = (undefined8 *)(*piVar7 + (uVar25 >> 0xb) * 0x100);
              puVar10[1] = 0;
              *puVar10 = 0;
              puVar10[3] = 0;
              puVar10[2] = 0;
              puVar10[5] = 0;
              puVar10[4] = 0;
              puVar10[7] = 0;
              puVar10[6] = 0;
              puVar10[9] = 0;
              puVar10[8] = 0;
              puVar10[0xb] = 0;
              puVar10[10] = 0;
              puVar10[0xd] = 0;
              puVar10[0xc] = 0;
              puVar10[0xf] = 0;
              puVar10[0xe] = 0;
              puVar10[0x11] = 0;
              puVar10[0x10] = 0;
              puVar10[0x13] = 0;
              puVar10[0x12] = 0;
              puVar10[0x15] = 0;
              puVar10[0x14] = 0;
              puVar10[0x17] = 0;
              puVar10[0x16] = 0;
              puVar10[0x19] = 0;
              puVar10[0x18] = 0;
              puVar10[0x1b] = 0;
              puVar10[0x1a] = 0;
              puVar10[0x1d] = 0;
              puVar10[0x1c] = 0;
              puVar10[0x1f] = 0;
              puVar10[0x1e] = 0;
            }
            bVar13 = *(byte *)((uVar26 & 7) + 0x1014aaf0);
            pbVar11 = (byte *)(*piVar7 + (uVar25 >> 3));
            bVar14 = *pbVar11;
            if ((bVar14 & bVar13) == 0) {
              *pbVar11 = bVar14 | bVar13;
              *(short *)(*piVar8 + uVar25 * 2) = (short)iVar23;
              iVar23 = iVar23 + 1;
              if (uVar33 == uVar32) {
                uVar32 = uVar26 + 1;
                uVar33 = uVar26;
              }
              else if (uVar26 == uVar32) {
                uVar32 = uVar32 + 1;
              }
              else if (uVar26 < uVar33 || uVar32 < uVar26) {
                iVar39 = *(int *)(param_1 + 0x6a8);
                iVar31 = uVar32 - uVar33;
                uVar32 = 0;
                if (*(uint *)(param_3 + 8) != 0) {
                  do {
                    piVar12 = (int *)(param_6 + uVar32 * 8);
                    iVar37 = *piVar12;
                    if (iVar37 != 0) {
                      piVar12 = piVar12 + 1;
                      iVar37 = iVar37 + *piVar12 * uVar33;
                      iVar35 = param_3 + (uint)*(byte *)(uVar32 + param_3 + 0x9c) * 8;
                      bVar13 = *(byte *)(iVar35 + 0x16) >> 2;
                      if (iVar31 != 0) {
                        iVar35 = *(int *)(param_1 + 0x4c) + (uint)*(byte *)(iVar35 + 0x17) * 4;
                        iVar36 = iVar31;
                        do {
                          uVar27 = 0;
                          if (bVar13 != 0) {
                            do {
                              iVar34 = uVar27 * 4;
                              iVar2 = uVar27 * 4;
                              uVar27 = uVar27 + 1;
                              *(undefined4 *)(iVar35 + iVar2) = *(undefined4 *)(iVar37 + iVar34);
                            } while (uVar27 < bVar13);
                          }
                          iVar35 = iVar35 + iVar39;
                          iVar36 = iVar36 + -1;
                          iVar37 = *piVar12 + iVar37;
                        } while (iVar36 != 0);
                      }
                    }
                    uVar32 = uVar32 + 1;
                  } while (uVar32 < *(uint *)(param_3 + 8));
                }
                uVar32 = uVar26 + 1;
                *(int *)(param_1 + 0x4c) = *(int *)(param_1 + 0x4c) + iVar31 * iVar39;
                *piVar4 = *piVar4 + iVar31;
                uVar33 = uVar26;
              }
            }
            iVar39 = uVar40 * 4;
            uVar40 = uVar40 + 1;
            *(uint *)(*piVar5 + iVar39) = (uint)*(ushort *)(*piVar8 + uVar25 * 2);
          } while (uVar40 < uVar30);
          uVar40 = 0;
          uVar26 = uVar38 - uVar30;
          if (uVar26 != 0) {
            do {
              iVar39 = uVar40 + uVar30;
              iVar31 = iVar39 + local_b8;
              if (param_15 == '\0') {
                uVar25 = (uint)*(ushort *)((int)param_9 + iVar31 * 2) + param_13;
              }
              else {
                uVar25 = param_9[iVar31] + param_13;
                if (uVar25 >> 0x10 != *(uint *)(param_1 + 0x40)) {
                  FUN_10140bf0(iVar3,0,8);
                  *(uint *)(param_1 + 0x40) = uVar25 >> 0x10;
                }
              }
              uVar27 = uVar25 & 0xffff;
              pcVar9 = (char *)((uVar27 >> 0xb) + param_1 + 0x20);
              if (*pcVar9 == '\0') {
                *pcVar9 = '\x01';
                puVar10 = (undefined8 *)(*piVar7 + (uVar27 >> 0xb) * 0x100);
                puVar10[1] = 0;
                *puVar10 = 0;
                puVar10[3] = 0;
                puVar10[2] = 0;
                puVar10[5] = 0;
                puVar10[4] = 0;
                puVar10[7] = 0;
                puVar10[6] = 0;
                puVar10[9] = 0;
                puVar10[8] = 0;
                puVar10[0xb] = 0;
                puVar10[10] = 0;
                puVar10[0xd] = 0;
                puVar10[0xc] = 0;
                puVar10[0xf] = 0;
                puVar10[0xe] = 0;
                puVar10[0x11] = 0;
                puVar10[0x10] = 0;
                puVar10[0x13] = 0;
                puVar10[0x12] = 0;
                puVar10[0x15] = 0;
                puVar10[0x14] = 0;
                puVar10[0x17] = 0;
                puVar10[0x16] = 0;
                puVar10[0x19] = 0;
                puVar10[0x18] = 0;
                puVar10[0x1b] = 0;
                puVar10[0x1a] = 0;
                puVar10[0x1d] = 0;
                puVar10[0x1c] = 0;
                puVar10[0x1f] = 0;
                puVar10[0x1e] = 0;
              }
              bVar13 = *(byte *)((uVar25 & 7) + 0x1014aaf0);
              pbVar11 = (byte *)(*piVar7 + (uVar27 >> 3));
              bVar14 = *pbVar11;
              if ((bVar14 & bVar13) == 0) {
                *pbVar11 = bVar14 | bVar13;
                *(short *)(*piVar8 + uVar27 * 2) = (short)iVar23;
                iVar23 = iVar23 + 1;
                if (uVar33 == uVar32) {
                  uVar32 = uVar25 + 1;
                  uVar33 = uVar25;
                }
                else if (uVar25 == uVar32) {
                  uVar32 = uVar32 + 1;
                }
                else if (uVar25 < uVar33 || uVar32 < uVar25) {
                  iVar31 = *(int *)(param_1 + 0x6a8);
                  iVar37 = uVar32 - uVar33;
                  uVar32 = 0;
                  if (*(uint *)(param_3 + 8) != 0) {
                    do {
                      piVar12 = (int *)(param_6 + uVar32 * 8);
                      iVar35 = *piVar12;
                      if (iVar35 != 0) {
                        piVar12 = piVar12 + 1;
                        iVar35 = iVar35 + *piVar12 * uVar33;
                        iVar36 = param_3 + (uint)*(byte *)(uVar32 + param_3 + 0x9c) * 8;
                        bVar13 = *(byte *)(iVar36 + 0x16) >> 2;
                        if (iVar37 != 0) {
                          iVar36 = *(int *)(param_1 + 0x4c) + (uint)*(byte *)(iVar36 + 0x17) * 4;
                          iVar34 = iVar37;
                          do {
                            uVar28 = 0;
                            if (bVar13 != 0) {
                              do {
                                iVar2 = uVar28 * 4;
                                iVar1 = uVar28 * 4;
                                uVar28 = uVar28 + 1;
                                *(undefined4 *)(iVar36 + iVar1) = *(undefined4 *)(iVar35 + iVar2);
                              } while (uVar28 < bVar13);
                            }
                            iVar36 = iVar36 + iVar31;
                            iVar34 = iVar34 + -1;
                            iVar35 = *piVar12 + iVar35;
                          } while (iVar34 != 0);
                        }
                      }
                      uVar32 = uVar32 + 1;
                    } while (uVar32 < *(uint *)(param_3 + 8));
                  }
                  uVar32 = uVar25 + 1;
                  *(int *)(param_1 + 0x4c) = *(int *)(param_1 + 0x4c) + iVar37 * iVar31;
                  *piVar4 = *piVar4 + iVar37;
                  uVar33 = uVar25;
                }
              }
              uVar40 = uVar40 + 1;
              *(uint *)(*piVar5 + iVar39 * 4) = (uint)*(ushort *)(*piVar8 + uVar27 * 2);
            } while (uVar40 < uVar26);
          }
          if (uVar32 != uVar33) {
            iVar39 = uVar32 - uVar33;
            iVar23 = *(int *)(param_1 + 0x6a8);
            uVar32 = 0;
            if (*(uint *)(param_3 + 8) != 0) {
              do {
                piVar7 = (int *)(param_6 + uVar32 * 8);
                iVar31 = *piVar7;
                if (iVar31 != 0) {
                  piVar7 = piVar7 + 1;
                  iVar31 = iVar31 + *piVar7 * uVar33;
                  iVar37 = param_3 + (uint)*(byte *)(uVar32 + param_3 + 0x9c) * 8;
                  bVar13 = *(byte *)(iVar37 + 0x16) >> 2;
                  if (iVar39 != 0) {
                    iVar37 = *(int *)(param_1 + 0x4c) + (uint)*(byte *)(iVar37 + 0x17) * 4;
                    iVar35 = iVar39;
                    do {
                      uVar40 = 0;
                      if (bVar13 != 0) {
                        do {
                          iVar36 = uVar40 * 4;
                          iVar34 = uVar40 * 4;
                          uVar40 = uVar40 + 1;
                          *(undefined4 *)(iVar37 + iVar34) = *(undefined4 *)(iVar31 + iVar36);
                        } while (uVar40 < bVar13);
                      }
                      iVar37 = iVar37 + iVar23;
                      iVar35 = iVar35 + -1;
                      iVar31 = *piVar7 + iVar31;
                    } while (iVar35 != 0);
                  }
                }
                uVar32 = uVar32 + 1;
              } while (uVar32 < *(uint *)(param_3 + 8));
            }
            *(int *)(param_1 + 0x4c) = *(int *)(param_1 + 0x4c) + iVar39 * iVar23;
            *piVar4 = *piVar4 + iVar39;
          }
        }
        local_9c = (uVar30 - uVar38) + local_9c;
        local_b8 = uVar26 + local_b8;
        *piVar5 = *piVar5 + uVar38 * 4;
        iVar23 = *piVar6 + uVar38;
        *piVar6 = iVar23;
      } while (uVar24 <= local_9c);
    }
  }
  return;
}

