/*
 * FUN_10004280 at 10004280
 * undefined FUN_10004280(void)
 * Address ranges: 10004280-100058f3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Type propagation algorithm not settling */

undefined4
FUN_10004280(int param_1,int param_2,undefined4 *param_3,int param_4,uint param_5,uint param_6,
            int *param_7,undefined1 *param_8)

{
  bool bVar1;
  char *pcVar2;
  int iVar3;
  uint *puVar4;
  code *pcVar5;
  bool bVar6;
  bool bVar7;
  char cVar8;
  undefined1 uVar9;
  byte bVar10;
  char cVar11;
  int *piVar12;
  int iVar13;
  int iVar14;
  undefined4 uVar15;
  int iVar16;
  undefined4 uVar17;
  int iVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  ulonglong uVar23;
  undefined8 uVar24;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  ulonglong extraout_x1_01;
  uint uVar25;
  uint uVar26;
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
  ulonglong uVar27;
  uint local_128;
  char *local_124;
  undefined8 local_120;
  undefined8 local_118;
  undefined8 local_110;
  undefined8 uStack_108;
  uint local_100;
  int iStack_fc;
  int local_f8;
  int iStack_f4;
  int local_f0;
  int iStack_ec;
  uint local_e8;
  int iStack_e4;
  uint local_e0;
  int iStack_dc;
  uint local_d8;
  int iStack_d4;
  undefined1 *local_d0;
  uint local_c8;
  int local_c4;
  int local_c0;
  int local_bc;
  uint uStack_a8;
  int local_a4;
  int local_a0;
  int local_9c;
  undefined8 local_98;
  undefined8 local_90;
  undefined4 local_88;
  undefined8 local_84;
  undefined8 local_7c;
  undefined8 uStack_74;
  undefined8 uStack_6c;
  undefined4 uStack_64;
  undefined1 auStack_60 [32];
  
  pcVar5 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  local_d0 = param_8;
  if (param_5 - 0x46 < 2) {
    if ((param_3[7] == 0) && (uVar23 = FUN_10006570(0), (uVar23 & 1) != 0)) {
      uVar19 = 0;
      (*pcVar5)();
      iVar13 = (*extraout_w11)(param_1);
      (*pcVar5)();
      iVar16 = (*extraout_w11_00)(param_1);
      if ((iVar13 != 0) && ((&DAT_100cd150)[iVar16 * 0x8c] != 0)) {
        uVar17 = (*pcVar5)();
        iVar13 = (*extraout_w11_01)(uVar17,iVar13,0,0,4,2,2,0,0);
        if (iVar13 != 0) {
          iVar16 = 0;
          (*pcVar5)();
          cVar8 = (*extraout_w11_02)(iVar13);
          if (cVar8 != '\0') {
            (*pcVar5)();
            cVar8 = (*extraout_w11_03)(iVar13);
            iVar16 = 1;
            if (cVar8 != '\0') {
              iVar16 = 2;
            }
          }
          (*pcVar5)();
          (*extraout_w11_04)(iVar13);
          if (iVar16 != 1) {
            if (iVar16 == 2) {
              uVar19 = 3;
            }
            goto LAB_10004484;
          }
        }
        uVar19 = 0x207;
        if (*(char *)(param_1 + 0x25) == '\0') {
          uVar19 = 0x204;
        }
      }
LAB_10004484:
      param_7[6] = param_7[6] | uVar19;
      DAT_100cd0e0 = DAT_100cd0e0 + -1;
      (*(code *)PTR_FUN_100c9100)(DAT_100cd0e4);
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
  (*pcVar5)();
  cVar8 = (*extraout_w11_05)(param_1);
  if (*(char *)(DAT_100cd0c0 + 0x7e6) == '\0') {
    if (param_5 == 0x113 && param_6 == 0xaaaa) {
      uVar23 = FUN_10006570(0);
      if ((uVar23 & 1) == 0) goto LAB_100048d4;
      (*pcVar5)();
      cVar11 = (*extraout_w11_10)(param_1);
      bVar10 = 0;
      if (cVar11 != '\0') {
        bVar10 = FUN_10005eb8(param_1,extraout_x1,0);
        *(byte *)(param_2 + 0x784) = bVar10 ^ 1;
        (*pcVar5)();
        iVar13 = (*extraout_w11_11)(param_1);
        (*pcVar5)();
        iVar16 = (*extraout_w11_12)(param_1);
        if ((iVar13 != 0) && ((&DAT_100cd150)[iVar16 * 0x8c] != 0)) {
          uVar17 = (*pcVar5)();
          iVar13 = (*extraout_w11_13)(uVar17,iVar13,0,0,4,2,2,0,0);
          if (iVar13 != 0) {
            (*pcVar5)();
            (*extraout_w11_14)(iVar13);
            (*pcVar5)();
            (*extraout_w11_15)(iVar13);
          }
        }
        if (*(int *)(DAT_100cd0c0 + 0x330) != 0) {
          (*(code *)PTR_FUN_100c928c)(*(int *)(DAT_100cd0c0 + 0x330),0x408,0,0);
        }
        if (*(byte *)(param_2 + 0x784) != 0) {
          FUN_1009c738(param_2,param_4,param_3,1);
        }
      }
      if (((cVar8 == '\0') || (cVar11 == '\0')) || (*(char *)((int)param_3 + 0x3d) == '\0')) {
        iVar13 = 0;
      }
      else {
        iVar13 = 1;
      }
LAB_100048a0:
      FUN_10006040(param_1,iVar13,bVar10);
      FUN_10006318(param_1);
LAB_100048b0:
      DAT_100cd0e0 = DAT_100cd0e0 + -1;
      (*(code *)PTR_FUN_100c9100)(DAT_100cd0e4);
LAB_100048d4:
      bVar7 = true;
      goto LAB_10004bb4;
    }
    if (cVar8 == '\0') {
LAB_10004e34:
      if ((param_5 != 0x104 || param_6 != 0xd) || (((uint)param_7 >> 0x1d & 1) == 0))
      goto LAB_10004bb0;
      uVar23 = FUN_10006570(1);
      if ((uVar23 & 1) == 0) {
        (*(code *)PTR_FUN_100c928c)(param_4,0x400,0x44454745,1);
      }
      else {
        (*pcVar5)();
        uVar9 = (*extraout_w11_18)(param_1,param_4);
        FUN_10005b78(param_1,uVar9);
        DAT_100cd0e0 = DAT_100cd0e0 + -1;
        (*(code *)PTR_FUN_100c9100)(DAT_100cd0e4);
      }
      (*pcVar5)();
      (*extraout_w11_19)(param_1,param_4);
      goto LAB_100048d4;
    }
    if (((param_5 - 0xa1 < 6) ||
        ((param_5 - 0x216 < 0x1d && ((0x18000001U >> (ulonglong)(param_5 - 0x216 & 0x1f) & 1) != 0))
        )) || ((param_5 < 6 && ((0x28U >> (ulonglong)(param_5 & 0x1f) & 1) != 0)))) {
LAB_10004e10:
      uVar17 = (*(code *)PTR_FUN_100c91d8)(param_4,param_5,param_6,param_7);
    }
    else {
      if ((param_5 < 0x1d) && (((uint)&DAT_10000040 >> (ulonglong)(param_5 & 0x1f) & 1) != 0)) {
        uVar23 = FUN_10006570(5);
        if ((uVar23 & 1) != 0) {
          (*pcVar5)();
          cVar8 = (*extraout_w11_16)(param_1);
          if ((cVar8 == '\0') || (*(char *)((int)param_3 + 0x3d) == '\0')) {
            uVar24 = 0;
          }
          else {
            uVar24 = 1;
          }
          uVar9 = FUN_10005eb8(param_1);
          FUN_10006040(param_1,uVar24,uVar9);
          goto LAB_10004b8c;
        }
        goto LAB_10004bb0;
      }
      if (param_5 - 0x46 < 2) goto LAB_10004e10;
      if (param_5 != 0x214) goto LAB_10004e34;
      uStack_108 = *(undefined8 *)(param_7 + 2);
      local_110 = *(undefined8 *)param_7;
      if (*(char *)(param_2 + 0x785) != '\0') {
        local_128 = 0;
        local_100 = 0;
        uVar17 = (*pcVar5)();
        (*extraout_w11_17)(uVar17,&local_128,&local_100);
        if ((local_128 != 0) && (local_100 != 0)) {
          local_98 = 0;
          local_90 = 0;
          uVar17 = (*(code *)PTR_FUN_100c9240)(param_4,0xfffffff0);
          uVar15 = (*(code *)PTR_FUN_100c9240)(param_4,0xffffffec);
          (*(code *)PTR_FUN_100c91b0)(&local_98,uVar17,0,uVar15);
          local_110._0_4_ = (int)local_110 - (int)local_98;
          local_110._4_4_ = local_110._4_4_ - local_98._4_4_;
          uStack_108._0_4_ = (int)uStack_108 - (int)local_90;
          uStack_108._4_4_ = uStack_108._4_4_ - local_90._4_4_;
          if (local_100 == 0) {
                    /* WARNING: Does not return */
            uVar24 = SoftwareBreakpoint(0xf004,0x10004cd4);
            (*(code *)uVar24)();
          }
          uVar19 = 0;
          if (local_100 != 0) {
            uVar19 = ((uStack_108._4_4_ - local_110._4_4_) * local_128) / local_100;
          }
          if (local_128 == 0) {
                    /* WARNING: Does not return */
            uVar24 = SoftwareBreakpoint(0xf004,0x10004ce8);
            (*(code *)uVar24)();
          }
          uVar20 = 0;
          if (local_128 != 0) {
            uVar20 = (((int)uStack_108 - (int)local_110) * local_100) / local_128;
          }
          uVar22 = (uVar19 - (int)uStack_108) + (int)local_110;
          uVar21 = (uVar20 - uStack_108._4_4_) + local_110._4_4_;
          if (param_6 == 4) {
            uVar26 = 3;
LAB_10004d58:
            uVar25 = 1;
LAB_10004d5c:
            if (uVar21 <= uVar22) {
              uVar26 = uVar25;
            }
          }
          else {
            if (param_6 == 5) {
              uVar26 = 6;
              goto LAB_10004d58;
            }
            if (param_6 != 7) {
              uVar26 = param_6;
              if (param_6 != 8) goto LAB_10004d60;
              uVar26 = 6;
              uVar25 = 2;
              goto LAB_10004d5c;
            }
            uVar26 = 2;
            if (uVar22 < uVar21) {
              uVar26 = 3;
            }
          }
LAB_10004d60:
          if (uVar26 == 1) {
            local_110 = CONCAT44(uStack_108._4_4_ - uVar20,(int)local_110);
          }
          else if (uVar26 == 2) {
            uStack_108 = CONCAT44(uVar20 + local_110._4_4_,(int)uStack_108);
          }
          else if (uVar26 == 3) {
            local_110 = CONCAT44(local_110._4_4_,(int)uStack_108 - uVar19);
          }
          else if (uVar26 == 6) {
            uStack_108 = CONCAT44(uStack_108._4_4_,uVar19 + (int)local_110);
          }
          (*(code *)PTR_FUN_100c91b0)(&local_110,uVar17,0,uVar15);
        }
      }
      uVar17 = 1;
      *(undefined8 *)(param_7 + 2) = uStack_108;
      *(undefined8 *)param_7 = local_110;
      param_3[3] = param_7[2] - *param_7;
      param_3[4] = param_7[3] - param_7[1];
    }
    bVar7 = true;
  }
  else {
    if ((param_5 < 0x1d) && (((uint)&DAT_10000040 >> (ulonglong)(param_5 & 0x1f) & 1) != 0)) {
      if ((cVar8 != '\0') && (uVar23 = FUN_10006570(5), (uVar23 & 1) != 0)) {
        if (param_6 == 0) {
          if (param_5 == 0x1c) {
            piVar12 = (int *)(*(code *)PTR_FUN_100c9250)(param_4);
            bVar7 = piVar12 != param_7;
            piVar12 = param_7;
          }
          else {
            piVar12 = (int *)(*(code *)PTR_FUN_100c9250)(param_7,0);
            iVar13 = (*(code *)PTR_FUN_100c9238)(param_7,4);
            if ((iVar13 == param_4) && ((*(uint *)(DAT_100cd0c0 + 0x82a) & 1) == 0)) {
              bVar7 = true;
            }
            else {
              bVar7 = false;
            }
          }
          if (bVar7) {
            (*pcVar5)();
            cVar8 = (*extraout_w11_07)(param_1,piVar12);
            if (cVar8 == '\0') {
              (*(code *)PTR_FUN_100c92b4)(param_4,0x405,0x44454745);
            }
            else {
              DAT_100cd0d4 = 0;
              (*(code *)PTR_FUN_100c92ec)(param_4,7);
              if (DAT_100cd0d4 != param_1) {
                (*pcVar5)();
                (*extraout_w11_08)(param_1,param_4);
                FUN_10006040(param_1,0,0);
                uVar23 = FUN_10005eb8(param_1);
                if ((uVar23 & 1) != 0) {
                  FUN_10005b78(param_1,0);
                }
              }
            }
          }
        }
        else {
          pcVar2 = (char *)(param_3 + 0x15);
          if ((*pcVar2 == '\0') && (*(char *)((int)param_3 + 0x3d) == '\0')) {
            *pcVar2 = '\x01';
            (*pcVar5)();
            (*extraout_w11_06)(param_1,param_4);
            uVar9 = FUN_10005eb8(param_1);
            FUN_10006040(param_1,1,uVar9);
            *pcVar2 = '\0';
          }
        }
LAB_10004b8c:
        DAT_100cd0e0 = DAT_100cd0e0 + -1;
        (*(code *)PTR_FUN_100c9100)(DAT_100cd0e4);
      }
    }
    else if (param_5 == 0x113 && param_6 == 0xaaaa) {
      uVar23 = FUN_10006570(0);
      if ((uVar23 & 1) == 0) goto LAB_100048d4;
      if (cVar8 != '\0') {
        (*pcVar5)();
        cVar8 = (*extraout_w11_09)(param_1);
        if ((cVar8 == '\0') || (*(char *)((int)param_3 + 0x3d) == '\0')) {
          iVar13 = 0;
        }
        else {
          iVar13 = 1;
        }
        bVar10 = FUN_10005eb8(param_1);
        if (((iVar13 == 0) || ((bVar10 & 1) != 0)) || (*(char *)(param_2 + 0x788) == '\0'))
        goto LAB_100048a0;
        local_120 = 0;
        local_118 = 0;
        (*(code *)PTR_FUN_100c9244)(param_4,&local_120);
        iVar16 = 0;
        iVar18 = 0;
        iVar14 = (*(code *)PTR_FUN_100c927c)(param_4,2);
        if (iVar14 == 0) {
LAB_10004838:
          iVar14 = 1;
        }
        else {
          local_88 = 0x28;
          local_7c = 0;
          local_84 = 0;
          uStack_6c = 0;
          uStack_74 = 0;
          uStack_64 = 0;
          iVar14 = (*(code *)PTR_FUN_100c9224)(iVar14,&local_88);
          if (iVar14 == 0) goto LAB_10004838;
          local_118._4_4_ = local_118._4_4_ - local_120._4_4_;
          local_118._0_4_ = (int)local_118 - (int)local_120;
          iVar14 = (int)local_84 + (((int)local_7c - (int)local_84) - (int)local_118) / 2;
          iVar3 = local_84._4_4_ + ((local_7c._4_4_ - local_84._4_4_) - local_118._4_4_) / 2;
          local_120 = CONCAT44(iVar3,iVar14);
          local_118 = CONCAT44(iVar3 + local_118._4_4_,iVar14 + (int)local_118);
          if (iVar14 < (int)local_84) {
            iVar16 = (int)local_84 - iVar14;
          }
          if (iVar3 < local_84._4_4_) {
            iVar18 = local_84._4_4_ - iVar3;
          }
          iVar14 = 0;
        }
        (*(code *)PTR_FUN_100c9280)(&local_120,iVar16,iVar18);
        if (*(char *)(param_3 + 0xf) != '\0') {
          iVar14 = 1;
        }
        (*(code *)PTR_FUN_100c92e0)
                  (param_4,0,local_120 & 0xffffffff,local_120._4_4_,(int)local_118 - (int)local_120,
                   local_118._4_4_ - local_120._4_4_,iVar14 << 1 | 0x615);
        goto LAB_100048a0;
      }
      goto LAB_100048b0;
    }
LAB_10004bb0:
    bVar7 = false;
LAB_10004bb4:
    uVar17 = 0;
  }
  if (bVar7) {
    return uVar17;
  }
  if ((param_5 - 0x201 < 0xc) && ((0xedbU >> (ulonglong)(param_5 - 0x201 & 0x1f) & 1) != 0)) {
LAB_10004f44:
    pcVar2 = (char *)((int)param_3 + 0x53);
    if (*pcVar2 != '\0') {
      return 0;
    }
    uVar23 = FUN_10006570(0);
    if ((uVar23 & 1) != 0) {
      *pcVar2 = '\x01';
      bVar7 = false;
      local_124 = pcVar2;
      (*pcVar5)();
      cVar8 = (*extraout_w11_20)(param_1,&local_c8);
      if (cVar8 != '\0') {
        bVar7 = true;
        uVar19 = (uint)(short)param_7;
        iVar13 = (int)param_7 >> 0x10;
        local_100 = uVar19;
        iStack_fc = iVar13;
        if (*(char *)(param_3 + 0x14) == '\0') {
          bVar6 = false;
        }
        else {
          bVar1 = false;
          cVar8 = *(char *)(param_2 + 0x84a);
          puVar4 = &local_c8;
          if (cVar8 == '\0') {
            puVar4 = &uStack_a8;
          }
          if (((*(char *)(param_2 + 0x787) == '\0') || (*(char *)(param_1 + 0x24) == '\0')) &&
             (iVar16 = (*(code *)PTR_FUN_100c9294)(puVar4,CONCAT44(iVar13,uVar19)), iVar16 == 0)) {
            if (*(char *)((int)param_3 + 0x51) == '\0') {
              if ((int)uVar19 < (int)*puVar4) {
                bVar1 = true;
                uVar19 = *puVar4;
              }
              else {
                if (cVar8 == '\0') {
                  local_c0 = local_a0;
                }
                uVar20 = uVar19;
                if (local_c0 <= (int)uVar19) {
                  uVar20 = local_c0 - 1;
                }
                bVar1 = local_c0 <= (int)uVar19;
                uVar19 = uVar20;
              }
              if (cVar8 == '\0') {
                local_c4 = local_a4;
              }
              if (local_c4 <= iVar13) {
                if (cVar8 == '\0') {
                  local_bc = local_9c;
                }
                if (iVar13 < local_bc) goto LAB_10005308;
                local_c4 = local_bc + -1;
              }
              iVar13 = local_c4;
              bVar1 = true;
            }
            else {
              uVar17 = (*(code *)PTR_FUN_100c9210)(0,0,3);
              if ((int)*puVar4 < (int)uVar19) {
                iVar16 = local_c0;
                if (cVar8 == '\0') {
                  iVar16 = local_a0;
                }
                if (iVar16 + -1 <= (int)uVar19) {
                  local_f0 = local_c0;
                  iStack_ec = iVar13;
                  (*(code *)PTR_FUN_100c9274)(*param_3,0,&local_f0,1);
                  iVar18 = (*(code *)PTR_FUN_100c904c)(uVar17,local_f0,iStack_ec);
                  iVar16 = local_c0;
                  if (cVar8 == '\0') {
                    iVar16 = local_a0;
                  }
                  if (iVar18 != 0) {
                    uVar20 = (uVar19 - iVar16) + local_c0 + 1;
                    goto LAB_10005140;
                  }
                  uVar20 = iVar16 - 1;
                  goto LAB_1000514c;
                }
              }
              else {
                local_f8 = local_c8 - 1;
                iStack_f4 = iVar13;
                (*(code *)PTR_FUN_100c9274)(*param_3,0,&local_f8,1);
                iVar16 = (*(code *)PTR_FUN_100c904c)(uVar17,local_f8,iStack_f4);
                uVar20 = *puVar4;
                if (iVar16 != 0) {
                  uVar20 = ((uVar19 - *puVar4) + local_c8) - 1;
LAB_10005140:
                  bVar7 = false;
                }
LAB_1000514c:
                uVar19 = uVar20;
                bVar1 = true;
              }
              iVar16 = local_c4;
              if (cVar8 == '\0') {
                iVar16 = local_a4;
              }
              if (iVar16 < iVar13) {
                iVar16 = local_bc;
                if (cVar8 == '\0') {
                  iVar16 = local_9c;
                }
                if (iVar16 <= iVar13) {
                  iStack_dc = local_bc;
                  local_e0 = uVar19;
                  (*(code *)PTR_FUN_100c9274)(*param_3,0,&local_e0,1);
                  iVar18 = (*(code *)PTR_FUN_100c904c)(uVar17,local_e0,iStack_dc);
                  iVar16 = local_bc;
                  if (cVar8 == '\0') {
                    iVar16 = local_9c;
                  }
                  if (iVar18 == 0) {
                    iVar16 = iVar16 + -1;
                  }
                  else {
                    bVar7 = false;
                    iVar16 = (local_bc - iVar16) + iVar13;
                  }
                  goto LAB_10005254;
                }
              }
              else {
                iStack_e4 = local_c4 + -1;
                local_e8 = uVar19;
                (*(code *)PTR_FUN_100c9274)(*param_3,0,&local_e8,1);
                iVar18 = (*(code *)PTR_FUN_100c904c)(uVar17,local_e8,iStack_e4);
                iVar16 = local_c4;
                if (cVar8 == '\0') {
                  iVar16 = local_a4;
                }
                if (iVar18 != 0) {
                  bVar7 = false;
                  iVar16 = (local_c4 - iVar16) + iVar13 + -1;
                }
LAB_10005254:
                iVar13 = iVar16;
                bVar1 = true;
              }
              (*(code *)PTR_FUN_100c92a4)(0,uVar17);
            }
          }
LAB_10005308:
          bVar6 = bVar7;
          if (bVar1) {
            local_d8 = uVar19;
            iStack_d4 = iVar13;
            (*(code *)PTR_FUN_100c9274)(*param_3,0,&local_d8,1);
            (*(code *)PTR_FUN_100c92c0)(local_d8,iStack_d4);
            iVar16 = (*(code *)PTR_FUN_100c9284)(auStack_60,*param_3,0x200,0x200,1);
            while (iVar16 != 0) {
              iVar16 = (*(code *)PTR_FUN_100c9284)(auStack_60,*param_3,0x200,0x200,1);
            }
          }
        }
        bVar7 = !bVar7;
        *(bool *)((int)param_3 + 0x51) = bVar6;
        param_7 = (int *)(uVar19 & 0xffff | iVar13 << 0x10);
      }
      *local_124 = '\0';
      DAT_100cd0e0 = DAT_100cd0e0 + -1;
      (*(code *)PTR_FUN_100c9100)(DAT_100cd0e4);
      if (bVar7) {
        return 0;
      }
    }
  }
  else {
    if (param_5 == 0x20) {
      pcVar2 = (char *)((int)param_3 + 0x55);
      if (*pcVar2 == '\0') {
        local_124 = pcVar2;
        uVar23 = FUN_10006570(0);
        if ((uVar23 & 1) == 0) {
          return 1;
        }
        *pcVar2 = '\x01';
        if (((short)param_7 == 1) || (*(char *)(param_1 + 0x27) != '\0')) {
          bVar7 = true;
        }
        else {
          bVar7 = false;
        }
        (*pcVar5)();
        uVar19 = (*extraout_w11_25)(param_1);
        uVar20 = FUN_100064b8();
        if ((uVar19 == 0) || (!bVar7)) {
          uVar17 = 1;
          if (((uint)param_7 & 0xffff) != 0) {
            uVar17 = (*(code *)PTR_FUN_100c91b4)(param_3[5],param_4,0x20,param_6,param_7);
          }
          if ((uVar19 == 0) || (!bVar7)) {
            (*pcVar5)();
            uVar22 = (*extraout_w11_28)(param_1);
            uVar19 = *(uint *)(param_1 + 0x18);
            if ((uVar22 & 0xff) == 0) {
              if (uVar19 == 0xffffffff) {
                uVar19 = (*(code *)PTR_FUN_100c9204)();
                uVar22 = uVar19;
              }
              if (uVar19 == uVar20) {
                (*pcVar5)();
                (*extraout_w11_30)(param_1);
              }
              else {
                FUN_10006518(uVar22,uVar20);
                (*pcVar5)();
                (*extraout_w11_29)(param_1,uVar19);
              }
              uVar22 = FUN_10006430();
              uVar20 = uVar22 & 0xff;
            }
            else {
              uVar20 = 0;
              if (uVar19 != 0xffffffff) {
                uVar22 = FUN_10006518(uVar22,uVar19);
                *(uint *)(param_1 + 0x18) = 0xffffffff;
                uVar20 = 0;
              }
            }
            (*pcVar5)(uVar22,uVar20);
            (*extraout_w11_31)(param_1,extraout_x1_01 & 0xffffffff);
            goto LAB_10005888;
          }
        }
        else {
          uVar17 = 1;
        }
        uVar21 = (*(code *)PTR_FUN_100c9204)();
        (*pcVar5)();
        uVar23 = (*extraout_w11_26)(param_1);
        uVar22 = uVar20;
        if ((uVar23 & 0xff) != 0) {
          (*pcVar5)();
          uVar23 = (*extraout_w11_27)(param_1,0);
          uVar22 = uVar19;
        }
        if (uVar21 != uVar20) {
          FUN_10006518(uVar23,uVar22);
        }
LAB_10005888:
        DAT_100cd0e0 = DAT_100cd0e0 + -1;
        *local_124 = '\0';
        (*(code *)PTR_FUN_100c9100)(DAT_100cd0e4);
        return uVar17;
      }
      goto LAB_100058c0;
    }
    if (param_5 == 0x200) {
      if (*(char *)((int)param_3 + 0x55) != '\0') {
        return 0;
      }
      goto LAB_10004f44;
    }
  }
  if (param_5 == 0x401 && param_6 == 0x44454745) {
    uVar23 = FUN_10006570(0);
    iVar13 = DAT_100cd0c0;
    if ((uVar23 & 1) == 0) {
      uVar24 = 0x401;
LAB_10005564:
      (*(code *)PTR_FUN_100c928c)(param_4,uVar24,0x44454745,param_7);
      return 0;
    }
    (*pcVar5)();
    uVar23 = (*extraout_w11_21)(param_1);
    uVar27 = uVar23 & 0xffffffff;
    iVar16 = (int)uVar23 * 0x230;
    uVar17 = (&DAT_100cd150)[(int)uVar23 * 0x8c];
    if ((*(char *)(iVar13 + 0x7e6) == '\0') &&
       (uVar23 = FUN_10005eb8(param_1), (uint)*(byte *)(iVar13 + 0x56c) != ((uint)uVar23 & 0xff ^ 1)
       )) {
      uVar23 = FUN_10005b78(param_1,1);
    }
    if (*(int *)(iVar13 + 0x76c) != *(int *)(iVar13 + 0x554)) {
      *(int *)(param_1 + 8) = *(int *)(iVar13 + 0x554);
    }
    (*pcVar5)(uVar23,iVar13 + 0x54c);
    uVar24 = (*extraout_w11_22)(uVar17,extraout_x1_00,param_7);
    *(uint *)(param_1 + 0xc) = *(uint *)(DAT_100cd0c0 + 0x826) >> 2 & 1;
    *(uint *)(param_1 + 0x10) = *(uint *)(DAT_100cd0c0 + 0x82a) & 1;
    FUN_100037b0(uVar24,uVar27,*(undefined4 *)(&DAT_100cd2e8 + iVar16),
                 *(undefined4 *)(&DAT_100cd2ec + iVar16));
    (*pcVar5)();
    (*extraout_w11_23)(param_1);
    *(undefined1 *)(iVar13 + 0x759) = 0;
  }
  else {
    param_6 = param_6 & 0xffffff00;
    if (param_5 == 0x404) {
      if (param_6 != 0x44454700) goto LAB_100058c0;
      uVar23 = FUN_10006570(0);
      if ((uVar23 & 1) == 0) {
        return 0;
      }
      (*pcVar5)();
      (*extraout_w11_24)(param_1);
    }
    else {
      if (param_5 == 0x405) {
        pcVar5 = (code *)PTR_FUN_100c92c8;
        if (param_6 != 0x44454700) {
LAB_100058c0:
          *local_d0 = 1;
          return 0;
        }
        goto LAB_10005558;
      }
      if (param_5 != 0x400 || param_6 != 0x44454700) goto LAB_100058c0;
      uVar23 = FUN_10006570(1);
      if ((uVar23 & 1) == 0) {
        uVar24 = 0x400;
        goto LAB_10005564;
      }
      FUN_10005b78(param_1,param_7 != (int *)0x0);
    }
  }
  DAT_100cd0e0 = DAT_100cd0e0 + -1;
  param_4 = DAT_100cd0e4;
  pcVar5 = (code *)PTR_FUN_100c9100;
LAB_10005558:
  (*pcVar5)(param_4);
  return 0;
}

