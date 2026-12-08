/*
 * FUN_100045c0 at 100045c0
 * undefined FUN_100045c0(void)
 * Address ranges: 100045c0-10005a87
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Type propagation algorithm not settling */

undefined4
FUN_100045c0(int param_1,int param_2,undefined4 *param_3,int param_4,uint param_5,uint param_6,
            int *param_7,undefined1 *param_8)

{
  char *pcVar1;
  code *pcVar2;
  uint uVar3;
  byte *pbVar4;
  bool bVar5;
  char cVar6;
  undefined1 uVar7;
  byte bVar8;
  char cVar9;
  int iVar10;
  int *piVar11;
  undefined4 uVar12;
  int iVar13;
  int iVar14;
  undefined4 uVar15;
  int iVar16;
  ulonglong uVar17;
  undefined8 uVar18;
  undefined8 extraout_x1;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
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
  uint uVar24;
  uint uVar25;
  byte *pbVar26;
  undefined1 auVar27 [16];
  char local_110;
  uint local_fc;
  uint local_f8;
  char *local_f4;
  undefined8 local_f0;
  undefined8 uStack_e8;
  byte *local_e0;
  int iStack_dc;
  int local_d8;
  int iStack_d4;
  int local_d0;
  int iStack_cc;
  byte *local_c8;
  int iStack_c4;
  byte *local_c0;
  int iStack_bc;
  byte *local_b8;
  int iStack_b4;
  undefined1 *local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  int local_98;
  int local_94;
  int local_90;
  int local_8c;
  int aiStack_78 [4];
  undefined1 auStack_68 [40];
  
  if (param_5 == 0x14) {
    return 1;
  }
  local_b0 = param_8;
  if (param_5 == 0x216) {
    *(undefined1 *)(param_3 + 0xf) = 1;
  }
  else if (((param_5 - 0x46 < 2) && (param_3[7] == 0)) &&
          (uVar17 = FUN_10006888(0), (uVar17 & 1) != 0)) {
    iVar10 = FUN_10006048(param_1);
    if (iVar10 == 1) {
      uVar20 = 0x207;
      if (*(char *)(param_1 + 0x25) == '\0') {
        uVar20 = 0x204;
      }
    }
    else if (iVar10 == 2) {
      uVar20 = 3;
    }
    else {
      uVar20 = 0;
    }
    param_7[6] = param_7[6] | uVar20;
    DAT_100be0e0 = DAT_100be0e0 + -1;
    (*(code *)PTR_FUN_100ba0f0)(DAT_100be0e4);
  }
  pcVar2 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  cVar6 = (*extraout_w11)(param_1);
  if (*(char *)(DAT_100be0c0 + 0x7e6) != '\0') {
    if ((param_5 < 0x1d) && (((uint)&DAT_10000040 >> (ulonglong)(param_5 & 0x1f) & 1) != 0)) {
      if ((cVar6 != '\0') && (uVar17 = FUN_10006888(5), (uVar17 & 1) != 0)) {
        if (param_6 == 0) {
          if (param_5 == 0x1c) {
            piVar11 = (int *)(*(code *)PTR_FUN_100ba23c)(param_4);
            bVar5 = piVar11 != param_7;
            piVar11 = param_7;
          }
          else {
            piVar11 = (int *)(*(code *)PTR_FUN_100ba23c)(param_7,0);
            iVar10 = (*(code *)PTR_FUN_100ba224)(param_7,4);
            if ((iVar10 == param_4) && ((*(uint *)(DAT_100be0c0 + 0x82a) & 1) == 0)) {
              bVar5 = true;
            }
            else {
              bVar5 = false;
            }
          }
          if (bVar5) {
            (*pcVar2)();
            cVar6 = (*extraout_w11_01)(param_1,piVar11);
            if (cVar6 == '\0') {
              (*(code *)PTR_FUN_100ba2a0)(param_4,0x405,0x44454745);
            }
            else {
              DAT_100be0d4 = 0;
              (*(code *)PTR_FUN_100ba2d8)(param_4,7);
              if (DAT_100be0d4 != param_1) {
                (*pcVar2)();
                (*extraout_w11_02)(param_1,param_4);
                FUN_100061c0(param_1,0,0);
                uVar17 = FUN_10006010(param_1);
                if ((uVar17 & 1) != 0) {
                  FUN_10005d78(param_1,0);
                }
              }
            }
          }
        }
        else {
          pcVar1 = (char *)(param_3 + 0x15);
          if ((*pcVar1 == '\0') && (*(char *)((int)param_3 + 0x3d) == '\0')) {
            *pcVar1 = '\x01';
            (*pcVar2)();
            (*extraout_w11_00)(param_1,param_4);
            uVar7 = FUN_10006010(param_1);
            FUN_100061c0(param_1,1,uVar7);
            *pcVar1 = '\0';
          }
        }
LAB_10004eb8:
        DAT_100be0e0 = DAT_100be0e0 + -1;
        (*(code *)PTR_FUN_100ba0f0)(DAT_100be0e4);
      }
    }
    else if (param_5 == 0x113 && param_6 == 0xaaaa) {
      uVar17 = FUN_10006888(0);
      if ((uVar17 & 1) != 0) {
        if (cVar6 != '\0') {
          (*pcVar2)();
          cVar6 = (*extraout_w11_03)(param_1);
          if ((cVar6 == '\0') || (*(char *)((int)param_3 + 0x3d) == '\0')) {
            iVar10 = 0;
          }
          else {
            iVar10 = 1;
          }
          bVar8 = FUN_10006010(param_1);
          if (((iVar10 != 0) && ((bVar8 & 1) == 0)) && (*(char *)(param_2 + 0x788) != '\0')) {
            FUN_1008f9d0(param_2,param_4,param_3,0,0,1);
          }
          goto LAB_1000498c;
        }
        goto LAB_100049a0;
      }
      goto LAB_100049c4;
    }
    goto LAB_10004edc;
  }
  if (param_5 == 0x113 && param_6 == 0xaaaa) {
    uVar17 = FUN_10006888(0);
    if ((uVar17 & 1) != 0) {
      (*pcVar2)();
      cVar9 = (*extraout_w11_04)(param_1);
      bVar8 = 0;
      if (cVar9 != '\0') {
        bVar8 = FUN_10006010(param_1);
        local_e0 = (byte *)(param_2 + 0x784);
        *local_e0 = bVar8 ^ 1;
        (*pcVar2)();
        local_fc = (*extraout_w11_05)(param_1);
        (*pcVar2)();
        iVar10 = (*extraout_w11_06)(param_1);
        if ((local_fc != 0) && ((&DAT_100be150)[iVar10 * 0x8a] != 0)) {
          auVar27 = (*pcVar2)();
          iVar10 = (*extraout_w11_07)(auVar27._0_8_ & 0xffffffff,auVar27._8_8_ & 0xffffffff,0,0,4,2,
                                      2,0,0);
          if (iVar10 != 0) {
            (*pcVar2)();
            (*extraout_w11_08)(iVar10);
            (*pcVar2)();
            (*extraout_w11_09)(iVar10);
          }
        }
        if (*(int *)(DAT_100be0c0 + 0x330) != 0) {
          (*(code *)PTR_FUN_100ba278)(*(int *)(DAT_100be0c0 + 0x330),0x408,0,0);
        }
        if (*local_e0 != 0) {
          FUN_1008f820(param_2,param_4,param_3,1);
        }
      }
      if (((cVar6 == '\0') || (cVar9 == '\0')) || (*(char *)((int)param_3 + 0x3d) == '\0')) {
        iVar10 = 0;
      }
      else {
        iVar10 = 1;
      }
LAB_1000498c:
      FUN_100061c0(param_1,iVar10,bVar8);
      FUN_10006498(param_1);
LAB_100049a0:
      DAT_100be0e0 = DAT_100be0e0 + -1;
      (*(code *)PTR_FUN_100ba0f0)(DAT_100be0e4);
    }
LAB_100049c4:
    bVar5 = true;
LAB_10004ee0:
    uVar15 = 0;
  }
  else {
    if (cVar6 == '\0') {
LAB_10004f2c:
      if ((param_5 != 0x104 || param_6 != 0xd) || (((uint)param_7 >> 0x1d & 1) == 0))
      goto LAB_10004edc;
      uVar17 = FUN_10006888(1);
      if ((uVar17 & 1) == 0) {
        (*(code *)PTR_FUN_100ba278)(param_4,0x400,0x44454745,1);
      }
      else {
        (*pcVar2)();
        uVar7 = (*extraout_w11_12)(param_1,param_4);
        FUN_10005d78(param_1,uVar7);
        DAT_100be0e0 = DAT_100be0e0 + -1;
        (*(code *)PTR_FUN_100ba0f0)(DAT_100be0e4);
      }
      (*pcVar2)();
      (*extraout_w11_13)(param_1,param_4);
      goto LAB_100049c4;
    }
    if (param_5 < 0xa1) {
      if ((param_5 < 6) && ((0x28U >> (ulonglong)(param_5 & 0x1f) & 1) != 0)) goto LAB_10004f04;
      if ((param_5 < 0x1d) && (((uint)&DAT_10000040 >> (ulonglong)(param_5 & 0x1f) & 1) != 0)) {
        uVar17 = FUN_10006888(5);
        if ((uVar17 & 1) != 0) {
          (*pcVar2)();
          cVar6 = (*extraout_w11_11)(param_1);
          if ((cVar6 == '\0') || (*(char *)((int)param_3 + 0x3d) == '\0')) {
            uVar18 = 0;
          }
          else {
            uVar18 = 1;
          }
          uVar7 = FUN_10006010(param_1);
          FUN_100061c0(param_1,uVar18,uVar7);
          goto LAB_10004eb8;
        }
      }
      else if (param_5 - 0x46 < 2) goto LAB_10004f04;
LAB_10004edc:
      bVar5 = false;
      goto LAB_10004ee0;
    }
    if ((param_5 < 0xa7) ||
       ((param_5 - 0x216 < 0x1d && ((0x18000001U >> (ulonglong)(param_5 - 0x216 & 0x1f) & 1) != 0)))
       ) {
LAB_10004f04:
      uVar15 = (*(code *)PTR_FUN_100ba1c4)(param_4,param_5,param_6,param_7);
    }
    else {
      if (param_5 != 0x214) goto LAB_10004f2c;
      uStack_e8 = *(undefined8 *)(param_7 + 2);
      local_f0 = *(undefined8 *)param_7;
      if (*(char *)(param_2 + 0x785) != '\0') {
        local_fc = 0;
        local_f8 = 0;
        uVar15 = (*pcVar2)();
        (*extraout_w11_10)(uVar15,&local_f8,&local_fc);
        if ((local_f8 == 0) || (local_fc == 0)) goto LAB_10004de0;
        local_a8 = 0;
        local_a0 = 0;
        uVar15 = (*(code *)PTR_FUN_100ba22c)(param_4,0xfffffff0);
        uVar12 = (*(code *)PTR_FUN_100ba22c)(param_4,0xffffffec);
        (*(code *)PTR_FUN_100ba19c)(&local_a8,uVar15,0,uVar12);
        local_f0._4_4_ = local_f0._4_4_ - local_a8._4_4_;
        local_f0._0_4_ = (int)local_f0 - (int)local_a8;
        uStack_e8._4_4_ = uStack_e8._4_4_ - local_a0._4_4_;
        uStack_e8._0_4_ = (int)uStack_e8 - (int)local_a0;
        if (local_fc == 0) {
                    /* WARNING: Does not return */
          uVar18 = SoftwareBreakpoint(0xf004,0x10004cec);
          (*(code *)uVar18)();
        }
        uVar20 = 0;
        if (local_fc != 0) {
          uVar20 = ((uStack_e8._4_4_ - local_f0._4_4_) * local_f8) / local_fc;
        }
        if (local_f8 == 0) {
                    /* WARNING: Does not return */
          uVar18 = SoftwareBreakpoint(0xf004,0x10004d00);
          (*(code *)uVar18)();
        }
        uVar21 = 0;
        if (local_f8 != 0) {
          uVar21 = (((int)uStack_e8 - (int)local_f0) * local_fc) / local_f8;
        }
        uVar25 = param_6;
        if (param_6 < 4) {
LAB_10004d70:
          if (uVar25 != 0) goto switchD_10004d38_caseD_6;
        }
        else {
          if (param_6 < 9) {
            uVar23 = (uVar21 - uStack_e8._4_4_) + local_f0._4_4_;
            uVar19 = (uVar20 - (int)uStack_e8) + (int)local_f0;
            switch(param_6) {
            case 4:
              uVar25 = 3;
              uVar24 = 1;
              goto LAB_10004d68;
            case 5:
              uVar24 = 1;
              break;
            case 6:
              goto switchD_10004d38_caseD_6;
            case 7:
              uVar25 = 2;
              if (uVar19 < uVar23) {
                uVar25 = 3;
              }
              goto LAB_10004d70;
            case 8:
              uVar24 = 2;
            }
            uVar25 = 6;
LAB_10004d68:
            if (uVar23 <= uVar19) {
              uVar25 = uVar24;
            }
            goto LAB_10004d70;
          }
switchD_10004d38_caseD_6:
          switch(uVar25) {
          case 1:
            local_f0 = CONCAT44(uStack_e8._4_4_ - uVar21,(int)local_f0);
            break;
          case 2:
            uStack_e8 = CONCAT44(uVar21 + local_f0._4_4_,(int)uStack_e8);
            break;
          case 3:
            local_f0 = CONCAT44(local_f0._4_4_,(int)uStack_e8 - uVar20);
            break;
          case 6:
            uVar21 = uVar20 + (int)local_f0;
          case 0:
            uStack_e8 = CONCAT44(uStack_e8._4_4_,uVar21);
          }
        }
        (*(code *)PTR_FUN_100ba19c)(&local_f0,uVar15,0,uVar12);
      }
LAB_10004de0:
      *(undefined8 *)(param_7 + 2) = uStack_e8;
      *(undefined8 *)param_7 = local_f0;
      uVar15 = 1;
      param_3[3] = param_7[2] - *param_7;
      param_3[4] = param_7[3] - param_7[1];
    }
    bVar5 = true;
  }
  if (bVar5) {
    return uVar15;
  }
  if (0x1ff < param_5) {
    switch(param_5) {
    case 0x200:
      goto switchD_10005020_caseD_200;
    case 0x201:
    case 0x202:
    case 0x204:
    case 0x205:
    case 0x207:
    case 0x208:
    case 0x20a:
    case 0x20b:
    case 0x20c:
      goto switchD_10005020_caseD_201;
    case 0x203:
    case 0x206:
    case 0x209:
      goto switchD_10005020_caseD_203;
    default:
      if ((param_5 != 0x401) || (param_6 != 0x44454745)) goto switchD_10005020_caseD_203;
      uVar17 = FUN_10006888(0);
      iVar10 = DAT_100be0c0;
      if ((uVar17 & 1) == 0) {
        uVar18 = 0x401;
        goto LAB_10005a34;
      }
      (*pcVar2)();
      uVar18 = (*extraout_w11_16)(param_1);
      iVar14 = (int)uVar18;
      uVar15 = (&DAT_100be150)[iVar14 * 0x8a];
      if ((*(char *)(iVar10 + 0x7e6) == '\0') &&
         (uVar18 = FUN_10006010(param_1),
         (uint)*(byte *)(iVar10 + 0x56c) != (((uint)uVar18 ^ 1) & 0xff))) {
        uVar18 = FUN_10005d78(param_1,1);
      }
      if (*(int *)(iVar10 + 0x76c) != *(int *)(iVar10 + 0x554)) {
        *(int *)(param_1 + 8) = *(int *)(iVar10 + 0x554);
      }
      (*pcVar2)(uVar18,iVar10 + 0x54c);
      (*extraout_w11_17)(uVar15,extraout_x1,param_7);
      *(uint *)(param_1 + 0xc) = *(uint *)(DAT_100be0c0 + 0x826) >> 2 & 1;
      *(uint *)(param_1 + 0x10) = *(uint *)(DAT_100be0c0 + 0x82a) & 1;
      iVar13 = *(int *)(DAT_100be0c0 + 0x780);
      if ((iVar13 == 6 || iVar13 < 3) || 8 < iVar13) {
        (*(code *)PTR_FUN_100ba2bc)(&DAT_100be300 + iVar14 * 0x228);
      }
      else {
        uVar21 = *(uint *)(&DAT_100be2e8 + iVar14 * 0x228);
        uVar25 = *(uint *)(&DAT_100be2ec + iVar14 * 0x228);
        uVar23 = *(uint *)(DAT_100be0c0 + 0x81a);
        uVar20 = *(uint *)(DAT_100be0c0 + 0x81e);
        uVar19 = *(uint *)(DAT_100be0c0 + 0x816);
        uVar24 = *(uint *)(DAT_100be0c0 + 0x812);
        uVar22 = uVar20;
        if (uVar23 == 0xffffffff) {
          uVar3 = uVar20 >> 0x10;
          uVar23 = 0;
          uVar22 = 0;
          if ((uVar3 != 0) && (uVar20 = uVar20 & 0xffff, uVar20 != 0)) {
            uVar22 = 0;
            if (uVar3 != 0) {
              uVar22 = (uVar21 * uVar20) / uVar3;
            }
            uVar23 = uVar21;
            if (uVar25 <= uVar22) {
              if (uVar20 == 0) {
                    /* WARNING: Does not return */
                uVar18 = SoftwareBreakpoint(0xf004,0x10005654);
                (*(code *)uVar18)();
              }
              uVar23 = 0;
              uVar22 = uVar25;
              if (uVar20 != 0) {
                uVar23 = (uVar25 * uVar3) / uVar20;
              }
            }
          }
        }
        if (uVar24 == 0xffffffff && uVar19 == 0xffffffff) {
          uVar24 = uVar21 - uVar23 >> 1;
          uVar19 = uVar25 - uVar22 >> 1;
        }
        iVar13 = uVar23 + uVar24;
        if ((iVar13 <= (int)uVar24) || (iVar16 = uVar22 + uVar19, iVar16 <= (int)uVar19)) {
          iVar16 = 0;
          uVar19 = 0;
          iVar13 = 0;
          uVar24 = 0;
        }
        (*(code *)PTR_FUN_100ba2b8)(&DAT_100be300 + iVar14 * 0x228,uVar24,uVar19,iVar13,iVar16);
      }
      (*pcVar2)();
      (*extraout_w11_18)(param_1);
      *(undefined1 *)(iVar10 + 0x759) = 0;
      goto LAB_10005a04;
    }
  }
  if (param_5 != 0x20) goto switchD_10005020_caseD_203;
  pcVar1 = (char *)((int)param_3 + 0x55);
  local_f4 = pcVar1;
  if (*pcVar1 == '\0') {
    uVar15 = 1;
    uVar17 = FUN_10006888(0);
    if ((uVar17 & 1) == 0) {
      return 1;
    }
    *pcVar1 = '\x01';
    if ((((uint)param_7 & 0xffff) == 1) || (*(char *)(param_1 + 0x27) != '\0')) {
      bVar5 = true;
    }
    else {
      bVar5 = false;
    }
    (*pcVar2)();
    iVar10 = (*extraout_w11_19)(param_1);
    iVar14 = FUN_100067d0();
    if ((iVar10 == 0) || (!bVar5)) {
      if (((uint)param_7 & 0xffff) != 0) {
        uVar15 = (*(code *)PTR_FUN_100ba1a0)(param_3[5],param_4,0x20,param_6,param_7);
      }
      if (iVar10 != 0) goto LAB_100057f0;
    }
    else {
LAB_100057f0:
      if (bVar5) {
        iVar16 = (*(code *)PTR_FUN_100ba1f0)();
        (*pcVar2)();
        uVar17 = (*extraout_w11_20)(param_1);
        iVar13 = iVar14;
        if ((uVar17 & 0xff) != 0) {
          (*pcVar2)();
          uVar17 = (*extraout_w11_21)(param_1,0);
          iVar13 = iVar10;
        }
        if (iVar16 != iVar14) {
          FUN_10006830(uVar17,iVar13);
        }
        goto LAB_10005978;
      }
    }
    (*pcVar2)();
    uVar17 = (*extraout_w11_22)(param_1);
    iVar10 = *(int *)(param_1 + 0x18);
    if ((uVar17 & 0xff) == 0) {
      if (iVar10 == -1) {
        uVar17 = (*(code *)PTR_FUN_100ba1f0)();
        iVar10 = (int)uVar17;
      }
      if (iVar10 == iVar14) {
        (*pcVar2)();
        (*extraout_w11_24)(param_1);
      }
      else {
        FUN_10006830(uVar17,iVar14);
        (*pcVar2)();
        (*extraout_w11_23)(param_1,iVar10);
      }
      uVar7 = FUN_10006748();
    }
    else {
      uVar7 = 0;
      if (iVar10 != -1) {
        FUN_10006830(uVar17,iVar10);
        *(int *)(param_1 + 0x18) = -1;
      }
    }
    (*pcVar2)();
    (*extraout_w11_25)(param_1,uVar7);
LAB_10005978:
    DAT_100be0e0 = DAT_100be0e0 + -1;
    *local_f4 = '\0';
    (*(code *)PTR_FUN_100ba0f0)(DAT_100be0e4);
    return uVar15;
  }
LAB_100059b4:
  if (param_5 == 0x405) {
    pcVar2 = (code *)PTR_FUN_100ba2b4;
    if ((param_6 & 0xffffff00) != 0x44454700) {
LAB_10005a50:
      *local_b0 = 1;
      return 0;
    }
    goto LAB_10005a24;
  }
  if (param_5 != 0x400 || (param_6 & 0xffffff00) != 0x44454700) goto LAB_10005a50;
  uVar17 = FUN_10006888(1);
  if ((uVar17 & 1) == 0) {
    uVar18 = 0x400;
LAB_10005a34:
    (*(code *)PTR_FUN_100ba278)(param_4,uVar18,0x44454745,param_7);
    return 0;
  }
  FUN_10005d78(param_1,param_7 != (int *)0x0);
LAB_10005a04:
  DAT_100be0e0 = DAT_100be0e0 + -1;
  pcVar2 = (code *)PTR_FUN_100ba0f0;
  param_4 = DAT_100be0e4;
LAB_10005a24:
  (*pcVar2)(param_4);
  return 0;
switchD_10005020_caseD_200:
  if (*(char *)((int)param_3 + 0x55) != '\0') {
    return 0;
  }
switchD_10005020_caseD_201:
  pcVar1 = (char *)((int)param_3 + 0x53);
  if (*pcVar1 != '\0') {
    return 0;
  }
  uVar17 = FUN_10006888(0);
  if ((uVar17 & 1) != 0) {
    *pcVar1 = '\x01';
    bVar5 = false;
    local_f4 = pcVar1;
    (*pcVar2)();
    cVar6 = (*extraout_w11_14)(param_1,&local_98);
    if (cVar6 != '\0') {
      local_110 = '\x01';
      pbVar26 = (byte *)(int)(short)param_7;
      iVar10 = (int)param_7 >> 0x10;
      local_e0 = pbVar26;
      iStack_dc = iVar10;
      if (*(char *)(param_3 + 0x14) == '\0') {
        cVar6 = '\0';
      }
      else {
        bVar5 = false;
        piVar11 = &local_98;
        if (*(char *)(param_2 + 0x84a) == '\0') {
          piVar11 = aiStack_78;
        }
        if (((*(char *)(param_2 + 0x787) == '\0') || (*(char *)(param_1 + 0x24) == '\0')) &&
           (iVar14 = (*(code *)PTR_FUN_100ba280)(piVar11,CONCAT44(iVar10,pbVar26)), iVar14 == 0)) {
          if (*(char *)((int)param_3 + 0x51) == '\0') {
            pbVar4 = (byte *)*piVar11;
            if ((int)pbVar26 < *piVar11) {
LAB_10005334:
              pbVar26 = pbVar4;
              bVar5 = true;
            }
            else if (piVar11[2] <= (int)pbVar26) {
              pbVar4 = (byte *)(piVar11[2] + -1);
              goto LAB_10005334;
            }
            iVar14 = piVar11[1];
            if (piVar11[1] <= iVar10) {
              if (iVar10 < piVar11[3]) goto LAB_10005368;
              iVar14 = piVar11[3] + -1;
            }
            iVar10 = iVar14;
            bVar5 = true;
          }
          else {
            uVar15 = (*(code *)PTR_FUN_100ba1fc)(0,0,3);
            if (*piVar11 < (int)pbVar26) {
              if (piVar11[2] + -1 <= (int)pbVar26) {
                local_d0 = local_90;
                iStack_cc = iVar10;
                (*(code *)PTR_FUN_100ba260)(*param_3,0,&local_d0,1);
                iVar13 = (*(code *)PTR_FUN_100ba04c)(uVar15,local_d0,iStack_cc);
                iVar14 = piVar11[2];
                if (iVar13 != 0) {
                  iVar14 = (local_90 - iVar14) + 1;
                  goto LAB_10005200;
                }
                pbVar4 = (byte *)(iVar14 + -1);
                goto LAB_1000520c;
              }
            }
            else {
              local_d8 = local_98 + -1;
              iStack_d4 = iVar10;
              (*(code *)PTR_FUN_100ba260)(*param_3,0,&local_d8,1);
              iVar14 = (*(code *)PTR_FUN_100ba04c)(uVar15,local_d8,iStack_d4);
              pbVar4 = (byte *)*piVar11;
              if (iVar14 != 0) {
                iVar14 = (local_98 - *piVar11) + -1;
LAB_10005200:
                local_110 = '\0';
                pbVar4 = pbVar26 + iVar14;
              }
LAB_1000520c:
              pbVar26 = pbVar4;
              bVar5 = true;
            }
            local_e0 = (byte *)(piVar11 + 1);
            if (*(int *)local_e0 < iVar10) {
              if (piVar11[3] <= iVar10) {
                iStack_bc = local_8c;
                local_c0 = pbVar26;
                (*(code *)PTR_FUN_100ba260)(*param_3,0,&local_c0,1);
                iVar13 = (*(code *)PTR_FUN_100ba04c)(uVar15,local_c0,iStack_bc);
                iVar14 = piVar11[3];
                if (iVar13 != 0) {
                  iVar14 = (local_8c - iVar14) + iVar10;
                  goto LAB_100052e8;
                }
                iVar14 = iVar14 + -1;
                goto LAB_100052f4;
              }
            }
            else {
              iStack_c4 = local_94 + -1;
              local_c8 = pbVar26;
              (*(code *)PTR_FUN_100ba260)(*param_3,0,&local_c8,1);
              iVar13 = (*(code *)PTR_FUN_100ba04c)(uVar15,local_c8,iStack_c4);
              iVar14 = *(int *)local_e0;
              if (iVar13 != 0) {
                iVar14 = (local_94 - *(int *)local_e0) + iVar10 + -1;
LAB_100052e8:
                local_110 = '\0';
              }
LAB_100052f4:
              iVar10 = iVar14;
              bVar5 = true;
            }
            (*(code *)PTR_FUN_100ba290)(0,uVar15);
          }
        }
LAB_10005368:
        cVar6 = local_110;
        if (bVar5) {
          local_b8 = pbVar26;
          iStack_b4 = iVar10;
          (*(code *)PTR_FUN_100ba260)(*param_3,0,&local_b8,1);
          (*(code *)PTR_FUN_100ba2ac)(local_b8,iStack_b4);
          iVar14 = (*(code *)PTR_FUN_100ba270)(auStack_68,*param_3,0x200,0x200,1);
          while (iVar14 != 0) {
            iVar14 = (*(code *)PTR_FUN_100ba270)(auStack_68,*param_3,0x200,0x200,1);
          }
        }
      }
      *(char *)((int)param_3 + 0x51) = cVar6;
      param_7 = (int *)((uint)pbVar26 & 0xffff | iVar10 << 0x10);
      bVar5 = local_110 == '\0';
    }
    *local_f4 = '\0';
    DAT_100be0e0 = DAT_100be0e0 + -1;
    (*(code *)PTR_FUN_100ba0f0)(DAT_100be0e4);
    if (bVar5) {
      return 0;
    }
  }
switchD_10005020_caseD_203:
  if (param_5 != 0x404) goto LAB_100059b4;
  if ((param_6 & 0xffffff00) != 0x44454700) goto LAB_10005a50;
  uVar17 = FUN_10006888(0);
  if ((uVar17 & 1) == 0) {
    return 0;
  }
  (*pcVar2)();
  (*extraout_w11_15)(param_1);
  goto LAB_10005a04;
}

