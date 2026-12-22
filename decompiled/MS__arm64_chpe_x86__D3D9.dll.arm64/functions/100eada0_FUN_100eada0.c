/*
 * FUN_100eada0 at 100eada0
 * undefined FUN_100eada0(void)
 * Address ranges: 100eada0-100ebaa3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int * FUN_100eada0(int param_1,int *param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  ushort uVar4;
  bool bVar5;
  code *pcVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  undefined4 uVar10;
  uint uVar11;
  ulonglong uVar12;
  ulonglong extraout_x1;
  ulonglong extraout_x1_00;
  ulonglong extraout_x1_01;
  undefined4 *extraout_w8;
  uint uVar13;
  int *piVar14;
  code *extraout_w11;
  code *extraout_w11_00;
  uint extraout_w11_01;
  uint extraout_w11_02;
  code *extraout_w11_03;
  uint extraout_w11_04;
  uint extraout_w11_05;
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
  uint uVar15;
  int *piVar16;
  int *piVar17;
  uint uVar18;
  int *piVar19;
  int iVar20;
  int *piVar21;
  undefined4 *puVar22;
  int *local_140;
  int *local_13c;
  int *local_138;
  int *local_134;
  int *local_130;
  int *local_12c;
  code *local_128;
  int *local_124;
  int *local_120;
  int *local_11c;
  undefined4 *local_118;
  undefined4 *local_114;
  int local_110;
  int *local_10c;
  int *local_108;
  int *local_104;
  undefined8 local_100;
  undefined8 local_f8;
  undefined8 local_f0;
  int local_e8;
  uint local_e4;
  uint local_e0;
  uint local_dc;
  undefined8 local_d8;
  undefined8 local_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined4 local_b8;
  undefined8 local_b4;
  int local_ac;
  undefined1 local_a0 [16];
  undefined1 local_90 [16];
  int *piStack_80;
  int *piStack_7c;
  int *piStack_78;
  uint uStack_74;
  uint uStack_70;
  undefined4 *puStack_6c;
  undefined8 local_68;
  int *piStack_60;
  int *piStack_5c;
  undefined8 local_58;
  int *piStack_50;
  int *piStack_4c;
  
  piVar21 = (int *)0x8876086c;
  if (param_2 == (int *)0x0) {
    return (int *)0x8876086c;
  }
  if (param_3 == (int *)0x0) {
    return (int *)0x8876086c;
  }
  if (((*(uint *)(param_1 + -0x58e4) >> 2 & 1) == 0) && (*(int *)(DAT_1019ac54 + 0x20) == 0)) {
    *(undefined4 *)(DAT_1019ac54 + 0x1c) = 1;
    local_e8 = 0;
  }
  else {
    iVar7 = (*(code *)PTR_FUN_10191124)(DAT_1019ac54);
    local_e8 = 1;
    if (iVar7 == 0) {
      FUN_10007af0(0);
      local_e8 = 1;
    }
  }
  pcVar6 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  local_128 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  iVar7 = (*extraout_w11)(param_2);
  (*pcVar6)();
  iVar8 = (*extraout_w11_00)(param_3);
  if (iVar7 != iVar8) goto LAB_100eba54;
  if (iVar8 == 3) {
    if (((*(uint *)(param_2[4] + 0x30) >> 10 & 1) != 0) &&
       ((*(uint *)(param_3[4] + 0x30) >> 10 & 1) == 0)) goto LAB_100eba54;
    piVar16 = (int *)0x0;
    if ((param_3[-8] == param_2[-8]) && ((param_3[-6] == 0 && (param_2[-6] == 2)))) {
      local_140 = (int *)0x0;
      local_13c = (int *)0x0;
      local_12c = (int *)0x0;
      local_138 = (int *)0x0;
      uVar11 = (uint)*(ushort *)(param_3 + -0x12);
      if ((param_3[-9] & 0x400U) != 0) {
        uVar11 = 1;
      }
      uVar13 = (uint)*(ushort *)(param_2 + -0x12);
      if ((param_2[-9] & 0x400U) != 0) {
        uVar13 = 1;
      }
      uVar15 = uVar13 - uVar11;
      if (uVar13 < uVar11) {
        uVar15 = 0;
      }
      iVar7 = uVar11 - uVar13;
      if (uVar13 >= uVar11) {
        iVar7 = 0;
      }
      FUN_10023d68(param_2 + -0x1e,uVar15,&local_12c,&local_138);
      FUN_10023d68(extraout_x13_01 & 0xffffffff,iVar7,&local_140,&local_13c);
      uVar13 = extraout_w11_04;
      uVar11 = extraout_w12_01;
      if ((local_12c != local_140 || local_138 != local_13c) && ((uVar15 != 0 || (iVar7 != 0)))) {
        iVar7 = 0;
        uVar15 = 0;
        FUN_10023d68(extraout_x14_00 & 0xffffffff,0,&local_12c,&local_138);
        FUN_10023d68(extraout_x13_02 & 0xffffffff,extraout_x1_01 & 0xffffffff,&local_140,&local_13c)
        ;
        uVar13 = extraout_w11_05;
        uVar11 = extraout_w12_02;
      }
      piVar21 = local_140;
      if (uVar13 < uVar11) {
        uVar11 = uVar13;
      }
      uVar13 = 0;
      piVar16 = (int *)0x1;
      if (param_3[-5] != 0) {
        local_140 = (int *)0x1;
        local_10c = local_13c;
        local_108 = piVar21;
        local_104 = (int *)((1 << (ulonglong)(uVar15 & 0x1f)) + -1);
        do {
          piVar16 = local_140;
          if (local_140 == (int *)0x0) break;
          piVar21 = (int *)(param_2[-0xf] + uVar13 * 0x10);
          iVar8 = piVar21[3] >> (uVar15 & 0x1f);
          if ((piVar21[3] & (uint)local_104) != 0) {
            iVar8 = iVar8 + 1;
          }
          iVar20 = piVar21[2] >> (uVar15 & 0x1f);
          if ((piVar21[2] & (uint)local_104) != 0) {
            iVar20 = iVar20 + 1;
          }
          (*(code *)PTR_FUN_10191270)
                    (local_90,*piVar21 >> (uVar15 & 0x1f),piVar21[1] >> (uVar15 & 0x1f),iVar20,iVar8
                    );
          local_58 = 0;
          piStack_50 = local_108;
          piStack_4c = local_10c;
          iVar8 = (*(code *)PTR_FUN_1019120c)(local_90,local_90,&local_58);
          if (iVar8 != 0) {
            uVar18 = 0;
            if (uVar11 != 0) {
              piVar21 = param_3 + -0x10;
              local_13c = param_3;
              do {
                iVar8 = uVar18 + uVar13 * 0x10;
                FUN_1001fbc0(*(undefined4 *)(*piVar21 + (iVar8 + iVar7) * 4),
                             *(undefined4 *)(param_2[-0x10] + (iVar8 + uVar15) * 4));
                uVar18 = uVar18 + 1;
                param_3 = local_13c;
              } while (uVar18 < uVar11);
            }
            iVar8 = *(int *)(param_2[-0x10] + (uVar15 + uVar13 * 0x10) * 4);
            local_11c = param_3 + -0x10;
            local_138 = *(int **)(*local_11c + (iVar7 + uVar13 * 0x10) * 4);
            uVar10 = *(undefined4 *)(iVar8 + 0x28);
            local_114 = (undefined4 *)(*(int *)(iVar8 + 4) + 0x50);
            local_118 = (undefined4 *)(local_138[1] + 0x50);
            local_110 = FUN_100037c0(uVar10);
            FUN_10003710(uVar10);
            uVar9 = FUN_10042250(*local_118,*local_114,param_3[-0xe],uVar13,uVar13,uVar15,iVar7,
                                 uVar11,*(undefined4 *)(iVar8 + 0x50));
            piVar21 = local_11c;
            uVar18 = 0;
            local_140 = (int *)(uVar9 & 0xff & (uint)local_140);
            if (uVar11 != 0) {
              do {
                FUN_1001fcf0(*(undefined4 *)(*piVar21 + (uVar18 + uVar13 * 0x10 + iVar7) * 4));
                uVar18 = uVar18 + 1;
              } while (uVar18 < uVar11);
            }
          }
          (*(code *)PTR_FUN_10191274)(param_2[-0xf] + uVar13 * 0x10);
          uVar13 = uVar13 + 1;
          piVar16 = local_140;
        } while (uVar13 < (uint)param_3[-5]);
      }
    }
  }
  else {
    if (iVar8 == 4) {
      if (((param_3[-8] == param_2[-8]) && (param_3[-6] == 0)) && (param_2[-6] == 2)) {
        local_140 = (int *)0x0;
        local_13c = (int *)0x0;
        local_138 = (int *)0x0;
        local_134 = (int *)0x0;
        uVar4 = *(ushort *)(param_2 + -0x26);
        local_130 = (int *)0x0;
        local_12c = (int *)0x0;
        local_120 = (int *)(uint)*(ushort *)(param_3 + -0x26);
        piVar14 = (int *)(uint)uVar4;
        piVar16 = (int *)((int)piVar14 - (int)local_120);
        local_124 = (int *)(uint)uVar4;
        if (piVar14 < local_120) {
          piVar16 = (int *)0x0;
        }
        puVar22 = (undefined4 *)((uint)*(ushort *)(param_3 + -0x26) - (int)local_124);
        if (piVar14 >= local_120) {
          puVar22 = (undefined4 *)0x0;
        }
        piVar14 = param_3 + -0x32;
        FUN_10025500(param_2 + -0x32,piVar16,&local_140,&local_134,&local_130);
        FUN_10025500(piVar14,puVar22,&local_138,&local_12c,&local_13c);
        if (((local_140 != local_138 || local_134 != local_12c) || local_130 != local_13c) &&
           ((piVar16 != (int *)0x0 || (puVar22 != (undefined4 *)0x0)))) {
          puVar22 = (undefined4 *)0x0;
          piVar16 = (int *)0x0;
          FUN_10025500(extraout_x12 & 0xffffffff,0,&local_140,&local_134,&local_130);
          FUN_10025500(piVar14,extraout_x1_00 & 0xffffffff,&local_138,&local_12c,&local_13c);
        }
        local_c0 = 0;
        local_b4 = *(undefined8 *)(param_3 + -0xc);
        local_ac = param_3[-10];
        local_b8 = 0;
        if ((param_3[-0xc] < 1 || param_3[-0xb] < 1) || local_ac < 1) {
          local_ac = 0;
          local_b4 = 0;
        }
        local_d8 = *(undefined8 *)(param_2 + -0x14);
        local_d0 = *(undefined8 *)(param_2 + -0x12);
        local_c8 = *(undefined8 *)(param_2 + -0x10);
        if ((param_2[-0x11] <= param_2[-0x14] || param_2[-0x10] <= param_2[-0x13]) ||
            param_2[-0xf] <= param_2[-0x12]) {
          local_c8 = 0;
          local_d8 = 0;
          local_d0 = 0;
        }
        FUN_10025040(&local_c0,&piStack_80,&local_d8);
        pcVar6 = local_128;
        bVar5 = false;
        piVar2 = local_120;
        if (local_124 < local_120) {
          piVar2 = local_124;
        }
        piVar19 = (int *)0x1;
        if (piVar2 != (int *)0x0) {
          local_e0 = (1 << (ulonglong)((uint)piVar16 & 0x1f)) - 1;
          local_108 = (int *)0x8876086c;
          local_11c = (int *)((uint)puStack_6c & local_e0);
          local_dc = uStack_70;
          local_134 = (int *)(uStack_74 & local_e0);
          local_118 = puStack_6c;
          local_e0 = uStack_70 & local_e0;
          local_140 = (int *)0x1;
          local_e4 = uStack_74;
          local_124 = piStack_80;
          piVar17 = (int *)0x0;
          local_130 = piStack_78;
          local_12c = piStack_7c;
          local_13c = param_3;
          local_138 = param_2;
          local_120 = piVar16;
          local_114 = puVar22;
          local_10c = piVar2;
          local_104 = piVar14;
          do {
            piVar21 = local_108;
            piVar14 = local_104;
            piVar19 = local_140;
            param_2 = local_138;
            param_3 = local_13c;
            if (local_140 == (int *)0x0) break;
            local_128 = (code *)((int)piVar17 + (int)local_120);
            uVar11 = (int)local_124 >> ((uint)local_128 & 0x1f);
            uVar13 = (int)local_12c >> ((uint)local_128 & 0x1f);
            local_100 = CONCAT44(uVar13,uVar11);
            iVar7 = (int)local_130 >> ((uint)local_128 & 0x1f);
            iVar8 = (int)local_e4 >> ((uint)local_128 & 0x1f);
            if (local_134 != (int *)0x0) {
              iVar8 = iVar8 + 1;
            }
            local_f8 = CONCAT44(iVar8,iVar7);
            iVar20 = (int)local_dc >> ((uint)local_128 & 0x1f);
            if (local_e0 != 0) {
              iVar20 = iVar20 + 1;
            }
            iVar1 = (int)local_118 >> ((uint)local_128 & 0x1f);
            if (local_11c != (int *)0x0) {
              iVar1 = iVar1 + 1;
            }
            local_f0 = CONCAT44(iVar1,iVar20);
            if (((int)uVar11 < iVar8 && (int)uVar13 < iVar20) && iVar7 < iVar1) {
              if ((((int)uVar11 < iVar8) && ((int)uVar13 < iVar20)) && (iVar7 < iVar1)) {
                local_110 = (int)piVar17 + (int)local_114;
                iVar1 = local_138[(int)(local_128 + -0x24)];
                iVar3 = local_13c[local_110 + -0x24];
                if (iVar1 != 0) {
                  FUN_10041240(iVar1,*(undefined1 *)(iVar1 + 0x48));
                  uVar11 = (uint)local_100;
                  uVar13 = local_100._4_4_;
                  iVar7 = (int)local_f8;
                  iVar8 = local_f8._4_4_;
                  iVar20 = (int)local_f0;
                }
                if (*(int *)(*(int *)(iVar3 + 0x60) + 0x94) != 0) {
                  FUN_10041240(iVar3,*(undefined1 *)(iVar3 + 0x48));
                  uVar11 = (uint)local_100;
                  uVar13 = local_100._4_4_;
                  iVar7 = (int)local_f8;
                  iVar8 = local_f8._4_4_;
                  iVar20 = (int)local_f0;
                }
                uVar12 = FUN_10003910(local_13c[-8]);
                uVar15 = uVar11;
                uVar18 = uVar13;
                if ((uVar12 & 1) != 0) {
                  uVar15 = uVar11 & 0xfffffffc;
                  local_f8 = CONCAT44(iVar8 + 3,(int)local_f8) & 0xfffffffcffffffff;
                  local_f0 = CONCAT44(local_f0._4_4_,iVar20 + 3) & 0xfffffffffffffffc;
                  uVar18 = uVar13 & 0xfffffffc;
                  local_100 = CONCAT44(uVar13,uVar11) & 0xfffffffcfffffffc;
                }
                piVar21 = local_138 + -0xd;
                uVar10 = (*pcVar6)();
                uVar11 = (*extraout_w11_03)(uVar10,local_110,local_128,*extraout_w8,*piVar21,
                                            &local_100,uVar15,uVar18,iVar7);
                local_140 = (int *)(uVar11 & 0xff & (uint)local_140);
                bVar5 = true;
              }
            }
            else {
              local_f0 = 0;
              local_100 = 0;
              local_f8 = 0;
            }
            piVar17 = (int *)((int)piVar17 + 1);
            piVar21 = local_108;
            piVar14 = local_104;
            piVar19 = local_140;
            param_2 = local_138;
            param_3 = local_13c;
          } while (piVar17 < local_10c);
        }
        param_2[-0xffffffff00000014] = 0;
        param_2[-0xffffffff00000013] = 0;
        param_2[-0xffffffff00000012] = 0;
        param_2[-0xffffffff00000011] = 0;
        param_2[-0xffffffff00000010] = 0;
        param_2[-0xffffffff0000000f] = 0;
        if (bVar5) {
          iVar7 = 0;
          if (param_3[-0x2d] != 0) {
            iVar7 = param_3[-0x2d] + -0x66b4;
          }
          FUN_1000e0b0(iVar7,piVar14);
        }
        if (piVar19 != (int *)0x0) {
          piVar21 = (int *)0x0;
        }
      }
      goto LAB_100eba54;
    }
    if ((iVar8 != 5) ||
       (((*(uint *)(param_2[4] + 0x30) >> 10 & 1) != 0 &&
        ((*(uint *)(param_3[4] + 0x30) >> 10 & 1) == 0)))) goto LAB_100eba54;
    piVar16 = (int *)0x0;
    if ((param_3[-8] == param_2[-8]) && ((param_3[-6] == 0 && (param_2[-6] == 2)))) {
      local_140 = (int *)0x0;
      local_13c = (int *)0x0;
      local_134 = (int *)0x0;
      local_130 = (int *)0x0;
      uVar11 = (uint)*(ushort *)(param_3 + -0x12);
      if ((param_3[-9] & 0x400U) != 0) {
        uVar11 = 1;
      }
      uVar13 = (uint)*(ushort *)(param_2 + -0x12);
      if ((param_2[-9] & 0x400U) != 0) {
        uVar13 = 1;
      }
      uVar15 = uVar13 - uVar11;
      if (uVar13 < uVar11) {
        uVar15 = 0;
      }
      iVar7 = uVar11 - uVar13;
      if (uVar13 >= uVar11) {
        iVar7 = 0;
      }
      FUN_10023d68(param_2 + -0x1e,uVar15,&local_130,&local_134);
      FUN_10023d68(extraout_x13 & 0xffffffff,iVar7,&local_13c,&local_140);
      uVar13 = extraout_w11_01;
      uVar11 = extraout_w12;
      if ((local_130 != local_13c || local_134 != local_140) && ((uVar15 != 0 || (iVar7 != 0)))) {
        iVar7 = 0;
        uVar15 = 0;
        FUN_10023d68(extraout_x14 & 0xffffffff,0,&local_130,&local_134);
        FUN_10023d68(extraout_x13_00 & 0xffffffff,extraout_x1 & 0xffffffff,&local_13c,&local_140);
        uVar13 = extraout_w11_02;
        uVar11 = extraout_w12_00;
      }
      piVar21 = local_140;
      if (uVar13 < uVar11) {
        uVar11 = uVar13;
      }
      uVar13 = 0;
      piVar16 = (int *)0x1;
      if (param_3[-5] != 0) {
        local_140 = (int *)0x1;
        local_134 = piVar21;
        local_130 = local_13c;
        local_12c = (int *)((1 << (ulonglong)(uVar15 & 0x1f)) + -1);
        do {
          piVar16 = local_140;
          if (local_140 == (int *)0x0) break;
          piVar21 = (int *)(param_2[-0xf] + uVar13 * 0x10);
          iVar8 = piVar21[3] >> (uVar15 & 0x1f);
          if ((piVar21[3] & (uint)local_12c) != 0) {
            iVar8 = iVar8 + 1;
          }
          iVar20 = piVar21[2] >> (uVar15 & 0x1f);
          if ((piVar21[2] & (uint)local_12c) != 0) {
            iVar20 = iVar20 + 1;
          }
          (*(code *)PTR_FUN_10191270)
                    (local_a0,*piVar21 >> (uVar15 & 0x1f),piVar21[1] >> (uVar15 & 0x1f),iVar20,iVar8
                    );
          local_68 = 0;
          piStack_60 = local_130;
          piStack_5c = local_134;
          iVar8 = (*(code *)PTR_FUN_1019120c)(local_a0,local_a0,&local_68);
          if (iVar8 != 0) {
            uVar18 = 0;
            if (uVar11 != 0) {
              piVar21 = param_3 + -0x10;
              local_13c = param_3;
              do {
                iVar8 = uVar18 + uVar13 * 0x10;
                FUN_1001fbc0(*(undefined4 *)(*piVar21 + (iVar8 + iVar7) * 4),
                             *(undefined4 *)(param_2[-0x10] + (iVar8 + uVar15) * 4));
                uVar18 = uVar18 + 1;
                param_3 = local_13c;
              } while (uVar18 < uVar11);
            }
            iVar8 = *(int *)(param_2[-0x10] + (uVar15 + uVar13 * 0x10) * 4);
            local_120 = param_3 + -0x10;
            local_138 = *(int **)(*local_120 + (iVar7 + uVar13 * 0x10) * 4);
            uVar10 = *(undefined4 *)(iVar8 + 0x28);
            local_128 = (code *)(*(int *)(iVar8 + 4) + 0x50);
            local_124 = (int *)(local_138[1] + 0x50);
            local_13c = (int *)FUN_100037c0(uVar10);
            FUN_10003710(uVar10);
            uVar9 = FUN_10042250(*local_124,*(undefined4 *)local_128,param_3[-0xe],uVar13,uVar13,
                                 uVar15,iVar7,uVar11,*(undefined4 *)(iVar8 + 0x50));
            piVar21 = local_120;
            uVar18 = 0;
            local_140 = (int *)(uVar9 & 0xff & (uint)local_140);
            if (uVar11 != 0) {
              do {
                FUN_1001fcf0(*(undefined4 *)(*piVar21 + (uVar18 + uVar13 * 0x10 + iVar7) * 4));
                uVar18 = uVar18 + 1;
              } while (uVar18 < uVar11);
            }
          }
          (*(code *)PTR_FUN_10191274)(param_2[-0xf] + uVar13 * 0x10);
          uVar13 = uVar13 + 1;
          piVar16 = local_140;
        } while (uVar13 < (uint)param_3[-5]);
      }
    }
  }
  piVar21 = (int *)0x8876086c;
  if (piVar16 != (int *)0x0) {
    piVar21 = (int *)0x0;
  }
LAB_100eba54:
  if (local_e8 == 0) {
    *(undefined4 *)(DAT_1019ac54 + 0x1c) = 0;
  }
  else {
    (*(code *)PTR_FUN_101910c4)(DAT_1019ac54);
  }
  return piVar21;
}

