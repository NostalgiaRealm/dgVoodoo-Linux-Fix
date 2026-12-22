/*
 * FUN_1000cf40 at 1000cf40
 * undefined FUN_1000cf40(void)
 * Address ranges: 1000cf40-1000db6b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_1000cf40(uint *param_1,ulonglong param_2,int param_3,uint *param_4,int param_5,int param_6,
                 int *param_7,undefined4 *param_8,int *param_9,undefined4 param_10,int *param_11)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  code *pcVar4;
  char cVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  undefined8 extraout_x1;
  ulonglong uVar12;
  int *piVar13;
  int *piVar14;
  undefined4 *extraout_w8;
  uint *extraout_w8_00;
  uint *puVar15;
  undefined4 *extraout_w8_01;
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
  code *pcVar16;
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
  int iVar17;
  int iVar18;
  undefined1 auVar19 [16];
  uint *local_160;
  uint *local_15c;
  int local_158;
  int *local_154;
  uint *local_150;
  int local_14c;
  int local_148;
  uint *local_140;
  int iStack_13c;
  ulonglong *local_138;
  int iStack_134;
  undefined8 local_130;
  undefined8 uStack_128;
  int local_120;
  int local_11c;
  int local_110;
  int local_10c;
  uint *local_100;
  uint *puStack_fc;
  undefined4 local_f8;
  int local_f4;
  int local_f0;
  undefined4 uStack_ec;
  uint *local_e8;
  uint *puStack_e4;
  int local_e0;
  int iStack_dc;
  undefined8 local_d8;
  undefined4 local_d0;
  undefined4 uStack_cc;
  undefined8 local_c8;
  undefined4 local_c0;
  undefined4 uStack_bc;
  float local_b8;
  float fStack_b4;
  float local_b0;
  float fStack_ac;
  float local_a8;
  float fStack_a4;
  float local_a0;
  float fStack_9c;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined1 auStack_68 [16];
  undefined1 auStack_58 [24];
  
  local_148 = (int)param_2;
  local_158 = param_3;
  local_154 = param_7;
  local_150 = param_1;
  local_14c = param_5;
  FUN_100788b0(param_1[0x33c8],param_2,param_1);
  pcVar4 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  local_138 = (ulonglong *)(param_8 + 8);
  uStack_128 = *(undefined8 *)(param_8 + 10);
  local_130 = *local_138;
  local_160 = (uint *)param_8[0xc];
  local_15c = (uint *)param_8[0xd];
  (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  local_140 = (uint *)(*extraout_w11)(param_7,param_4);
  (*pcVar4)();
  uVar6 = (*extraout_w11_00)(param_7,param_4);
  (*pcVar4)();
  uVar7 = (*extraout_w11_01)(param_6,param_2 & 0xffffffff);
  (*pcVar4)();
  uStack_cc = (*extraout_w11_02)(param_6,param_2 & 0xffffffff);
  local_d8 = 0;
  local_c8 = 0;
  local_c0 = local_140;
  local_d0 = uVar7;
  uStack_bc = uVar6;
  if ((*(char *)((int)param_8 + 0x41) == '\0') && (*(char *)(param_8 + 0x10) == '\0')) {
    bVar3 = false;
  }
  else {
    bVar3 = true;
    (*(code *)PTR_FUN_100c9258)(&local_130,&local_130,&local_d8);
  }
  local_140 = param_8 + 9;
  (*(code *)PTR_FUN_100c9280)
            (&local_130,(int)local_160 - (int)*local_138,(int)local_15c - *local_140);
  if (bVar3) {
    (*(code *)PTR_FUN_100c9258)(&local_130,&local_130,&local_c8);
  }
  (*(code *)PTR_FUN_100c9280)
            (&local_130,(int)*local_138 - (int)local_160,*local_140 - (int)local_15c);
  iVar9 = local_148;
  piVar14 = local_154;
  local_100 = local_160;
  puStack_fc = local_15c;
  local_f4 = ((int)uStack_128 - (int)local_130) + (int)local_160;
  local_f8 = 0;
  local_f0 = (uStack_128._4_4_ - local_130._4_4_) + (int)local_15c;
  uStack_ec = 1;
  iVar2 = local_148 + *(int *)(param_6 + 0x2c) * local_158;
  if ((*(int *)(param_1[0x33c8] + local_150[0xd] * 0x1510 + 0x520) == 0xa000) &&
     (local_154[0xd] - 3U < 3)) {
    (*pcVar4)();
    cVar5 = (*extraout_w11_03)(param_6);
    if (cVar5 == '\0') goto LAB_1000d2d8;
    (*pcVar4)();
    (*extraout_w11_04)(piVar14,iVar9,local_158,0);
    (*pcVar4)();
    (*extraout_w11_05)(param_6,iVar9,local_158,0);
    local_88 = 0;
    uStack_80 = 0;
    local_78 = 0;
    uStack_70 = 0;
    local_b8 = (float)(int)local_130;
    fStack_b4 = (float)local_130._4_4_;
    iStack_13c = local_14c;
    local_138 = (ulonglong *)iVar9;
    iStack_134 = local_158;
    local_b0 = (float)(int)uStack_128;
    fStack_ac = (float)uStack_128._4_4_;
    local_a8 = (float)local_160;
    fStack_a4 = (float)local_15c;
    local_a0 = (float)(uint)(((int)uStack_128 - (int)local_130) + (int)local_160);
    fStack_9c = (float)(uint)((uStack_128._4_4_ - local_130._4_4_) + (int)local_15c);
    uStack_90 = CONCAT44(local_14c,param_4);
    local_98 = CONCAT44(local_158,iVar9);
    local_140 = param_4;
    uVar8 = FUN_1000cb28(local_150,&local_b8,param_6,piVar14);
    local_138 = (ulonglong *)(uVar8 & 0xff);
  }
  else {
LAB_1000d2d8:
    piVar14 = local_154;
    local_138 = (ulonglong *)0x1;
    (*pcVar4)();
    cVar5 = (*extraout_w11_06)(piVar14);
    if (cVar5 != '\0') {
      (*pcVar4)();
      (*extraout_w11_07)(piVar14,param_4,local_14c);
    }
    (*pcVar4)();
    cVar5 = (*extraout_w11_08)(param_6);
    if (cVar5 != '\0') {
      (*pcVar4)();
      (*extraout_w11_09)(param_6,local_148,local_158,0);
    }
    puVar15 = param_8 + 1;
    local_140 = param_8 + 2;
    local_15c = puVar15;
    if (*puVar15 == *local_140) {
      local_160 = (uint *)0x0;
      local_e8 = local_100;
      puStack_e4 = puStack_fc;
      local_e0 = local_f4;
      iStack_dc = local_f0;
      uVar10 = FUN_1000bef8(local_150,*puVar15,*param_8,&local_160,0,param_4,
                            (uint *)((int)param_4 + local_154[0xb] * local_14c),&local_e8);
      local_138 = (ulonglong *)((uint)uVar10 & 0xff);
      if ((uVar10 & 0xff) == 0) goto LAB_1000db30;
      local_14c = 0;
      param_4 = (uint *)0x0;
      *puVar15 = (uint)local_160;
      FUN_1000ccd0(uVar10,param_8,local_148);
    }
    piVar14 = local_154;
    local_160 = (uint *)((int)param_4 + local_154[0xb] * local_14c);
    uVar10 = ZEXT48(local_160);
    iVar9 = param_8[3];
    if (iVar9 == 0) {
      local_150 = local_15c;
      iVar9 = (*(code *)PTR_FUN_100c9258)
                        (auStack_68,local_154[0x18] + (int)local_160 * 0x1c + 0xc,param_11);
      if (iVar9 != 0) {
        (*pcVar4)();
        (*extraout_w11_16)(piVar14,param_4,local_14c);
      }
      (*pcVar4)();
      (*extraout_w11_17)(param_6,local_148,local_158);
      uVar8 = *(uint *)(&DAT_100c1620 + local_154[7] * 4);
      if ((uVar8 < 8) || (local_15c = (uint *)(param_11 + 2), 0x20 < (int)(*local_15c - *param_11)))
      {
LAB_1000da68:
        uVar10 = (ulonglong)*local_150;
        if (*(char *)((int)param_8 + 0x45) == '\0') {
          piVar14 = param_9 + 1;
          piVar13 = param_9;
          uVar6 = (*pcVar4)(*(undefined4 *)(param_1[0x33c9] + 4),extraout_x1,uVar10);
          (*extraout_w11_23)(uVar6,*extraout_w8_01,iVar2,*piVar13,*piVar14,0,uVar10 & 0xffffffff,
                             local_160,&local_100);
          goto LAB_1000db0c;
        }
        uVar6 = (*pcVar4)();
        uVar10 = uVar10 & 0xffffffff;
        puVar15 = extraout_w8_00;
        pcVar16 = extraout_w11_22;
      }
      else {
        local_154 = param_11 + 3;
        piVar14 = param_11 + 1;
        if (0x20 < *local_154 - *piVar14) goto LAB_1000da68;
        uVar6 = (*pcVar4)();
        iVar9 = (*extraout_w11_18)(uVar6,*extraout_w8,local_160,1,0,&local_120);
        if (iVar9 < 0) goto LAB_1000db0c;
        uVar6 = (*pcVar4)();
        puVar15 = local_140;
        iVar9 = (*extraout_w11_19)(uVar6,*local_140,iVar2,2,0,&local_110);
        if (-1 < iVar9) {
          iVar9 = *piVar14;
          if (uVar8 == 0x10) {
            iVar18 = 0;
            local_120 = local_120 + iVar9 * local_11c;
            local_110 = local_110 + param_9[1] * local_10c;
            if (0 < *local_154 - iVar9) {
              do {
                iVar9 = *param_11;
                if (0 < (int)(*local_15c - iVar9)) {
                  iVar17 = 0;
                  do {
                    iVar9 = iVar9 + iVar17;
                    iVar1 = *param_9 + iVar17;
                    iVar17 = iVar17 + 1;
                    *(undefined2 *)(local_110 + iVar1 * 2) = *(undefined2 *)(local_120 + iVar9 * 2);
                    iVar9 = *param_11;
                  } while (iVar17 < (int)(*local_15c - iVar9));
                }
                iVar18 = iVar18 + 1;
                local_120 = local_11c + local_120;
                local_110 = local_10c + local_110;
              } while (iVar18 < *local_154 - *piVar14);
            }
          }
          else {
            iVar18 = 0;
            local_120 = local_120 + iVar9 * local_11c;
            local_110 = local_110 + param_9[1] * local_10c;
            if (0 < *local_154 - iVar9) {
              do {
                if (uVar8 == 8) {
                  iVar9 = *param_11;
                  if (0 < (int)(*local_15c - iVar9)) {
                    iVar17 = 0;
                    do {
                      iVar9 = iVar9 + iVar17;
                      iVar1 = *param_9 + iVar17;
                      iVar17 = iVar17 + 1;
                      *(undefined1 *)(iVar1 + local_110) = *(undefined1 *)(iVar9 + local_120);
                      iVar9 = *param_11;
                    } while (iVar17 < (int)(*local_15c - iVar9));
                  }
                }
                else if (((uVar8 - 0x18 & 0xfffffff7) == 0) &&
                        (iVar9 = *param_11, 0 < (int)(*local_15c - iVar9))) {
                  iVar17 = 0;
                  do {
                    iVar9 = iVar9 + iVar17;
                    iVar1 = *param_9 + iVar17;
                    iVar17 = iVar17 + 1;
                    *(undefined4 *)(local_110 + iVar1 * 4) = *(undefined4 *)(local_120 + iVar9 * 4);
                    iVar9 = *param_11;
                  } while (iVar17 < (int)(*local_15c - iVar9));
                }
                iVar18 = iVar18 + 1;
                local_120 = local_11c + local_120;
                local_110 = local_10c + local_110;
              } while (iVar18 < *local_154 - *piVar14);
            }
          }
          uVar6 = (*pcVar4)();
          (*extraout_w11_20)(uVar6,*puVar15,iVar2);
        }
        uVar6 = (*pcVar4)();
        uVar10 = ZEXT48(local_160);
        puVar15 = local_150;
        pcVar16 = extraout_w11_21;
      }
      (*pcVar16)(uVar6,*puVar15,uVar10);
    }
    else if (iVar9 == 1) {
      (*pcVar4)();
      (*extraout_w11_12)(param_6,local_148,local_158,0);
LAB_1000d548:
      if (*(char *)((int)param_8 + 0x45) == '\0') {
        uVar6 = (*pcVar4)();
        (*extraout_w11_15)(uVar6,*local_140,iVar2,local_130 & 0xffffffff,local_130._4_4_,0,
                           *local_15c,local_160,&local_100);
      }
      else {
        if (((uint)param_8[6] < 2) || (param_8[7] != 1)) {
          uVar10 = (*pcVar4)();
          uVar12 = (ulonglong)*local_15c;
          uVar11 = (ulonglong)*local_140;
          pcVar16 = extraout_w11_14;
          goto LAB_1000d4cc;
        }
        if (*(uint *)(param_6 + 0x1c) < 0xe) {
          puVar15 = local_150 + 0x12;
        }
        else {
          iVar9 = FUN_10038910(param_6,auStack_58);
          puVar15 = (uint *)(iVar9 + 4);
        }
        uVar10 = (ulonglong)*puVar15;
        uVar6 = (*pcVar4)();
        (*extraout_w11_13)(uVar6,*local_140,iVar2,*local_15c,local_160,uVar10 & 0xffffffff);
      }
    }
    else {
      if (iVar9 != 2) {
        if (iVar9 != 3) goto LAB_1000db30;
        goto LAB_1000d548;
      }
      uVar12 = (ulonglong)(uint)local_154[0x1d];
      if (*(char *)((int)param_8 + 0x45) == '\0') {
        auVar19 = (*pcVar4)(*(undefined4 *)(param_1[0x33c9] + 4),*(undefined4 *)(param_6 + 0x54),
                            uVar12);
        (*extraout_w11_11)(auVar19._0_8_ & 0xffffffff,auVar19._8_8_ & 0xffffffff,iVar2,
                           local_130 & 0xffffffff,local_130._4_4_,0,uVar12 & 0xffffffff,
                           uVar10 & 0xffffffff,&local_100);
        goto LAB_1000db0c;
      }
      auVar19 = (*pcVar4)();
      uVar10 = auVar19._0_8_;
      uVar12 = uVar12 & 0xffffffff;
      uVar11 = auVar19._8_8_ & 0xffffffff;
      pcVar16 = extraout_w11_10;
LAB_1000d4cc:
      (*pcVar16)(uVar10 & 0xffffffff,uVar11,uVar12);
    }
  }
LAB_1000db0c:
  (*pcVar4)();
  (*extraout_w11_24)(param_6,iVar2,param_9);
LAB_1000db30:
  (*(code *)PTR_FUN_100c9100)(param_1[0x33c8] + 0x4a0);
  return (uint)local_138;
}

