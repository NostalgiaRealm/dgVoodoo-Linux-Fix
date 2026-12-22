/*
 * FUN_1003dbb0 at 1003dbb0
 * undefined FUN_1003dbb0(void)
 * Address ranges: 1003dbb0-1003f163
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Type propagation algorithm not settling */

undefined4
FUN_1003dbb0(int param_1,int param_2,undefined4 *param_3,int param_4,uint param_5,uint param_6,
            int *param_7,undefined1 *param_8)

{
  bool bVar1;
  char *pcVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  uint uVar6;
  bool bVar7;
  code *pcVar8;
  bool bVar9;
  char cVar10;
  undefined1 uVar11;
  byte bVar12;
  char cVar13;
  int *piVar14;
  undefined4 uVar15;
  int iVar16;
  undefined4 uVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  ulonglong uVar21;
  undefined8 uVar22;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  ulonglong extraout_x1_01;
  uint uVar23;
  uint uVar24;
  uint uVar25;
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
  code *extraout_w11_10;
  code *extraout_w11_11;
  code *extraout_w11_12;
  code *extraout_w11_13;
  code *extraout_w11_14;
  code *extraout_w11_15;
  code *extraout_w11_16;
  code *extraout_w11_17;
  code *extraout_w11_18;
  code *extraout_w11_19;
  code *extraout_w11_20;
  code *extraout_w11_21;
  code *extraout_w11_22;
  code *extraout_w11_23;
  code *extraout_w11_24;
  code *extraout_w11_25;
  code *extraout_w11_26;
  code *extraout_w11_27;
  code *extraout_w11_28;
  code *extraout_w11_29;
  code *extraout_w11_30;
  code *extraout_w11_31;
  ulonglong uVar26;
  int local_14c;
  uint local_138;
  int iStack_134;
  uint local_130;
  char *local_12c;
  undefined8 local_128;
  undefined8 local_120;
  undefined8 local_110;
  undefined8 uStack_108;
  int local_100;
  int iStack_fc;
  int local_f8;
  int iStack_f4;
  uint local_f0;
  int iStack_ec;
  uint local_e8;
  int iStack_e4;
  uint local_e0;
  int iStack_dc;
  undefined1 *local_d8;
  uint local_d0;
  int local_cc;
  int local_c8;
  int local_c4;
  uint uStack_b0;
  int local_ac;
  int local_a8;
  int local_a4;
  undefined8 local_a0;
  undefined8 local_98;
  undefined4 local_90;
  undefined8 local_8c;
  undefined8 local_84;
  undefined8 uStack_7c;
  undefined8 uStack_74;
  undefined4 uStack_6c;
  undefined1 auStack_68 [40];
  
  pcVar8 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  local_138 = param_5 - 0x46;
  local_d8 = param_8;
  if (local_138 < 2) {
    if ((param_3[7] == 0) && (uVar21 = FUN_1003fec8(0), (uVar21 & 1) != 0)) {
      uVar23 = 0;
      (*pcVar8)();
      iVar19 = (*extraout_w11)(param_1);
      (*pcVar8)();
      iVar16 = (*extraout_w11_00)(param_1);
      if ((iVar19 != 0) && ((&DAT_10196380)[iVar16 * 0x8c] != 0)) {
        uVar17 = (*pcVar8)();
        iVar19 = (*extraout_w11_01)(uVar17,iVar19,0,0,4,2,2,0,0);
        if (iVar19 != 0) {
          iVar16 = 0;
          (*pcVar8)();
          cVar10 = (*extraout_w11_02)(iVar19);
          if (cVar10 != '\0') {
            (*pcVar8)();
            cVar10 = (*extraout_w11_03)(iVar19);
            iVar16 = 1;
            if (cVar10 != '\0') {
              iVar16 = 2;
            }
          }
          (*pcVar8)();
          (*extraout_w11_04)(iVar19);
          if (iVar16 != 1) {
            if (iVar16 == 2) {
              uVar23 = 3;
            }
            goto LAB_1003ddbc;
          }
        }
        uVar23 = 0x207;
        if (*(char *)(param_1 + 0x25) == '\0') {
          uVar23 = 0x204;
        }
      }
LAB_1003ddbc:
      param_7[6] = param_7[6] | uVar23;
      FUN_1003ffb8();
    }
  }
  else {
    if (param_5 == 0x14) {
      return 1;
    }
    if (param_5 == 0x216) {
      *(undefined1 *)(param_3 + 0xf) = 1;
    }
  }
  (*pcVar8)();
  cVar10 = (*extraout_w11_05)(param_1);
  if (*(char *)(DAT_10195ad0 + 0x7e6) == '\0') {
    if (param_5 == 0x113 && param_6 == 0xaaaa) {
      uVar21 = FUN_1003fec8(0);
      if ((uVar21 & 1) == 0) goto LAB_1003e1c8;
      (*pcVar8)();
      cVar13 = (*extraout_w11_10)(param_1);
      bVar12 = 0;
      if (cVar13 != '\0') {
        bVar12 = FUN_1003f658(param_1,extraout_x1,0);
        *(byte *)(param_2 + 0x784) = bVar12 ^ 1;
        (*pcVar8)();
        iVar19 = (*extraout_w11_11)(param_1);
        (*pcVar8)();
        iVar16 = (*extraout_w11_12)(param_1);
        if ((iVar19 != 0) && ((&DAT_10196380)[iVar16 * 0x8c] != 0)) {
          uVar17 = (*pcVar8)();
          iVar19 = (*extraout_w11_13)(uVar17,iVar19,0,0,4,2,2,0,0);
          if (iVar19 != 0) {
            (*pcVar8)();
            (*extraout_w11_14)(iVar19);
            (*pcVar8)();
            (*extraout_w11_15)(iVar19);
          }
        }
        if (*(int *)(DAT_10195ad0 + 0x330) != 0) {
          (*(code *)PTR_FUN_10191244)(*(int *)(DAT_10195ad0 + 0x330),0x408,0,0);
        }
        if (*(byte *)(param_2 + 0x784) != 0) {
          FUN_10153288(param_2,param_4,param_3,1);
        }
      }
      if (((cVar10 == '\0') || (cVar13 == '\0')) || (*(char *)((int)param_3 + 0x3d) == '\0')) {
        iVar19 = 0;
      }
      else {
        iVar19 = 1;
      }
LAB_1003e1b4:
      FUN_1003f7e0(param_1,iVar19,bVar12);
      FUN_1003fab8(param_1);
LAB_1003e1c4:
      FUN_1003ffb8();
LAB_1003e1c8:
      bVar9 = true;
      goto LAB_1003e490;
    }
    if (cVar10 == '\0') {
LAB_1003e718:
      if ((param_5 != 0x104 || param_6 != 0xd) || (((uint)param_7 >> 0x1d & 1) == 0))
      goto LAB_1003e48c;
      uVar21 = FUN_1003fec8(1);
      if ((uVar21 & 1) == 0) {
        (*(code *)PTR_FUN_10191244)(param_4,0x400,0x44454745,1);
      }
      else {
        (*pcVar8)();
        uVar11 = (*extraout_w11_18)(param_1,param_4);
        FUN_1003f318(param_1,uVar11);
        FUN_1003ffb8();
      }
      (*pcVar8)();
      (*extraout_w11_19)(param_1,param_4);
      goto LAB_1003e1c8;
    }
    if (((param_5 - 0xa1 < 6) ||
        ((param_5 - 0x216 < 0x1d && ((0x18000001U >> (ulonglong)(param_5 - 0x216 & 0x1f) & 1) != 0))
        )) || ((param_5 < 6 && ((0x28U >> (ulonglong)(param_5 & 0x1f) & 1) != 0)))) {
LAB_1003e6f0:
      uVar17 = (*(code *)PTR_FUN_10191190)(param_4,param_5,param_6,param_7);
    }
    else {
      if ((param_5 < 0x1d) && (((uint)&DAT_10000040 >> (ulonglong)(param_5 & 0x1f) & 1) != 0)) {
        uVar21 = FUN_1003fec8(5);
        if ((uVar21 & 1) != 0) {
          (*pcVar8)();
          cVar10 = (*extraout_w11_16)(param_1);
          if ((cVar10 == '\0') || (*(char *)((int)param_3 + 0x3d) == '\0')) {
            uVar22 = 0;
          }
          else {
            uVar22 = 1;
          }
          uVar11 = FUN_1003f658(param_1);
          FUN_1003f7e0(param_1,uVar22,uVar11);
          goto LAB_1003e488;
        }
        goto LAB_1003e48c;
      }
      if (local_138 < 2) goto LAB_1003e6f0;
      if (param_5 != 0x214) goto LAB_1003e718;
      uStack_108 = *(undefined8 *)(param_7 + 2);
      local_110 = *(undefined8 *)param_7;
      if (*(char *)(param_2 + 0x785) != '\0') {
        local_130 = 0;
        local_138 = 0;
        uVar17 = (*pcVar8)();
        (*extraout_w11_17)(uVar17,&local_130,&local_138);
        if ((local_130 != 0) && (local_138 != 0)) {
          local_a0 = 0;
          local_98 = 0;
          uVar17 = (*(code *)PTR_FUN_101911f8)(param_4,0xfffffff0);
          uVar15 = (*(code *)PTR_FUN_101911f8)(param_4,0xffffffec);
          (*(code *)PTR_FUN_10191170)(&local_a0,uVar17,0,uVar15);
          local_110._0_4_ = (int)local_110 - (int)local_a0;
          local_110._4_4_ = local_110._4_4_ - local_a0._4_4_;
          uStack_108._0_4_ = (int)uStack_108 - (int)local_98;
          uStack_108._4_4_ = uStack_108._4_4_ - local_98._4_4_;
          if (local_138 == 0) {
                    /* WARNING: Does not return */
            uVar22 = SoftwareBreakpoint(0xf004,0x1003e5b4);
            (*(code *)uVar22)();
          }
          uVar23 = 0;
          if (local_138 != 0) {
            uVar23 = ((uStack_108._4_4_ - local_110._4_4_) * local_130) / local_138;
          }
          if (local_130 == 0) {
                    /* WARNING: Does not return */
            uVar22 = SoftwareBreakpoint(0xf004,0x1003e5c8);
            (*(code *)uVar22)();
          }
          uVar6 = 0;
          if (local_130 != 0) {
            uVar6 = (((int)uStack_108 - (int)local_110) * local_138) / local_130;
          }
          uVar3 = (uVar23 - (int)uStack_108) + (int)local_110;
          uVar4 = (uVar6 - uStack_108._4_4_) + local_110._4_4_;
          if (param_6 == 4) {
            uVar25 = 3;
LAB_1003e638:
            uVar24 = 1;
LAB_1003e63c:
            if (uVar4 <= uVar3) {
              uVar25 = uVar24;
            }
          }
          else {
            if (param_6 == 5) {
              uVar25 = 6;
              goto LAB_1003e638;
            }
            if (param_6 != 7) {
              uVar25 = param_6;
              if (param_6 != 8) goto LAB_1003e640;
              uVar25 = 6;
              uVar24 = 2;
              goto LAB_1003e63c;
            }
            uVar25 = 2;
            if (uVar3 < uVar4) {
              uVar25 = 3;
            }
          }
LAB_1003e640:
          if (uVar25 == 1) {
            local_110 = CONCAT44(uStack_108._4_4_ - uVar6,(int)local_110);
          }
          else if (uVar25 == 2) {
            uStack_108 = CONCAT44(uVar6 + local_110._4_4_,(int)uStack_108);
          }
          else if (uVar25 == 3) {
            local_110 = CONCAT44(local_110._4_4_,(int)uStack_108 - uVar23);
          }
          else if (uVar25 == 6) {
            uStack_108 = CONCAT44(uStack_108._4_4_,uVar23 + (int)local_110);
          }
          (*(code *)PTR_FUN_10191170)(&local_110,uVar17,0,uVar15);
        }
      }
      *(undefined8 *)(param_7 + 2) = uStack_108;
      *(undefined8 *)param_7 = local_110;
      uVar17 = 1;
      param_3[3] = param_7[2] - *param_7;
      param_3[4] = param_7[3] - param_7[1];
    }
    bVar9 = true;
  }
  else {
    if ((param_5 < 0x1d) && (((uint)&DAT_10000040 >> (ulonglong)(param_5 & 0x1f) & 1) != 0)) {
      if ((cVar10 != '\0') && (uVar21 = FUN_1003fec8(5), (uVar21 & 1) != 0)) {
        if (param_6 == 0) {
          if (param_5 == 0x1c) {
            piVar14 = (int *)(*(code *)PTR_FUN_10191204)(param_4);
            bVar9 = piVar14 != param_7;
            piVar14 = param_7;
          }
          else {
            piVar14 = (int *)(*(code *)PTR_FUN_10191204)(param_7,0);
            iVar19 = (*(code *)PTR_FUN_101911f0)(param_7,4);
            if ((iVar19 == param_4) && ((*(uint *)(DAT_10195ad0 + 0x82a) & 1) == 0)) {
              bVar9 = true;
            }
            else {
              bVar9 = false;
            }
          }
          if (bVar9) {
            (*pcVar8)();
            cVar10 = (*extraout_w11_07)(param_1,piVar14);
            if (cVar10 == '\0') {
              (*(code *)PTR_FUN_10191260)(param_4,0x405,0x44454745);
            }
            else {
              DAT_10195aec = 0;
              (*(code *)PTR_FUN_10191290)(param_4,7);
              if (DAT_10195aec != param_1) {
                (*pcVar8)();
                (*extraout_w11_08)(param_1,param_4);
                FUN_1003f7e0(param_1,0,0);
                uVar21 = FUN_1003f658(param_1);
                if ((uVar21 & 1) != 0) {
                  FUN_1003f318(param_1,0);
                }
              }
            }
          }
        }
        else {
          pcVar2 = (char *)(param_3 + 0x15);
          if ((*pcVar2 == '\0') && (*(char *)((int)param_3 + 0x3d) == '\0')) {
            *pcVar2 = '\x01';
            (*pcVar8)();
            (*extraout_w11_06)(param_1,param_4);
            uVar11 = FUN_1003f658(param_1);
            FUN_1003f7e0(param_1,1,uVar11);
            *pcVar2 = '\0';
          }
        }
LAB_1003e488:
        FUN_1003ffb8();
      }
    }
    else if (param_5 == 0x113 && param_6 == 0xaaaa) {
      uVar21 = FUN_1003fec8(0);
      if ((uVar21 & 1) == 0) goto LAB_1003e1c8;
      if (cVar10 != '\0') {
        (*pcVar8)();
        cVar10 = (*extraout_w11_09)(param_1);
        if ((cVar10 == '\0') || (*(char *)((int)param_3 + 0x3d) == '\0')) {
          iVar19 = 0;
        }
        else {
          iVar19 = 1;
        }
        bVar12 = FUN_1003f658(param_1);
        if (((iVar19 == 0) || ((bVar12 & 1) != 0)) || (*(char *)(param_2 + 0x788) == '\0'))
        goto LAB_1003e1b4;
        local_128 = 0;
        local_120 = 0;
        (*(code *)PTR_FUN_101911fc)(param_4,&local_128);
        local_14c = 0;
        iVar16 = 0;
        iVar18 = (*(code *)PTR_FUN_10191234)(param_4,2);
        if (iVar18 == 0) {
LAB_1003e14c:
          iVar18 = 1;
        }
        else {
          local_90 = 0x28;
          local_84 = 0;
          local_8c = 0;
          uStack_74 = 0;
          uStack_7c = 0;
          uStack_6c = 0;
          iVar18 = (*(code *)PTR_FUN_101911dc)(iVar18,&local_90);
          if (iVar18 == 0) goto LAB_1003e14c;
          local_120._4_4_ = local_120._4_4_ - local_128._4_4_;
          local_120._0_4_ = (int)local_120 - (int)local_128;
          iVar18 = (int)local_8c + (((int)local_84 - (int)local_8c) - (int)local_120) / 2;
          iVar20 = local_8c._4_4_ + ((local_84._4_4_ - local_8c._4_4_) - local_120._4_4_) / 2;
          local_128 = CONCAT44(iVar20,iVar18);
          local_120 = CONCAT44(iVar20 + local_120._4_4_,iVar18 + (int)local_120);
          if (iVar18 < (int)local_8c) {
            local_14c = (int)local_8c - iVar18;
          }
          if (iVar20 < local_8c._4_4_) {
            iVar16 = local_8c._4_4_ - iVar20;
          }
          iVar18 = 0;
        }
        (*(code *)PTR_FUN_10191238)(&local_128,local_14c,iVar16);
        if (*(char *)(param_3 + 0xf) != '\0') {
          iVar18 = 1;
        }
        (*(code *)PTR_FUN_10191284)
                  (param_4,0,local_128 & 0xffffffff,local_128._4_4_,(int)local_120 - (int)local_128,
                   local_120._4_4_ - local_128._4_4_,iVar18 << 1 | 0x615);
        goto LAB_1003e1b4;
      }
      goto LAB_1003e1c4;
    }
LAB_1003e48c:
    bVar9 = false;
LAB_1003e490:
    uVar17 = 0;
  }
  if (bVar9) {
    return uVar17;
  }
  if ((param_5 - 0x201 < 0xc) && ((0xedbU >> (ulonglong)(param_5 - 0x201 & 0x1f) & 1) != 0)) {
LAB_1003e808:
    pcVar2 = (char *)((int)param_3 + 0x53);
    if (*pcVar2 != '\0') {
      return 0;
    }
    uVar21 = FUN_1003fec8(0);
    if ((uVar21 & 1) != 0) {
      *pcVar2 = '\x01';
      bVar9 = false;
      local_12c = pcVar2;
      (*pcVar8)();
      cVar10 = (*extraout_w11_20)(param_1,&local_d0);
      if (cVar10 != '\0') {
        uVar23 = (uint)(short)param_7;
        iVar19 = (int)param_7 >> 0x10;
        bVar9 = true;
        local_138 = uVar23;
        iStack_134 = iVar19;
        if (*(char *)(param_3 + 0x14) == '\0') {
          bVar7 = false;
        }
        else {
          bVar1 = false;
          cVar10 = *(char *)(param_2 + 0x84a);
          puVar5 = &local_d0;
          if (cVar10 == '\0') {
            puVar5 = &uStack_b0;
          }
          if (((*(char *)(param_2 + 0x787) == '\0') || (*(char *)(param_1 + 0x24) == '\0')) &&
             (iVar16 = (*(code *)PTR_FUN_1019124c)(puVar5,CONCAT44(iVar19,uVar23)), iVar16 == 0)) {
            if (*(char *)((int)param_3 + 0x51) == '\0') {
              if ((int)uVar23 < (int)*puVar5) {
                bVar1 = true;
                uVar23 = *puVar5;
              }
              else {
                if (cVar10 == '\0') {
                  local_c8 = local_a8;
                }
                uVar6 = uVar23;
                if (local_c8 <= (int)uVar23) {
                  uVar6 = local_c8 - 1;
                }
                bVar1 = local_c8 <= (int)uVar23;
                uVar23 = uVar6;
              }
              if (cVar10 == '\0') {
                local_cc = local_ac;
              }
              if (local_cc <= iVar19) {
                if (cVar10 == '\0') {
                  local_c4 = local_a4;
                }
                if (iVar19 < local_c4) goto LAB_1003ebc4;
                local_cc = local_c4 + -1;
              }
              iVar19 = local_cc;
              bVar1 = true;
            }
            else {
              uVar17 = (*(code *)PTR_FUN_101911cc)(0,0,3);
              if ((int)*puVar5 < (int)uVar23) {
                iVar16 = local_c8;
                if (cVar10 == '\0') {
                  iVar16 = local_a8;
                }
                if (iVar16 + -1 <= (int)uVar23) {
                  local_f8 = local_c8;
                  iStack_f4 = iVar19;
                  (*(code *)PTR_FUN_1019122c)(*param_3,0,&local_f8,1);
                  iVar18 = (*(code *)PTR_FUN_1019102c)(uVar17,local_f8,iStack_f4);
                  iVar16 = local_c8;
                  if (cVar10 == '\0') {
                    iVar16 = local_a8;
                  }
                  if (iVar18 != 0) {
                    uVar6 = (uVar23 - iVar16) + local_c8 + 1;
                    goto LAB_1003e9fc;
                  }
                  uVar6 = iVar16 - 1;
                  goto LAB_1003ea08;
                }
              }
              else {
                local_100 = local_d0 - 1;
                iStack_fc = iVar19;
                (*(code *)PTR_FUN_1019122c)(*param_3,0,&local_100,1);
                iVar16 = (*(code *)PTR_FUN_1019102c)(uVar17,local_100,iStack_fc);
                uVar6 = *puVar5;
                if (iVar16 != 0) {
                  uVar6 = ((uVar23 - *puVar5) + local_d0) - 1;
LAB_1003e9fc:
                  bVar9 = false;
                }
LAB_1003ea08:
                uVar23 = uVar6;
                bVar1 = true;
              }
              iVar16 = local_cc;
              if (cVar10 == '\0') {
                iVar16 = local_ac;
              }
              if (iVar16 < iVar19) {
                iVar16 = local_c4;
                if (cVar10 == '\0') {
                  iVar16 = local_a4;
                }
                if (iVar16 <= iVar19) {
                  iStack_e4 = local_c4;
                  local_e8 = uVar23;
                  (*(code *)PTR_FUN_1019122c)(*param_3,0,&local_e8,1);
                  iVar18 = (*(code *)PTR_FUN_1019102c)(uVar17,local_e8,iStack_e4);
                  iVar16 = local_c4;
                  if (cVar10 == '\0') {
                    iVar16 = local_a4;
                  }
                  if (iVar18 == 0) {
                    iVar16 = iVar16 + -1;
                  }
                  else {
                    bVar9 = false;
                    iVar16 = (local_c4 - iVar16) + iVar19;
                  }
                  goto LAB_1003eb10;
                }
              }
              else {
                iStack_ec = local_cc + -1;
                local_f0 = uVar23;
                (*(code *)PTR_FUN_1019122c)(*param_3,0,&local_f0,1);
                iVar18 = (*(code *)PTR_FUN_1019102c)(uVar17,local_f0,iStack_ec);
                iVar16 = local_cc;
                if (cVar10 == '\0') {
                  iVar16 = local_ac;
                }
                if (iVar18 != 0) {
                  bVar9 = false;
                  iVar16 = (local_cc - iVar16) + iVar19 + -1;
                }
LAB_1003eb10:
                iVar19 = iVar16;
                bVar1 = true;
              }
              (*(code *)PTR_FUN_10191258)(0,uVar17);
            }
          }
LAB_1003ebc4:
          bVar7 = bVar9;
          if (bVar1) {
            local_e0 = uVar23;
            iStack_dc = iVar19;
            (*(code *)PTR_FUN_1019122c)(*param_3,0,&local_e0,1);
            (*(code *)PTR_FUN_10191268)(local_e0,iStack_dc);
            iVar16 = (*(code *)PTR_FUN_1019123c)(auStack_68,*param_3,0x200,0x200,1);
            while (iVar16 != 0) {
              iVar16 = (*(code *)PTR_FUN_1019123c)(auStack_68,*param_3,0x200,0x200,1);
            }
          }
        }
        bVar9 = !bVar9;
        *(bool *)((int)param_3 + 0x51) = bVar7;
        param_7 = (int *)(uVar23 & 0xffff | iVar19 << 0x10);
      }
      *local_12c = '\0';
      FUN_1003ffb8();
      if (bVar9) {
        return 0;
      }
    }
  }
  else {
    if (param_5 == 0x20) {
      pcVar2 = (char *)((int)param_3 + 0x55);
      if (*pcVar2 == '\0') {
        local_12c = pcVar2;
        uVar21 = FUN_1003fec8(0);
        if ((uVar21 & 1) == 0) {
          return 1;
        }
        *pcVar2 = '\x01';
        if ((((uint)param_7 & 0xffff) == 1) || (*(char *)(param_1 + 0x27) != '\0')) {
          bVar9 = true;
        }
        else {
          bVar9 = false;
        }
        (*pcVar8)();
        iVar19 = (*extraout_w11_25)(param_1);
        iVar16 = FUN_1003fe00(param_1);
        if ((iVar19 == 0) || (!bVar9)) {
          uVar17 = 1;
          if (((uint)param_7 & 0xffff) != 0) {
            uVar17 = (*(code *)PTR_FUN_10191174)(param_3[5],param_4,0x20,param_6,param_7);
          }
          if ((iVar19 == 0) || (!bVar9)) {
            (*pcVar8)();
            uVar21 = (*extraout_w11_28)(param_1);
            iVar19 = *(int *)(param_1 + 0x18);
            if ((uVar21 & 0xff) == 0) {
              if (iVar19 == -1) {
                iVar19 = (*(code *)PTR_FUN_101911c0)();
              }
              if (iVar19 == iVar16) {
                (*pcVar8)();
                (*extraout_w11_30)(param_1);
              }
              else {
                FUN_1003fe70(param_1,iVar16);
                (*pcVar8)();
                (*extraout_w11_29)(param_1,iVar19);
              }
              uVar21 = FUN_1003fd60(param_1);
              uVar26 = uVar21 & 0xff;
            }
            else {
              uVar26 = 0;
              if (iVar19 != -1) {
                uVar21 = FUN_1003fe70(param_1,iVar19);
                *(int *)(param_1 + 0x18) = -1;
                uVar26 = 0;
              }
            }
            (*pcVar8)(uVar21,uVar26);
            (*extraout_w11_31)(param_1,extraout_x1_01 & 0xffffffff);
            goto LAB_1003f118;
          }
        }
        else {
          uVar17 = 1;
        }
        iVar20 = (*(code *)PTR_FUN_101911c0)();
        (*pcVar8)();
        cVar10 = (*extraout_w11_26)(param_1);
        iVar18 = iVar16;
        if (cVar10 != '\0') {
          (*pcVar8)();
          (*extraout_w11_27)(param_1,0);
          iVar18 = iVar19;
        }
        if (iVar20 != iVar16) {
          FUN_1003fe70(param_1,iVar18);
        }
LAB_1003f118:
        *local_12c = '\0';
        FUN_1003ffb8();
        return uVar17;
      }
      goto LAB_1003f130;
    }
    if (param_5 == 0x200) {
      if (*(char *)((int)param_3 + 0x55) != '\0') {
        return 0;
      }
      goto LAB_1003e808;
    }
  }
  if (param_5 == 0x401 && param_6 == 0x44454745) {
    uVar21 = FUN_1003fec8(0);
    iVar19 = DAT_10195ad0;
    if ((uVar21 & 1) == 0) {
      uVar22 = 0x401;
LAB_1003ede0:
      (*(code *)PTR_FUN_10191244)(param_4,uVar22,0x44454745,param_7);
      return 0;
    }
    (*pcVar8)();
    uVar21 = (*extraout_w11_21)(param_1);
    uVar26 = uVar21 & 0xffffffff;
    iVar16 = (int)uVar21 * 0x230;
    uVar17 = (&DAT_10196380)[(int)uVar21 * 0x8c];
    if ((*(char *)(iVar19 + 0x7e6) == '\0') &&
       (uVar21 = FUN_1003f658(param_1), (uint)*(byte *)(iVar19 + 0x56c) != ((uint)uVar21 & 0xff ^ 1)
       )) {
      uVar21 = FUN_1003f318(param_1,1);
    }
    if (*(int *)(iVar19 + 0x76c) != *(int *)(iVar19 + 0x554)) {
      *(int *)(param_1 + 8) = *(int *)(iVar19 + 0x554);
    }
    (*pcVar8)(uVar21,iVar19 + 0x54c);
    uVar22 = (*extraout_w11_22)(uVar17,extraout_x1_00,param_7);
    *(uint *)(param_1 + 0xc) = *(uint *)(DAT_10195ad0 + 0x826) >> 2 & 1;
    *(uint *)(param_1 + 0x10) = *(uint *)(DAT_10195ad0 + 0x82a) & 1;
    FUN_1003d570(uVar22,uVar26,*(undefined4 *)(&DAT_10196518 + iVar16),
                 *(undefined4 *)(&DAT_1019651c + iVar16));
    (*pcVar8)();
    (*extraout_w11_23)(param_1);
    *(undefined1 *)(iVar19 + 0x759) = 0;
LAB_1003edd4:
    FUN_1003ffb8();
    return 0;
  }
  param_6 = param_6 & 0xffffff00;
  if (param_5 == 0x404) {
    if (param_6 == 0x44454700) {
      uVar21 = FUN_1003fec8(0);
      if ((uVar21 & 1) == 0) {
        return 0;
      }
      (*pcVar8)();
      (*extraout_w11_24)(param_1);
      goto LAB_1003edd4;
    }
  }
  else if (param_5 == 0x405) {
    if (param_6 == 0x44454700) {
      (*(code *)PTR_FUN_1019126c)(param_4);
      return 0;
    }
  }
  else if (param_5 == 0x400 && param_6 == 0x44454700) {
    uVar21 = FUN_1003fec8(1);
    if ((uVar21 & 1) == 0) {
      uVar22 = 0x400;
      goto LAB_1003ede0;
    }
    FUN_1003f318(param_1,param_7 != (int *)0x0);
    goto LAB_1003edd4;
  }
LAB_1003f130:
  *local_d8 = 1;
  return 0;
}

