/*
 * FUN_180194170 at 180194170
 * undefined FUN_180194170(void)
 * Address ranges: 180194170-180194cb3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_180194170(longlong param_1,int *param_2,undefined8 param_3,int param_4)

{
  uint uVar1;
  char cVar2;
  bool bVar3;
  undefined1 auVar4 [16];
  undefined *puVar5;
  int iVar6;
  undefined4 uVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  longlong lVar10;
  undefined8 uVar11;
  int iVar12;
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
  longlong lVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  longlong lVar16;
  undefined *puVar17;
  longlong lVar18;
  undefined1 auVar19 [16];
  int local_1e8 [2];
  undefined8 *local_1e0;
  undefined8 *local_1d8;
  longlong local_1d0;
  longlong local_1c8;
  longlong lStack_1c0;
  longlong local_1b8;
  longlong local_1b0;
  undefined8 local_1a8;
  undefined8 uStack_1a0;
  undefined8 local_198;
  undefined8 local_190;
  undefined8 uStack_188;
  undefined8 local_180;
  undefined1 auStack_178 [256];
  undefined4 local_78;
  undefined4 uStack_74;
  
  uVar9 = DAT_1802516c8;
  *(int **)(param_1 + 8) = param_2;
  *(undefined8 *)(param_1 + 0x10) = param_3;
  auVar19 = FUN_1801f6ca0(uVar9);
  lVar10 = auVar19._0_8_;
  *(longlong *)(param_1 + 0x1cf60) = lVar10;
  if (lVar10 == 0) {
    return 0;
  }
  *(longlong *)(param_1 + 0x60) = lVar10;
  *(int **)(param_1 + 8) = param_2;
  *(undefined8 *)(param_1 + 0x10) = param_3;
  if (param_4 == 6) {
LAB_180194210:
    uVar11 = 0x1e0000001b;
    uVar9 = 0x1c0000001c;
LAB_180194218:
    *(undefined8 *)(param_1 + 0x78) = uVar11;
    *(undefined8 *)(param_1 + 0x80) = uVar9;
  }
  else {
    if (param_4 == 0x15) {
      uVar11 = 0x1800000017;
      uVar9 = 0x1800000018;
      goto LAB_180194218;
    }
    if (param_4 == 0x16) {
      uVar11 = 0xb00000009;
      uVar9 = 0xb0000000b;
      goto LAB_180194218;
    }
    if (param_4 != 0x2a) goto LAB_180194210;
    *(undefined8 *)(param_1 + 0x78) = 0x1e0000001b;
    *(undefined8 *)(param_1 + 0x80) = 0x1c0000001c;
    uVar11 = 0x1800000017;
    uVar9 = 0x1800000018;
  }
  *(undefined8 *)(param_1 + 0x88) = uVar11;
  *(undefined8 *)(param_1 + 0x90) = uVar9;
  iVar12 = 0;
  iVar6 = -0x7fbfdff0;
  lVar10 = 0;
  do {
    lVar13 = lVar10 * 4;
    lVar10 = lVar10 + 1;
    iVar12 = iVar12 + *(int *)(*(longlong *)(param_1 + 0x38) + lVar13) * iVar6;
    iVar6 = iVar6 + -0x5bd643d2;
  } while (lVar10 != 0x48);
  if (iVar12 == -0x593828e8) {
    *(int *)(param_1 + 0x1cf5c) = *(int *)(param_1 + 0x1cf5c) + 1;
  }
  uVar9 = FUN_1801fb1d8(*(undefined8 *)(param_1 + 0x1cf60),auVar19._8_8_,param_1);
  puVar5 = __hybrid_os_arm64x_dispatch_icall;
  local_1e8[0] = *param_2;
  uVar7 = 5;
  if (local_1e8[0] != 3) {
    uVar7 = 0;
  }
  auVar4._8_4_ = uVar7;
  auVar4._0_8_ = uVar9;
  auVar4._12_4_ = 0;
  auVar19._8_4_ = uVar7;
  auVar19._0_8_ = uVar9;
  auVar19._12_4_ = 0;
  local_1d8 = (undefined8 *)CONCAT44(local_1d8._4_4_,uVar7);
  if (local_1e8[0] - 2U < 2) {
    puVar17 = &DAT_180231820;
LAB_1801942d8:
    uVar9 = 1;
  }
  else {
    if (local_1e8[0] == 1) {
      puVar17 = &DAT_180231824;
      goto LAB_1801942d8;
    }
    if (local_1e8[0] == 4) {
      puVar17 = &DAT_180231828;
      goto LAB_1801942d8;
    }
    puVar17 = &DAT_1802318e0;
    uVar9 = 3;
  }
  lVar13 = *(longlong *)(param_1 + 0x1cf60);
  local_1e0 = (undefined8 *)(ulonglong)*(uint *)(param_1 + 0x68);
  local_1d0 = lVar13 + 0x6b0;
  lVar10 = lVar13 + (longlong)local_1e0 * 0x28;
  if ((*(char *)(lVar10 + 0x2c) != '\0') &&
     (iVar6 = *(int *)(lVar10 + 0x28), *(int *)(lVar10 + 0x28) = iVar6 + 1, auVar19 = auVar4,
     iVar6 == 0)) {
    local_1b8 = (longlong)local_1e0 * 0x18c0;
    lVar18 = local_1b8 + lVar13;
    if (local_1e8[0] == 3) {
      lVar16 = 0;
    }
    else {
      lVar16 = *(longlong *)(lVar10 + 0x18);
    }
    local_1c8 = lVar18 + 0x6b8;
    *(undefined4 *)(lVar18 + 0x6d0) = 0;
    local_1b0 = *(longlong *)(lVar13 + 0x2e0);
    lStack_1c0 = lVar18 + 0x6cc;
    (*(code *)puVar5)(0x18021e000);
    auVar19 = (*extraout_x11)(lVar16,(ulonglong)local_1d8 & 0xffffffff,0,0,puVar17,uVar9,7,
                              lVar18 + 0x6b0,lStack_1c0,local_1c8);
    if (auVar19._0_4_ < 0) {
      if (local_1e8[0] == 0) {
        (*(code *)puVar5)(0x18021e000);
        auVar19 = (*extraout_x11_02)(0,5,0,0,puVar17,uVar9,7,lVar18 + 0x6b0,lStack_1c0,local_1c8);
        if (-1 < auVar19._0_4_) {
          uVar9 = (*(code *)puVar5)(0x18021e000);
          auVar19 = (*extraout_x11_03)(uVar9,&DAT_180231f18,lVar18 + 0x6c0);
          *(undefined4 *)(lVar18 + 0x6c8) = 5;
          goto LAB_1801944d8;
        }
      }
      *(int *)(lVar10 + 0x28) = *(int *)(lVar10 + 0x28) + -1;
    }
    else {
      uVar9 = (*(code *)puVar5)(0x18021e000);
      uVar9 = (*extraout_x11_00)(uVar9,&DAT_180231f18,lVar18 + 0x6c0);
      auVar19._8_8_ = (ulonglong)local_1d8 & 0xffffffff;
      auVar19._0_8_ = uVar9;
      *(undefined4 *)(lVar18 + 0x6c8) = local_1d8._0_4_;
      if (lVar16 != 0) {
        (*(code *)puVar5)(0x18021e000);
        auVar19 = (*extraout_x11_01)(lVar16,auStack_178);
        *(undefined4 *)(lVar18 + 0x6d0) = local_78;
        *(undefined4 *)(lVar18 + 0x6d4) = uStack_74;
      }
      if ((*(longlong *)(lVar13 + 0x2d8) == 0) ||
         (auVar19 = FUN_18020d890(FUN_18020d9b0), (auVar19._0_8_ & 1) == 0)) {
        *(undefined8 *)(lVar10 + 0x30) = 0;
      }
    }
  }
LAB_1801944d8:
  if (*(int *)(lVar10 + 0x28) == 0) goto LAB_180194c6c;
  if (*(int *)(lVar10 + 0x28) == 1) {
    lVar18 = ((ulonglong)local_1e0 & 0xffffffff) * 0x18c0;
    lVar10 = lVar18 + lVar13;
    (*(code *)puVar5)(0x18021e000);
    (*extraout_x11_04)();
    (*(code *)puVar5)(0x18021e000);
    (*extraout_x11_05)();
    local_1a8 = 0x200001050;
    uStack_1a0 = 0x1000000000004;
    local_198 = 0x105000000000;
    uVar9 = (*(code *)puVar5)(0x18021e000);
    iVar6 = (*extraout_x11_06)(uVar9,&local_1a8,0,lVar10 + 0xea8);
    if (-1 < iVar6) {
      uVar9 = (*(code *)puVar5)(0x18021e000);
      (*extraout_x11_07)(uVar9,4,local_1e8,4);
      *(bool *)(lVar13 + 0x67c) = local_1e8[0] != 0;
      if (local_1e8[0] == 0) {
LAB_180194690:
        puVar8 = local_1e0;
        uVar7 = local_1e0._0_4_;
        uVar15 = FUN_1801f6db0(lVar13,(ulonglong)local_1e0 & 0xffffffff,
                               *(undefined8 *)(lVar13 + 0x298),0x2b,&DAT_1802455b0,lVar10 + 0xd18);
        if ((uVar15 & 1) != 0) {
          auVar19 = FUN_1801f6f50(lVar13,(ulonglong)puVar8 & 0xffffffff,
                                  *(undefined8 *)(lVar13 + 0x298),2,&DAT_180245678,
                                  &PTR_PTR_180245610,lVar10 + 0xe70,lVar10 + 0xe80);
          if ((auVar19._0_8_ & 1) != 0) {
            local_190 = 0x200004000;
            uStack_188 = 0x1000000000001;
            local_180 = 0x1000000000;
            uVar9 = (*(code *)puVar5)(0x18021e000);
            auVar19 = (*extraout_x11_09)(uVar9,&local_190,0,lVar10 + 0xe98);
            if (-1 < auVar19._0_4_) {
              uVar9 = (*(code *)puVar5)(0x18021e000);
              auVar19 = (*extraout_x11_10)(uVar9,&DAT_180231d08,lVar10 + 0xe90);
              if (-1 < auVar19._0_4_) {
                *(undefined8 *)(lVar10 + 0x708) = 0;
                *(undefined8 *)(lVar10 + 0x6e0) = 0;
                *(undefined8 *)(lVar10 + 0x6e8) = 0;
                *(undefined8 *)(lVar10 + 0x6f0) = 0xffffffff;
                *(undefined8 *)(lVar10 + 0xbc8) = 0;
                *(undefined8 *)(lVar10 + 0xbc0) = 0;
                *(undefined8 *)(lVar10 + 0xbd8) = 0;
                *(undefined8 *)(lVar10 + 0xbd0) = 0;
                *(undefined8 *)(lVar10 + 0x798) = 0;
                *(undefined8 *)(lVar10 + 0x790) = 0;
                *(undefined8 *)(lVar10 + 0x7a8) = 0;
                *(undefined8 *)(lVar10 + 0x7a0) = 0;
                *(undefined8 *)(lVar10 + 0x7b8) = 0;
                *(undefined8 *)(lVar10 + 0x7b0) = 0;
                *(undefined8 *)(lVar10 + 0x7c8) = 0;
                *(undefined8 *)(lVar10 + 0x7c0) = 0;
                *(undefined8 *)(lVar10 + 0x7d8) = 0;
                *(undefined8 *)(lVar10 + 2000) = 0;
                *(undefined8 *)(lVar10 + 0x7e8) = 0;
                *(undefined8 *)(lVar10 + 0x7e0) = 0;
                *(undefined8 *)(lVar10 + 0x7f8) = 0;
                *(undefined8 *)(lVar10 + 0x7f0) = 0;
                *(undefined8 *)(lVar10 + 0x808) = 0;
                *(undefined8 *)(lVar10 + 0x800) = 0;
                *(undefined8 *)(lVar10 + 0x878) = 0;
                *(undefined8 *)(lVar10 + 0x870) = 0;
                *(undefined8 *)(lVar10 + 0x888) = 0;
                *(undefined8 *)(lVar10 + 0x880) = 0;
                *(undefined8 *)(lVar10 + 0x898) = 0;
                *(undefined8 *)(lVar10 + 0x890) = 0;
                *(undefined8 *)(lVar10 + 0x8a8) = 0;
                *(undefined8 *)(lVar10 + 0x8a0) = 0;
                *(undefined8 *)(lVar10 + 0x8b8) = 0;
                *(undefined8 *)(lVar10 + 0x8b0) = 0;
                *(undefined8 *)(lVar10 + 0x8c8) = 0;
                *(undefined8 *)(lVar10 + 0x8c0) = 0;
                *(undefined8 *)(lVar10 + 0x8d8) = 0;
                *(undefined8 *)(lVar10 + 0x8d0) = 0;
                *(undefined8 *)(lVar10 + 0x8e8) = 0;
                *(undefined8 *)(lVar10 + 0x8e0) = 0;
                *(undefined8 *)(lVar10 + 0x8f8) = 0;
                *(undefined8 *)(lVar10 + 0x8f0) = 0;
                *(undefined8 *)(lVar10 + 0x908) = 0;
                *(undefined8 *)(lVar10 + 0x900) = 0;
                *(undefined8 *)(lVar10 + 0x918) = 0;
                *(undefined8 *)(lVar10 + 0x910) = 0;
                *(undefined8 *)(lVar10 + 0x928) = 0;
                *(undefined8 *)(lVar10 + 0x920) = 0;
                *(undefined8 *)(lVar10 + 0x938) = 0;
                *(undefined8 *)(lVar10 + 0x930) = 0;
                *(undefined8 *)(lVar10 + 0x948) = 0;
                *(undefined8 *)(lVar10 + 0x940) = 0;
                *(undefined8 *)(lVar10 + 0x958) = 0;
                *(undefined8 *)(lVar10 + 0x950) = 0;
                *(undefined8 *)(lVar10 + 0x968) = 0;
                *(undefined8 *)(lVar10 + 0x960) = 0;
                *(undefined8 *)(lVar10 + 0x978) = 0;
                *(undefined8 *)(lVar10 + 0x970) = 0;
                *(undefined8 *)(lVar10 + 0x988) = 0;
                *(undefined8 *)(lVar10 + 0x980) = 0;
                *(undefined8 *)(lVar10 + 0x998) = 0;
                *(undefined8 *)(lVar10 + 0x990) = 0;
                *(undefined8 *)(lVar10 + 0x9a8) = 0;
                *(undefined8 *)(lVar10 + 0x9a0) = 0;
                *(undefined8 *)(lVar10 + 0x9b8) = 0;
                *(undefined8 *)(lVar10 + 0x9b0) = 0;
                *(undefined8 *)(lVar10 + 0x9c8) = 0;
                *(undefined8 *)(lVar10 + 0x9c0) = 0;
                *(undefined8 *)(lVar10 + 0x9d8) = 0;
                *(undefined8 *)(lVar10 + 0x9d0) = 0;
                *(undefined8 *)(lVar10 + 0x9e8) = 0;
                *(undefined8 *)(lVar10 + 0x9e0) = 0;
                *(undefined8 *)(lVar10 + 0x9f8) = 0;
                *(undefined8 *)(lVar10 + 0x9f0) = 0;
                *(undefined8 *)(lVar10 + 0xa08) = 0;
                *(undefined8 *)(lVar10 + 0xa00) = 0;
                *(undefined8 *)(lVar10 + 0xa18) = 0;
                *(undefined8 *)(lVar10 + 0xa10) = 0;
                *(undefined8 *)(lVar10 + 0xa28) = 0;
                *(undefined8 *)(lVar10 + 0xa20) = 0;
                *(undefined8 *)(lVar10 + 0xa38) = 0;
                *(undefined8 *)(lVar10 + 0xa30) = 0;
                *(undefined8 *)(lVar10 + 0xa48) = 0;
                *(undefined8 *)(lVar10 + 0xa40) = 0;
                *(undefined8 *)(lVar10 + 0xa58) = 0;
                *(undefined8 *)(lVar10 + 0xa50) = 0;
                *(undefined8 *)(lVar10 + 0xa68) = 0;
                *(undefined8 *)(lVar10 + 0xa60) = 0;
                *(undefined8 *)(lVar10 + 0xb88) = 0;
                *(undefined8 *)(lVar10 + 0xb80) = 0;
                *(undefined8 *)(lVar10 + 0xb90) = 0;
                *(undefined4 *)(lVar10 + 0xb98) = 0;
                *(undefined8 *)(lVar10 + 0xba0) = 0;
                *(undefined8 *)(lVar10 + 0xba8) = 0;
                *(undefined8 *)(lVar10 + 0xbb0) = 0;
                *(undefined8 *)(lVar10 + 3000) = 0;
                *(undefined8 *)(lVar10 + 0xbe0) = 0;
                *(undefined4 *)(lVar10 + 0xea0) = 0;
                *(longlong *)(lVar10 + 0xc08) = lVar13;
                *(undefined4 *)(lVar10 + 0xc10) = uVar7;
                *(longlong *)(lVar10 + 0xc28) = lVar13;
                *(undefined4 *)(lVar10 + 0xc30) = uVar7;
                *(longlong *)(lVar10 + 0xc48) = lVar13;
                *(undefined4 *)(lVar10 + 0xc50) = uVar7;
                *(longlong *)(lVar10 + 0xc68) = lVar13;
                *(undefined4 *)(lVar10 + 0xc70) = uVar7;
                *(longlong *)(lVar10 + 0xc88) = lVar13;
                *(undefined4 *)(lVar10 + 0xc90) = uVar7;
                *(longlong *)(lVar10 + 0xca8) = lVar13;
                *(undefined4 *)(lVar10 + 0xcb0) = uVar7;
                *(longlong *)(lVar10 + 0xcc8) = lVar13;
                *(undefined4 *)(lVar10 + 0xcd0) = uVar7;
                *(longlong *)(lVar10 + 0xce8) = lVar13;
                *(undefined4 *)(lVar10 + 0xcf0) = uVar7;
                goto LAB_18019483c;
              }
              auVar19 = FUN_1801f73e0(lVar13,(ulonglong)puVar8 & 0xffffffff,
                                      *(undefined8 *)(lVar10 + 0xe98));
              *(undefined8 *)(lVar10 + 0xe98) = 0;
            }
            auVar19 = FUN_1801f70c0(auVar19._0_8_,auVar19._8_8_,2,lVar10 + 0xe70,lVar10 + 0xe80);
          }
          FUN_1801f6ee0(auVar19._0_8_,auVar19._8_8_,0x2b,lVar10 + 0xd18);
        }
      }
      else {
        uVar9 = *(undefined8 *)(lVar13 + 0x298);
        local_1d8 = (undefined8 *)(lVar10 + 0xcf8);
        *(undefined8 *)(lVar10 + 0xd00) = 0;
        *local_1d8 = 0;
        *(undefined8 *)(lVar10 + 0xd10) = 0;
        *(undefined8 *)(lVar10 + 0xd08) = 0;
        uVar15 = 0;
        bVar3 = true;
        local_1c8 = lVar10;
        lStack_1c0 = lVar13;
        local_1b8 = lVar18;
        do {
          lVar13 = lStack_1c0;
          if (!bVar3) goto LAB_180194994;
          uVar7 = FUN_18021c040(uVar9,(&DAT_180245670)[uVar15],u_RT_CUSTOM_180231910);
          lVar10 = FUN_18021bed0(uVar9,(&DAT_180245670)[uVar15],u_RT_CUSTOM_180231910);
          if (lVar10 == 0) {
LAB_18019465c:
            bVar3 = false;
          }
          else {
            uVar11 = (*(code *)puVar5)(0x18021e000);
            iVar6 = (*extraout_x11_08)(uVar11,lVar10,uVar7,0,local_1d8 + uVar15);
            if (iVar6 < 0) goto LAB_18019465c;
          }
          FUN_18021c0c0(lVar10);
          uVar1 = (int)uVar15 + 1;
          uVar15 = (ulonglong)uVar1;
        } while (uVar1 < 4);
        lVar13 = lStack_1c0;
        lVar10 = local_1c8;
        if (bVar3) goto LAB_180194690;
      }
LAB_180194994:
      FUN_1801f7220();
      (*(code *)puVar5)(0x18021e000);
      (*extraout_x11_12)();
    }
    FUN_1801f8ae0(lVar13,(ulonglong)local_1e0 & 0xffffffff);
  }
  else {
LAB_18019483c:
    uVar15 = (ulonglong)*(uint *)(param_1 + 0x68);
    bVar3 = true;
    local_1b0 = *(longlong *)(param_1 + 0x1cf60);
    uVar14 = 0;
    *(ulonglong *)(param_1 + 0x70) = local_1b0 + uVar15 * 0x28 + 0x18;
    *(ulonglong *)(param_1 + 0x1cf68) = local_1b0 + uVar15 * 0x18c0 + 0x6b0;
    local_1e0 = (undefined8 *)(param_1 + 0x1cf70);
    *(undefined8 *)(param_1 + 0x1cf78) = 0;
    *local_1e0 = 0;
    *(undefined8 *)(param_1 + 0x1cf88) = 0;
    *(undefined8 *)(param_1 + 0x1cf80) = 0;
    uVar9 = DAT_1802516c8;
    *(undefined8 *)(param_1 + 0x1cf98) = 0;
    *(undefined8 *)(param_1 + 0x1cf90) = 0;
    *(undefined8 *)(param_1 + 0x1cfa8) = 0;
    *(undefined8 *)(param_1 + 0x1cfa0) = 0;
    *(undefined8 *)(param_1 + 0x1cfb8) = 0;
    *(undefined8 *)(param_1 + 0x1cfb0) = 0;
    *(undefined8 *)(param_1 + 0x1cfc8) = 0;
    *(undefined8 *)(param_1 + 0x1cfc0) = 0;
    *(undefined8 *)(param_1 + 0x1cfd8) = 0;
    *(undefined8 *)(param_1 + 0x1cfd0) = 0;
    *(undefined8 *)(param_1 + 0x1cfe8) = 0;
    *(undefined8 *)(param_1 + 0x1cfe0) = 0;
    local_1b0 = local_1b0 + uVar15 * 0x18c0;
    *(undefined8 *)(param_1 + 0x1cff8) = 0;
    *(undefined8 *)(param_1 + 0x1cff0) = 0;
    *(undefined8 *)(param_1 + 0x1d008) = 0;
    *(undefined8 *)(param_1 + 0x1d000) = 0;
    *(undefined8 *)(param_1 + 0x1d018) = 0;
    *(undefined8 *)(param_1 + 0x1d010) = 0;
    *(undefined8 *)(param_1 + 0x1d028) = 0;
    *(undefined8 *)(param_1 + 0x1d020) = 0;
    *(undefined8 *)(param_1 + 0x1d038) = 0;
    *(undefined8 *)(param_1 + 0x1d030) = 0;
    *(undefined8 *)(param_1 + 0x1d048) = 0;
    *(undefined8 *)(param_1 + 0x1d040) = 0;
    *(undefined8 *)(param_1 + 0x1d058) = 0;
    *(undefined8 *)(param_1 + 0x1d050) = 0;
    *(undefined8 *)(param_1 + 0x1d068) = 0;
    *(undefined8 *)(param_1 + 0x1d060) = 0;
    *(undefined8 *)(param_1 + 0x1d078) = 0;
    *(undefined8 *)(param_1 + 0x1d070) = 0;
    *(undefined8 *)(param_1 + 0x1d088) = 0;
    *(undefined8 *)(param_1 + 0x1d080) = 0;
    *(undefined8 *)(param_1 + 0x1d098) = 0;
    *(undefined8 *)(param_1 + 0x1d090) = 0;
    *(undefined8 *)(param_1 + 0x1d0a8) = 0;
    *(undefined8 *)(param_1 + 0x1d0a0) = 0;
    do {
      puVar8 = local_1e0;
      if (!bVar3) goto LAB_180194c54;
      if ((&DAT_180241090)[uVar14] != 0) {
        uVar7 = FUN_18021c040(uVar9,(&DAT_180241090)[uVar14],u_RT_CUSTOM_180231910);
        lVar10 = FUN_18021bed0(uVar9,(&DAT_180241090)[uVar14],u_RT_CUSTOM_180231910);
        if (lVar10 != 0) {
          uVar11 = (*(code *)puVar5)(0x18021e000);
          iVar6 = (*extraout_x11_11)(uVar11,lVar10,uVar7,0,local_1e0 + uVar14);
          if (-1 < iVar6) {
            auVar19 = FUN_18021c0c0(lVar10);
            goto LAB_1801949d0;
          }
        }
        auVar19 = FUN_18021c0c0(lVar10);
        bVar3 = false;
      }
LAB_1801949d0:
      uVar1 = (int)uVar14 + 1;
      uVar14 = (ulonglong)uVar1;
    } while (uVar1 < 0x28);
    puVar8 = local_1e0;
    if (bVar3) {
      auVar19 = FUN_1801f6f50(*(undefined8 *)(param_1 + 0x1cf60),*(undefined4 *)(param_1 + 0x68),
                              DAT_1802516c8,1,&DAT_180241080,&PTR_PTR_180241070,param_1 + 0x1d0b0,
                              param_1 + 0x1d0b8);
      if ((auVar19._0_8_ & 1) != 0) {
        local_190 = 0xd0;
        uStack_188 = 4;
        local_180 = 0xd000000000;
        uVar9 = (*(code *)puVar5)(0x18021e000);
        auVar19 = (*extraout_x11_13)(uVar9,&local_190,0,param_1 + 0x1d510);
        if (-1 < auVar19._0_4_) {
          local_1a8 = 0x4000;
          uStack_1a0 = 1;
          local_198 = 0x4000000000;
          uVar9 = (*(code *)puVar5)(0x18021e000);
          iVar6 = (*extraout_x11_14)(uVar9,&local_1a8,0,param_1 + 0x1d508);
          if (-1 < iVar6) {
            uVar15 = FUN_1801b7e10(param_1);
            if ((uVar15 & 1) != 0) {
              FUN_1801b8000(param_1);
              local_1e8[0] = 0;
              uVar9 = (*(code *)puVar5)(0x18021e000);
              (*extraout_x11_17)(uVar9,0x1e,local_1e8);
              uVar1 = *(uint *)(param_1 + 0x68);
              lVar13 = *(longlong *)(param_1 + 0x1cf60);
              *(longlong *)(param_1 + 0x1d528) = lVar13;
              *(uint *)(param_1 + 0x1d530) = uVar1;
              *(ulonglong *)(param_1 + 0x1d538) = lVar13 + (ulonglong)uVar1 * 0x18c0 + 0x6b0;
              *(longlong *)(param_1 + 0x1d0d8) = lVar13;
              *(uint *)(param_1 + 0x1d0e0) = uVar1;
              cVar2 = *(char *)(*(longlong *)(param_1 + 8) + 0x1f8);
              lVar10 = *(longlong *)(param_1 + 0x1cf68);
              *(longlong *)(param_1 + 0x1d0f8) = lVar10;
              *(undefined1 *)(param_1 + 0x1d100) = 0;
              if (((cVar2 == '\0') && (*(int *)(lVar10 + 0x20) == 0x1002)) &&
                 (iVar6 = *(int *)(lVar10 + 0x24),
                 (((iVar6 == 0x15dd || iVar6 == 0x15d8) || iVar6 == 0x1636) || iVar6 == 0x67df) ||
                 iVar6 == 0x1638)) {
                *(undefined1 *)(param_1 + 0x1d100) = 1;
              }
              uVar15 = FUN_18020d890(FUN_18020db48);
              if ((uVar15 & 1) == 0) {
                *(undefined8 *)(lVar13 + (ulonglong)uVar1 * 0x28 + 0x38) = 0;
              }
              thunk_FUN_18021cdec(*(longlong *)(param_1 + 0x1cf60) + 0x620);
              return 1;
            }
            FUN_180191950(param_1);
            (*(code *)puVar5)(0x18021e000);
            (*extraout_x11_15)();
            *(undefined8 *)(param_1 + 0x1d508) = 0;
          }
          (*(code *)puVar5)(0x18021e000);
          auVar19 = (*extraout_x11_16)();
          *(undefined8 *)(param_1 + 0x1d510) = 0;
        }
        auVar19 = FUN_1801f70c0(auVar19._0_8_,auVar19._8_8_,1,param_1 + 0x1d0b0,param_1 + 0x1d0b8);
      }
      puVar8 = (undefined8 *)(param_1 + 0x1cf70);
    }
LAB_180194c54:
    FUN_1801f6ee0(auVar19._0_8_,auVar19._8_8_,0x28,puVar8);
    FUN_1801f8ba0(*(undefined8 *)(param_1 + 0x1cf60),*(undefined4 *)(param_1 + 0x68));
  }
LAB_180194c6c:
  thunk_FUN_18021cdec(*(longlong *)(param_1 + 0x1cf60) + 0x620);
  *(undefined8 *)(param_1 + 0x60) = 0;
  FUN_1801f6d30(*(undefined8 *)(param_1 + 0x1cf60));
  *(undefined8 *)(param_1 + 0x1cf60) = 0;
  return 0;
}

