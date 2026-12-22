/*
 * FUN_100fb9b0 at 100fb9b0
 * undefined FUN_100fb9b0(void)
 * Address ranges: 100fb9b0-100fc097
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_100fb9b0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                int param_9)

{
  int *piVar1;
  uint *puVar2;
  uint *puVar3;
  code *pcVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  ulonglong uVar8;
  undefined8 *extraout_w1;
  int *piVar9;
  int iVar10;
  ulonglong extraout_x10;
  undefined4 *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  code *extraout_w11_03;
  code *extraout_w11_04;
  code *extraout_w11_05;
  code *extraout_w11_06;
  code *extraout_w11_07;
  code *extraout_w11_08;
  uint uVar11;
  undefined4 uVar12;
  undefined1 auVar13 [16];
  int local_60;
  undefined4 local_5c;
  uint local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  int local_48;
  int *local_44;
  
  iVar7 = param_1 + -0x66b4;
  local_5c = param_4;
  local_50 = param_5;
  local_4c = param_8;
  if (((*(uint *)(param_1 + -0x58e4) >> 2 & 1) == 0) && (*(int *)(DAT_1019ac54 + 0x20) == 0)) {
    *(undefined4 *)(DAT_1019ac54 + 0x1c) = 1;
    local_48 = 0;
  }
  else {
    iVar10 = (*(code *)PTR_FUN_10191124)(DAT_1019ac54);
    local_48 = 1;
    if (iVar10 == 0) {
      FUN_10007af0(0);
      local_48 = 1;
    }
  }
  local_58 = 0;
  local_54 = 0x2a;
  local_60 = FUN_10008d30(iVar7,param_2,param_3,&local_5c,local_50,param_6,param_7,local_4c,
                          &local_58);
  if (local_60 == 0x876086f) {
    uVar12 = 1;
  }
  else {
    uVar12 = local_5c;
    if (local_60 < 0) goto LAB_100fc044;
  }
  if (param_9 != 0) {
    local_60 = -0x7789f794;
    goto LAB_100fc044;
  }
  local_60 = -0x7ff8fff2;
  local_5c = *(undefined4 *)(param_1 + -0x58cc);
  piVar5 = (int *)FUN_10156160(0xe0);
  local_44 = piVar5;
  if (piVar5 == (int *)0x0) goto LAB_100fc044;
  piVar5[0x1f] = 0;
  piVar5[0x20] = 0;
  piVar5[0x21] = (int)(piVar5 + 0x1e);
  FUN_100020e8(piVar5,piVar5 + 0x22,piVar5 + 0x32,iVar7,param_2,param_3,uVar12,3,local_50);
  *piVar5 = (int)&PTR_FUN_10184d50;
  piVar5[0x1c] = (int)&PTR_FUN_101836f0;
  *extraout_w11 = &PTR_FUN_10184cf8;
  piVar5[0x36] = 2;
  extraout_w1[1] = 0;
  *extraout_w1 = 0;
  extraout_w1[3] = 0;
  extraout_w1[2] = 0;
  extraout_w1[5] = 0;
  extraout_w1[4] = 0;
  extraout_w1[7] = 0;
  extraout_w1[6] = 0;
  (*(code *)PTR_FUN_10191270)(extraout_x10 & 0xffffffff,0,0,param_2,param_3);
  iVar10 = 0;
  if (piVar5[5] != 0) {
    iVar10 = piVar5[5] + -0x66b4;
  }
  uVar8 = FUN_10023ee0(piVar5,iVar10);
  if ((uVar8 & 1) != 0) {
    piVar1 = (int *)(param_1 + -0x58b4);
    puVar2 = (uint *)(param_1 + -0x58ac);
    uVar6 = *puVar2;
    puVar3 = (uint *)(param_1 + -0x58b0);
    if (*puVar3 == uVar6) {
      uVar11 = uVar6 << 1;
      if (uVar6 == 0) {
        uVar11 = 0x10;
      }
      iVar10 = uVar11 * 4;
      if (uVar11 >> 0x1e != 0) {
        iVar10 = -1;
      }
      iVar10 = FUN_10156250(iVar10);
      if (iVar10 != 0) {
        FUN_10156540(iVar10,*piVar1,((ulonglong)*puVar2 & 0x3fffffff) << 2);
        FUN_10156270(*piVar1);
        *piVar1 = iVar10;
        *puVar2 = uVar11;
        goto LAB_100fbc50;
      }
    }
    else {
LAB_100fbc50:
      piVar5 = local_44;
      *(int **)(*piVar1 + *puVar3 * 4) = local_44;
      *puVar3 = *puVar3 + 1;
      local_60 = FUN_10105e20(local_44 + 0x1e,&DAT_101834a0,local_4c);
      if (-1 < local_60) {
        (&DAT_10196580)[*(int *)(param_1 + -0x58c4) * 0x46] =
             (&DAT_10196580)[*(int *)(param_1 + -0x58c4) * 0x46] - (ulonglong)local_58;
        uVar12 = DAT_10195ad0;
        pcVar4 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
        piVar1 = (int *)0x0;
        if (piVar5 != (int *)0x0) {
          piVar1 = piVar5 + 0x1c;
        }
        (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
        uVar6 = (*extraout_w11_00)(uVar12,&DAT_10183420);
        if (uVar6 != 0) {
          (*pcVar4)();
          iVar7 = (*extraout_w11_01)(piVar1);
          if (iVar7 == 0) {
            piVar9 = (int *)0xffffff90;
            if (piVar5 != (int *)0x0) {
              piVar9 = piVar5;
            }
            piVar5 = (int *)0x0;
            if (piVar1 != (int *)0x0) {
              piVar5 = piVar9;
            }
            if (((piVar5[0x15] & 0x203U) == 0) && (uVar11 = 0, uVar6 != 0)) {
              local_44 = (int *)(param_1 + -0x5924);
              do {
                (*pcVar4)();
                iVar7 = (*extraout_w11_06)(uVar12,&DAT_10183420,uVar11);
                if (iVar7 != 0) {
                  iVar10 = 0;
                  if (*local_44 != 0) {
                    iVar10 = *local_44 + 0x60;
                  }
                  auVar13 = (*pcVar4)(iVar7,iVar10);
                  (*extraout_w11_07)(auVar13._0_8_ & 0xffffffff,auVar13._8_8_,piVar1);
                }
                uVar11 = uVar11 + 1;
              } while (uVar11 < uVar6);
            }
          }
          else if (iVar7 == 1) {
            piVar9 = (int *)0xffffff90;
            if (piVar5 != (int *)0x0) {
              piVar9 = piVar5;
            }
            piVar5 = (int *)0x0;
            if (piVar1 != (int *)0x0) {
              piVar5 = piVar9;
            }
            if (((piVar5[0x15] & 0x203U) == 0) && (uVar11 = 0, uVar6 != 0)) {
              local_44 = (int *)(param_1 + -0x5924);
              do {
                (*pcVar4)();
                iVar7 = (*extraout_w11_04)(uVar12,&DAT_10183420,uVar11);
                if (iVar7 != 0) {
                  iVar10 = 0;
                  if (*local_44 != 0) {
                    iVar10 = *local_44 + 0x60;
                  }
                  auVar13 = (*pcVar4)(iVar7,iVar10);
                  (*extraout_w11_05)(auVar13._0_8_ & 0xffffffff,auVar13._8_8_,piVar1);
                }
                uVar11 = uVar11 + 1;
              } while (uVar11 < uVar6);
            }
          }
          else if (iVar7 == 2) {
            if (piVar1 == (int *)0x0) {
              piVar9 = (int *)0x0;
            }
            else {
              piVar9 = (int *)0xffffff40;
              if (piVar5 != (int *)0x0) {
                piVar9 = piVar5 + -0x14;
              }
            }
            if ((((uint)piVar9[0x29] >> 9 & 1) == 0) && (uVar11 = 0, uVar6 != 0)) {
              local_44 = (int *)(param_1 + -0x5924);
              do {
                (*pcVar4)();
                iVar7 = (*extraout_w11_02)(uVar12,&DAT_10183420,uVar11);
                if (iVar7 != 0) {
                  iVar10 = 0;
                  if (*local_44 != 0) {
                    iVar10 = *local_44 + 0x60;
                  }
                  auVar13 = (*pcVar4)(iVar7,iVar10);
                  (*extraout_w11_03)(auVar13._0_8_ & 0xffffffff,auVar13._8_8_,piVar1);
                }
                uVar11 = uVar11 + 1;
              } while (uVar11 < uVar6);
            }
          }
        }
        goto LAB_100fc044;
      }
      FUN_1000d780(iVar7,piVar5);
    }
    FUN_10024940(piVar5);
    pcVar4 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
    iVar7 = piVar5[0x19];
    if (iVar7 != 0) {
      do {
        iVar7 = iVar7 + -1;
        uVar6 = (uint)*(ushort *)(piVar5 + 0xc);
        while (uVar6 != 0) {
          uVar6 = uVar6 - 1;
          (*pcVar4)();
          (*extraout_w11_08)(piVar5,iVar7,uVar6);
        }
      } while (iVar7 != 0);
    }
    piVar5[0x11] = 0;
  }
  FUN_10105cb0(piVar5);
  FUN_10156200(piVar5,0xe0);
LAB_100fc044:
  if (local_48 == 0) {
    *(undefined4 *)(DAT_1019ac54 + 0x1c) = 0;
  }
  else {
    (*(code *)PTR_FUN_101910c4)(DAT_1019ac54);
  }
  return local_60;
}

