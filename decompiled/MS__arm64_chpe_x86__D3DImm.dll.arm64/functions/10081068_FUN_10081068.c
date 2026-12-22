/*
 * FUN_10081068 at 10081068
 * undefined FUN_10081068(void)
 * Address ranges: 10081068-100818a7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_10081068(undefined4 *param_1,uint param_2,undefined8 *param_3)

{
  uint *puVar1;
  int *piVar2;
  uint *puVar3;
  int *piVar4;
  ulonglong *puVar5;
  undefined8 *puVar6;
  bool bVar7;
  code *pcVar8;
  uint uVar9;
  undefined8 uVar10;
  int iVar11;
  undefined4 uVar12;
  int iVar13;
  undefined8 in_x6;
  undefined8 in_x7;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  undefined8 *puVar17;
  code *extraout_w11_02;
  int *piVar18;
  ulonglong uVar19;
  uint uVar20;
  ulonglong uVar21;
  uint uVar22;
  undefined4 *puVar23;
  undefined4 *puVar24;
  undefined4 *puVar25;
  undefined8 uVar26;
  float fVar27;
  undefined8 uVar28;
  undefined4 local_f0;
  undefined4 uStack_ec;
  ulonglong uStack_e8;
  int local_e0;
  int local_dc;
  uint uStack_d8;
  uint local_d4;
  undefined4 local_d0;
  undefined4 uStack_cc;
  uint *local_c0;
  uint *local_bc;
  uint *local_b8;
  uint *local_b4;
  undefined8 *local_b0;
  undefined4 *local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  uint uStack_a0;
  undefined8 local_9c;
  undefined8 local_90;
  ulonglong local_88;
  undefined4 local_80 [2];
  undefined8 local_78;
  ulonglong uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined4 local_50;
  
  local_ac = param_1 + 3;
  param_3[1] = 0;
  *param_3 = 0;
  uVar21 = (ulonglong)param_2;
  param_3[2] = 0;
  (*(code *)PTR_FUN_100a9014)(local_ac);
  puVar1 = param_1 + 0xc;
  if (*puVar1 == 0) {
    fVar27 = 0.0;
  }
  else {
    fVar27 = (float)((double)(uint)param_1[0xe] / (double)*puVar1);
  }
  uVar12 = 3;
  if (0.9 <= fVar27) {
    uVar12 = 0xffffffff;
  }
  FUN_10080cf8(param_1,uVar12,uVar21,param_3);
  piVar2 = (int *)((int)param_3 + 4);
  if (*piVar2 == 0) {
    puVar3 = param_1 + 0x11;
    if (*puVar3 != 0) {
      uVar22 = 0;
      if (*puVar3 == 0) goto LAB_100811a8;
      do {
        iVar13 = param_1[0x10] + uVar22 * 0x38;
        if ((iVar13 != -8) && (uVar21 <= *(ulonglong *)(iVar13 + 0x18))) {
          iVar13 = iVar13 + 0x10;
          iVar11 = FUN_100808b0(param_1,iVar13,uVar21);
          if (iVar11 == -1) {
            FUN_10080cf8(param_1,0xffffffff,0,0);
            iVar11 = FUN_100808b0(param_1,iVar13,uVar21);
            if (iVar11 == -1) goto LAB_100811a8;
          }
          FUN_10080fd0(param_1,param_3,iVar13,iVar11);
          break;
        }
LAB_100811a8:
        uVar22 = uVar22 + 1;
      } while (uVar22 < *puVar3);
    }
    if (*piVar2 == 0) {
      FUN_10080cf8(param_1,0xffffffff,0,0);
      pcVar8 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
      piVar4 = param_1 + 0xf;
      local_c0 = param_1 + 0xb;
      local_b8 = param_1 + 10;
      local_bc = puVar1;
      local_b4 = puVar1;
      local_b0 = param_3;
      do {
        uVar22 = *local_c0;
        if (uVar22 < param_2 << 1) {
          iVar13 = 2;
          if (param_2 <= uVar22 * 3) {
            iVar13 = 3;
          }
          uVar15 = *local_bc;
          uVar22 = iVar13 * param_2;
          if (((uVar15 != 0) && (uVar15 < param_1[0xd] + uVar22)) &&
             (param_2 <= uVar15 - param_1[0xd])) {
            uVar22 = param_2;
          }
        }
        uVar15 = *local_b8;
        uVar22 = (uVar15 + uVar22) - 1 & -uVar15;
        if ((*local_b4 == 0) || (param_1[0xd] + uVar22 <= *local_b4)) {
          uVar21 = (ulonglong)uVar22;
          uStack_e8 = uVar21;
          if (uVar15 == 0) {
                    /* WARNING: Does not return */
            uVar10 = SoftwareBreakpoint(0xf004,0x100812cc);
            (*(code *)uVar10)();
          }
          uVar20 = 0;
          if (uVar15 != 0) {
            uVar20 = uVar22 / uVar15;
          }
          iVar13 = -1 << (ulonglong)(uVar20 & 0x1f);
          uVar15 = uVar20 + 0x1f;
          if ((uVar20 & 0x1f) == 0) {
            iVar13 = 0;
          }
          uVar20 = uVar15 >> 5;
          uVar16 = (uVar15 & 0xffffffe0) >> 3;
          iVar11 = -1 << (ulonglong)(uVar20 & 0x1f);
          if ((uVar15 & 0x3e0) == 0) {
            iVar11 = 0;
          }
          uVar15 = uVar20 + 0x1f >> 3 & 0x1ffffffc;
          local_e0 = FUN_100895c0(uVar16);
          local_dc = FUN_100895c0(uVar15);
          local_d0 = 0;
          uStack_d8 = uVar16;
          local_d4 = uVar15;
          if ((local_e0 != 0) && (local_dc != 0)) {
            FUN_10089730(local_e0,0,uVar16);
            FUN_10089730(local_dc,0,uVar15);
            *(int *)(local_e0 + uVar20 * 4 + -4) = iVar13;
            *(int *)(local_dc + (uVar20 + 0x1f >> 5) * 4 + -4) = iVar11;
            iVar13 = param_1[2];
            if (iVar13 == 0) {
              local_a8 = 5;
              if (*(char *)(param_1 + 0x17) == '\0') {
                local_a8 = 2;
              }
            }
            else {
              local_a8 = 4;
            }
            local_a4 = 0;
            if (iVar13 != 0) {
              local_a4 = 3;
            }
            local_9c = 0;
            local_50 = 0;
            uStack_a0 = (uint)(iVar13 != 0);
            local_80[0] = 1;
            local_78 = 0x10000;
            local_68 = 0x1000100000001;
            uStack_60 = 0x100000000;
            local_58 = 0x100000000;
            uVar12 = 0x400;
            if (iVar13 != 1) {
              uVar12 = 0xac3;
            }
            uStack_70 = uVar21;
            uVar21 = FUN_10075d50(*param_1,param_1[1],&local_a8,0,local_80,uVar12,in_x6,in_x7,
                                  &local_f0);
            if ((uVar21 & 1) != 0) {
              local_90 = 0;
              uVar12 = (*pcVar8)();
              iVar13 = (*extraout_w11)(uVar12,0,&local_90,&uStack_ec);
              if (-1 < iVar13) {
                uVar12 = (*pcVar8)();
                uVar21 = (*extraout_w11_00)(uVar12);
                uVar15 = *puVar3;
                uVar20 = 0;
                local_88 = uVar21;
                if (uVar15 == 0) {
LAB_10081528:
                  piVar18 = param_1 + 0x10;
                  uVar16 = param_1[0x12];
                  if (uVar16 == uVar15) {
                    iVar13 = 0x10;
                    if (uVar16 != 0) {
                      iVar13 = uVar16 << 1;
                    }
                    iVar11 = 0x380;
                    if (uVar16 != 0) {
                      iVar11 = uVar16 * 0x70;
                    }
                    iVar11 = FUN_100895c0(iVar11);
                    if (iVar11 != 0) {
                      if (*puVar3 != 0) {
                        uVar15 = 0;
                        do {
                          uVar16 = uVar15 + 1;
                          puVar17 = (undefined8 *)(param_1[0x10] + uVar15 * 0x38);
                          puVar6 = (undefined8 *)(iVar11 + uVar15 * 0x38);
                          uVar28 = *puVar17;
                          uVar26 = puVar17[3];
                          uVar10 = puVar17[2];
                          puVar6[1] = puVar17[1];
                          *puVar6 = uVar28;
                          puVar6[3] = uVar26;
                          puVar6[2] = uVar10;
                          uVar10 = puVar17[4];
                          puVar6[5] = puVar17[5];
                          puVar6[4] = uVar10;
                          puVar6[6] = puVar17[6];
                          uVar15 = uVar16;
                        } while (uVar16 < (uint)param_1[0x11]);
                      }
                      FUN_100895e0(*piVar4);
                      *piVar4 = iVar11;
                      param_1[0x10] = iVar11;
                      param_1[0x12] = iVar13;
                    }
                  }
                  uVar15 = param_1[0x11];
                  if (param_1[0x12] != uVar15) {
                    if (uVar20 < uVar15) {
                      do {
                        uVar16 = uVar15 - 1;
                        puVar17 = (undefined8 *)(param_1[0x10] + uVar15 * 0x38);
                        puVar17[1] = puVar17[-6];
                        *puVar17 = puVar17[-7];
                        puVar17[3] = puVar17[-4];
                        puVar17[2] = puVar17[-5];
                        puVar17[5] = puVar17[-2];
                        puVar17[4] = puVar17[-3];
                        puVar17[6] = puVar17[-1];
                        uVar15 = uVar16;
                      } while (uVar20 < uVar16);
                    }
                    *puVar3 = *puVar3 + 1;
                    *(ulonglong *)(*piVar18 + uVar20 * 0x38 + 8) = uVar21;
                    iVar13 = *piVar18 + uVar20 * 0x38;
                    *(ulonglong *)(iVar13 + 0x18) = uStack_e8;
                    *(ulonglong *)(iVar13 + 0x10) = CONCAT44(uStack_ec,local_f0);
                    *(ulonglong *)(iVar13 + 0x28) = CONCAT44(local_d4,uStack_d8);
                    *(ulonglong *)(iVar13 + 0x20) = CONCAT44(local_dc,local_e0);
                    *(ulonglong *)(iVar13 + 0x30) = CONCAT44(uStack_cc,local_d0);
                    *(ulonglong *)(*piVar18 + uVar20 * 0x38) = uVar21;
                  }
                }
                else {
                  uVar16 = 0;
                  uVar14 = uVar15;
                  do {
                    uVar20 = uVar14 + uVar16 >> 1;
                    uVar19 = *(ulonglong *)(param_1[0x10] + uVar20 * 0x38);
                    uVar9 = uVar20;
                    if (uVar19 <= uVar21) {
                      if (uVar21 <= uVar19) break;
                      uVar16 = uVar20 + 1;
                      uVar20 = uVar16;
                      uVar9 = uVar14;
                    }
                    uVar14 = uVar9;
                  } while (uVar14 != uVar16);
                  if ((uVar20 == uVar15) ||
                     (puVar5 = (ulonglong *)(param_1[0x10] + uVar20 * 0x38), *puVar5 != uVar21))
                  goto LAB_10081528;
                  puVar5[3] = uStack_e8;
                  puVar5[2] = CONCAT44(uStack_ec,local_f0);
                  puVar5[5] = CONCAT44(local_d4,uStack_d8);
                  puVar5[4] = CONCAT44(local_dc,local_e0);
                  puVar5[6] = CONCAT44(uStack_cc,local_d0);
                }
                iVar13 = FUN_10081d78(piVar4,&local_88);
                puVar17 = local_b0;
                if (iVar13 != 0) {
                  param_1[0xd] = param_1[0xd] + uVar22;
                  iVar11 = FUN_100808b0(param_1,iVar13,param_2);
                  if (iVar11 != -1) {
                    FUN_10080fd0(param_1,puVar17,iVar13,iVar11);
                  }
                  break;
                }
              }
              uVar12 = (*pcVar8)();
              (*extraout_w11_01)(uVar12);
            }
          }
          FUN_100895e0(local_e0);
          FUN_100895e0(local_dc);
        }
        uVar22 = *puVar3;
        if (uVar22 == 0) break;
        bVar7 = false;
        uVar15 = uVar22;
        do {
          uVar20 = uVar15 - 1;
          if (uVar20 < uVar22) {
            iVar13 = param_1[0x10] + uVar20 * 0x38;
            puVar23 = (undefined4 *)(iVar13 + 0x10);
            piVar18 = (int *)(iVar13 + 0x30);
            puVar17 = (undefined8 *)(iVar13 + 0x18);
            puVar25 = (undefined4 *)(iVar13 + 0x20);
            puVar24 = (undefined4 *)(iVar13 + 0x24);
          }
          else {
            puVar23 = (undefined4 *)&DAT_00000008;
            piVar18 = (int *)&DAT_00000028;
            puVar17 = (undefined8 *)&DAT_00000010;
            puVar25 = (undefined4 *)&DAT_00000018;
            puVar24 = (undefined4 *)0x1c;
          }
          if (*piVar18 == 0) {
            param_1[0xd] = param_1[0xd] - (int)*puVar17;
            FUN_1007c790(param_1[9],*puVar23,1);
            uVar12 = (*pcVar8)();
            (*extraout_w11_02)(uVar12);
            FUN_100895e0(*puVar25);
            FUN_100895e0(*puVar24);
            uVar22 = *puVar3;
            if (uVar15 < uVar22) {
              do {
                uVar16 = uVar15 + 1;
                puVar17 = (undefined8 *)(param_1[0x10] + uVar15 * 0x38);
                puVar17[-6] = puVar17[1];
                puVar17[-7] = *puVar17;
                puVar17[-4] = puVar17[3];
                puVar17[-5] = puVar17[2];
                puVar17[-2] = puVar17[5];
                puVar17[-3] = puVar17[4];
                puVar17[-1] = puVar17[6];
                uVar22 = *puVar3;
                uVar15 = uVar16;
              } while (uVar16 < uVar22);
            }
            uVar22 = uVar22 - 1;
            *puVar3 = uVar22;
            bVar7 = true;
          }
          uVar15 = uVar20;
        } while (uVar20 != 0);
      } while (bVar7);
    }
  }
  iVar13 = *piVar2;
  (*(code *)PTR_FUN_100a9044)(local_ac);
  return iVar13 != 0;
}

