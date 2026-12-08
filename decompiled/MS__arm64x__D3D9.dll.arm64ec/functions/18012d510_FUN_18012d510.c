/*
 * FUN_18012d510 at 18012d510
 * undefined FUN_18012d510(void)
 * Address ranges: 18012d510-18012e807
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Type propagation algorithm not settling */

undefined8
FUN_18012d510(longlong param_1,ulonglong param_2,undefined8 *param_3,longlong param_4,uint param_5,
             ulonglong param_6,longlong *param_7,undefined1 *param_8)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  undefined *puVar7;
  longlong lVar8;
  code *pcVar9;
  bool bVar10;
  char cVar11;
  char cVar12;
  byte bVar13;
  undefined4 uVar14;
  uint uVar15;
  int iVar16;
  undefined4 uVar17;
  int iVar18;
  int iVar19;
  ulonglong uVar20;
  longlong lVar21;
  undefined8 uVar22;
  ulonglong uVar23;
  ulonglong uVar24;
  uint uVar25;
  undefined8 extraout_x1;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  code *extraout_x11;
  code *extraout_x11_00;
  code *extraout_x11_01;
  code *extraout_x11_02;
  code *extraout_x11_03;
  code *extraout_x11_04;
  code *extraout_x11_05;
  code *extraout_x11_06;
  code *extraout_x11_07;
  code *extraout_x11_08;
  code *extraout_x11_09;
  code *extraout_x11_10;
  code *extraout_x11_11;
  code *extraout_x11_12;
  code *extraout_x11_13;
  code *extraout_x11_14;
  code *extraout_x11_15;
  code *extraout_x11_16;
  code *extraout_x11_17;
  code *extraout_x11_18;
  code *extraout_x11_19;
  code *extraout_x11_20;
  code *extraout_x11_21;
  code *extraout_x11_22;
  code *extraout_x11_23;
  code *extraout_x11_24;
  code *extraout_x11_25;
  code *extraout_x11_26;
  code *extraout_x11_27;
  code *extraout_x11_28;
  code *extraout_x11_29;
  code *extraout_x11_30;
  code *extraout_x11_31;
  longlong *plVar30;
  ulonglong uVar31;
  longlong lVar32;
  uint local_100;
  uint local_fc;
  undefined8 local_f0;
  undefined8 uStack_e8;
  uint local_e0;
  int iStack_dc;
  longlong local_d8;
  undefined8 local_d0;
  ulonglong local_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  int local_b0;
  int iStack_ac;
  uint local_a8;
  uint local_a4;
  int local_a0;
  int local_9c;
  uint local_88;
  uint local_84;
  int local_80;
  int local_7c;
  undefined1 *local_78;
  undefined4 local_70;
  undefined8 local_6c;
  undefined8 uStack_64;
  undefined8 uStack_5c;
  undefined8 uStack_54;
  undefined4 local_4c;
  
  puVar7 = __hybrid_os_arm64x_dispatch_icall;
  local_e0 = param_5 - 0x46;
  local_fc = param_5;
  local_d8 = param_4;
  local_d0 = param_2;
  local_c8 = param_6;
  local_78 = param_8;
  if (local_e0 < 2) {
    if ((param_3[6] == 0) && (uVar20 = FUN_18012f2e8(0), (uVar20 & 1) != 0)) {
      uVar27 = 0;
      (*(code *)puVar7)(0x180225000);
      lVar21 = (*extraout_x11)(param_1);
      (*(code *)puVar7)(0x180225000);
      uVar20 = (*extraout_x11_00)(param_1);
      if ((lVar21 != 0) && ((&DAT_18024e860)[(uVar20 & 0xffffffff) * 0x4b] != 0)) {
        uVar22 = (*(code *)puVar7)(0x180225000);
        lVar21 = (*extraout_x11_01)(uVar22,lVar21,0,0,4,2,2,0,0,0);
        if (lVar21 != 0) {
          iVar19 = 0;
          (*(code *)puVar7)(0x180225000);
          cVar11 = (*extraout_x11_02)();
          if (cVar11 != '\0') {
            (*(code *)puVar7)(0x180225000);
            cVar11 = (*extraout_x11_03)(lVar21);
            iVar19 = 1;
            if (cVar11 != '\0') {
              iVar19 = 2;
            }
          }
          (*(code *)puVar7)(0x180225000);
          (*extraout_x11_04)(lVar21);
          if (iVar19 != 1) {
            if (iVar19 == 2) {
              uVar27 = 3;
            }
            goto LAB_18012d6cc;
          }
        }
        uVar27 = 0x207;
        if (*(char *)(param_1 + 0x41) == '\0') {
          uVar27 = 0x204;
        }
      }
LAB_18012d6cc:
      *(uint *)(param_7 + 4) = *(uint *)(param_7 + 4) | uVar27;
      FUN_18012f3a0();
    }
  }
  else {
    if (param_5 == 0x14) {
      return 1;
    }
    if (param_5 == 0x216) {
      *(undefined1 *)((longlong)param_3 + 0x54) = 1;
    }
  }
  (*(code *)puVar7)(0x180225000);
  cVar11 = (*extraout_x11_05)(param_1);
  uVar27 = local_fc;
  if (*(char *)(DAT_18024d948 + 0x882) == '\0') {
    if (local_fc == 0x113 && local_c8 == 0xaaaa) {
      uVar20 = FUN_18012f2e8(0);
      if ((uVar20 & 1) == 0) goto LAB_18012da4c;
      (*(code *)puVar7)(0x180225000);
      cVar12 = (*extraout_x11_10)(param_1);
      uVar27 = 0;
      if (cVar12 != '\0') {
        local_e0 = FUN_18012ec20(param_1,extraout_x1,0);
        *(byte *)(local_d0 + 0x820) = (byte)local_e0 ^ 1;
        (*(code *)puVar7)(0x180225000);
        lVar21 = (*extraout_x11_11)(param_1);
        (*(code *)puVar7)(0x180225000);
        uVar20 = (*extraout_x11_12)(param_1);
        if ((lVar21 != 0) && ((&DAT_18024e860)[(uVar20 & 0xffffffff) * 0x4b] != 0)) {
          uVar22 = (*(code *)puVar7)(0x180225000);
          lVar21 = (*extraout_x11_13)(uVar22,lVar21,0,0,4,2,2,0,0,0);
          if (lVar21 != 0) {
            (*(code *)puVar7)(0x180225000);
            (*extraout_x11_14)();
            (*(code *)puVar7)(0x180225000);
            (*extraout_x11_15)(lVar21);
          }
        }
        if (*(longlong *)(DAT_18024d948 + 0x3b0) != 0) {
          thunk_FUN_180224068(*(longlong *)(DAT_18024d948 + 0x3b0),0x408,0,0);
        }
        uVar27 = local_e0;
        if (*(char *)(local_d0 + 0x820) != '\0') {
          FUN_180220988(local_d0,local_d8,param_3,1);
          uVar27 = local_e0;
        }
      }
      if (((cVar11 == '\0') || (cVar12 == '\0')) || (*(char *)((longlong)param_3 + 0x55) == '\0')) {
        iVar19 = 0;
      }
      else {
        iVar19 = 1;
      }
LAB_18012da38:
      FUN_18012ed68(param_1,iVar19,uVar27);
      FUN_18012efc0(param_1);
LAB_18012da48:
      FUN_18012f3a0();
LAB_18012da4c:
      bVar10 = true;
      goto LAB_18012dca4;
    }
    if (cVar11 == '\0') {
LAB_18012e028:
      if ((local_fc != 0x104 || local_c8 != 0xd) || (((uint)param_7 >> 0x1d & 1) == 0))
      goto LAB_18012dca0;
      uVar20 = FUN_18012f2e8(1);
      if ((uVar20 & 1) == 0) {
        thunk_FUN_180224068(local_d8,0x400,0x44454745,1);
      }
      else {
        (*(code *)puVar7)(0x180225000);
        uVar14 = (*extraout_x11_19)(param_1,local_d8);
        FUN_18012e980(param_1,uVar14);
        FUN_18012f3a0();
      }
      (*(code *)puVar7)(0x180225000);
      (*extraout_x11_20)(param_1,local_d8);
      goto LAB_18012da4c;
    }
    if (((local_fc - 0xa1 < 6) ||
        ((local_fc - 0x216 < 0x1d &&
         ((0x18000001U >> (ulonglong)(local_fc - 0x216 & 0x1f) & 1) != 0)))) ||
       ((local_fc < 6 && ((0x28U >> (ulonglong)(local_fc & 0x1f) & 1) != 0)))) {
LAB_18012e00c:
      uVar22 = thunk_FUN_180224194(local_d8,local_fc,local_c8,param_7);
    }
    else {
      if ((local_fc < 0x1d) && ((0x10000040U >> (ulonglong)(local_fc & 0x1f) & 1) != 0)) {
        uVar20 = FUN_18012f2e8(5);
        if ((uVar20 & 1) != 0) {
          (*(code *)puVar7)(0x180225000);
          cVar11 = (*extraout_x11_16)(param_1);
          if ((cVar11 == '\0') || (*(char *)((longlong)param_3 + 0x55) == '\0')) {
            uVar22 = 0;
          }
          else {
            uVar22 = 1;
          }
          uVar14 = FUN_18012ec20(param_1);
          FUN_18012ed68(param_1,uVar22,uVar14);
          goto LAB_18012dc9c;
        }
        goto LAB_18012dca0;
      }
      if (local_e0 < 2) goto LAB_18012e00c;
      if (local_fc != 0x214) goto LAB_18012e028;
      uStack_e8 = param_7[1];
      local_f0 = (uint *)*param_7;
      if (*(char *)(local_d0 + 0x821) != '\0') {
        local_e0 = 0;
        local_100 = 0;
        uVar22 = (*(code *)puVar7)(0x180225000);
        (*extraout_x11_18)(uVar22,&local_e0,&local_100);
        lVar21 = local_d8;
        if ((local_e0 != 0) && (local_100 != 0)) {
          local_c0 = 0;
          local_b8 = 0;
          uVar14 = thunk_FUN_18022402c(local_d8,0xfffffff0);
          uVar17 = thunk_FUN_18022402c(lVar21,0xffffffec);
          thunk_FUN_1802244c8(&local_c0,uVar14,0,uVar17);
          local_f0._0_4_ = (int)local_f0 - (int)local_c0;
          local_f0._4_4_ = local_f0._4_4_ - local_c0._4_4_;
          uStack_e8._0_4_ = (int)uStack_e8 - (int)local_b8;
          uStack_e8._4_4_ = uStack_e8._4_4_ - local_b8._4_4_;
          if (local_100 == 0) {
                    /* WARNING: Does not return */
            pcVar9 = (code *)SoftwareBreakpoint(0xf004,0x18012def4);
            (*pcVar9)();
          }
          uVar27 = 0;
          if (local_100 != 0) {
            uVar27 = ((uStack_e8._4_4_ - local_f0._4_4_) * local_e0) / local_100;
          }
          if (local_e0 == 0) {
                    /* WARNING: Does not return */
            pcVar9 = (code *)SoftwareBreakpoint(0xf004,0x18012df08);
            (*pcVar9)();
          }
          uVar15 = 0;
          if (local_e0 != 0) {
            uVar15 = (((int)uStack_e8 - (int)local_f0) * local_100) / local_e0;
          }
          uVar29 = (uVar27 - (int)uStack_e8) + (int)local_f0;
          uVar4 = (uVar15 - uStack_e8._4_4_) + local_f0._4_4_;
          if (local_c8 == 4) {
            uVar20 = 3;
LAB_18012df74:
            uVar31 = 1;
LAB_18012df78:
            if (uVar4 <= uVar29) {
              uVar20 = uVar31;
            }
          }
          else {
            if (local_c8 == 5) {
              uVar20 = 6;
              goto LAB_18012df74;
            }
            if (local_c8 != 7) {
              uVar20 = local_c8;
              if (local_c8 != 8) goto LAB_18012df7c;
              uVar20 = 6;
              uVar31 = 2;
              goto LAB_18012df78;
            }
            uVar20 = 2;
            if (uVar29 < uVar4) {
              uVar20 = 3;
            }
          }
LAB_18012df7c:
          if (uVar20 == 1) {
            local_f0 = (uint *)CONCAT44(uStack_e8._4_4_ - uVar15,(int)local_f0);
          }
          else if (uVar20 == 2) {
            uStack_e8 = CONCAT44(uVar15 + local_f0._4_4_,(int)uStack_e8);
          }
          else if (uVar20 == 3) {
            local_f0 = (uint *)CONCAT44(local_f0._4_4_,(int)uStack_e8 - uVar27);
          }
          else if (uVar20 == 6) {
            uStack_e8 = CONCAT44(uStack_e8._4_4_,uVar27 + (int)local_f0);
          }
          thunk_FUN_1802244c8(&local_f0,uVar14,0,uVar17);
        }
      }
      param_7[1] = uStack_e8;
      *param_7 = (longlong)local_f0;
      uVar22 = 1;
      *(int *)(param_3 + 3) = (int)param_7[1] - (int)*param_7;
      *(int *)((longlong)param_3 + 0x1c) =
           *(int *)((longlong)param_7 + 0xc) - *(int *)((longlong)param_7 + 4);
    }
    bVar10 = true;
  }
  else {
    if ((local_fc < 0x1d) && ((0x10000040U >> (ulonglong)(local_fc & 0x1f) & 1) != 0)) {
      if ((cVar11 != '\0') && (uVar20 = FUN_18012f2e8(5), (uVar20 & 1) != 0)) {
        if (local_c8 == 0) {
          if (uVar27 == 0x1c) {
            uVar20 = thunk_FUN_1802241a8(local_d8,0);
            bVar10 = param_7 != (longlong *)(uVar20 & 0xffffffff);
            plVar30 = param_7;
          }
          else {
            uVar20 = thunk_FUN_1802241a8(param_7,0);
            plVar30 = (longlong *)(uVar20 & 0xffffffff);
            lVar21 = thunk_FUN_180224180(param_7,4);
            if ((lVar21 == local_d8) && ((*(uint *)(DAT_18024d948 + 0x8c6) & 1) == 0)) {
              bVar10 = true;
            }
            else {
              bVar10 = false;
            }
          }
          if (bVar10) {
            (*(code *)puVar7)(0x180225000);
            cVar11 = (*extraout_x11_07)(param_1,(ulonglong)plVar30 & 0xffffffff);
            lVar21 = local_d8;
            if (cVar11 == '\0') {
              thunk_FUN_180224158(local_d8,0x405,0x44454745);
            }
            else {
              DAT_18024d978 = 0;
              thunk_FUN_180223ff0(local_d8,7);
              if (DAT_18024d978 != param_1) {
                (*(code *)puVar7)(0x180225000);
                (*extraout_x11_08)(param_1,lVar21);
                FUN_18012ed68(param_1,0,0);
                uVar20 = FUN_18012ec20(param_1);
                if ((uVar20 & 1) != 0) {
                  FUN_18012e980(param_1,0);
                }
              }
            }
          }
        }
        else if ((*(char *)((longlong)param_3 + 0x6c) == '\0') &&
                (*(char *)((longlong)param_3 + 0x55) == '\0')) {
          *(undefined1 *)((longlong)param_3 + 0x6c) = 1;
          (*(code *)puVar7)(0x180225000);
          (*extraout_x11_06)(param_1,local_d8);
          uVar14 = FUN_18012ec20(param_1);
          FUN_18012ed68(param_1,1,uVar14);
          *(undefined1 *)((longlong)param_3 + 0x6c) = 0;
        }
LAB_18012dc9c:
        FUN_18012f3a0();
      }
    }
    else if (local_fc == 0x113 && local_c8 == 0xaaaa) {
      uVar20 = FUN_18012f2e8(0);
      if ((uVar20 & 1) == 0) goto LAB_18012da4c;
      if (cVar11 != '\0') {
        (*(code *)puVar7)(0x180225000);
        cVar11 = (*extraout_x11_09)(param_1);
        if ((cVar11 == '\0') || (*(char *)((longlong)param_3 + 0x55) == '\0')) {
          iVar19 = 0;
        }
        else {
          iVar19 = 1;
        }
        uVar15 = FUN_18012ec20(param_1);
        lVar21 = local_d8;
        local_100 = uVar15 & 0xff;
        uVar27 = local_100;
        if (((iVar19 == 0) || ((uVar15 & 1) != 0)) || (*(char *)(local_d0 + 0x824) == '\0'))
        goto LAB_18012da38;
        local_f0 = (uint *)0x0;
        uStack_e8 = 0;
        thunk_FUN_180224324(local_d8,&local_f0);
        local_e0 = 0;
        iVar16 = 0;
        lVar21 = thunk_FUN_1802244b4(lVar21,2);
        if (lVar21 == 0) {
LAB_18012d9ec:
          iVar18 = 1;
        }
        else {
          local_70 = 0x28;
          uStack_64 = 0;
          local_6c = 0;
          uStack_54 = 0;
          uStack_5c = 0;
          local_4c = 0;
          iVar18 = thunk_FUN_1802240cc(lVar21,&local_70);
          if (iVar18 == 0) goto LAB_18012d9ec;
          uStack_e8._4_4_ = uStack_e8._4_4_ - local_f0._4_4_;
          uStack_e8._0_4_ = (int)uStack_e8 - (int)local_f0;
          iVar18 = (int)local_6c + (((int)uStack_64 - (int)local_6c) - (int)uStack_e8) / 2;
          iVar2 = local_6c._4_4_ + ((uStack_64._4_4_ - local_6c._4_4_) - uStack_e8._4_4_) / 2;
          local_f0 = (uint *)CONCAT44(iVar2,iVar18);
          uStack_e8 = CONCAT44(iVar2 + uStack_e8._4_4_,iVar18 + (int)uStack_e8);
          if (iVar18 < (int)local_6c) {
            local_e0 = (int)local_6c - iVar18;
          }
          if (iVar2 < local_6c._4_4_) {
            iVar16 = local_6c._4_4_ - iVar2;
          }
          iVar18 = 0;
        }
        thunk_FUN_180223f3c(&local_f0,local_e0,iVar16);
        if (*(char *)((longlong)param_3 + 0x54) != '\0') {
          iVar18 = 1;
        }
        thunk_FUN_180224310(local_d8,0,(ulonglong)local_f0 & 0xffffffff,local_f0._4_4_,
                            (int)uStack_e8 - (int)local_f0,uStack_e8._4_4_ - local_f0._4_4_,
                            iVar18 << 1 | 0x615);
        uVar27 = local_100;
        goto LAB_18012da38;
      }
      goto LAB_18012da48;
    }
LAB_18012dca0:
    bVar10 = false;
LAB_18012dca4:
    uVar22 = 0;
  }
  if (bVar10) {
    return uVar22;
  }
  if ((local_fc - 0x201 < 0xc) && ((0xedbU >> (ulonglong)(local_fc - 0x201 & 0x1f) & 1) != 0)) {
LAB_18012dce4:
    if (*(char *)((longlong)param_3 + 0x6b) != '\0') {
      return 0;
    }
    uVar20 = FUN_18012f2e8(0);
    if ((uVar20 & 1) != 0) {
      *(undefined1 *)((longlong)param_3 + 0x6b) = 1;
      bVar10 = false;
      (*(code *)puVar7)(0x180225000);
      cVar11 = (*extraout_x11_17)(param_1,&local_a8);
      if (cVar11 != '\0') {
        uVar27 = (uint)(short)param_7;
        uVar20 = ((longlong)param_7 << 0x20) >> 0x30;
        iVar19 = (int)(short)((ulonglong)param_7 >> 0x10);
        local_c0 = CONCAT44(iVar19,uVar27);
        bVar10 = true;
        local_e0 = uVar27;
        if (*(char *)(param_3 + 0xd) == '\0') {
          bVar6 = false;
        }
        else {
          bVar1 = false;
          local_100 = (uint)*(byte *)(local_d0 + 0x8e6);
          local_f0 = &local_a8;
          if (local_100 == 0) {
            local_f0 = &local_88;
          }
          if (((*(char *)(local_d0 + 0x823) == '\0') || (*(char *)(param_1 + 0x40) == '\0')) &&
             (iVar16 = thunk_FUN_18022443c(local_f0,local_c0), iVar16 == 0)) {
            if (*(char *)((longlong)param_3 + 0x69) == '\0') {
              if ((int)local_e0 < (int)*local_f0) {
                bVar1 = true;
                uVar27 = *local_f0;
              }
              else {
                if (local_100 == 0) {
                  local_a0 = local_80;
                }
                if (local_a0 <= (int)local_e0) {
                  uVar27 = local_a0 - 1;
                }
                bVar1 = local_a0 <= (int)local_e0;
              }
              if (local_100 == 0) {
                local_a4 = local_84;
              }
              if ((int)local_a4 <= iVar19) {
                if (local_100 == 0) {
                  local_9c = local_7c;
                }
                if (iVar19 < local_9c) goto LAB_18012e2bc;
                local_a4 = local_9c - 1;
              }
              uVar20 = (ulonglong)local_a4;
              bVar1 = true;
            }
            else {
              local_d0 = thunk_FUN_180223f78(0,0,3);
              if ((int)*local_f0 < (int)local_e0) {
                iVar16 = local_a0;
                if (local_100 == 0) {
                  iVar16 = local_80;
                }
                if (iVar16 + -1 <= (int)local_e0) {
                  local_c0 = CONCAT44(iVar19,local_a0);
                  thunk_FUN_18022425c(*param_3,0,&local_c0,1);
                  iVar18 = thunk_FUN_18022461c(local_d0,local_c0 & 0xffffffff,local_c0._4_4_);
                  iVar16 = local_a0;
                  if (local_100 == 0) {
                    iVar16 = local_80;
                  }
                  if (iVar18 != 0) {
                    uVar27 = (local_e0 - iVar16) + local_a0 + 1;
                    goto LAB_18012e124;
                  }
                  uVar27 = iVar16 - 1;
                  goto LAB_18012e130;
                }
              }
              else {
                local_b0 = local_a8 - 1;
                iStack_ac = iVar19;
                thunk_FUN_18022425c(*param_3,0,&local_b0,1);
                iVar16 = thunk_FUN_18022461c(local_d0,local_b0,iStack_ac);
                uVar27 = *local_f0;
                if (iVar16 != 0) {
                  uVar27 = ((local_e0 - uVar27) + local_a8) - 1;
LAB_18012e124:
                  bVar10 = false;
                }
LAB_18012e130:
                bVar1 = true;
              }
              uVar15 = local_a4;
              if (local_100 == 0) {
                uVar15 = local_84;
              }
              if ((int)uVar15 < iVar19) {
                iVar16 = local_9c;
                if (local_100 == 0) {
                  iVar16 = local_7c;
                }
                if (iVar16 <= iVar19) {
                  local_f0 = (uint *)CONCAT44(local_9c,uVar27);
                  thunk_FUN_18022425c(*param_3,0,&local_f0,1);
                  iVar18 = thunk_FUN_18022461c(local_d0,(ulonglong)local_f0 & 0xffffffff,
                                               local_f0._4_4_);
                  iVar16 = local_9c;
                  if (local_100 == 0) {
                    iVar16 = local_7c;
                  }
                  if (iVar18 == 0) {
                    uVar15 = iVar16 - 1;
                  }
                  else {
                    uVar15 = (local_9c - iVar16) + iVar19;
                  }
                  uVar20 = (ulonglong)uVar15;
                  if (iVar18 != 0) {
                    bVar10 = false;
                  }
                  goto LAB_18012e218;
                }
              }
              else {
                iStack_dc = local_a4 - 1;
                local_e0 = uVar27;
                thunk_FUN_18022425c(*param_3,0,&local_e0,1);
                iVar16 = thunk_FUN_18022461c(local_d0,local_e0,iStack_dc);
                uVar15 = local_a4;
                if (local_100 == 0) {
                  uVar15 = local_84;
                }
                uVar20 = (ulonglong)uVar15;
                if (iVar16 != 0) {
                  uVar20 = (ulonglong)(((local_a4 - uVar15) + iVar19) - 1);
                  bVar10 = false;
                }
LAB_18012e218:
                bVar1 = true;
              }
              thunk_FUN_180223f8c(0,local_d0);
            }
          }
LAB_18012e2bc:
          bVar6 = bVar10;
          if (bVar1) {
            local_d0 = CONCAT44((int)uVar20,uVar27);
            thunk_FUN_18022425c(*param_3,0,&local_d0,1);
            thunk_FUN_180223fc8(local_d0 & 0xffffffff,local_d0._4_4_);
            do {
              iVar19 = thunk_FUN_180223eec(&local_70,*param_3,0x200,0x200,1);
            } while (iVar19 != 0);
          }
        }
        bVar10 = !bVar10;
        *(bool *)((longlong)param_3 + 0x69) = bVar6;
        param_7 = (longlong *)((ulonglong)(ushort)uVar27 | (uVar20 & 0xffff) << 0x10);
      }
      *(undefined1 *)((longlong)param_3 + 0x6b) = 0;
      FUN_18012f3a0();
      if (bVar10) {
        return 0;
      }
    }
  }
  else {
    if (local_fc == 0x20) {
      if (*(char *)((longlong)param_3 + 0x6d) == '\0') {
        uVar20 = FUN_18012f2e8(0);
        if ((uVar20 & 1) == 0) {
          return 1;
        }
        *(undefined1 *)((longlong)param_3 + 0x6d) = 1;
        if ((((uint)param_7 & 0xffff) == 1) || (*(char *)(param_1 + 0x43) != '\0')) {
          bVar10 = true;
        }
        else {
          bVar10 = false;
        }
        (*(code *)puVar7)(0x180225000);
        local_f0 = (uint *)(*extraout_x11_25)(param_1);
        uVar20 = FUN_18012f250();
        if ((local_f0 == (uint *)0x0) || (!bVar10)) {
          uVar22 = 1;
          if (((ulonglong)param_7 & 0xffff) != 0) {
            uVar22 = thunk_FUN_180224234(param_3[4],local_d8,local_fc,local_c8,param_7);
          }
          if ((local_f0 == (uint *)0x0) || (!bVar10)) {
            (*(code *)puVar7)(0x180225000);
            uVar24 = (*extraout_x11_28)(param_1);
            uVar31 = *(ulonglong *)(param_1 + 0x28);
            if ((uVar24 & 0xff) == 0) {
              if (uVar31 == 0xffffffffffffffff) {
                uVar24 = thunk_FUN_18022416c();
                uVar31 = uVar24;
              }
              if (uVar31 == uVar20) {
                (*(code *)puVar7)(0x180225000);
                (*extraout_x11_30)(param_1);
              }
              else {
                FUN_18012f2a0(uVar24,uVar20);
                (*(code *)puVar7)(0x180225000);
                (*extraout_x11_29)(param_1,uVar31);
              }
              uVar24 = FUN_18012f1e0();
              uVar20 = uVar24 & 0xffffffff;
            }
            else {
              uVar20 = 0;
              if (uVar31 != 0xffffffffffffffff) {
                uVar24 = FUN_18012f2a0(uVar24,uVar31);
                *(undefined8 *)(param_1 + 0x28) = 0xffffffffffffffff;
                uVar20 = 0;
              }
            }
            (*(code *)puVar7)(0x180225000,uVar24,uVar20);
            (*extraout_x11_31)(param_1);
            goto LAB_18012e7cc;
          }
        }
        else {
          uVar22 = 1;
        }
        uVar23 = thunk_FUN_18022416c();
        (*(code *)puVar7)(0x180225000);
        uVar24 = (*extraout_x11_26)(param_1);
        uVar31 = uVar20;
        if ((uVar24 & 0xff) != 0) {
          (*(code *)puVar7)(0x180225000);
          uVar24 = (*extraout_x11_27)(param_1,0);
          uVar31 = (ulonglong)local_f0;
        }
        if (uVar23 != uVar20) {
          FUN_18012f2a0(uVar24,uVar31);
        }
LAB_18012e7cc:
        *(undefined1 *)((longlong)param_3 + 0x6d) = 0;
        FUN_18012f3a0();
        return uVar22;
      }
      goto LAB_18012e7dc;
    }
    if (local_fc == 0x200) {
      if (*(char *)((longlong)param_3 + 0x6d) != '\0') {
        return 0;
      }
      goto LAB_18012dce4;
    }
  }
  if (local_fc != 0x401 || local_c8 != 0x44454745) {
    uVar20 = local_c8 & 0xffffff00;
    if (local_fc == 0x404) {
      if (uVar20 == 0x44454700) {
        uVar20 = FUN_18012f2e8(0);
        if ((uVar20 & 1) == 0) {
          return 0;
        }
        (*(code *)puVar7)(0x180225000);
        (*extraout_x11_24)(param_1);
        goto LAB_18012e52c;
      }
    }
    else if (local_fc == 0x405) {
      if (uVar20 == 0x44454700) {
        thunk_FUN_18022411c(local_d8);
        return 0;
      }
    }
    else if (local_fc == 0x400 && uVar20 == 0x44454700) {
      uVar20 = FUN_18012f2e8(1);
      if ((uVar20 & 1) == 0) {
        uVar22 = 0x400;
        goto LAB_18012e538;
      }
      FUN_18012e980(param_1,param_7 != (longlong *)0x0);
      goto LAB_18012e52c;
    }
LAB_18012e7dc:
    *local_78 = 1;
    return 0;
  }
  uVar20 = FUN_18012f2e8(0);
  lVar21 = DAT_18024d948;
  if ((uVar20 & 1) == 0) {
    uVar22 = 0x401;
LAB_18012e538:
    thunk_FUN_180224068(local_d8,uVar22,0x44454745,param_7);
    return 0;
  }
  (*(code *)puVar7)(0x180225000);
  uVar20 = (*extraout_x11_21)(param_1);
  lVar32 = (uVar20 & 0xffffffff) * 600;
  uVar22 = (&DAT_18024e860)[(uVar20 & 0xffffffff) * 0x4b];
  if ((*(char *)(lVar21 + 0x882) == '\0') &&
     (bVar13 = FUN_18012ec20(param_1), *(byte *)(lVar21 + 0x5fc) != (bVar13 ^ 1))) {
    FUN_18012e980(param_1,1);
  }
  if (*(int *)(lVar21 + 0x808) != *(int *)(lVar21 + 0x5e4)) {
    *(int *)(param_1 + 0x10) = *(int *)(lVar21 + 0x5e4);
  }
  (*(code *)puVar7)(0x180225000);
  (*extraout_x11_22)(uVar22,lVar21 + 0x5dc,param_7);
  lVar8 = DAT_18024d948;
  *(uint *)(param_1 + 0x14) = *(uint *)(DAT_18024d948 + 0x8c2) >> 2 & 1;
  *(uint *)(param_1 + 0x18) = *(uint *)(lVar8 + 0x8c6) & 1;
  iVar19 = *(int *)(lVar8 + 0x81c);
  if ((iVar19 == 6 || iVar19 < 3) || 8 < iVar19) {
    thunk_FUN_180223ed8(&DAT_18024ea24 + lVar32);
  }
  else {
    uVar27 = *(uint *)(&DAT_18024ea0c + lVar32);
    uVar15 = *(uint *)(&DAT_18024ea10 + lVar32);
    uVar29 = *(uint *)(lVar8 + 0x8b6);
    uVar4 = *(uint *)(lVar8 + 0x8ba);
    uVar26 = *(uint *)(lVar8 + 0x8b2);
    uVar25 = *(uint *)(lVar8 + 0x8ae);
    uVar28 = uVar4;
    if (uVar29 == 0xffffffff) {
      uVar5 = uVar4 >> 0x10;
      uVar29 = 0;
      uVar28 = 0;
      if ((uVar5 != 0) && (uVar3 = uVar4 & 0xffff, (uVar4 & 0xffff) != 0)) {
        uVar28 = 0;
        if (uVar5 != 0) {
          uVar28 = (uVar3 * uVar27) / uVar5;
        }
        uVar29 = uVar27;
        if (uVar15 <= uVar28) {
          if (uVar3 == 0) {
                    /* WARNING: Does not return */
            pcVar9 = (code *)SoftwareBreakpoint(0xf004,0x18012e4a8);
            (*pcVar9)();
          }
          uVar29 = 0;
          uVar28 = uVar15;
          if (uVar3 != 0) {
            uVar29 = (uVar5 * uVar15) / uVar3;
          }
        }
      }
    }
    if (uVar25 == 0xffffffff && uVar26 == 0xffffffff) {
      uVar25 = uVar27 - uVar29 >> 1;
      uVar26 = uVar15 - uVar28 >> 1;
    }
    iVar19 = uVar25 + uVar29;
    if ((iVar19 <= (int)uVar25) || (iVar16 = uVar26 + uVar28, iVar16 <= (int)uVar26)) {
      iVar16 = 0;
      uVar26 = 0;
      iVar19 = 0;
      uVar25 = 0;
    }
    thunk_FUN_180223f00(&DAT_18024ea24 + lVar32,uVar25,uVar26,iVar19,iVar16);
  }
  (*(code *)puVar7)(0x180225000);
  (*extraout_x11_23)(param_1);
  *(undefined1 *)(lVar21 + 0x7e9) = 0;
LAB_18012e52c:
  FUN_18012f3a0();
  return 0;
}

