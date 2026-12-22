/*
 * FUN_100b2e68 at 100b2e68
 * undefined FUN_100b2e68(void)
 * Address ranges: 100b2e68-100b3a4b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1
FUN_100b2e68(int param_1,int *param_2,int param_3,int *param_4,int param_5,int param_6,int param_7,
            int param_8,int *param_9,undefined4 param_10,int *param_11)

{
  ulonglong *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  bool bVar7;
  char cVar8;
  undefined1 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  int iVar12;
  ulonglong uVar13;
  undefined8 extraout_x1;
  ulonglong uVar14;
  int *piVar15;
  ulonglong uVar16;
  uint *puVar17;
  undefined4 *puVar18;
  uint *puVar19;
  undefined4 *extraout_w8;
  undefined4 *extraout_w8_00;
  undefined4 *extraout_w8_01;
  undefined4 *extraout_w8_02;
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
  code *pcVar20;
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
  code *pcVar21;
  int iVar22;
  int iVar23;
  undefined1 auVar24 [16];
  undefined8 local_130;
  undefined8 uStack_128;
  int *local_120;
  int iStack_11c;
  int *local_118;
  int iStack_114;
  int local_110;
  int local_10c;
  int local_100;
  int local_fc;
  uint local_f0;
  uint uStack_ec;
  undefined4 local_e8;
  int iStack_e4;
  int local_e0;
  undefined4 uStack_dc;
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
  
  local_118 = (int *)(param_1 + 0x1cf20);
  FUN_1012d748(*local_118,param_2,param_1);
  pcVar21 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  puVar1 = (ulonglong *)(param_8 + 0x20);
  uStack_128 = *(undefined8 *)(param_8 + 0x28);
  local_130 = *puVar1;
  uVar3 = *(uint *)(param_8 + 0x30);
  uVar4 = *(uint *)(param_8 + 0x34);
  (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  local_120 = (int *)(*extraout_w11)(param_7,param_4);
  (*pcVar21)();
  uVar10 = (*extraout_w11_00)(param_7,param_4);
  (*pcVar21)();
  uVar11 = (*extraout_w11_01)(param_6,param_2);
  (*pcVar21)();
  uStack_cc = (*extraout_w11_02)(param_6,param_2);
  local_d8 = 0;
  local_c8 = 0;
  local_c0 = local_120;
  local_d0 = uVar11;
  uStack_bc = uVar10;
  if ((*(char *)(param_8 + 0x41) == '\0') && (*(char *)(param_8 + 0x40) == '\0')) {
    bVar7 = false;
  }
  else {
    bVar7 = true;
    (*(code *)PTR_FUN_1019120c)(&local_130,&local_130,&local_d8);
  }
  local_120 = (int *)(param_8 + 0x24);
  (*(code *)PTR_FUN_10191238)(&local_130,uVar3 - *(int *)puVar1,uVar4 - *local_120);
  if (bVar7) {
    (*(code *)PTR_FUN_1019120c)(&local_130,&local_130,&local_c8);
  }
  (*(code *)PTR_FUN_10191238)(&local_130,*(int *)puVar1 - uVar3,*local_120 - uVar4);
  iStack_e4 = ((int)uStack_128 - (int)local_130) + uVar3;
  local_e8 = 0;
  local_e0 = (uStack_128._4_4_ - local_130._4_4_) + uVar4;
  uStack_dc = 1;
  piVar5 = (int *)((int)param_2 + *(int *)(param_6 + 0x2c) * param_3);
  local_f0 = uVar3;
  uStack_ec = uVar4;
  if ((*(int *)(*local_118 + *(int *)(param_1 + 0x34) * 0x1510 + 0x520) == 0xa000) &&
     (*(int *)(param_7 + 0x34) - 3U < 3)) {
    (*pcVar21)();
    cVar8 = (*extraout_w11_03)(param_6);
    if (cVar8 == '\0') goto LAB_100b3220;
    (*pcVar21)();
    (*extraout_w11_04)(param_7,param_2,param_3,0);
    (*pcVar21)();
    (*extraout_w11_05)(param_6,param_2,param_3,0);
    local_88 = 0;
    uStack_80 = 0;
    local_78 = 0;
    uStack_70 = 0;
    local_b8 = (float)(int)local_130;
    fStack_b4 = (float)local_130._4_4_;
    local_b0 = (float)(int)uStack_128;
    fStack_ac = (float)uStack_128._4_4_;
    local_a8 = (float)uVar3;
    fStack_a4 = (float)uVar4;
    local_a0 = (float)(((int)uStack_128 - (int)local_130) + uVar3);
    fStack_9c = (float)((uStack_128._4_4_ - local_130._4_4_) + uVar4);
    uStack_90 = CONCAT44(param_5,param_4);
    local_98 = CONCAT44(param_3,param_2);
    local_120 = param_4;
    iStack_11c = param_5;
    local_118 = param_2;
    iStack_114 = param_3;
    uVar9 = FUN_100b2c10(param_1,&local_b8,param_6,param_7);
    goto LAB_100b31fc;
  }
LAB_100b3220:
  uVar9 = 1;
  (*pcVar21)();
  cVar8 = (*extraout_w11_07)(param_7);
  if (cVar8 != '\0') {
    (*pcVar21)();
    (*extraout_w11_08)(param_7,param_4,param_5);
  }
  (*pcVar21)();
  cVar8 = (*extraout_w11_09)(param_6);
  if (cVar8 != '\0') {
    (*pcVar21)();
    (*extraout_w11_10)(param_6,param_2,param_3,0);
  }
  piVar6 = (int *)((int)param_4 + *(int *)(param_7 + 0x2c) * param_5);
  iVar12 = *(int *)(param_8 + 0xc);
  if (iVar12 == 0) {
    iVar12 = (*(code *)PTR_FUN_1019120c)
                       (auStack_68,*(int *)(param_7 + 0x60) + (int)piVar6 * 0x1c + 0xc,param_11);
    if (iVar12 != 0) {
      (*pcVar21)();
      (*extraout_w11_17)(param_7,param_4,param_5);
    }
    (*pcVar21)();
    (*extraout_w11_18)(param_6,param_2,param_3);
    uVar3 = *(uint *)(&DAT_10187d30 + *(int *)(param_7 + 0x1c) * 4);
    if ((uVar3 < 8) || (local_118 = param_11 + 2, 0x20 < *local_118 - *param_11)) {
LAB_100b393c:
      uVar16 = (ulonglong)*(uint *)(param_8 + 4);
      if (*(char *)(param_8 + 0x45) == '\0') {
        piVar15 = param_9 + 1;
        uVar10 = (*pcVar21)(*(undefined4 *)(*(int *)(param_1 + 0x1cf24) + 4),extraout_x1,uVar16);
        (*extraout_w11_24)(uVar10,*extraout_w8_02,piVar5,*param_9,*piVar15,0,uVar16 & 0xffffffff,
                           piVar6,&local_f0);
      }
      else {
        uVar10 = (*pcVar21)();
        uVar16 = uVar16 & 0xffffffff;
        puVar18 = extraout_w8_01;
        pcVar20 = extraout_w11_23;
LAB_100b3988:
        (*pcVar20)(uVar10,*puVar18,uVar16);
      }
    }
    else {
      local_120 = param_11 + 1;
      piVar15 = param_11 + 3;
      if (0x20 < *piVar15 - *local_120) goto LAB_100b393c;
      puVar18 = (undefined4 *)(param_8 + 4);
      uVar10 = (*pcVar21)();
      iVar12 = (*extraout_w11_19)(uVar10,*puVar18,piVar6,1,0,&local_110);
      if (-1 < iVar12) {
        uVar10 = (*pcVar21)();
        iVar12 = (*extraout_w11_20)(uVar10,*(undefined4 *)(param_8 + 8),piVar5,2,0,&local_100);
        if (-1 < iVar12) {
          iVar12 = *local_120;
          if (uVar3 == 0x10) {
            local_110 = local_110 + iVar12 * local_10c;
            local_100 = local_100 + param_9[1] * local_fc;
            iVar23 = 0;
            if (0 < *piVar15 - iVar12) {
              do {
                iVar12 = *param_11;
                if (0 < *local_118 - iVar12) {
                  iVar22 = 0;
                  do {
                    iVar12 = iVar12 + iVar22;
                    iVar2 = *param_9 + iVar22;
                    iVar22 = iVar22 + 1;
                    *(undefined2 *)(local_100 + iVar2 * 2) = *(undefined2 *)(local_110 + iVar12 * 2)
                    ;
                    iVar12 = *param_11;
                  } while (iVar22 < *local_118 - iVar12);
                }
                iVar23 = iVar23 + 1;
                local_110 = local_10c + local_110;
                local_100 = local_fc + local_100;
              } while (iVar23 < *piVar15 - *local_120);
            }
          }
          else {
            local_110 = local_110 + iVar12 * local_10c;
            local_100 = local_100 + param_9[1] * local_fc;
            iVar23 = 0;
            if (0 < *piVar15 - iVar12) {
              do {
                if (uVar3 == 8) {
                  iVar12 = *param_11;
                  if (0 < *local_118 - iVar12) {
                    iVar22 = 0;
                    do {
                      iVar12 = iVar12 + iVar22;
                      iVar2 = *param_9 + iVar22;
                      iVar22 = iVar22 + 1;
                      *(undefined1 *)(iVar2 + local_100) = *(undefined1 *)(iVar12 + local_110);
                      iVar12 = *param_11;
                    } while (iVar22 < *local_118 - iVar12);
                  }
                }
                else if (((uVar3 - 0x18 & 0xfffffff7) == 0) &&
                        (iVar12 = *param_11, 0 < *local_118 - iVar12)) {
                  iVar22 = 0;
                  do {
                    iVar12 = iVar12 + iVar22;
                    iVar2 = *param_9 + iVar22;
                    iVar22 = iVar22 + 1;
                    *(undefined4 *)(local_100 + iVar2 * 4) = *(undefined4 *)(local_110 + iVar12 * 4)
                    ;
                    iVar12 = *param_11;
                  } while (iVar22 < *local_118 - iVar12);
                }
                iVar23 = iVar23 + 1;
                local_110 = local_10c + local_110;
                local_100 = local_fc + local_100;
              } while (iVar23 < *piVar15 - *local_120);
            }
          }
          uVar10 = (*pcVar21)();
          (*extraout_w11_21)(uVar10,*(undefined4 *)(param_8 + 8),piVar5);
        }
        uVar10 = (*pcVar21)();
        uVar16 = ZEXT48(piVar6);
        pcVar20 = extraout_w11_22;
        goto LAB_100b3988;
      }
    }
    (*pcVar21)();
    pcVar21 = extraout_w11_25;
  }
  else {
    local_118 = (int *)(param_8 + 0x45);
    if (iVar12 == 1) {
      (*pcVar21)();
      (*extraout_w11_13)(param_6,param_2,param_3,0);
LAB_100b33f8:
      if ((char)*local_118 == '\0') {
        puVar18 = (undefined4 *)(param_8 + 4);
        uVar10 = (*pcVar21)();
        (*extraout_w11_16)(uVar10,*extraout_w8_00,piVar5,local_130 & 0xffffffff,local_130._4_4_,0,
                           *puVar18,piVar6,&local_f0);
      }
      else {
        if ((*(uint *)(param_8 + 0x18) < 2) || (*(int *)(param_8 + 0x1c) != 1)) {
          puVar17 = (uint *)(param_8 + 4);
          puVar19 = (uint *)(param_8 + 8);
          uVar16 = (*pcVar21)();
          uVar14 = (ulonglong)*puVar17;
          uVar13 = (ulonglong)*puVar19;
          pcVar20 = extraout_w11_15;
          goto LAB_100b337c;
        }
        if (*(uint *)(param_6 + 0x1c) < 0xe) {
          puVar17 = (uint *)(param_1 + 0x48);
        }
        else {
          iVar12 = FUN_100e3dd0(param_6,auStack_58);
          puVar17 = (uint *)(iVar12 + 4);
        }
        uVar16 = (ulonglong)*puVar17;
        puVar18 = (undefined4 *)(param_8 + 4);
        uVar10 = (*pcVar21)();
        (*extraout_w11_14)(uVar10,*extraout_w8,piVar5,*puVar18,piVar6,uVar16 & 0xffffffff);
      }
    }
    else {
      if (iVar12 != 2) {
        if (iVar12 != 3) goto LAB_100b3a08;
        goto LAB_100b33f8;
      }
      uVar14 = (ulonglong)*(uint *)(param_7 + 0x74);
      if (*(char *)local_118 == '\0') {
        auVar24 = (*pcVar21)(*(undefined4 *)(*(int *)(param_1 + 0x1cf24) + 4),
                             *(undefined4 *)(param_6 + 0x54),uVar14);
        (*extraout_w11_12)(auVar24._0_8_ & 0xffffffff,auVar24._8_8_ & 0xffffffff,piVar5,
                           local_130 & 0xffffffff,local_130._4_4_,0,uVar14 & 0xffffffff,piVar6,
                           &local_f0);
        goto LAB_100b31fc;
      }
      auVar24 = (*pcVar21)();
      uVar16 = auVar24._0_8_;
      uVar14 = uVar14 & 0xffffffff;
      uVar13 = auVar24._8_8_ & 0xffffffff;
      pcVar20 = extraout_w11_11;
LAB_100b337c:
      (*pcVar20)(uVar16 & 0xffffffff,uVar13,uVar14);
    }
LAB_100b31fc:
    (*pcVar21)();
    pcVar21 = extraout_w11_06;
  }
  (*pcVar21)(param_6,piVar5,param_9);
LAB_100b3a08:
  (*(code *)PTR_FUN_101910c4)(*(int *)(param_1 + 0x1cf20) + 0x4a0);
  return uVar9;
}

