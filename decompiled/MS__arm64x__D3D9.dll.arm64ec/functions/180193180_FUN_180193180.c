/*
 * FUN_180193180 at 180193180
 * undefined FUN_180193180(void)
 * Address ranges: 180193180-180193ad3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4
FUN_180193180(longlong param_1,ulonglong param_2,int param_3,int param_4,undefined4 param_5,
             longlong param_6,longlong param_7,longlong param_8,int *param_9,int *param_10)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  bool bVar5;
  undefined *puVar6;
  char cVar7;
  undefined4 uVar8;
  int iVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 extraout_x1;
  longlong lVar12;
  longlong lVar13;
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
  code *pcVar14;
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
  int iVar15;
  int iVar16;
  ulonglong uVar17;
  undefined1 auVar18 [16];
  undefined4 local_14c;
  undefined8 local_140;
  undefined8 uStack_138;
  uint local_130;
  uint local_12c;
  int local_128;
  undefined4 uStack_124;
  uint local_120;
  ulonglong local_118;
  ulonglong local_110;
  uint local_108;
  uint local_100;
  uint uStack_fc;
  undefined4 local_f8;
  int iStack_f4;
  int local_f0;
  undefined4 uStack_ec;
  undefined8 local_e8;
  undefined4 local_e0;
  undefined4 uStack_dc;
  undefined8 local_d8;
  uint local_d0;
  uint uStack_cc;
  float local_c8;
  float fStack_c4;
  float local_c0;
  float fStack_bc;
  float local_b8;
  float fStack_b4;
  float local_b0;
  float fStack_ac;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined1 auStack_58 [24];
  
  local_110 = param_1 + 0x1c000;
  local_118 = CONCAT44(local_118._4_4_,param_5);
  local_128 = param_3;
  FUN_1801fb1d8(*(undefined8 *)(param_1 + 0x1cf60),param_2,param_1);
  puVar6 = __hybrid_os_arm64x_dispatch_icall;
  uVar2 = *(uint *)(param_8 + 0x3c);
  uVar3 = *(uint *)(param_8 + 0x40);
  uStack_138 = *(undefined8 *)(param_8 + 0x34);
  local_140 = *(ulonglong *)(param_8 + 0x2c);
  (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
  local_130 = (*extraout_x11)(param_7,param_4);
  (*(code *)puVar6)(0x18021e000);
  local_12c = (*extraout_x11_00)(param_7,param_4);
  (*(code *)puVar6)(0x18021e000);
  uVar8 = (*extraout_x11_01)(param_6,param_2 & 0xffffffff);
  (*(code *)puVar6)(0x18021e000);
  uStack_dc = (*extraout_x11_02)(param_6,param_2 & 0xffffffff);
  local_e8 = 0;
  local_d8 = 0;
  local_d0 = local_130;
  uStack_cc = local_12c;
  local_e0 = uVar8;
  if ((*(char *)(param_8 + 0x4d) == '\0') && (*(char *)(param_8 + 0x4c) == '\0')) {
    bVar5 = false;
  }
  else {
    thunk_FUN_18021d314(&local_140,&local_140,&local_e8);
    bVar5 = true;
  }
  thunk_FUN_18021d33c(&local_140,uVar2 - *(int *)(param_8 + 0x2c),uVar3 - *(int *)(param_8 + 0x30));
  if (bVar5) {
    thunk_FUN_18021d314(&local_140,&local_140,&local_d8);
  }
  thunk_FUN_18021d33c(&local_140,*(int *)(param_8 + 0x2c) - uVar2,*(int *)(param_8 + 0x30) - uVar3);
  iStack_f4 = ((int)uStack_138 - (int)local_140) + uVar2;
  local_f8 = 0;
  local_f0 = (uStack_138._4_4_ - local_140._4_4_) + uVar3;
  uStack_ec = 1;
  iVar4 = (int)param_2 + *(int *)(param_6 + 0x3c) * local_128;
  local_100 = uVar2;
  uStack_fc = uVar3;
  if ((*(int *)(*(longlong *)(local_110 + 0xf60) + (ulonglong)*(uint *)(param_1 + 0x68) * 0x18c0 +
               0x6cc) == 0xa000) && (*(int *)(param_7 + 0x44) - 3U < 3)) {
    (*(code *)puVar6)(0x18021e000);
    cVar7 = (*extraout_x11_03)(param_6);
    if (cVar7 == '\0') goto LAB_180193480;
    (*(code *)puVar6)(0x18021e000);
    (*extraout_x11_04)(param_7,param_2 & 0xffffffff,local_128,0);
    (*(code *)puVar6)(0x18021e000);
    (*extraout_x11_05)(param_6,param_2 & 0xffffffff,local_128,0);
    local_98 = 0;
    uStack_90 = 0;
    local_88 = 0;
    uStack_80 = 0;
    local_78 = 0;
    uStack_70 = 0;
    local_c8 = (float)(int)local_140;
    local_68 = 0;
    uStack_60 = 0;
    fStack_c4 = (float)local_140._4_4_;
    local_c0 = (float)(int)uStack_138;
    fStack_bc = (float)uStack_138._4_4_;
    local_b8 = (float)uVar2;
    fStack_b4 = (float)uVar3;
    local_b0 = (float)(((int)uStack_138 - (int)local_140) + uVar2);
    fStack_ac = (float)((uStack_138._4_4_ - local_140._4_4_) + uVar3);
    local_a8 = CONCAT44(local_128,(int)param_2);
    uStack_a0 = CONCAT44((int)local_118,param_4);
    local_14c = FUN_180192c58(param_1,&local_c8,param_6,param_7);
    goto LAB_180193464;
  }
LAB_180193480:
  local_14c = 1;
  (*(code *)puVar6)(0x18021e000);
  cVar7 = (*extraout_x11_07)(param_7);
  if (cVar7 != '\0') {
    (*(code *)puVar6)(0x18021e000);
    (*extraout_x11_08)(param_7,param_4,local_118 & 0xffffffff);
  }
  (*(code *)puVar6)(0x18021e000);
  cVar7 = (*extraout_x11_09)(param_6);
  if (cVar7 != '\0') {
    (*(code *)puVar6)(0x18021e000);
    (*extraout_x11_10)(param_6,param_2 & 0xffffffff,local_128,0);
  }
  uVar17 = (ulonglong)(uint)(param_4 + *(int *)(param_7 + 0x3c) * (int)local_118);
  iVar9 = *(int *)(param_8 + 0x18);
  if (iVar9 == 0) {
    iVar9 = thunk_FUN_18021d314(auStack_58,*(longlong *)(param_7 + 0x90) + uVar17 * 0x28 + 0x18,
                                param_10);
    if (iVar9 != 0) {
      (*(code *)puVar6)(0x18021e000);
      (*extraout_x11_17)(param_7,param_4,local_118 & 0xffffffff);
    }
    (*(code *)puVar6)(0x18021e000);
    (*extraout_x11_18)(param_6,param_2 & 0xffffffff,local_128);
    local_130 = *(uint *)(&DAT_1802270b0 + (ulonglong)*(uint *)(param_7 + 0x2c) * 4);
    local_12c = local_130;
    if (((local_130 < 8) || (0x20 < param_10[2] - *param_10)) || (0x20 < param_10[3] - param_10[1]))
    {
      uVar10 = *(undefined8 *)(param_8 + 8);
      if (*(char *)(param_8 + 0x51) == '\0') {
        uVar11 = (*(code *)puVar6)(0x18021e000,*(undefined8 *)(*(longlong *)(param_1 + 0x1cf68) + 8)
                                   ,extraout_x1,uVar10);
        (*extraout_x11_24)(uVar11,*(undefined8 *)(param_6 + 0xb8),iVar4,*param_9,param_9[1],0,uVar10
                           ,uVar17,&local_100);
      }
      else {
        uVar10 = (*(code *)puVar6)(0x18021e000);
        (*extraout_x11_23)(uVar10,*(undefined8 *)(param_6 + 0xb8));
      }
    }
    else {
      local_118 = param_1 + 0x1c000;
      local_110 = local_118;
      uVar10 = (*(code *)puVar6)(0x18021e000);
      iVar9 = (*extraout_x11_19)(uVar10,*(undefined8 *)(param_8 + 8),uVar17,1,0,&local_128);
      if (-1 < iVar9) {
        uVar10 = (*(code *)puVar6)(0x18021e000);
        iVar9 = (*extraout_x11_20)(uVar10,*(undefined8 *)(param_8 + 0x10),iVar4,2,0,&local_110);
        if (-1 < iVar9) {
          iVar9 = param_10[1];
          if (local_12c == 0x10) {
            lVar13 = CONCAT44(uStack_124,local_128) + (ulonglong)(iVar9 * local_120);
            lVar12 = local_110 + param_9[1] * local_108;
            iVar15 = 0;
            if (0 < param_10[3] - iVar9) {
              do {
                iVar16 = *param_10;
                iVar9 = 0;
                if (0 < param_10[2] - iVar16) {
                  do {
                    iVar16 = iVar16 + iVar9;
                    iVar1 = *param_9 + iVar9;
                    iVar9 = iVar9 + 1;
                    *(undefined2 *)(lVar12 + (longlong)iVar1 * 2) =
                         *(undefined2 *)(lVar13 + (longlong)iVar16 * 2);
                    iVar16 = *param_10;
                  } while (iVar9 < param_10[2] - iVar16);
                }
                iVar15 = iVar15 + 1;
                lVar13 = lVar13 + (ulonglong)local_120;
                lVar12 = lVar12 + (ulonglong)local_108;
              } while (iVar15 < param_10[3] - param_10[1]);
            }
          }
          else {
            lVar13 = CONCAT44(uStack_124,local_128) + (ulonglong)(iVar9 * local_120);
            lVar12 = local_110 + param_9[1] * local_108;
            iVar15 = 0;
            if (0 < param_10[3] - iVar9) {
              do {
                if (local_130 == 8) {
                  iVar16 = *param_10;
                  iVar9 = 0;
                  if (0 < param_10[2] - iVar16) {
                    do {
                      iVar16 = iVar16 + iVar9;
                      iVar1 = *param_9 + iVar9;
                      iVar9 = iVar9 + 1;
                      *(undefined1 *)(lVar12 + iVar1) = *(undefined1 *)(lVar13 + iVar16);
                      iVar16 = *param_10;
                    } while (iVar9 < param_10[2] - iVar16);
                  }
                }
                else if ((local_130 - 0x18 & 0xfffffff7) == 0) {
                  iVar16 = *param_10;
                  iVar9 = 0;
                  if (0 < param_10[2] - iVar16) {
                    do {
                      iVar16 = iVar16 + iVar9;
                      iVar1 = *param_9 + iVar9;
                      iVar9 = iVar9 + 1;
                      *(undefined4 *)(lVar12 + (longlong)iVar1 * 4) =
                           *(undefined4 *)(lVar13 + (longlong)iVar16 * 4);
                      iVar16 = *param_10;
                    } while (iVar9 < param_10[2] - iVar16);
                  }
                }
                iVar15 = iVar15 + 1;
                lVar13 = lVar13 + (ulonglong)local_120;
                lVar12 = lVar12 + (ulonglong)local_108;
              } while (iVar15 < param_10[3] - param_10[1]);
            }
          }
          uVar10 = (*(code *)puVar6)(0x18021e000);
          (*extraout_x11_21)(uVar10,*(undefined8 *)(param_8 + 0x10),iVar4);
        }
        uVar10 = (*(code *)puVar6)(0x18021e000);
        (*extraout_x11_22)(uVar10,*(undefined8 *)(param_8 + 8),uVar17);
      }
    }
    (*(code *)puVar6)(0x18021e000);
    pcVar14 = extraout_x11_25;
  }
  else {
    if (iVar9 == 1) {
      (*(code *)puVar6)(0x18021e000);
      (*extraout_x11_13)(param_6,param_2 & 0xffffffff,local_128,0);
LAB_1801935f0:
      if (*(char *)(param_8 + 0x51) == '\0') {
        uVar10 = (*(code *)puVar6)(0x18021e000);
        (*extraout_x11_16)(uVar10,*(undefined8 *)(param_8 + 0x10),iVar4,local_140 & 0xffffffff,
                           local_140._4_4_,0,*(undefined8 *)(param_8 + 8),uVar17,&local_100);
      }
      else {
        if ((*(uint *)(param_8 + 0x24) < 2) || (*(int *)(param_8 + 0x28) != 1)) {
          uVar10 = (*(code *)puVar6)(0x18021e000);
          auVar18._8_8_ = *(undefined8 *)(param_8 + 0x10);
          auVar18._0_8_ = uVar10;
          pcVar14 = extraout_x11_15;
          goto LAB_18019358c;
        }
        if (0xd < *(uint *)(param_6 + 0x2c)) {
          FUN_1801ba810(auStack_58);
        }
        uVar10 = (*(code *)puVar6)(0x18021e000);
        (*extraout_x11_14)(uVar10,*(undefined8 *)(param_8 + 0x10),iVar4,*(undefined8 *)(param_8 + 8)
                           ,uVar17);
      }
    }
    else {
      if (iVar9 != 2) {
        if (iVar9 != 3) goto LAB_180193aa4;
        goto LAB_1801935f0;
      }
      uVar10 = *(undefined8 *)(param_7 + 0xb8);
      if (*(char *)(param_8 + 0x51) == '\0') {
        auVar18 = (*(code *)puVar6)(0x18021e000,
                                    *(undefined8 *)(*(longlong *)(param_1 + 0x1cf68) + 8),
                                    *(undefined8 *)(param_6 + 0x78),uVar10);
        (*extraout_x11_12)(auVar18._0_8_,auVar18._8_8_,iVar4,local_140 & 0xffffffff,local_140._4_4_,
                           0,uVar10,uVar17,&local_100);
        goto LAB_180193464;
      }
      auVar18 = (*(code *)puVar6)(0x18021e000);
      pcVar14 = extraout_x11_11;
LAB_18019358c:
      (*pcVar14)(auVar18._0_8_,auVar18._8_8_);
    }
LAB_180193464:
    (*(code *)puVar6)(0x18021e000);
    pcVar14 = extraout_x11_06;
  }
  (*pcVar14)(param_6,iVar4,param_9);
LAB_180193aa4:
  thunk_FUN_18021cdec(*(longlong *)(param_1 + 0x1cf60) + 0x620);
  return local_14c;
}

