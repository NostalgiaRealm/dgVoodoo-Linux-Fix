/*
 * FUN_1003c350 at 1003c350
 * undefined FUN_1003c350(void)
 * Address ranges: 1003c350-1003d7bf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4
FUN_1003c350(int param_1,int param_2,undefined4 *param_3,int param_4,uint param_5,uint param_6,
            int *param_7,undefined1 *param_8)

{
  char *pcVar1;
  uint *puVar2;
  uint uVar3;
  code *pcVar4;
  bool bVar5;
  char cVar6;
  char cVar7;
  undefined1 uVar8;
  int iVar9;
  int *piVar10;
  undefined4 uVar11;
  int iVar12;
  undefined4 uVar13;
  int iVar14;
  ulonglong uVar15;
  undefined8 uVar16;
  undefined8 extraout_x1;
  uint uVar17;
  int iVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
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
  uint uVar23;
  uint uVar24;
  undefined1 auVar25 [16];
  char local_110;
  uint local_108;
  uint local_f8;
  uint uStack_f4;
  uint local_f0;
  char *local_ec;
  undefined8 local_e0;
  undefined8 uStack_d8;
  int local_d0;
  uint uStack_cc;
  int local_c8;
  uint uStack_c4;
  uint local_c0;
  int iStack_bc;
  uint local_b8;
  int iStack_b4;
  uint local_b0;
  uint uStack_ac;
  undefined1 *local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  uint local_90;
  int local_8c;
  int local_88;
  int local_84;
  uint auStack_70 [4];
  undefined1 auStack_60 [32];
  
  if (param_5 == 0x14) {
    return 1;
  }
  local_a8 = param_8;
  if (param_5 == 0x216) {
    *(undefined1 *)(param_3 + 0xf) = 1;
  }
  else if (((param_5 - 0x46 < 2) && (param_3[7] == 0)) &&
          (uVar15 = FUN_1003e4e8(0), (uVar15 & 1) != 0)) {
    iVar9 = FUN_1003dc70(param_1);
    if (iVar9 == 1) {
      uVar19 = 0x207;
      if (*(char *)(param_1 + 0x25) == '\0') {
        uVar19 = 0x204;
      }
    }
    else if (iVar9 == 2) {
      uVar19 = 3;
    }
    else {
      uVar19 = 0;
    }
    param_7[6] = param_7[6] | uVar19;
    FUN_1003e5e0();
  }
  pcVar4 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  cVar6 = (*extraout_w11)(param_1);
  if (*(char *)(DAT_10171ad0 + 0x7e6) != '\0') {
    if ((param_5 < 0x1d) && (((uint)&DAT_10000040 >> (ulonglong)(param_5 & 0x1f) & 1) != 0)) {
      if ((cVar6 != '\0') && (uVar15 = FUN_1003e4e8(5), (uVar15 & 1) != 0)) {
        if (param_6 == 0) {
          if (param_5 == 0x1c) {
            piVar10 = (int *)(*(code *)PTR_FUN_1016d200)(param_4);
            bVar5 = piVar10 != param_7;
            piVar10 = param_7;
          }
          else {
            piVar10 = (int *)(*(code *)PTR_FUN_1016d200)(param_7,0);
            iVar9 = (*(code *)PTR_FUN_1016d1ec)(param_7,4);
            if ((iVar9 == param_4) && ((*(uint *)(DAT_10171ad0 + 0x82a) & 1) == 0)) {
              bVar5 = true;
            }
            else {
              bVar5 = false;
            }
          }
          if (bVar5) {
            (*pcVar4)();
            cVar6 = (*extraout_w11_01)(param_1,piVar10);
            if (cVar6 == '\0') {
              (*(code *)PTR_FUN_1016d25c)(param_4,0x405,0x44454745);
            }
            else {
              DAT_10171aec = 0;
              (*(code *)PTR_FUN_1016d28c)(param_4,7);
              if (DAT_10171aec != param_1) {
                (*pcVar4)();
                (*extraout_w11_02)(param_1,param_4);
                FUN_1003dde8(param_1,0,0);
                iVar9 = FUN_1003dc70(param_1);
                *(bool *)(param_1 + 0x27) = iVar9 != 0;
                if (iVar9 != 0) {
                  FUN_1003d9d8(param_1,0);
                }
              }
            }
          }
        }
        else {
          pcVar1 = (char *)(param_3 + 0x15);
          if ((*pcVar1 == '\0') && (*(char *)((int)param_3 + 0x3d) == '\0')) {
            *pcVar1 = '\x01';
            (*pcVar4)();
            (*extraout_w11_00)(param_1,param_4);
            iVar9 = FUN_1003dc70(param_1);
            *(bool *)(param_1 + 0x27) = iVar9 != 0;
            FUN_1003dde8(param_1,1,iVar9 != 0);
            *pcVar1 = '\0';
          }
        }
LAB_1003cc50:
        FUN_1003e5e0();
      }
    }
    else if (param_5 == 0x113 && param_6 == 0xaaaa) {
      uVar15 = FUN_1003e4e8(0);
      if ((uVar15 & 1) != 0) {
        if (cVar6 != '\0') {
          (*pcVar4)();
          cVar6 = (*extraout_w11_03)(param_1);
          if ((cVar6 == '\0') || (*(char *)((int)param_3 + 0x3d) == '\0')) {
            iVar9 = 0;
          }
          else {
            iVar9 = 1;
          }
          iVar12 = FUN_1003dc70(param_1);
          bVar5 = iVar12 != 0;
          *(bool *)(param_1 + 0x27) = bVar5;
          if (((iVar9 != 0) && (iVar12 == 0)) && (*(char *)(param_2 + 0x788) != '\0')) {
            FUN_101301e0(param_2,param_4,param_3,0,0,1);
          }
          goto LAB_1003c720;
        }
        goto LAB_1003c734;
      }
      goto LAB_1003c738;
    }
    goto LAB_1003cc54;
  }
  if (param_5 == 0x113 && param_6 == 0xaaaa) {
    uVar15 = FUN_1003e4e8(0);
    if ((uVar15 & 1) != 0) {
      (*pcVar4)();
      cVar7 = (*extraout_w11_04)(param_1);
      bVar5 = false;
      if (cVar7 != '\0') {
        iVar9 = FUN_1003dc70(param_1);
        bVar5 = iVar9 != 0;
        *(bool *)(param_1 + 0x27) = bVar5;
        *(char *)(param_2 + 0x784) = iVar9 == 0;
        (*pcVar4)();
        local_f8 = (*extraout_w11_05)(param_1);
        (*pcVar4)();
        iVar9 = (*extraout_w11_06)(param_1);
        if ((local_f8 != 0) && ((&DAT_10172380)[iVar9 * 0x8a] != 0)) {
          auVar25 = (*pcVar4)();
          iVar9 = (*extraout_w11_07)(auVar25._0_8_ & 0xffffffff,auVar25._8_8_ & 0xffffffff,0,0,4,2,2
                                     ,0,0);
          if (iVar9 != 0) {
            uVar13 = (*pcVar4)();
            (*extraout_w11_08)(uVar13);
            uVar13 = (*pcVar4)();
            (*extraout_w11_09)(uVar13);
          }
        }
        if (*(int *)(DAT_10171ad0 + 0x330) != 0) {
          (*(code *)PTR_FUN_1016d240)(*(int *)(DAT_10171ad0 + 0x330),0x408,0,0);
        }
        if (*(char *)(param_2 + 0x784) != '\0') {
          FUN_10130030(param_2,param_4,param_3,1);
        }
      }
      if (((cVar6 == '\0') || (cVar7 == '\0')) || (*(char *)((int)param_3 + 0x3d) == '\0')) {
        iVar9 = 0;
      }
      else {
        iVar9 = 1;
      }
LAB_1003c720:
      FUN_1003dde8(param_1,iVar9,bVar5);
      FUN_1003e0c0(param_1);
LAB_1003c734:
      FUN_1003e5e0();
    }
LAB_1003c738:
    bVar5 = true;
LAB_1003cc58:
    uVar13 = 0;
  }
  else {
    if (cVar6 == '\0') {
LAB_1003cca0:
      if ((param_5 != 0x104 || param_6 != 0xd) || (((uint)param_7 >> 0x1d & 1) == 0))
      goto LAB_1003cc54;
      uVar15 = FUN_1003e4e8(1);
      if ((uVar15 & 1) == 0) {
        (*(code *)PTR_FUN_1016d240)(param_4,0x400,0x44454745,1);
      }
      else {
        (*pcVar4)();
        uVar8 = (*extraout_w11_12)(param_1,param_4);
        FUN_1003d9d8(param_1,uVar8);
        FUN_1003e5e0();
      }
      (*pcVar4)();
      (*extraout_w11_13)(param_1,param_4);
      goto LAB_1003c738;
    }
    if (param_5 < 0xa1) {
      if ((param_5 < 6) && ((0x28U >> (ulonglong)(param_5 & 0x1f) & 1) != 0)) goto LAB_1003cc78;
      if ((param_5 < 0x1d) && (((uint)&DAT_10000040 >> (ulonglong)(param_5 & 0x1f) & 1) != 0)) {
        uVar15 = FUN_1003e4e8(5);
        if ((uVar15 & 1) != 0) {
          (*pcVar4)();
          cVar6 = (*extraout_w11_11)(param_1);
          if ((cVar6 == '\0') || (*(char *)((int)param_3 + 0x3d) == '\0')) {
            uVar16 = 0;
          }
          else {
            uVar16 = 1;
          }
          iVar9 = FUN_1003dc70(param_1);
          *(bool *)(param_1 + 0x27) = iVar9 != 0;
          FUN_1003dde8(param_1,uVar16,iVar9 != 0);
          goto LAB_1003cc50;
        }
      }
      else if (param_5 - 0x46 < 2) goto LAB_1003cc78;
LAB_1003cc54:
      bVar5 = false;
      goto LAB_1003cc58;
    }
    if ((param_5 < 0xa7) ||
       ((param_5 - 0x216 < 0x1d && ((0x18000001U >> (ulonglong)(param_5 - 0x216 & 0x1f) & 1) != 0)))
       ) {
LAB_1003cc78:
      uVar13 = (*(code *)PTR_FUN_1016d18c)(param_4,param_5,param_6,param_7);
    }
    else {
      if (param_5 != 0x214) goto LAB_1003cca0;
      uStack_d8 = *(undefined8 *)(param_7 + 2);
      local_e0 = *(undefined8 *)param_7;
      if (*(char *)(param_2 + 0x785) != '\0') {
        local_f0 = 0;
        local_f8 = 0;
        uVar13 = (*pcVar4)();
        (*extraout_w11_10)(uVar13,&local_f0,&local_f8);
        if ((local_f0 == 0) || (local_f8 == 0)) goto LAB_1003cb6c;
        local_a0 = 0;
        local_98 = 0;
        uVar13 = (*(code *)PTR_FUN_1016d1f4)(param_4,0xfffffff0);
        uVar11 = (*(code *)PTR_FUN_1016d1f4)(param_4,0xffffffec);
        (*(code *)PTR_FUN_1016d16c)(&local_a0,uVar13,0,uVar11);
        local_e0._4_4_ = local_e0._4_4_ - local_a0._4_4_;
        local_e0._0_4_ = (int)local_e0 - (int)local_a0;
        uStack_d8._4_4_ = uStack_d8._4_4_ - local_98._4_4_;
        uStack_d8._0_4_ = (int)uStack_d8 - (int)local_98;
        if (local_f8 == 0) {
                    /* WARNING: Does not return */
          uVar16 = SoftwareBreakpoint(0xf004,0x1003ca7c);
          (*(code *)uVar16)();
        }
        uVar19 = 0;
        if (local_f8 != 0) {
          uVar19 = ((uStack_d8._4_4_ - local_e0._4_4_) * local_f0) / local_f8;
        }
        if (local_f0 == 0) {
                    /* WARNING: Does not return */
          uVar16 = SoftwareBreakpoint(0xf004,0x1003ca90);
          (*(code *)uVar16)();
        }
        uVar20 = 0;
        if (local_f0 != 0) {
          uVar20 = (((int)uStack_d8 - (int)local_e0) * local_f8) / local_f0;
        }
        uVar24 = param_6;
        if (param_6 < 4) {
LAB_1003cb00:
          if (uVar24 != 0) goto switchD_1003cac8_caseD_6;
        }
        else {
          if (param_6 < 9) {
            uVar22 = (uVar20 - uStack_d8._4_4_) + local_e0._4_4_;
            uVar17 = (uVar19 - (int)uStack_d8) + (int)local_e0;
            switch(param_6) {
            case 4:
              uVar24 = 3;
              uVar23 = 1;
              goto LAB_1003caf8;
            case 5:
              uVar23 = 1;
              break;
            case 6:
              goto switchD_1003cac8_caseD_6;
            case 7:
              uVar24 = 2;
              if (uVar17 < uVar22) {
                uVar24 = 3;
              }
              goto LAB_1003cb00;
            case 8:
              uVar23 = 2;
            }
            uVar24 = 6;
LAB_1003caf8:
            if (uVar22 <= uVar17) {
              uVar24 = uVar23;
            }
            goto LAB_1003cb00;
          }
switchD_1003cac8_caseD_6:
          switch(uVar24) {
          case 1:
            local_e0 = CONCAT44(uStack_d8._4_4_ - uVar20,(int)local_e0);
            break;
          case 2:
            uStack_d8 = CONCAT44(uVar20 + local_e0._4_4_,(int)uStack_d8);
            break;
          case 3:
            local_e0 = CONCAT44(local_e0._4_4_,(int)uStack_d8 - uVar19);
            break;
          case 6:
            uVar20 = uVar19 + (int)local_e0;
          case 0:
            uStack_d8 = CONCAT44(uStack_d8._4_4_,uVar20);
          }
        }
        (*(code *)PTR_FUN_1016d16c)(&local_e0,uVar13,0,uVar11);
      }
LAB_1003cb6c:
      *(undefined8 *)(param_7 + 2) = uStack_d8;
      *(undefined8 *)param_7 = local_e0;
      uVar13 = 1;
      param_3[3] = param_7[2] - *param_7;
      param_3[4] = param_7[3] - param_7[1];
    }
    bVar5 = true;
  }
  if (bVar5) {
    return uVar13;
  }
  if (param_5 < 0x200) {
    if (param_5 != 0x20) goto switchD_1003cd6c_caseD_203;
    pcVar1 = (char *)((int)param_3 + 0x55);
    local_ec = pcVar1;
    if (*pcVar1 == '\0') {
      uVar13 = 1;
      uVar15 = FUN_1003e4e8(0);
      if ((uVar15 & 1) == 0) {
        return 1;
      }
      *pcVar1 = '\x01';
      if ((((uint)param_7 & 0xffff) == 1) || (*(char *)(param_1 + 0x27) != '\0')) {
        bVar5 = true;
      }
      else {
        bVar5 = false;
      }
      (*pcVar4)();
      iVar9 = (*extraout_w11_19)(param_1);
      iVar12 = FUN_1003e420(param_1);
      if ((iVar9 == 0) || (!bVar5)) {
        if (((uint)param_7 & 0xffff) != 0) {
          uVar13 = (*(code *)PTR_FUN_1016d170)(param_3[5],param_4,0x20,param_6,param_7);
        }
        if (iVar9 != 0) goto LAB_1003d54c;
      }
      else {
LAB_1003d54c:
        if (bVar5) {
          iVar14 = (*(code *)PTR_FUN_1016d1bc)();
          (*pcVar4)();
          cVar6 = (*extraout_w11_20)(param_1);
          iVar18 = iVar12;
          if (cVar6 != '\0') {
            (*pcVar4)();
            (*extraout_w11_21)(param_1,0);
            iVar18 = iVar9;
          }
          if (iVar14 != iVar12) {
            FUN_1003e490(param_1,iVar18);
          }
          goto LAB_1003d6f0;
        }
      }
      (*pcVar4)();
      cVar6 = (*extraout_w11_22)(param_1);
      iVar9 = *(int *)(param_1 + 0x18);
      if (cVar6 == '\0') {
        if (iVar9 == -1) {
          iVar9 = (*(code *)PTR_FUN_1016d1bc)();
        }
        if (iVar9 == iVar12) {
          (*pcVar4)();
          (*extraout_w11_24)(param_1);
        }
        else {
          FUN_1003e490(param_1,iVar12);
          (*pcVar4)();
          (*extraout_w11_23)(param_1,iVar9);
        }
        uVar8 = FUN_1003e380(param_1);
      }
      else {
        uVar8 = 0;
        if (iVar9 != -1) {
          FUN_1003e490(param_1,iVar9);
          *(int *)(param_1 + 0x18) = -1;
        }
      }
      (*pcVar4)();
      (*extraout_w11_25)(param_1,uVar8);
LAB_1003d6f0:
      *local_ec = '\0';
      FUN_1003e5e0();
      return uVar13;
    }
    goto LAB_1003d70c;
  }
  switch(param_5) {
  case 0x200:
    if (*(char *)((int)param_3 + 0x55) != '\0') {
      return 0;
    }
  case 0x201:
  case 0x202:
  case 0x204:
  case 0x205:
  case 0x207:
  case 0x208:
  case 0x20a:
  case 0x20b:
  case 0x20c:
    pcVar1 = (char *)((int)param_3 + 0x53);
    if (*pcVar1 != '\0') {
      return 0;
    }
    uVar15 = FUN_1003e4e8(0);
    if ((uVar15 & 1) != 0) {
      bVar5 = false;
      *pcVar1 = '\x01';
      local_ec = pcVar1;
      (*pcVar4)();
      cVar6 = (*extraout_w11_14)(param_1,&local_90);
      if (cVar6 != '\0') {
        local_110 = '\x01';
        local_108 = (uint)(short)param_7;
        uVar19 = (int)param_7 >> 0x10;
        local_f8 = local_108;
        uStack_f4 = uVar19;
        if (*(char *)(param_3 + 0x14) == '\0') {
          cVar6 = '\0';
        }
        else {
          bVar5 = false;
          puVar2 = &local_90;
          if (*(char *)(param_2 + 0x84a) == '\0') {
            puVar2 = auStack_70;
          }
          if (((*(char *)(param_2 + 0x787) == '\0') || (*(char *)(param_1 + 0x24) == '\0')) &&
             (iVar9 = (*(code *)PTR_FUN_1016d248)(puVar2,CONCAT44(uVar19,local_108)), iVar9 == 0)) {
            if (*(char *)((int)param_3 + 0x51) == '\0') {
              uVar20 = *puVar2;
              if ((int)local_108 < (int)uVar20) {
LAB_1003d090:
                bVar5 = true;
                local_108 = uVar20;
              }
              else if ((int)puVar2[2] <= (int)local_108) {
                uVar20 = puVar2[2] - 1;
                goto LAB_1003d090;
              }
              uVar20 = puVar2[1];
              if ((int)puVar2[1] <= (int)uVar19) {
                if ((int)uVar19 < (int)puVar2[3]) goto LAB_1003d0c8;
                uVar20 = puVar2[3] - 1;
              }
              uVar19 = uVar20;
              bVar5 = true;
            }
            else {
              uVar13 = (*(code *)PTR_FUN_1016d1c8)(0,0,3);
              if ((int)*puVar2 < (int)local_108) {
                if ((int)(puVar2[2] - 1) <= (int)local_108) {
                  local_c8 = local_88;
                  uStack_c4 = uVar19;
                  (*(code *)PTR_FUN_1016d228)(*param_3,0,&local_c8,1);
                  iVar9 = (*(code *)PTR_FUN_1016d02c)(uVar13,local_c8,uStack_c4);
                  local_90 = puVar2[2];
                  if (iVar9 == 0) goto LAB_1003cee8;
                  local_110 = '\0';
                  uVar20 = (local_108 - local_90) + local_88 + 1;
                  goto LAB_1003ceec;
                }
              }
              else {
                local_d0 = local_90 - 1;
                uStack_cc = uVar19;
                (*(code *)PTR_FUN_1016d228)(*param_3,0,&local_d0,1);
                iVar9 = (*(code *)PTR_FUN_1016d02c)(uVar13,local_d0,uStack_cc);
                uVar20 = *puVar2;
                if (iVar9 != 0) {
                  local_110 = '\0';
                  local_90 = (local_108 - uVar20) + local_90;
LAB_1003cee8:
                  uVar20 = local_90 - 1;
                }
LAB_1003ceec:
                bVar5 = true;
                local_108 = uVar20;
              }
              if ((int)puVar2[1] < (int)uVar19) {
                if ((int)puVar2[3] <= (int)uVar19) {
                  local_b8 = local_108;
                  iStack_b4 = local_84;
                  (*(code *)PTR_FUN_1016d228)(*param_3,0,&local_b8,1);
                  iVar9 = (*(code *)PTR_FUN_1016d02c)(uVar13,local_b8,iStack_b4);
                  uVar20 = puVar2[3];
                  if (iVar9 != 0) {
                    uVar20 = (local_84 - uVar20) + uVar19;
                    goto LAB_1003d044;
                  }
                  uVar20 = uVar20 - 1;
                  goto LAB_1003d050;
                }
              }
              else {
                iStack_bc = local_8c + -1;
                local_c0 = local_108;
                (*(code *)PTR_FUN_1016d228)(*param_3,0,&local_c0,1);
                iVar9 = (*(code *)PTR_FUN_1016d02c)(uVar13,local_c0,iStack_bc);
                uVar20 = puVar2[1];
                if (iVar9 != 0) {
                  uVar20 = ((local_8c - uVar20) + uVar19) - 1;
LAB_1003d044:
                  local_110 = '\0';
                }
LAB_1003d050:
                uVar19 = uVar20;
                bVar5 = true;
              }
              (*(code *)PTR_FUN_1016d254)(0,uVar13);
            }
          }
LAB_1003d0c8:
          cVar6 = local_110;
          if (bVar5) {
            local_b0 = local_108;
            uStack_ac = uVar19;
            (*(code *)PTR_FUN_1016d228)(*param_3,0,&local_b0,1);
            (*(code *)PTR_FUN_1016d264)(local_b0,uStack_ac);
            iVar9 = (*(code *)PTR_FUN_1016d238)(auStack_60,*param_3,0x200,0x200,1);
            while (iVar9 != 0) {
              iVar9 = (*(code *)PTR_FUN_1016d238)(auStack_60,*param_3,0x200,0x200,1);
            }
          }
        }
        *(char *)((int)param_3 + 0x51) = cVar6;
        param_7 = (int *)(local_108 & 0xffff | uVar19 << 0x10);
        bVar5 = local_110 == '\0';
      }
      *local_ec = '\0';
      FUN_1003e5e0();
      if (bVar5) {
        return 0;
      }
    }
    break;
  case 0x203:
  case 0x206:
  case 0x209:
    break;
  default:
    if ((param_5 == 0x401) && (param_6 == 0x44454745)) {
      uVar15 = FUN_1003e4e8(0);
      iVar9 = DAT_10171ad0;
      if ((uVar15 & 1) == 0) {
        uVar16 = 0x401;
        goto LAB_1003d76c;
      }
      (*pcVar4)();
      uVar16 = (*extraout_w11_16)(param_1);
      iVar12 = (int)uVar16;
      uVar13 = (&DAT_10172380)[iVar12 * 0x8a];
      if (*(char *)(iVar9 + 0x7e6) == '\0') {
        uVar16 = FUN_1003dc70(param_1);
        bVar5 = (int)uVar16 == 0;
        *(bool *)(param_1 + 0x27) = !bVar5;
        if ((bool)*(char *)(iVar9 + 0x56c) != bVar5) {
          uVar16 = FUN_1003d9d8(param_1,1);
        }
      }
      if (*(int *)(iVar9 + 0x76c) != *(int *)(iVar9 + 0x554)) {
        *(int *)(param_1 + 8) = *(int *)(iVar9 + 0x554);
      }
      (*pcVar4)(uVar16,iVar9 + 0x54c);
      (*extraout_w11_17)(uVar13,extraout_x1,param_7);
      *(uint *)(param_1 + 0xc) = *(uint *)(DAT_10171ad0 + 0x826) >> 2 & 1;
      *(uint *)(param_1 + 0x10) = *(uint *)(DAT_10171ad0 + 0x82a) & 1;
      iVar18 = *(int *)(DAT_10171ad0 + 0x780);
      if ((iVar18 == 6 || iVar18 < 3) || 8 < iVar18) {
        (*(code *)PTR_FUN_1016d270)(&DAT_10172530 + iVar12 * 0x228);
      }
      else {
        uVar20 = *(uint *)(&DAT_10172518 + iVar12 * 0x228);
        uVar24 = *(uint *)(&DAT_1017251c + iVar12 * 0x228);
        uVar22 = *(uint *)(DAT_10171ad0 + 0x81a);
        uVar19 = *(uint *)(DAT_10171ad0 + 0x81e);
        uVar17 = *(uint *)(DAT_10171ad0 + 0x816);
        uVar23 = *(uint *)(DAT_10171ad0 + 0x812);
        uVar21 = uVar19;
        if (uVar22 == 0xffffffff) {
          uVar3 = uVar19 >> 0x10;
          uVar22 = 0;
          uVar21 = 0;
          if ((uVar3 != 0) && (uVar19 = uVar19 & 0xffff, uVar19 != 0)) {
            uVar21 = 0;
            if (uVar3 != 0) {
              uVar21 = (uVar20 * uVar19) / uVar3;
            }
            uVar22 = uVar20;
            if (uVar24 <= uVar21) {
              if (uVar19 == 0) {
                    /* WARNING: Does not return */
                uVar16 = SoftwareBreakpoint(0xf004,0x1003d3ac);
                (*(code *)uVar16)();
              }
              uVar22 = 0;
              uVar21 = uVar24;
              if (uVar19 != 0) {
                uVar22 = (uVar24 * uVar3) / uVar19;
              }
            }
          }
        }
        if (uVar23 == 0xffffffff && uVar17 == 0xffffffff) {
          uVar23 = uVar20 - uVar22 >> 1;
          uVar17 = uVar24 - uVar21 >> 1;
        }
        iVar18 = uVar22 + uVar23;
        if ((iVar18 <= (int)uVar23) || (iVar14 = uVar21 + uVar17, iVar14 <= (int)uVar17)) {
          iVar14 = 0;
          uVar17 = 0;
          iVar18 = 0;
          uVar23 = 0;
        }
        (*(code *)PTR_FUN_1016d26c)(&DAT_10172530 + iVar12 * 0x228,uVar23,uVar17,iVar18,iVar14);
      }
      (*pcVar4)();
      (*extraout_w11_18)(param_1);
      *(undefined1 *)(iVar9 + 0x759) = 0;
      goto LAB_1003d75c;
    }
  }
switchD_1003cd6c_caseD_203:
  if (param_5 == 0x404) {
    if ((param_6 & 0xffffff00) == 0x44454700) {
      uVar15 = FUN_1003e4e8(0);
      if ((uVar15 & 1) == 0) {
        return 0;
      }
      (*pcVar4)();
      (*extraout_w11_15)(param_1);
LAB_1003d75c:
      FUN_1003e5e0();
      return 0;
    }
  }
  else {
LAB_1003d70c:
    if (param_5 == 0x405) {
      if ((param_6 & 0xffffff00) == 0x44454700) {
        (*(code *)PTR_FUN_1016d268)(param_4);
        return 0;
      }
    }
    else if (param_5 == 0x400 && (param_6 & 0xffffff00) == 0x44454700) {
      uVar15 = FUN_1003e4e8(1);
      if ((uVar15 & 1) == 0) {
        uVar16 = 0x400;
LAB_1003d76c:
        (*(code *)PTR_FUN_1016d240)(param_4,uVar16,0x44454745,param_7);
        return 0;
      }
      FUN_1003d9d8(param_1,param_7 != (int *)0x0);
      goto LAB_1003d75c;
    }
  }
  *local_a8 = 1;
  return 0;
}

