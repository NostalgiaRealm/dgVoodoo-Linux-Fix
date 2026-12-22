/*
 * FUN_10003bd0 at 10003bd0
 * undefined FUN_10003bd0(void)
 * Address ranges: 10003bd0-1000453f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_10003bd0(undefined4 param_1,int param_2,undefined4 param_3,int param_4,int *param_5,
                int *param_6,undefined8 param_7,uint param_8)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  bool bVar9;
  bool bVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int *extraout_w0;
  ulonglong uVar15;
  int *extraout_var;
  undefined4 *puVar16;
  int *piVar17;
  int *piVar18;
  int *piVar19;
  uint uVar20;
  int *piVar21;
  undefined1 uVar22;
  uint uVar23;
  int extraout_w10;
  int extraout_w10_00;
  int extraout_w10_01;
  int extraout_w11;
  int extraout_w11_00;
  int iVar24;
  int extraout_w12;
  int extraout_w12_00;
  int extraout_w12_01;
  int extraout_w13;
  uint extraout_w14;
  int extraout_w14_00;
  int extraout_w15;
  int *extraout_w15_00;
  int *piVar25;
  int iVar26;
  int *piVar27;
  undefined1 auVar28 [12];
  int *local_c0;
  int *piStack_bc;
  int *local_b8;
  int *local_b0;
  int *piStack_ac;
  int local_a8;
  int *local_a4;
  int local_a0;
  int *local_98;
  int *piStack_94;
  int local_90;
  undefined4 uStack_8c;
  undefined4 local_88;
  int local_84;
  uint local_80;
  int local_7c;
  int local_78;
  uint local_74;
  int *local_70;
  int *local_6c;
  int *local_68;
  int *local_64;
  uint local_50;
  uint uStack_4c;
  
  local_68 = param_5 + 2;
  local_90 = *local_68;
  iVar26 = -0x7789f794;
  local_b8 = (int *)param_8;
  uStack_8c = param_3;
  local_88 = param_1;
  local_78 = param_4;
  iVar11 = FUN_10002ed0(local_90);
  local_64 = param_5 + 9;
  local_7c = *local_64;
  iVar12 = FUN_10002ed0(local_7c);
  local_a0 = FUN_10004be0(param_1,param_3);
  local_70 = param_5 + 5;
  iVar13 = *local_70;
  local_6c = param_5 + 3;
  local_b0 = param_5 + 10;
  local_74 = param_5[0xc];
  uVar15 = FUN_100034e0(*(undefined4 *)(local_a0 + 0xe8),iVar11);
  if ((uVar15 & 1) != 0) {
    local_98 = param_5 + 4;
    local_a8 = *local_98;
    if (((local_a8 < 0x11 && extraout_w14 < 4) && extraout_w15 != 0) && extraout_w13 != 0) {
      local_a4 = param_5 + 8;
      local_84 = *local_a4;
      iVar14 = extraout_w12;
      iVar24 = extraout_w11;
      if ((((local_84 == 0) ||
           (uVar15 = FUN_100034e0(*(undefined4 *)(extraout_w10 + 0xdc),iVar12),
           iVar14 = extraout_w12_00, iVar24 = extraout_w11_00, (uVar15 & 1) != 0)) &&
          (uVar7 = local_88, uVar6 = uStack_8c, iVar14 != 0)) &&
         ((iVar24 != 0 && (local_a8 == 0 || iVar13 == 1)))) {
        iVar26 = (((uint)local_b8 ^ 1) & 0xff) * 2 + -0x7789f796;
        local_b8 = param_5 + 7;
        local_c0 = (int *)*local_b8;
        local_80 = (uint)(local_c0 != (int *)0x0);
        iVar13 = FUN_10003a60(local_88,param_2,uStack_8c,local_90,local_80,local_a8,0,1);
        if (-1 < iVar13) {
          if (local_84 != 0) {
            iVar13 = FUN_10004be0(uVar7,uVar6);
            uVar15 = FUN_100034e0(*(undefined4 *)(iVar13 + 0xe8),iVar11);
            if ((uVar15 & 1) == 0) {
              return iVar26;
            }
            uVar15 = FUN_100034e0(*(undefined4 *)(extraout_w10_00 + 0xd4),iVar11);
            if ((uVar15 & 1) == 0) {
              return iVar26;
            }
            uVar15 = FUN_100034e0(*(undefined4 *)(extraout_w10_01 + 0xdc),iVar12);
            if ((uVar15 & 1) == 0) {
              return iVar26;
            }
            iVar13 = FUN_10003a60(uVar7,param_2,uVar6,local_7c,local_80,local_a8,0,1);
            if (iVar13 < 0) {
              return iVar26;
            }
          }
          iVar13 = param_5[6];
          iVar14 = (*(code *)PTR_FUN_101541d0)();
          piVar18 = param_6 + 1;
          piVar19 = param_5 + 1;
          if (iVar13 == iVar14 || iVar13 == 0) {
            iVar13 = local_78;
          }
          *param_6 = iVar13;
          piVar25 = param_6 + 2;
          *piVar18 = *param_5;
          *piVar25 = *piVar19;
          param_6[6] = (uint)*(byte *)(iVar11 + 0x10149fb8);
          param_6[7] = *param_5;
          param_6[8] = *piVar19;
          param_6[0xb] = 1;
          param_6[0xc] = 1;
          if (local_74 == 0x80000000) {
            uVar20 = 0;
          }
          else {
            uVar20 = local_74;
            if (local_74 == 0) {
              uVar20 = (uint)(*local_b8 == 0);
            }
          }
          param_6[0xf] = uVar20;
          param_6[0xe] = *local_70;
          iVar13 = *local_6c;
          if (iVar13 == 0) {
            iVar13 = 1;
          }
          param_6[0x10] = iVar13;
          param_6[0x13] = *local_68;
          param_6[0x11] = iVar11;
          if (*local_a4 == 0) {
            iVar13 = 0;
          }
          else {
            iVar13 = *local_64;
          }
          param_6[0x14] = iVar13;
          if (*local_a4 == 0) {
            iVar12 = 0x1c;
          }
          param_6[0x12] = iVar12;
          param_6[0x15] = *local_98;
          param_6[0x16] = 0;
          piVar4 = &DAT_101587c0 + param_2 * 0x8c;
          puVar16 = &DAT_101587c0 + param_2 * 0x8c;
          iVar12 = *(int *)(*(int *)(*piVar4 + 4) + 0xd2);
          if (iVar12 == 2) {
            iVar13 = 1;
          }
          else if (iVar12 == 3) {
            iVar13 = 2;
          }
          else {
            iVar13 = 0;
            if (iVar12 == 4) {
              iVar13 = 3;
            }
          }
          param_6[0xd] = iVar13;
          param_6[0x17] = param_2;
          param_6[0x18] = (&DAT_101587d4)[param_2 * 0x8c];
          param_6[0x19] = (&DAT_101587d4)[param_2 * 0x8c] + 1;
          param_6[0x1a] = *local_b0;
          *(byte *)(param_6 + 0x1b) = (byte)*local_b0 & 1;
          *(bool *)((int)param_6 + 0x6d) = *local_b8 != 0;
          if ((*(char *)(DAT_1015cfec + 0x7e5) == '\0') && (*(char *)(DAT_1015cfec + 0x784) != '\0')
             ) {
            uVar22 = 1;
          }
          else {
            uVar22 = 0;
          }
          *(undefined1 *)((int)param_6 + 0x6e) = uVar22;
          *(byte *)((int)param_6 + 0x6f) = (byte)(*(uint *)(local_a0 + 8) >> 0x11) & 1;
          iVar12 = param_5[0xb];
          if (local_c0 == (int *)0x0) {
            auVar28 = FUN_100330c8();
            if ((iVar12 == 0) || ((auVar28._0_8_ & 1) != 0)) {
              iVar13 = extraout_w12_01 + 0x214;
              iVar11 = extraout_w12_01 + 0x218;
            }
            else {
              iVar13 = extraout_w12_01 + 0x208;
              iVar11 = extraout_w12_01 + 0x20c;
            }
            uVar20 = *(uint *)(iVar11 + param_2 * extraout_w14_00);
            if (uVar20 != 0) {
              uVar23 = 0;
              do {
                piVar17 = (int *)(*(int *)(iVar13 + param_2 * extraout_w14_00) + uVar23 * 0x18);
                if (((*piVar17 == *param_5) && (piVar17[1] == *piVar19)) &&
                   ((iVar12 == 0 ||
                    ((((auVar28._0_8_ & 1) != 0 || (iVar12 == piVar17[4])) ||
                     (iVar12 == piVar17[4] + 1)))))) {
                  iVar26 = piVar17[2];
                  param_6[3] = iVar26;
                  iVar12 = piVar17[3];
                  param_6[4] = iVar12;
                  param_6[5] = piVar17[4];
                  iVar13 = *(int *)(auVar28._8_4_ + 0xfec);
                  piVar18 = (int *)*piVar18;
                  piVar25 = (int *)*piVar25;
                  piVar19 = (int *)puVar16[0x59];
                  piVar17 = (int *)puVar16[0x5a];
                  piVar1 = *(int **)(iVar13 + 0x7cc);
                  piVar2 = *(int **)(iVar13 + 0x7c8);
                  local_98 = piVar19;
                  piStack_94 = piVar17;
                  if ((piVar2 < (int *)0xfffffff8) ||
                     ((piVar2 != piVar1 || piVar2 == (int *)0xfffffff9) && (int *)0xff < piVar1)) {
                    piVar27 = piVar18;
                    piVar21 = piVar25;
                    if ((piVar2 != (int *)0x0) && (piVar1 != (int *)0x0)) {
                      piVar27 = piVar2;
                      piVar21 = piVar1;
                    }
                  }
                  else {
                    iVar11 = *(int *)(*piVar4 + 4);
                    uVar20 = *(uint *)(iVar11 + 0x68);
                    uVar23 = *(uint *)(iVar11 + 100);
                    if (uVar23 < 0xfffffff8) {
                      bVar10 = false;
                    }
                    else {
                      bVar10 = uVar23 == uVar20 && uVar23 != 0xfffffff9 || uVar20 < 0x100;
                    }
                    local_c0 = (int *)0x0;
                    piStack_bc = (int *)0x0;
                    if (bVar10) {
                      local_b0 = piVar19;
                      piStack_ac = piVar17;
                      if (uVar23 == 0xfffffff8) {
                        bVar10 = false;
                        local_c0 = piVar19;
                        piStack_bc = piVar17;
                      }
                      else {
                        local_c0 = piVar18;
                        piStack_bc = piVar25;
                        if (uVar23 + 6 < 2) {
                          bVar10 = uVar23 == 0xfffffffa;
                          if ((int *)0x9ff < piVar19) {
                            bVar9 = (int *)0x59f < piVar17;
                            local_b0 = (int *)0xa00;
                            piStack_ac = (int *)0x5a0;
LAB_100042e8:
                            if (!bVar9) {
                              local_b0 = piVar19;
                              piStack_ac = piVar17;
                            }
                          }
                        }
                        else if (uVar23 + 4 < 2) {
                          bVar10 = uVar23 == 0xfffffffc;
                          if ((int *)0x77f < piVar19) {
                            bVar9 = (int *)0x437 < piVar17;
                            local_b0 = (int *)0x780;
                            piStack_ac = (int *)0x438;
                            goto LAB_100042e8;
                          }
                        }
                        else {
                          bVar10 = uVar23 + 2 < 2 && uVar23 == 0xfffffffe;
                        }
                      }
                      uVar3 = *(uint *)(iVar11 + 0x1c);
                      if ((uVar3 < 9) && ((0x188U >> (ulonglong)(uVar3 & 0x1f) & 1) != 0)) {
LAB_100043d0:
                        FUN_1011a2c8(&local_c0,&local_b0,bVar10);
                        piVar21 = extraout_var;
                        piVar25 = extraout_w15_00;
                        piVar27 = extraout_w0;
                      }
                      else {
                        if (uVar3 - 4 < 3) {
                          if ((local_c0 < (int *)0x501) && (piStack_bc < (int *)0x401)) {
                            local_c0 = (int *)((uint)((int)piStack_bc << 2) / 3);
                          }
                          goto LAB_100043d0;
                        }
                        if (uVar3 < 2) goto LAB_100043d0;
                        piVar21 = piStack_bc;
                        piVar27 = local_c0;
                        if ((uVar3 == 2) &&
                           (piVar21 = piStack_ac, piVar27 = local_b0, bVar10 != false)) {
                          if (local_c0 == (int *)0x0) {
                    /* WARNING: Does not return */
                            uVar8 = SoftwareBreakpoint(0xf004,0x10004364);
                            (*(code *)uVar8)();
                          }
                          uVar3 = 0;
                          if (local_c0 != (int *)0x0) {
                            uVar3 = (uint)local_b0 / (uint)local_c0;
                          }
                          if (piStack_bc == (int *)0x0) {
                    /* WARNING: Does not return */
                            uVar8 = SoftwareBreakpoint(0xf004,0x10004378);
                            (*(code *)uVar8)();
                          }
                          uVar5 = 0;
                          if (piStack_bc != (int *)0x0) {
                            uVar5 = (uint)piStack_ac / (uint)piStack_bc;
                          }
                          if (uVar3 == 0) {
                            uVar3 = 1;
                          }
                          if (uVar5 == 0) {
                            uVar5 = 1;
                          }
                          if (uVar5 <= uVar3) {
                            uVar3 = uVar5;
                          }
                          piVar21 = (int *)(uVar3 * (int)piStack_bc);
                          piVar27 = (int *)(uVar3 * (int)local_c0);
                        }
                      }
                      if ((uVar23 + 8 < 8) && ((0xfdU >> (ulonglong)(uVar23 + 8 & 0x1f) & 1) != 0))
                      {
                        if (uVar20 - 2 < 0xfe) {
                          piVar27 = (int *)(uVar20 * (int)piVar27);
                          piVar21 = (int *)(uVar20 * (int)piVar21);
                        }
                      }
                      else if (uVar23 == 0xfffffff9) {
                        piVar27 = (int *)(uVar20 * (int)piVar18);
                        piVar21 = (int *)(uVar20 * (int)piVar25);
                      }
                    }
                    else {
                      piVar27 = (int *)0x0;
                      piVar21 = piStack_bc;
                      local_b0 = piVar18;
                      piStack_ac = piVar25;
                    }
                  }
                  local_50 = *(uint *)(*(int *)(*piVar4 + 4) + 0xa2);
                  uVar20 = *(uint *)(*(int *)(*piVar4 + 4) + 0xa6);
                  if ((local_50 == 0) || (uStack_4c = uVar20, uVar20 == 0)) {
                    if (piVar27 == (int *)0x0) {
                    /* WARNING: Does not return */
                      uVar8 = SoftwareBreakpoint(0xf004,0x1000447c);
                      (*(code *)uVar8)();
                    }
                    uVar23 = 0;
                    if (piVar27 != (int *)0x0) {
                      uVar23 = (uint)piVar19 / (uint)piVar27;
                    }
                    if (piVar21 == (int *)0x0) {
                    /* WARNING: Does not return */
                      uVar8 = SoftwareBreakpoint(0xf004,0x10004488);
                      (*(code *)uVar8)();
                    }
                    uVar3 = 0;
                    if (piVar21 != (int *)0x0) {
                      uVar3 = (uint)piVar17 / (uint)piVar21;
                    }
                    if (uVar23 == 0) {
                      uVar23 = 1;
                    }
                    if (uVar3 == 0) {
                      uVar3 = 1;
                    }
                    if (local_50 == uVar20) {
                      local_50 = uVar23;
                      uStack_4c = uVar23;
                      if (uVar3 <= uVar23) {
                        local_50 = uVar3;
                        uStack_4c = uVar3;
                      }
                    }
                    else {
                      uStack_4c = uVar3;
                      if (local_50 == 0) {
                        local_50 = uVar23;
                        uStack_4c = uVar20;
                      }
                    }
                  }
                  if (((*(char *)(iVar13 + 0x786) != '\0') && (*(int *)(iVar13 + 0x7d4) != 0)) &&
                     (*(int *)(iVar13 + 0x7d8) != 0)) {
                    iVar26 = *(int *)(iVar13 + 0x7d4);
                    iVar12 = *(int *)(iVar13 + 0x7d8);
                  }
                  *(ulonglong *)(param_6 + 9) = CONCAT44(iVar12,iVar26);
                  *(ulonglong *)(param_6 + 7) = CONCAT44(piVar21,piVar27);
                  *(ulonglong *)(param_6 + 0xb) = CONCAT44(uStack_4c,local_50);
                  if ((param_5[0xb] != 0) || (uVar15 = FUN_100330c8(), (uVar15 & 1) != 0))
                  goto LAB_10004538;
                  param_6[9] = puVar16[0x5b];
                  iVar26 = puVar16[0x5c];
                  goto LAB_10004530;
                }
                uVar23 = uVar23 + 1;
              } while (uVar23 < uVar20);
            }
          }
          else if (((iVar12 == 0) && (*param_5 != 0)) && (*piVar19 != 0)) {
            param_6[3] = *(int *)(&DAT_10158944 + param_2 * 0x46);
            param_6[4] = *(int *)((int)&DAT_10158944 + param_2 * 0x230 + 4);
            param_6[5] = *(int *)(&DAT_1015894c + param_2 * 0x46);
            param_6[9] = *(int *)(&DAT_10158944 + param_2 * 0x46);
            iVar26 = *(int *)((int)&DAT_10158944 + param_2 * 0x230 + 4);
LAB_10004530:
            param_6[10] = iVar26;
LAB_10004538:
            iVar26 = 0;
          }
        }
      }
    }
  }
  return iVar26;
}

