/*
 * FUN_18012f700 at 18012f700
 * undefined FUN_18012f700(void)
 * Address ranges: 18012f700-18013070f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong *
FUN_18012f700(longlong param_1,longlong param_2,longlong param_3,longlong param_4,uint param_5,
             ulonglong param_6,ulonglong *param_7,undefined1 *param_8)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined *puVar6;
  longlong lVar7;
  code *pcVar8;
  bool bVar9;
  char cVar10;
  byte bVar11;
  uint uVar12;
  undefined4 uVar13;
  int iVar14;
  ulonglong uVar15;
  ulonglong *puVar16;
  longlong lVar17;
  uint uVar18;
  undefined8 extraout_x1;
  ulonglong uVar19;
  uint uVar20;
  int iVar21;
  uint uVar22;
  uint uVar23;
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
  undefined8 uVar24;
  undefined8 *puVar25;
  undefined1 auVar26 [16];
  uint local_d0 [2];
  undefined8 local_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  ulonglong *local_a0;
  uint local_98;
  longlong local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined1 *local_78;
  undefined4 local_70;
  undefined8 local_6c;
  undefined8 uStack_64;
  undefined8 uStack_5c;
  undefined8 uStack_54;
  undefined4 local_4c;
  
  puVar6 = __hybrid_os_arm64x_dispatch_icall;
  local_b8 = (ulonglong *)CONCAT44(local_b8._4_4_,param_5 - 0x46);
  local_a0 = &DAT_180247820;
  local_90 = param_2;
  local_78 = param_8;
  if (param_5 - 0x46 < 2) {
    if ((*(longlong *)(param_3 + 0x30) == 0) && (uVar15 = FUN_1801311f8(0), (uVar15 & 1) != 0)) {
      local_d0[0] = 0;
      (*(code *)puVar6)(0x18021e000);
      local_c8 = (*extraout_x11)(param_1);
      (*(code *)puVar6)(0x18021e000);
      uVar15 = (*extraout_x11_00)(param_1);
      if ((local_c8 != 0) && (local_a0[(uVar15 & 0xffffffff) * 0x4c] != 0)) {
        auVar26 = (*(code *)puVar6)(0x18021e000);
        local_c8 = (*extraout_x11_01)(auVar26._0_8_,auVar26._8_8_,0,0,4,2,2,0,0,0);
        if (local_c8 != 0) {
          local_c0 = local_c0 & 0xffffffff00000000;
          (*(code *)puVar6)(0x18021e000);
          cVar10 = (*extraout_x11_02)();
          if (cVar10 != '\0') {
            (*(code *)puVar6)(0x18021e000);
            cVar10 = (*extraout_x11_03)();
            uVar13 = 1;
            if (cVar10 != '\0') {
              uVar13 = 2;
            }
            local_c0 = CONCAT44(local_c0._4_4_,uVar13);
          }
          (*(code *)puVar6)(0x18021e000);
          (*extraout_x11_04)();
          if ((uint)local_c0 != 1) {
            if ((uint)local_c0 == 2) {
              local_d0[0] = 3;
            }
            goto LAB_18012f8d4;
          }
        }
        local_d0[0] = 0x207;
        if (*(char *)(param_1 + 0x41) == '\0') {
          local_d0[0] = 0x204;
        }
      }
LAB_18012f8d4:
      *(uint *)(param_7 + 4) = (uint)param_7[4] | local_d0[0];
      FUN_1801312b0();
    }
  }
  else {
    if (param_5 == 0x14) {
      return (ulonglong *)0x1;
    }
    if (param_5 == 0x216) {
      *(undefined1 *)(param_3 + 0x54) = 1;
    }
  }
  (*(code *)puVar6)(0x18021e000);
  uVar12 = (*extraout_x11_05)(param_1);
  local_c8 = CONCAT44(local_c8._4_4_,uVar12) & 0xffffffff000000ff;
  if (*(char *)(DAT_180246920 + 0x882) == '\0') {
    if (param_5 == 0x113 && param_6 == 0xaaaa) {
      uVar15 = FUN_1801311f8(0);
      if ((uVar15 & 1) == 0) goto LAB_18012fc58;
      (*(code *)puVar6)(0x18021e000);
      local_98 = (*extraout_x11_10)(param_1);
      uVar15 = 0;
      local_98 = local_98 & 0xff;
      if (local_98 != 0) {
        uVar13 = FUN_180130b28(param_1,extraout_x1,0);
        local_b8 = (ulonglong *)CONCAT44(local_b8._4_4_,uVar13);
        *(byte *)(local_90 + 0x820) = (byte)uVar13 ^ 1;
        (*(code *)puVar6)(0x18021e000);
        local_c0 = (*extraout_x11_11)(param_1);
        (*(code *)puVar6)(0x18021e000);
        uVar15 = (*extraout_x11_12)(param_1);
        if ((local_c0 != 0) && (local_a0[(uVar15 & 0xffffffff) * 0x4c] != 0)) {
          auVar26 = (*(code *)puVar6)(0x18021e000);
          local_c0 = (*extraout_x11_13)(auVar26._0_8_,auVar26._8_8_,0,0,4,2,2,0,0,0);
          if (local_c0 != 0) {
            (*(code *)puVar6)(0x18021e000);
            (*extraout_x11_14)();
            (*(code *)puVar6)(0x18021e000);
            (*extraout_x11_15)();
          }
        }
        if (*(longlong *)(DAT_180246920 + 0x3b0) != 0) {
          thunk_FUN_18021d468(*(longlong *)(DAT_180246920 + 0x3b0),0x408,0,0);
        }
        if (*(char *)(local_90 + 0x820) != '\0') {
          FUN_180219ab8(local_90,param_4,param_3,1);
        }
        uVar15 = (ulonglong)local_b8 & 0xffffffff;
      }
      if ((((int)local_c8 == 0) || (local_98 == 0)) || (*(char *)(param_3 + 0x55) == '\0')) {
        uVar19 = 0;
      }
      else {
        uVar19 = 1;
      }
LAB_18012fc44:
      FUN_180130c70(param_1,uVar19,uVar15);
      FUN_180130ec8(param_1);
LAB_18012fc54:
      FUN_1801312b0();
LAB_18012fc58:
      bVar9 = true;
      goto LAB_18012feac;
    }
    if ((uVar12 & 0xff) == 0) {
LAB_1801302a0:
      if ((param_5 != 0x104 || param_6 != 0xd) || (((uint)param_7 >> 0x1d & 1) == 0))
      goto LAB_18012fea8;
      uVar15 = FUN_1801311f8(1);
      if ((uVar15 & 1) == 0) {
        thunk_FUN_18021d468(param_4,0x400,0x44454745,1);
      }
      else {
        (*(code *)puVar6)(0x18021e000);
        uVar13 = (*extraout_x11_21)(param_1,param_4);
        FUN_180130888(param_1,uVar13);
        FUN_1801312b0();
      }
      (*(code *)puVar6)(0x18021e000);
      (*extraout_x11_22)(param_1,param_4);
      goto LAB_18012fc58;
    }
    if (((param_5 - 0xa1 < 6) ||
        ((param_5 - 0x216 < 0x1d && ((0x18000001U >> (ulonglong)(param_5 - 0x216 & 0x1f) & 1) != 0))
        )) || ((param_5 < 6 && ((0x28U >> (ulonglong)(param_5 & 0x1f) & 1) != 0)))) {
LAB_180130284:
      puVar16 = (ulonglong *)thunk_FUN_18021d594(param_4,param_5,param_6,param_7);
    }
    else {
      if ((param_5 < 0x1d) && ((0x10000040U >> (ulonglong)(param_5 & 0x1f) & 1) != 0)) {
        uVar15 = FUN_1801311f8(5);
        if ((uVar15 & 1) != 0) {
          (*(code *)puVar6)(0x18021e000);
          cVar10 = (*extraout_x11_16)(param_1);
          if ((cVar10 == '\0') || (*(char *)(param_3 + 0x55) == '\0')) {
            local_c8 = (ulonglong)local_c8._4_4_ << 0x20;
          }
          else {
            local_c8 = CONCAT44(local_c8._4_4_,1);
          }
          uVar13 = FUN_180130b28(param_1);
          FUN_180130c70(param_1,local_c8 & 0xffffffff,uVar13);
          goto LAB_18012fea4;
        }
        goto LAB_18012fea8;
      }
      if ((uint)local_b8 < 2) goto LAB_180130284;
      if (param_5 != 0x214) goto LAB_1801302a0;
      uStack_a8 = param_7[1];
      local_b0 = *param_7;
      if (*(char *)(local_90 + 0x821) != '\0') {
        local_c0 = local_c0 & 0xffffffff00000000;
        local_d0[0] = 0;
        uVar24 = (*(code *)puVar6)(0x18021e000);
        (*extraout_x11_20)(uVar24,&local_c0,local_d0);
        if (((uint)local_c0 != 0) && (local_d0[0] != 0)) {
          local_88 = 0;
          local_80 = 0;
          local_b8 = (ulonglong *)thunk_FUN_18021d42c(param_4,0xfffffff0);
          local_c8 = thunk_FUN_18021d42c(param_4,0xffffffec);
          thunk_FUN_18021d8c8(&local_88,(ulonglong)local_b8 & 0xffffffff,0,local_c8 & 0xffffffff);
          local_b0._4_4_ = local_b0._4_4_ - local_88._4_4_;
          local_b0._0_4_ = (int)local_b0 - (int)local_88;
          uStack_a8._4_4_ = uStack_a8._4_4_ - local_80._4_4_;
          uStack_a8._0_4_ = (int)uStack_a8 - (int)local_80;
          if (local_d0[0] == 0) {
                    /* WARNING: Does not return */
            pcVar8 = (code *)SoftwareBreakpoint(0xf004,0x180130168);
            (*pcVar8)();
          }
          uVar12 = 0;
          if (local_d0[0] != 0) {
            uVar12 = ((uStack_a8._4_4_ - local_b0._4_4_) * (uint)local_c0) / local_d0[0];
          }
          if ((uint)local_c0 == 0) {
                    /* WARNING: Does not return */
            pcVar8 = (code *)SoftwareBreakpoint(0xf004,0x18013017c);
            (*pcVar8)();
          }
          uVar3 = 0;
          if ((uint)local_c0 != 0) {
            uVar3 = (((int)uStack_a8 - (int)local_b0) * local_d0[0]) / (uint)local_c0;
          }
          uVar23 = ((int)local_b0 - (int)uStack_a8) + uVar12;
          uVar4 = (local_b0._4_4_ - uStack_a8._4_4_) + uVar3;
          if (param_6 == 4) {
            uVar15 = 3;
LAB_1801301ec:
            if (uVar4 <= uVar23) {
              uVar15 = 1;
            }
          }
          else {
            if (param_6 == 5) {
              uVar15 = 6;
              goto LAB_1801301ec;
            }
            if (param_6 == 7) {
              uVar15 = 2;
              if (uVar23 < uVar4) {
                uVar15 = 3;
              }
            }
            else {
              uVar15 = param_6;
              if ((param_6 == 8) && (uVar15 = 6, uVar4 <= uVar23)) {
                uVar15 = 2;
              }
            }
          }
          if (uVar15 == 1) {
            local_b0 = CONCAT44(uStack_a8._4_4_ - uVar3,(int)local_b0);
          }
          else if (uVar15 == 2) {
            uStack_a8 = CONCAT44(local_b0._4_4_ + uVar3,(int)uStack_a8);
          }
          else if (uVar15 == 3) {
            local_b0 = CONCAT44(local_b0._4_4_,(int)uStack_a8 - uVar12);
          }
          else if (uVar15 == 6) {
            uStack_a8 = CONCAT44(uStack_a8._4_4_,(int)local_b0 + uVar12);
          }
          thunk_FUN_18021d8c8(&local_b0,(ulonglong)local_b8 & 0xffffffff,0,local_c8 & 0xffffffff);
        }
      }
      param_7[1] = uStack_a8;
      *param_7 = local_b0;
      puVar16 = (ulonglong *)0x1;
      *(int *)(param_3 + 0x18) = (int)param_7[1] - (int)*param_7;
      *(int *)(param_3 + 0x1c) = *(int *)((longlong)param_7 + 0xc) - *(int *)((longlong)param_7 + 4)
      ;
    }
    bVar9 = true;
  }
  else {
    if ((param_5 < 0x1d) && ((0x10000040U >> (ulonglong)(param_5 & 0x1f) & 1) != 0)) {
      if (((uVar12 & 0xff) != 0) && (uVar15 = FUN_1801311f8(5), (uVar15 & 1) != 0)) {
        if (param_6 == 0) {
          if (param_5 == 0x1c) {
            local_b8 = param_7;
            uVar15 = thunk_FUN_18021d5a8(param_4,0);
            bVar9 = param_7 != (ulonglong *)(uVar15 & 0xffffffff);
          }
          else {
            uVar15 = thunk_FUN_18021d5a8(param_7,0);
            local_b8 = (ulonglong *)(uVar15 & 0xffffffff);
            lVar17 = thunk_FUN_18021d580(param_7,4);
            if ((lVar17 == param_4) && ((*(uint *)(DAT_180246920 + 0x8c6) & 1) == 0)) {
              bVar9 = true;
            }
            else {
              bVar9 = false;
            }
          }
          if (bVar9) {
            (*(code *)puVar6)(0x18021e000);
            cVar10 = (*extraout_x11_07)(param_1,(ulonglong)local_b8 & 0xffffffff);
            if (cVar10 == '\0') {
              thunk_FUN_18021d558(param_4,0x405,0x44454745);
            }
            else {
              DAT_180246950 = 0;
              thunk_FUN_18021d3f0(param_4,7);
              if (DAT_180246950 != param_1) {
                (*(code *)puVar6)(0x18021e000);
                (*extraout_x11_08)(param_1,param_4);
                FUN_180130c70(param_1,0,0);
                uVar15 = FUN_180130b28(param_1);
                if ((uVar15 & 1) != 0) {
                  FUN_180130888(param_1,0);
                }
              }
            }
          }
        }
        else if ((*(char *)(param_3 + 0x6c) == '\0') && (*(char *)(param_3 + 0x55) == '\0')) {
          *(undefined1 *)(param_3 + 0x6c) = 1;
          (*(code *)puVar6)(0x18021e000);
          (*extraout_x11_06)(param_1,param_4);
          uVar13 = FUN_180130b28(param_1);
          FUN_180130c70(param_1,1,uVar13);
          *(undefined1 *)(param_3 + 0x6c) = 0;
        }
LAB_18012fea4:
        FUN_1801312b0();
      }
    }
    else if (param_5 == 0x113 && param_6 == 0xaaaa) {
      uVar15 = FUN_1801311f8(0);
      if ((uVar15 & 1) == 0) goto LAB_18012fc58;
      if ((int)local_c8 != 0) {
        (*(code *)puVar6)(0x18021e000);
        cVar10 = (*extraout_x11_09)(param_1);
        if ((cVar10 == '\0') || (*(char *)(param_3 + 0x55) == '\0')) {
          local_c0 = (ulonglong)local_c0._4_4_ << 0x20;
        }
        else {
          local_c0 = CONCAT44(local_c0._4_4_,1);
        }
        uVar12 = FUN_180130b28(param_1);
        local_b8 = (ulonglong *)(CONCAT44(local_b8._4_4_,uVar12) & 0xffffffff000000ff);
        if ((((uint)local_c0 != 0) && ((uVar12 & 1) == 0)) && (*(char *)(local_90 + 0x824) != '\0'))
        {
          local_b0 = 0;
          uStack_a8 = 0;
          thunk_FUN_18021d724(param_4,&local_b0);
          local_c8 = local_c8 & 0xffffffff00000000;
          local_98 = 0;
          lVar17 = thunk_FUN_18021d8b4(param_4,2);
          if (lVar17 == 0) {
LAB_18012fbf0:
            local_d0[0] = 1;
          }
          else {
            local_70 = 0x28;
            uStack_64 = 0;
            local_6c = 0;
            uStack_54 = 0;
            uStack_5c = 0;
            local_4c = 0;
            iVar14 = thunk_FUN_18021d4cc(lVar17,&local_70);
            if (iVar14 == 0) goto LAB_18012fbf0;
            local_d0[0] = 0;
            uStack_a8._0_4_ = (int)uStack_a8 - (int)local_b0;
            uStack_a8._4_4_ = uStack_a8._4_4_ - local_b0._4_4_;
            iVar14 = (int)local_6c + (((int)uStack_64 - (int)local_6c) - (int)uStack_a8) / 2;
            iVar21 = 0;
            if ((int)local_6c - iVar14 != 0 && iVar14 <= (int)local_6c) {
              iVar21 = (int)local_6c - iVar14;
            }
            iVar1 = local_6c._4_4_ + ((uStack_64._4_4_ - local_6c._4_4_) - uStack_a8._4_4_) / 2;
            local_c8 = CONCAT44(local_c8._4_4_,iVar21);
            local_b0 = CONCAT44(iVar1,iVar14);
            local_98 = 0;
            if (local_6c._4_4_ - iVar1 != 0 && iVar1 <= local_6c._4_4_) {
              local_98 = local_6c._4_4_ - iVar1;
            }
            uStack_a8 = CONCAT44(iVar1 + uStack_a8._4_4_,iVar14 + (int)uStack_a8);
          }
          thunk_FUN_18021d33c(&local_b0,local_c8 & 0xffffffff,local_98);
          uVar12 = local_d0[0];
          if (*(char *)(param_3 + 0x54) != '\0') {
            uVar12 = 1;
          }
          thunk_FUN_18021d710(param_4,0,local_b0 & 0xffffffff,local_b0._4_4_,
                              (int)uStack_a8 - (int)local_b0,uStack_a8._4_4_ - local_b0._4_4_,
                              uVar12 << 1 | 0x615);
        }
        uVar15 = (ulonglong)local_b8 & 0xffffffff;
        uVar19 = local_c0 & 0xffffffff;
        goto LAB_18012fc44;
      }
      goto LAB_18012fc54;
    }
LAB_18012fea8:
    bVar9 = false;
LAB_18012feac:
    puVar16 = (ulonglong *)0x0;
  }
  if (bVar9) {
    return puVar16;
  }
  if ((param_5 - 0x201 < 0xc) && ((0xedbU >> (ulonglong)(param_5 - 0x201 & 0x1f) & 1) != 0)) {
LAB_18012fee4:
    if (*(char *)(param_3 + 0x6b) != '\0') {
      return (ulonglong *)0x0;
    }
    uVar15 = FUN_1801311f8(0);
    if ((uVar15 & 1) != 0) {
      local_c8 = local_c8 & 0xffffffff00000000;
      *(undefined1 *)(param_3 + 0x6b) = 1;
      (*(code *)puVar6)(0x18021e000);
      cVar10 = (*extraout_x11_17)(param_1,&local_70);
      if (cVar10 != '\0') {
        uVar13 = FUN_180219dd0(local_90,param_3,&local_70,(int)(short)param_7,
                               ((longlong)param_7 << 0x20) >> 0x30,&local_b8,
                               *(char *)(param_1 + 0x40) == '\0');
        local_c8 = (CONCAT44(local_c8._4_4_,uVar13) ^ 1) & 0xffffffff000000ff;
        param_7 = (ulonglong *)
                  ((ulonglong)local_b8 & 0xffff | ((ulonglong)local_b8 >> 0x20 & 0xffff) << 0x10);
      }
      *(undefined1 *)(param_3 + 0x6b) = 0;
      FUN_1801312b0();
      if ((int)local_c8 != 0) {
        return (ulonglong *)0x0;
      }
    }
LAB_18012ff7c:
    if (param_5 != 0x401 || param_6 != 0x44454745) goto LAB_18013063c;
    uVar15 = FUN_1801311f8(0);
    lVar17 = DAT_180246920;
    if ((uVar15 & 1) == 0) {
      uVar24 = 0x401;
      goto LAB_1801306d0;
    }
    (*(code *)puVar6)(0x18021e000);
    uVar15 = (*extraout_x11_18)(param_1);
    uVar15 = uVar15 & 0xffffffff;
    puVar25 = local_a0 + uVar15 * 0x4c;
    uVar24 = *puVar25;
    if ((*(char *)(lVar17 + 0x882) == '\0') &&
       (bVar11 = FUN_180130b28(param_1), *(byte *)(lVar17 + 0x5fc) != (bVar11 ^ 1))) {
      FUN_180130888(param_1,1);
    }
    if (*(int *)(lVar17 + 0x808) != *(int *)(lVar17 + 0x5e4)) {
      *(int *)(param_1 + 0x10) = *(int *)(lVar17 + 0x5e4);
    }
    (*(code *)puVar6)(0x18021e000);
    (*extraout_x11_19)(uVar24,lVar17 + 0x5dc,param_7);
    lVar7 = DAT_180246920;
    *(uint *)(param_1 + 0x14) = *(uint *)(DAT_180246920 + 0x8c2) >> 2 & 1;
    *(uint *)(param_1 + 0x18) = *(uint *)(lVar7 + 0x8c6) & 1;
    iVar14 = *(int *)(lVar7 + 0x81c);
    if ((iVar14 == 6 || iVar14 < 3) || 8 < iVar14) {
      thunk_FUN_18021d2d8((longlong)local_a0 + uVar15 * 0x260 + 0x1c4);
    }
    else {
      uVar12 = *(uint *)((longlong)puVar25 + 0x1ac);
      uVar3 = *(uint *)(puVar25 + 0x36);
      uVar23 = *(uint *)(lVar7 + 0x8b6);
      uVar4 = *(uint *)(lVar7 + 0x8ba);
      uVar20 = *(uint *)(lVar7 + 0x8b2);
      uVar18 = *(uint *)(lVar7 + 0x8ae);
      uVar22 = uVar4;
      if (uVar23 == 0xffffffff) {
        uVar5 = uVar4 >> 0x10;
        uVar23 = 0;
        uVar22 = 0;
        if ((uVar5 != 0) && (uVar2 = uVar4 & 0xffff, (uVar4 & 0xffff) != 0)) {
          uVar22 = 0;
          if (uVar5 != 0) {
            uVar22 = (uVar2 * uVar12) / uVar5;
          }
          uVar23 = uVar12;
          if (uVar3 <= uVar22) {
            if (uVar2 == 0) {
                    /* WARNING: Does not return */
              pcVar8 = (code *)SoftwareBreakpoint(0xf004,0x180130390);
              (*pcVar8)();
            }
            uVar23 = 0;
            uVar22 = uVar3;
            if (uVar2 != 0) {
              uVar23 = (uVar5 * uVar3) / uVar2;
            }
          }
        }
      }
      if (uVar18 == 0xffffffff && uVar20 == 0xffffffff) {
        uVar18 = uVar12 - uVar23 >> 1;
        uVar20 = uVar3 - uVar22 >> 1;
      }
      iVar14 = uVar18 + uVar23;
      if ((iVar14 <= (int)uVar18) || (iVar21 = uVar20 + uVar22, iVar21 <= (int)uVar20)) {
        iVar21 = 0;
        uVar20 = 0;
        iVar14 = 0;
        uVar18 = 0;
      }
      thunk_FUN_18021d300((longlong)local_a0 + uVar15 * 0x260 + 0x1c4,uVar18,uVar20,iVar14,iVar21);
    }
    (*(code *)puVar6)(0x18021e000);
    (*extraout_x11_23)(param_1);
    *(undefined1 *)(lVar17 + 0x7e9) = 0;
LAB_1801306c4:
    FUN_1801312b0();
  }
  else {
    if (param_5 != 0x20) {
      if (param_5 == 0x200) {
        if (*(char *)(param_3 + 0x6d) != '\0') {
          return (ulonglong *)0x0;
        }
        goto LAB_18012fee4;
      }
      goto LAB_18012ff7c;
    }
    if (*(char *)(param_3 + 0x6d) == '\0') {
      local_a0 = (ulonglong *)0x1;
      uVar15 = FUN_1801311f8(0);
      if ((uVar15 & 1) == 0) {
        return local_a0;
      }
      *(undefined1 *)(param_3 + 0x6d) = 1;
      if ((((uint)param_7 & 0xffff) == 1) || (*(char *)(param_1 + 0x43) != '\0')) {
        local_c0 = CONCAT44(local_c0._4_4_,1);
      }
      else {
        local_c0 = (ulonglong)local_c0._4_4_ << 0x20;
      }
      (*(code *)puVar6)(0x18021e000);
      local_a0 = (ulonglong *)(*extraout_x11_24)(param_1);
      local_90 = FUN_180131158();
      if (local_a0 == (ulonglong *)0x0) {
LAB_1801304ac:
        puVar16 = (ulonglong *)0x1;
        if (((ulonglong)param_7 & 0xffff) != 0) {
          puVar16 = (ulonglong *)
                    thunk_FUN_18021d634(*(undefined8 *)(param_3 + 0x20),param_4,0x20,param_6,param_7
                                       );
        }
        local_b8 = puVar16;
        if ((local_a0 == (ulonglong *)0x0) || ((uint)local_c0 == 0)) {
          (*(code *)puVar6)(0x18021e000);
          uVar15 = (*extraout_x11_27)(param_1);
          lVar17 = *(longlong *)(param_1 + 0x28);
          if ((uVar15 & 0xff) == 0) {
            if (lVar17 == -1) {
              lVar17 = thunk_FUN_18021d56c();
            }
            if (lVar17 == local_90) {
              (*(code *)puVar6)(0x18021e000);
              (*extraout_x11_29)(param_1);
            }
            else {
              FUN_1801311a8();
              (*(code *)puVar6)(0x18021e000);
              (*extraout_x11_28)(param_1,lVar17);
            }
            uVar15 = FUN_1801310e8();
            uVar19 = uVar15 & 0xffffffff;
          }
          else {
            uVar19 = 0;
            if (lVar17 != -1) {
              uVar15 = FUN_1801311a8(uVar15,lVar17);
              *(undefined8 *)(param_1 + 0x28) = 0xffffffffffffffff;
              uVar19 = 0;
            }
          }
          (*(code *)puVar6)(0x18021e000,uVar15,uVar19);
          (*extraout_x11_30)(param_1);
          goto LAB_180130624;
        }
      }
      else {
        local_b8 = (ulonglong *)0x1;
        if ((uint)local_c0 == 0) goto LAB_1801304ac;
      }
      lVar17 = thunk_FUN_18021d56c();
      (*(code *)puVar6)(0x18021e000);
      uVar15 = (*extraout_x11_25)(param_1);
      puVar16 = (ulonglong *)local_90;
      if ((uVar15 & 0xff) != 0) {
        (*(code *)puVar6)(0x18021e000);
        uVar15 = (*extraout_x11_26)(param_1,0);
        puVar16 = local_a0;
      }
      if (lVar17 != local_90) {
        FUN_1801311a8(uVar15,puVar16);
      }
LAB_180130624:
      *(undefined1 *)(param_3 + 0x6d) = 0;
      FUN_1801312b0();
      return local_b8;
    }
LAB_18013063c:
    param_6 = param_6 & 0xffffff00;
    if (param_5 == 0x404) {
      if (param_6 == 0x44454700) {
        uVar15 = FUN_1801311f8(0);
        if ((uVar15 & 1) == 0) {
          return (ulonglong *)0x0;
        }
        (*(code *)puVar6)(0x18021e000);
        (*extraout_x11_31)(param_1);
        goto LAB_1801306c4;
      }
    }
    else if (param_5 == 0x405) {
      if (param_6 == 0x44454700) {
        thunk_FUN_18021d51c(param_4);
        return (ulonglong *)0x0;
      }
    }
    else if (param_5 == 0x400 && param_6 == 0x44454700) {
      uVar15 = FUN_1801311f8(1);
      if ((uVar15 & 1) == 0) {
        uVar24 = 0x400;
LAB_1801306d0:
        thunk_FUN_18021d468(param_4,uVar24,0x44454745,param_7);
        return (ulonglong *)0x0;
      }
      FUN_180130888(param_1,param_7 != (ulonglong *)0x0);
      goto LAB_1801306c4;
    }
    *local_78 = 1;
  }
  return (ulonglong *)0x0;
}

