/*
 * FUN_10048c98 at 10048c98
 * undefined FUN_10048c98(void)
 * Address ranges: 10048c98-10049a6f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_10048c98(int param_1,undefined4 param_2)

{
  bool bVar1;
  int *piVar2;
  ulonglong *puVar3;
  int *piVar4;
  uint *puVar5;
  uint uVar6;
  bool bVar7;
  bool bVar8;
  char cVar9;
  undefined4 uVar10;
  int iVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  ulonglong uVar14;
  ulonglong extraout_x1;
  ulonglong extraout_x1_00;
  undefined4 *puVar15;
  uint uVar16;
  ulonglong uVar17;
  undefined4 *extraout_w8;
  undefined4 *extraout_w8_00;
  undefined4 *extraout_w8_01;
  undefined4 *extraout_w8_02;
  undefined4 *extraout_w8_03;
  undefined4 *extraout_w9;
  undefined4 *extraout_w10;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  code *extraout_w11_03;
  code *extraout_w11_04;
  code *extraout_w11_05;
  code *extraout_w11_06;
  code *extraout_w11_07;
  code *extraout_w11_08;
  code *extraout_w11_09;
  ulonglong extraout_x11;
  ulonglong extraout_x11_00;
  int extraout_w12;
  ulonglong extraout_x12;
  ulonglong extraout_x12_00;
  uint uVar18;
  int iVar19;
  uint uVar20;
  uint uVar21;
  code *pcVar22;
  undefined1 auVar23 [16];
  uint local_148;
  uint local_13c;
  uint local_138;
  uint local_134;
  int local_128;
  uint local_120;
  int local_114;
  int local_108;
  int iStack_104;
  int local_100;
  int iStack_fc;
  uint local_f8;
  uint *local_f4;
  uint *local_f0;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined4 local_d0;
  uint local_cc;
  uint local_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  ulonglong local_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined4 local_48;
  
  pcVar22 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  piVar2 = (int *)(param_1 + 4);
  iVar11 = *piVar2;
  if (iVar11 == 0) {
    return 0;
  }
  puVar3 = (ulonglong *)(param_1 + 0x150);
  local_f0 = (uint *)(param_1 + 0x1b8);
  uVar21 = *local_f0;
  uVar18 = 1;
  if ((uVar21 >> 9 & 1) == 0) {
    uVar20 = uVar21 & 0x1000;
    if (uVar20 == 0) {
      uVar20 = 0;
    }
    else if ((uVar21 >> 3 & 1) != 0) {
      uVar18 = *(uint *)(param_1 + 0x168);
    }
  }
  else {
    if ((uVar21 & 0x18) != 0) {
      uVar18 = *(int *)(param_1 + 0x164) + 1;
    }
    uVar20 = uVar21 & 0x1000;
  }
  bVar1 = 1 < *(int *)(DAT_100cd0c0 + 0x7e0) - 2U;
  bVar7 = uVar20 == 0;
  bVar8 = uVar18 != 1;
  if ((uVar21 >> 3 & 1) == 0) {
    if (*(int *)(iVar11 + 0x50) == 0) {
      uVar18 = *(uint *)(iVar11 + 0x4c);
      FUN_1003e998(*(undefined4 *)(param_1 + 0xfc),&local_108);
      if (((uVar21 & 0x210) == 0) || ((local_108 == iStack_104 && (local_100 == iStack_fc)))) {
        iVar19 = 0;
      }
      else {
        iVar19 = 1;
      }
      if ((uVar21 & 0x22001) == 0 && iVar19 == 0) {
        if ((bVar1 || bVar7) || bVar8) {
          uVar14 = 1;
        }
        else {
          uVar21 = 0;
          uVar20 = *(uint *)(param_1 + 0x15c);
          if (*(uint *)(param_1 + 0x15c) < *(uint *)(param_1 + 0x158)) {
            uVar20 = *(uint *)(param_1 + 0x158);
          }
          if (uVar20 == 0) {
            uVar20 = 1;
          }
          if (uVar20 != 0) {
            uVar14 = (ulonglong)uVar20;
            do {
              uVar21 = uVar21 + 1;
              uVar14 = uVar14 >> 1;
            } while ((int)uVar14 != 0);
          }
          uVar14 = (ulonglong)uVar21;
        }
        FUN_10055400(puVar3);
        pcVar22 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
        (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
        iVar11 = (*extraout_w11_06)(uVar18,*(undefined4 *)(param_1 + 0x15c),
                                    *(undefined4 *)(param_1 + 0x158),*extraout_w8_02,
                                    uVar14 & 0xffffffff);
LAB_10049944:
        iVar19 = 0;
        if (iVar11 != 0) {
LAB_1004994c:
          iVar19 = iVar11;
          if ((*(uint *)(param_1 + 0x19c) >> 2 & 1) == 0) {
            (*pcVar22)();
            (*extraout_w11_09)(0,0,uVar18,0,0,iVar19,0);
          }
        }
      }
      else {
        uVar13 = FUN_10055400(puVar3);
        FUN_10053fa0(param_1,&local_e0,*extraout_w9,*extraout_w10,uVar13,&local_108,iVar19);
        uVar14 = (ulonglong)local_e0._4_4_;
        *(uint *)(iVar11 + 200) = *(uint *)(iVar11 + 200) & 0xfffffffe | uStack_d8._4_1_ & 1;
        if ((bVar1 || bVar7) || bVar8) {
          uVar17 = 1;
        }
        else {
          if ((uint)local_e0 < local_e0._4_4_) {
            local_e0._0_4_ = local_e0._4_4_;
          }
          uVar21 = 0;
          if ((uint)local_e0 == 0) {
            local_e0._0_4_ = 1;
          }
          if ((uint)local_e0 != 0) {
            uVar17 = (ulonglong)(uint)local_e0;
            do {
              uVar21 = uVar21 + 1;
              uVar17 = uVar17 >> 1;
            } while ((int)uVar17 != 0);
          }
          uVar17 = (ulonglong)uVar21;
        }
        FUN_10055400(puVar3);
        pcVar22 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
        uVar13 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
        iVar11 = (*extraout_w11_07)(uVar18,extraout_x1_00 & 0xffffffff,uVar14 & 0xffffffff,
                                    *(undefined4 *)(param_1 + 0x15c),
                                    *(undefined4 *)(param_1 + 0x158),uStack_d8 & 0xffffffff,
                                    *extraout_w8_03,uVar17 & 0xffffffff,uVar13);
        if (iVar19 == 0) goto LAB_10049944;
        iVar19 = 0;
        if (iVar11 != 0) {
          (*pcVar22)();
          (*extraout_w11_08)(iVar11);
          goto LAB_1004994c;
        }
      }
      *(int *)(*piVar2 + 0x50) = iVar19;
    }
    if (*(int *)(*piVar2 + 0x50) != 0) {
      if (*(int *)(*piVar2 + 0xcc) == 0) {
        FUN_10053890(puVar3);
        FUN_10053830(extraout_x12_00 & 0xffffffff);
        uVar13 = FUN_10054fb0(param_1);
        FUN_10006fa8(extraout_x11_00 & 0xffffffff,*(undefined4 *)(param_1 + 0x15c),
                     *(undefined4 *)(param_1 + 0x158),*(undefined4 *)(param_1 + 0x1a4),uVar13);
      }
      FUN_10052780(param_1,0);
      iVar11 = 1;
      goto LAB_1004963c;
    }
  }
  else {
    local_148 = 0;
    uStack_b8 = *(undefined8 *)(param_1 + 0x158);
    local_c0 = *puVar3;
    local_a8 = *(ulonglong *)(param_1 + 0x168);
    uStack_b0 = *(undefined8 *)(param_1 + 0x160);
    local_50 = *(undefined8 *)(param_1 + 0x1c0);
    uStack_98 = *(undefined8 *)(param_1 + 0x178);
    local_a0 = *(undefined8 *)(param_1 + 0x170);
    uStack_88 = *(undefined8 *)(param_1 + 0x188);
    uStack_90 = *(undefined8 *)(param_1 + 0x180);
    uStack_78 = *(undefined8 *)(param_1 + 0x198);
    local_80 = *(undefined8 *)(param_1 + 400);
    uStack_68 = *(undefined8 *)(param_1 + 0x1a8);
    uStack_70 = *(undefined8 *)(param_1 + 0x1a0);
    uStack_58 = *(ulonglong *)(param_1 + 0x1b8);
    local_60 = *(undefined8 *)(param_1 + 0x1b0);
    local_48 = *(undefined4 *)(param_1 + 0x1c8);
    local_128 = param_1;
    if (uVar18 != 0) {
      uVar20 = *(uint *)(iVar11 + 0x4c);
      uVar13 = *(undefined4 *)(iVar11 + 0x70);
      uStack_58._4_4_ = (uint)(uStack_58 >> 0x20);
      local_c0._4_4_ = (uint)(local_c0 >> 0x20);
      local_148 = 0;
      local_114 = 0;
      local_13c = (uint)uStack_58;
      local_138 = (uint)uStack_b8;
      local_120 = local_c0._4_4_;
      local_f8 = uStack_58._4_4_;
      local_c8 = (uint)((*(uint *)(param_1 + 0x1bc) & 0x20010) != 0);
      uStack_b8._4_4_ = (uint)((ulonglong)uStack_b8 >> 0x20);
      local_cc = (uint)((uVar21 & 0x800) != 0);
      local_134 = uStack_b8._4_4_;
      local_f4 = (uint *)(param_1 + 0x1bc);
      local_d0 = param_2;
      do {
        if ((local_13c >> 0xc & 1) != 0) {
          if (local_148 == 0) {
LAB_10048ee8:
            if (local_148 == 0) goto LAB_100490b0;
          }
          else {
            local_a8 = local_a8 & 0xffffffff00000000;
            uVar21 = local_13c & 0xfffdfff7;
            uStack_58 = CONCAT44(uStack_58._4_4_,local_13c) & 0xfffffffffffdfff7;
            local_134 = local_134 >> 1;
            if (local_134 == 0) {
              local_134 = 1;
            }
            local_138 = local_138 >> 1;
            if (local_138 == 0) {
              local_138 = 1;
            }
            uStack_b8 = CONCAT44(local_134,local_138);
            local_13c = uVar21;
            if ((*local_f4 >> 9 & 1) == 0) {
              uVar10 = (*pcVar22)();
              cVar9 = (*extraout_w11)(uVar10);
              if (cVar9 != '\0') goto LAB_10048ee8;
            }
            uStack_58 = CONCAT44(local_f8,(uint)uStack_58) | 0x1000000000000;
            local_f8 = local_f8 | 0x10000;
          }
LAB_10048f38:
          uVar21 = local_148;
          if ((local_13c & 0x1000) == 0) {
            uVar21 = 0;
          }
          if (uVar21 == 0) {
            uVar10 = 0;
          }
          else {
            uVar10 = *(undefined4 *)(*(int *)(local_128 + 4) + 0x50);
          }
          iVar11 = FUN_10039180(*(undefined4 *)(param_1 + 0x100),*(undefined4 *)(param_1 + 0xf8),0,
                                uVar20,*(int *)(param_1 + 0xfc),uVar10,
                                &DAT_100cd2cc + *(int *)(*(int *)(param_1 + 0xfc) + 0x11c) * 0x46,
                                &local_c0,*(undefined4 *)(local_128 + 0x1cc));
          uVar10 = local_d0;
          piVar4 = (int *)(local_128 + 0x110);
          *piVar4 = iVar11;
          if (iVar11 != 0) {
            auVar23 = FUN_10048c98(iVar11,local_d0);
            if ((auVar23._0_8_ & 1) != 0) {
              uVar12 = (*pcVar22)(*piVar4,auVar23._8_8_,local_128 + 0x114);
              iVar11 = (*extraout_w11_00)(uVar12,uVar10);
              if (-1 < iVar11) {
                *(int *)(*piVar4 + 0x10c) = local_128;
                *(undefined1 *)(*piVar4 + 0x32) = 1;
                local_128 = *piVar4;
                *(uint *)(local_128 + 0x1b8) = *(uint *)(local_128 + 0x1b8) | 8;
                goto LAB_10049584;
              }
              FUN_10049a78(*piVar4);
            }
            iVar11 = *piVar4;
            if (iVar11 != 0) {
              FUN_10048be0(iVar11);
              FUN_1009ecc0(iVar11,0x1e8);
            }
            *piVar4 = 0;
          }
          goto joined_r0x100495f4;
        }
        uVar21 = local_13c & 0xffff7dc3;
        if (local_148 != 0) {
          local_c0 = CONCAT44(local_120,(undefined4)local_c0) & 0xffffffdfffffffff;
          if (local_148 == 1) {
            local_13c = uVar21 | 0x14;
          }
          else {
            local_13c = uVar21 | 0x10;
          }
          uStack_58 = CONCAT44(uStack_58._4_4_,local_13c);
          local_120 = local_120 & 0xffffffdf;
          goto LAB_10048f38;
        }
        local_114 = 1;
        uStack_58 = CONCAT44(uStack_58._4_4_,local_13c) & 0xffffffffffff7dc3 | 0x8238;
        local_13c = uVar21 | 0x8238;
LAB_100490b0:
        *(undefined8 *)(param_1 + 0x158) = uStack_b8;
        *puVar3 = local_c0;
        *(ulonglong *)(param_1 + 0x168) = local_a8;
        *(undefined8 *)(param_1 + 0x160) = uStack_b0;
        *(undefined8 *)(param_1 + 0x178) = uStack_98;
        *(undefined8 *)(param_1 + 0x170) = local_a0;
        *(undefined8 *)(param_1 + 0x188) = uStack_88;
        *(undefined8 *)(param_1 + 0x180) = uStack_90;
        *(undefined8 *)(param_1 + 0x198) = uStack_78;
        *(undefined8 *)(param_1 + 400) = local_80;
        *(undefined8 *)(param_1 + 0x1a8) = uStack_68;
        *(undefined8 *)(param_1 + 0x1a0) = uStack_70;
        *(ulonglong *)(param_1 + 0x1b8) = uStack_58;
        *(undefined8 *)(param_1 + 0x1b0) = local_60;
        *(undefined8 *)(param_1 + 0x1c0) = local_50;
        *(undefined4 *)(param_1 + 0x1c8) = local_48;
        uVar21 = *(uint *)(*piVar2 + 200);
        *(uint *)(*piVar2 + 200) = (uVar21 ^ local_114 << 1) & 2 ^ uVar21;
        if ((*(uint *)(param_1 + 0x154) >> 0x11 & 1) == 0) {
          uVar21 = 1;
        }
        else {
          uVar21 = *(uint *)(param_1 + 0x168);
        }
        iVar11 = *piVar2;
        if (*(int *)(iVar11 + 0x50) == 0) {
          FUN_1003e998(*(undefined4 *)(param_1 + 0xfc),&local_108);
          if (((*local_f0 >> 9 & 1) == 0) || ((local_108 == iStack_104 && (local_100 == iStack_fc)))
             ) {
            iVar19 = 0;
          }
          else {
            iVar19 = 1;
          }
          if ((*local_f0 & 0x2001) == 0 && iVar19 == 0) {
            uVar16 = uVar21;
            if ((!bVar1 && !bVar7) && !bVar8) {
              uVar16 = 0;
              uVar6 = local_134;
              if (local_134 < local_138) {
                uVar6 = local_138;
              }
              if (uVar6 == 0) {
                uVar6 = 1;
              }
              if (uVar6 != 0) {
                uVar14 = (ulonglong)uVar6;
                do {
                  uVar16 = uVar16 + 1;
                  uVar14 = uVar14 >> 1;
                } while ((int)uVar14 != 0);
              }
            }
            uVar14 = (ulonglong)uVar16;
            uVar17 = (ulonglong)uVar20;
            FUN_10055400(puVar3);
            puVar15 = (undefined4 *)(param_1 + 0x1cc);
            (*pcVar22)();
            iVar11 = (*extraout_w11_01)(uVar17 & 0xffffffff,local_134,local_138,*puVar15,
                                        uVar14 & 0xffffffff);
          }
          else {
            uVar10 = FUN_10055400(puVar3);
            FUN_10053fa0(param_1,&local_e0,local_134,local_138,uVar10,&local_108,iVar19);
            puVar5 = (uint *)(iVar11 + 200);
            uVar14 = (ulonglong)local_e0._4_4_;
            *puVar5 = *puVar5 & 0xfffffffe | uStack_d8._4_1_ & 1;
            uVar16 = uVar21;
            if ((!bVar1 && !bVar7) && !bVar8) {
              uVar6 = (uint)local_e0;
              if ((uint)local_e0 < local_e0._4_4_) {
                uVar6 = local_e0._4_4_;
              }
              uVar16 = 0;
              if (uVar6 == 0) {
                uVar6 = 1;
              }
              if (uVar6 != 0) {
                uVar17 = (ulonglong)uVar6;
                do {
                  uVar16 = uVar16 + 1;
                  uVar17 = uVar17 >> 1;
                } while ((int)uVar17 != 0);
              }
            }
            uVar17 = (ulonglong)uVar16;
            FUN_10055400(puVar3);
            uVar10 = (*pcVar22)();
            iVar11 = (*extraout_w11_02)(uVar20,extraout_x1 & 0xffffffff,uVar14 & 0xffffffff,
                                        local_134,local_138,uStack_d8 & 0xffffffff,*extraout_w8,
                                        uVar17 & 0xffffffff,uVar10);
            if ((iVar19 != 0) && (iVar11 != 0)) {
              (*pcVar22)();
              (*extraout_w11_03)(iVar11);
            }
          }
          *(int *)(*piVar2 + 0x50) = iVar11;
        }
        if (*(int *)(*piVar2 + 0x50) == 0) goto joined_r0x100495f4;
        if (*(int *)(*piVar2 + 0xcc) == 0) {
          FUN_10053830(puVar3);
          FUN_10053890(extraout_x12 & 0xffffffff);
          uVar10 = FUN_10054fb0(param_1);
          FUN_10006fa8(extraout_x11 & 0xffffffff,*(undefined4 *)(extraout_w12 + 0x15c),
                       *(undefined4 *)(extraout_w12 + 0x158),*(undefined4 *)(extraout_w12 + 0x1a4),
                       uVar10);
        }
        puVar5 = local_f4;
        uVar16 = *local_f4;
        FUN_10052780(param_1,0);
        if ((*(uint *)(param_1 + 0x154) & 0x800) == 0 && (uVar16 & 0x200) == 0) {
          if (((*(uint *)(param_1 + 0x19c) >> 2 & 1) == 0) && (uVar16 = 0, uVar21 != 0)) {
            do {
              (*pcVar22)();
              (*extraout_w11_04)(0,0,uVar20,uVar16,uVar13,*extraout_w8_00,0);
              uVar16 = uVar16 + 1;
            } while (uVar16 < uVar21);
          }
        }
        else if (((((uVar16 & 0x200) != 0) && ((*(uint *)(param_1 + 0x19c) >> 2 & 1) == 0)) &&
                 ((*puVar5 & 0xfc00) == 0)) && (uVar16 = 0, uVar21 != 0)) {
          do {
            (*pcVar22)();
            (*extraout_w11_05)(0,0,uVar20,uVar16,uVar13,*extraout_w8_01,
                               *(undefined4 *)(param_1 + 0x178));
            uVar16 = uVar16 + 1;
          } while (uVar16 < uVar21);
        }
LAB_10049584:
        local_148 = local_148 + 1;
      } while (local_148 < uVar18);
    }
    iVar11 = 1;
    if (local_148 == uVar18) goto LAB_1004963c;
joined_r0x100495f4:
    for (; local_128 != 0; local_128 = *(int *)(local_128 + 0x10c)) {
      iVar11 = *(int *)(local_128 + 0x110);
      if (iVar11 != 0) {
        FUN_10049a78(iVar11);
        iVar11 = *(int *)(local_128 + 0x110);
        if (iVar11 != 0) {
          FUN_10048be0(iVar11);
          FUN_1009ecc0(iVar11,0x1e8);
        }
      }
    }
  }
  iVar11 = 0;
LAB_1004963c:
  if (*(int *)(*piVar2 + 0xcc) == 0) {
    FUN_10054cd0(param_1);
    FUN_10053560(param_1);
  }
  if ((*local_f0 >> 9 & 1) != 0) {
    iVar19 = *(int *)(param_1 + 0xfc);
    if (((*(uint *)(iVar19 + 0x104) >> 4 & 1) == 0) &&
       (uVar14 = FUN_10005eb8(iVar19 + 0x10), (uVar14 & 1) == 0)) {
      iVar19 = *(int *)(*(int *)(param_1 + 0xfc) + 0x11c) * 0x230;
      uStack_d8 = *(undefined8 *)(iVar19 + 0x100cd318);
      local_e0 = *(undefined8 *)(&DAT_100cd310 + iVar19);
      FUN_1004e910(param_1,&local_108,param_1,&local_e0);
    }
  }
  if (iVar11 != 0) {
    *(int *)(*piVar2 + 0xcc) = *(int *)(*piVar2 + 0xcc) + 1;
  }
  return iVar11;
}

