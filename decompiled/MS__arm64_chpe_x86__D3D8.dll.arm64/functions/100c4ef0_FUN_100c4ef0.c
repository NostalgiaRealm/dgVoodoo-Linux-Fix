/*
 * FUN_100c4ef0 at 100c4ef0
 * undefined FUN_100c4ef0(void)
 * Address ranges: 100c4ef0-100c5b53
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int * FUN_100c4ef0(int param_1,int param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  ushort uVar5;
  bool bVar6;
  code *pcVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  undefined4 uVar11;
  uint uVar12;
  ulonglong extraout_x1;
  ulonglong extraout_x1_00;
  ulonglong extraout_x1_01;
  undefined4 *puVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  undefined4 *extraout_w8;
  int *piVar16;
  int iVar17;
  code *extraout_w11;
  code *extraout_w11_00;
  uint extraout_w11_01;
  uint extraout_w11_02;
  code *extraout_w11_03;
  uint extraout_w11_04;
  uint extraout_w11_05;
  uint uVar18;
  uint extraout_w12;
  uint extraout_w12_00;
  uint extraout_w12_01;
  uint extraout_w12_02;
  ulonglong extraout_x12;
  ulonglong extraout_x13;
  ulonglong extraout_x13_00;
  ulonglong extraout_x13_01;
  ulonglong extraout_x13_02;
  ulonglong extraout_x14;
  ulonglong extraout_x14_00;
  uint uVar19;
  int *piVar20;
  uint uVar21;
  int *piVar22;
  int *piVar23;
  int *local_130;
  int *local_12c;
  int *local_128;
  int *local_124;
  int *local_120;
  int *local_11c;
  int *local_118;
  int *local_114;
  code *local_110;
  undefined4 *local_10c;
  undefined4 *local_108;
  int local_104;
  int *local_100;
  int *local_fc;
  int *local_f8;
  undefined8 local_f0;
  undefined8 local_e8;
  undefined8 local_e0;
  int local_d8;
  undefined8 local_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  undefined4 local_b0;
  undefined8 local_ac;
  int local_a4;
  undefined1 local_a0 [16];
  undefined1 local_90 [16];
  int *piStack_80;
  int *piStack_7c;
  int *piStack_78;
  int *piStack_74;
  int *piStack_70;
  undefined4 *puStack_6c;
  undefined8 local_68;
  int *piStack_60;
  int *piStack_5c;
  undefined8 local_58;
  int *piStack_50;
  int *piStack_4c;
  
  piVar23 = (int *)0x8876086c;
  if (param_2 == 0) {
    return (int *)0x8876086c;
  }
  if (param_3 == (int *)0x0) {
    return (int *)0x8876086c;
  }
  if (((*(uint *)(param_1 + -0x4dd4) >> 2 & 1) == 0) && (*(int *)(DAT_1015d114 + 0x20) == 0)) {
    *(undefined4 *)(DAT_1015d114 + 0x1c) = 1;
    local_d8 = 0;
  }
  else {
    iVar8 = (*(code *)PTR_FUN_10154124)(DAT_1015d114);
    local_d8 = 1;
    if (iVar8 == 0) {
      FUN_10006d80(0);
      local_d8 = 1;
    }
  }
  pcVar7 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  local_110 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  iVar8 = (*extraout_w11)(param_2);
  (*pcVar7)();
  iVar9 = (*extraout_w11_00)(param_3);
  if (iVar8 != iVar9) goto LAB_100c5b04;
  if (iVar9 == 3) {
    piVar20 = (int *)0x0;
    if (((param_3[-8] == *(int *)(param_2 + -0x20)) && (param_3[-6] == 0)) &&
       (*(int *)(param_2 + -0x18) == 2)) {
      local_128 = (int *)0x0;
      local_11c = (int *)0x0;
      uVar5 = *(ushort *)(param_2 + -0x48);
      local_130 = (int *)0x0;
      local_12c = (int *)0x0;
      uVar18 = (uint)*(ushort *)(param_3 + -0x12);
      uVar12 = (uint)uVar5;
      uVar19 = uVar12 - uVar18;
      if (uVar12 < uVar18) {
        uVar19 = 0;
      }
      iVar8 = uVar18 - uVar5;
      if (uVar12 >= uVar18) {
        iVar8 = 0;
      }
      FUN_1001e288(param_2 + -0x78,uVar19,&local_11c,&local_12c);
      FUN_1001e288(extraout_x13_01 & 0xffffffff,iVar8,&local_130,&local_128);
      uVar18 = extraout_w11_04;
      uVar12 = extraout_w12_01;
      if ((local_11c != local_130 || local_12c != local_128) && ((uVar19 != 0 || (iVar8 != 0)))) {
        iVar8 = 0;
        uVar19 = 0;
        FUN_1001e288(extraout_x14_00 & 0xffffffff,0,&local_11c,&local_12c);
        FUN_1001e288(extraout_x13_02 & 0xffffffff,extraout_x1_01 & 0xffffffff,&local_130,&local_128)
        ;
        uVar18 = extraout_w11_05;
        uVar12 = extraout_w12_02;
      }
      piVar23 = local_130;
      if (uVar18 < uVar12) {
        uVar12 = uVar18;
      }
      uVar18 = 0;
      piVar20 = (int *)0x1;
      if (param_3[-5] != 0) {
        local_130 = (int *)0x1;
        local_100 = local_128;
        local_fc = piVar23;
        local_f8 = (int *)((1 << (ulonglong)(uVar19 & 0x1f)) - 1);
        do {
          piVar20 = local_130;
          if (local_130 == (int *)0x0) break;
          piVar23 = (int *)(*(int *)(param_2 + -0x3c) + uVar18 * 0x10);
          iVar9 = piVar23[3] >> (uVar19 & 0x1f);
          if ((piVar23[3] & (uint)local_f8) != 0) {
            iVar9 = iVar9 + 1;
          }
          iVar17 = piVar23[2] >> (uVar19 & 0x1f);
          if ((piVar23[2] & (uint)local_f8) != 0) {
            iVar17 = iVar17 + 1;
          }
          (*(code *)PTR_FUN_10154270)
                    (local_90,*piVar23 >> (uVar19 & 0x1f),piVar23[1] >> (uVar19 & 0x1f),iVar17,iVar9
                    );
          local_58 = 0;
          piStack_50 = local_fc;
          piStack_4c = local_100;
          iVar9 = (*(code *)PTR_FUN_1015420c)(local_90,local_90,&local_58);
          if (iVar9 != 0) {
            uVar21 = 0;
            if (uVar12 != 0) {
              piVar23 = param_3 + -0x10;
              local_12c = param_3;
              do {
                iVar9 = uVar21 + uVar18 * 0x10;
                FUN_1001a270(*(undefined4 *)(*piVar23 + (iVar9 + iVar8) * 4),
                             *(undefined4 *)(*(int *)(param_2 + -0x40) + (iVar9 + uVar19) * 4));
                uVar21 = uVar21 + 1;
                param_3 = local_12c;
              } while (uVar21 < uVar12);
            }
            iVar9 = *(int *)(*(int *)(param_2 + -0x40) + (uVar19 + uVar18 * 0x10) * 4);
            local_118 = param_3 + -0x10;
            local_12c = *(int **)(*local_118 + (iVar8 + uVar18 * 0x10) * 4);
            uVar11 = *(undefined4 *)(iVar9 + 0x28);
            local_108 = (undefined4 *)(*(int *)(iVar9 + 4) + 0x50);
            local_10c = (undefined4 *)(local_12c[1] + 0x50);
            local_104 = FUN_100033c0(uVar11);
            FUN_10003330(uVar11);
            uVar10 = FUN_10038bb0(*local_10c,*local_108,param_3[-0xe],uVar18,uVar18,uVar19,iVar8,
                                  uVar12,*(undefined4 *)(iVar9 + 0x50));
            piVar23 = local_118;
            uVar21 = 0;
            local_130 = (int *)(uVar10 & 0xff & (uint)local_130);
            if (uVar12 != 0) {
              do {
                FUN_1001a3a0(*(undefined4 *)(*piVar23 + (uVar21 + uVar18 * 0x10 + iVar8) * 4));
                uVar21 = uVar21 + 1;
              } while (uVar21 < uVar12);
            }
          }
          (*(code *)PTR_FUN_10154274)(*(int *)(param_2 + -0x3c) + uVar18 * 0x10);
          uVar18 = uVar18 + 1;
          piVar20 = local_130;
        } while (uVar18 < (uint)param_3[-5]);
      }
    }
  }
  else {
    if (iVar9 == 4) {
      if (((param_3[-8] == *(int *)(param_2 + -0x20)) && (param_3[-6] == 0)) &&
         (*(int *)(param_2 + -0x18) == 2)) {
        local_130 = (int *)0x0;
        local_12c = (int *)0x0;
        local_128 = (int *)0x0;
        local_124 = (int *)0x0;
        uVar5 = *(ushort *)(param_2 + -0x98);
        local_120 = (int *)0x0;
        local_11c = (int *)0x0;
        local_118 = (int *)(uint)*(ushort *)(param_3 + -0x26);
        piVar16 = (int *)(uint)uVar5;
        piVar20 = (int *)((int)piVar16 - (int)local_118);
        local_114 = (int *)(uint)uVar5;
        if (piVar16 < local_118) {
          piVar20 = (int *)0x0;
        }
        iVar8 = (uint)*(ushort *)(param_3 + -0x26) - (int)local_114;
        if (piVar16 >= local_118) {
          iVar8 = 0;
        }
        piVar16 = param_3 + -0x32;
        FUN_1001f7f0(param_2 + -200,piVar20,&local_130,&local_124,&local_120);
        FUN_1001f7f0(piVar16,iVar8,&local_12c,&local_11c,&local_128);
        if (((local_130 != local_12c || local_124 != local_11c) || local_120 != local_128) &&
           ((piVar20 != (int *)0x0 || (iVar8 != 0)))) {
          iVar8 = 0;
          piVar20 = (int *)0x0;
          FUN_1001f7f0(extraout_x12 & 0xffffffff,0,&local_130,&local_124,&local_120);
          FUN_1001f7f0(piVar16,extraout_x1_00 & 0xffffffff,&local_12c,&local_11c,&local_128);
        }
        local_b8 = 0;
        local_ac = *(undefined8 *)(param_3 + -0xc);
        local_a4 = param_3[-10];
        uVar19 = 1;
        local_b0 = 0;
        if ((param_3[-0xc] < 1 || param_3[-0xb] < 1) || local_a4 < 1) {
          local_a4 = 0;
          local_ac = 0;
        }
        local_d0 = *(undefined8 *)(param_2 + -0x50);
        local_c8 = *(undefined8 *)(param_2 + -0x48);
        local_c0 = *(undefined8 *)(param_2 + -0x40);
        if ((*(int *)(param_2 + -0x44) <= *(int *)(param_2 + -0x50) ||
            *(int *)(param_2 + -0x40) <= *(int *)(param_2 + -0x4c)) ||
            *(int *)(param_2 + -0x3c) <= *(int *)(param_2 + -0x48)) {
          local_c0 = 0;
          local_d0 = 0;
          local_c8 = 0;
        }
        FUN_1001f2d0(&local_b8,&piStack_80,&local_d0);
        pcVar7 = local_110;
        bVar6 = false;
        piVar2 = local_118;
        if (local_114 < local_118) {
          piVar2 = local_114;
        }
        if (piVar2 != (int *)0x0) {
          uVar12 = (1 << (ulonglong)((uint)piVar20 & 0x1f)) - 1;
          local_fc = (int *)0x8876086c;
          piVar22 = (int *)0x0;
          local_10c = (undefined4 *)((uint)puStack_6c & uVar12);
          local_120 = (int *)((uint)piStack_74 & uVar12);
          local_128 = piStack_70;
          local_124 = piStack_74;
          local_130 = (int *)((uint)piStack_70 & uVar12);
          local_11c = piStack_78;
          local_108 = puStack_6c;
          local_12c = piStack_7c;
          local_114 = piStack_80;
          local_118 = piVar20;
          local_104 = iVar8;
          local_100 = piVar2;
          local_f8 = piVar16;
          do {
            piVar23 = local_fc;
            piVar16 = local_f8;
            if (uVar19 == 0) break;
            uVar12 = (int)piVar22 + (int)local_118;
            uVar18 = (int)local_114 >> (uVar12 & 0x1f);
            uVar14 = (ulonglong)uVar18;
            uVar21 = (int)local_12c >> (uVar12 & 0x1f);
            local_f0 = CONCAT44(uVar21,uVar18);
            iVar8 = (int)local_11c >> (uVar12 & 0x1f);
            iVar9 = (int)local_124 >> (uVar12 & 0x1f);
            if (local_120 != (int *)0x0) {
              iVar9 = iVar9 + 1;
            }
            local_e8 = CONCAT44(iVar9,iVar8);
            iVar17 = (int)local_128 >> (uVar12 & 0x1f);
            if (local_130 != (int *)0x0) {
              iVar17 = iVar17 + 1;
            }
            iVar1 = (int)local_108 >> (uVar12 & 0x1f);
            if (local_10c != (undefined4 *)0x0) {
              iVar1 = iVar1 + 1;
            }
            local_e0 = CONCAT44(iVar1,iVar17);
            if (((int)uVar18 < iVar9 && (int)uVar21 < iVar17) && iVar8 < iVar1) {
              if ((((int)uVar18 < iVar9) && ((int)uVar21 < iVar17)) && (iVar8 < iVar1)) {
                iVar1 = (int)piVar22 + local_104;
                iVar3 = *(int *)(param_2 + -0x90 + uVar12 * 4);
                iVar4 = param_3[iVar1 + -0x24];
                if (iVar3 != 0) {
                  FUN_10037c60(iVar3,*(undefined1 *)(iVar3 + 0x48));
                  iVar8 = (int)local_e8;
                  uVar14 = local_f0 & 0xffffffff;
                  iVar9 = local_e8._4_4_;
                  iVar17 = (int)local_e0;
                  uVar21 = local_f0._4_4_;
                }
                if (*(int *)(*(int *)(iVar4 + 0x60) + 0x94) != 0) {
                  FUN_10037c60(iVar4,*(undefined1 *)(iVar4 + 0x48));
                  iVar8 = (int)local_e8;
                  uVar14 = local_f0 & 0xffffffff;
                  iVar9 = local_e8._4_4_;
                  iVar17 = (int)local_e0;
                  uVar21 = local_f0._4_4_;
                }
                iVar3 = param_3[-8];
                uVar18 = uVar21;
                if ((((((iVar3 == 0x59565955 || iVar3 == 0x32595559) || iVar3 == 0x31545844) ||
                      iVar3 == 0x32545844) || iVar3 == 0x33545844) || iVar3 == 0x34545844) ||
                    iVar3 == 0x35545844) {
                  uVar10 = (uint)uVar14;
                  uVar14 = (ulonglong)(uVar10 & 0xfffffffc);
                  local_e8 = CONCAT44(iVar9 + 3,(undefined4)local_e8) & 0xfffffffcffffffff;
                  local_e0 = CONCAT44(local_e0._4_4_,iVar17 + 3) & 0xfffffffffffffffc;
                  uVar18 = uVar21 & 0xfffffffc;
                  local_f0 = CONCAT44(uVar21,uVar10) & 0xfffffffcfffffffc;
                }
                uVar15 = (ulonglong)uVar18;
                puVar13 = (undefined4 *)(param_2 + -0x34);
                uVar11 = (*pcVar7)();
                uVar12 = (*extraout_w11_03)(uVar11,iVar1,uVar12,*extraout_w8,*puVar13,&local_f0,
                                            uVar14 & 0xffffffff,uVar15 & 0xffffffff,iVar8);
                uVar19 = uVar12 & 0xff & uVar19;
                bVar6 = true;
              }
            }
            else {
              local_e0 = 0;
              local_f0 = 0;
              local_e8 = 0;
            }
            piVar22 = (int *)((int)piVar22 + 1);
            piVar23 = local_fc;
            piVar16 = local_f8;
          } while (piVar22 < local_100);
        }
        *(undefined8 *)(param_2 + -0x50) = 0;
        *(undefined8 *)(param_2 + -0x48) = 0;
        *(undefined8 *)(param_2 + -0x40) = 0;
        if (bVar6) {
          iVar8 = 0;
          if (param_3[-0x2d] != 0) {
            iVar8 = param_3[-0x2d] + -0x58e0;
          }
          FUN_1000d280(iVar8,piVar16);
        }
        if (uVar19 != 0) {
          piVar23 = (int *)0x0;
        }
      }
      goto LAB_100c5b04;
    }
    if (iVar9 != 5) goto LAB_100c5b04;
    piVar20 = (int *)0x0;
    if (((param_3[-8] == *(int *)(param_2 + -0x20)) && (param_3[-6] == 0)) &&
       (*(int *)(param_2 + -0x18) == 2)) {
      local_130 = (int *)0x0;
      local_120 = (int *)0x0;
      uVar5 = *(ushort *)(param_2 + -0x48);
      local_128 = (int *)0x0;
      local_124 = (int *)0x0;
      uVar18 = (uint)*(ushort *)(param_3 + -0x12);
      uVar12 = (uint)uVar5;
      uVar19 = uVar12 - uVar18;
      if (uVar12 < uVar18) {
        uVar19 = 0;
      }
      iVar8 = uVar18 - uVar5;
      if (uVar12 >= uVar18) {
        iVar8 = 0;
      }
      FUN_1001e288(param_2 + -0x78,uVar19,&local_120,&local_124);
      FUN_1001e288(extraout_x13 & 0xffffffff,iVar8,&local_128,&local_130);
      uVar18 = extraout_w11_01;
      uVar12 = extraout_w12;
      if ((local_120 != local_128 || local_124 != local_130) && ((uVar19 != 0 || (iVar8 != 0)))) {
        iVar8 = 0;
        uVar19 = 0;
        FUN_1001e288(extraout_x14 & 0xffffffff,0,&local_120,&local_124);
        FUN_1001e288(extraout_x13_00 & 0xffffffff,extraout_x1 & 0xffffffff,&local_128,&local_130);
        uVar18 = extraout_w11_02;
        uVar12 = extraout_w12_00;
      }
      piVar23 = local_130;
      if (uVar18 < uVar12) {
        uVar12 = uVar18;
      }
      uVar18 = 0;
      piVar20 = (int *)0x1;
      if (param_3[-5] != 0) {
        local_130 = (int *)0x1;
        local_124 = piVar23;
        local_120 = local_128;
        local_11c = (int *)((1 << (ulonglong)(uVar19 & 0x1f)) + -1);
        do {
          piVar20 = local_130;
          if (local_130 == (int *)0x0) break;
          piVar23 = (int *)(*(int *)(param_2 + -0x3c) + uVar18 * 0x10);
          iVar9 = piVar23[3] >> (uVar19 & 0x1f);
          if ((piVar23[3] & (uint)local_11c) != 0) {
            iVar9 = iVar9 + 1;
          }
          iVar17 = piVar23[2] >> (uVar19 & 0x1f);
          if ((piVar23[2] & (uint)local_11c) != 0) {
            iVar17 = iVar17 + 1;
          }
          (*(code *)PTR_FUN_10154270)
                    (local_a0,*piVar23 >> (uVar19 & 0x1f),piVar23[1] >> (uVar19 & 0x1f),iVar17,iVar9
                    );
          local_68 = 0;
          piStack_60 = local_120;
          piStack_5c = local_124;
          iVar9 = (*(code *)PTR_FUN_1015420c)(local_a0,local_a0,&local_68);
          if (iVar9 != 0) {
            uVar21 = 0;
            if (uVar12 != 0) {
              piVar23 = param_3 + -0x10;
              local_12c = param_3;
              do {
                iVar9 = uVar21 + uVar18 * 0x10;
                FUN_1001a270(*(undefined4 *)(*piVar23 + (iVar9 + iVar8) * 4),
                             *(undefined4 *)(*(int *)(param_2 + -0x40) + (iVar9 + uVar19) * 4));
                uVar21 = uVar21 + 1;
                param_3 = local_12c;
              } while (uVar21 < uVar12);
            }
            iVar9 = *(int *)(*(int *)(param_2 + -0x40) + (uVar19 + uVar18 * 0x10) * 4);
            local_118 = param_3 + -0x10;
            local_12c = *(int **)(*local_118 + (iVar8 + uVar18 * 0x10) * 4);
            uVar11 = *(undefined4 *)(iVar9 + 0x28);
            local_110 = (code *)(*(int *)(iVar9 + 4) + 0x50);
            local_114 = (int *)(local_12c[1] + 0x50);
            local_128 = (int *)FUN_100033c0(uVar11);
            FUN_10003330(uVar11);
            uVar10 = FUN_10038bb0(*local_114,*(undefined4 *)local_110,param_3[-0xe],uVar18,uVar18,
                                  uVar19,iVar8,uVar12,*(undefined4 *)(iVar9 + 0x50));
            piVar23 = local_118;
            uVar21 = 0;
            local_130 = (int *)(uVar10 & 0xff & (uint)local_130);
            if (uVar12 != 0) {
              do {
                FUN_1001a3a0(*(undefined4 *)(*piVar23 + (uVar21 + uVar18 * 0x10 + iVar8) * 4));
                uVar21 = uVar21 + 1;
              } while (uVar21 < uVar12);
            }
          }
          (*(code *)PTR_FUN_10154274)(*(int *)(param_2 + -0x3c) + uVar18 * 0x10);
          uVar18 = uVar18 + 1;
          piVar20 = local_130;
        } while (uVar18 < (uint)param_3[-5]);
      }
    }
  }
  piVar23 = (int *)0x8876086c;
  if (piVar20 != (int *)0x0) {
    piVar23 = (int *)0x0;
  }
LAB_100c5b04:
  if (local_d8 == 0) {
    *(undefined4 *)(DAT_1015d114 + 0x1c) = 0;
  }
  else {
    (*(code *)PTR_FUN_101540c0)(DAT_1015d114);
  }
  return piVar23;
}

