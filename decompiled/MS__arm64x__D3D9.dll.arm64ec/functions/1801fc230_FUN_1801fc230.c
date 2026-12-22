/*
 * FUN_1801fc230 at 1801fc230
 * undefined FUN_1801fc230(void)
 * Address ranges: 1801fc230-1801fc927
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1801fc230(longlong param_1,undefined8 *param_2,int param_3,int param_4)

{
  undefined8 *puVar1;
  uint uVar2;
  undefined *puVar3;
  char cVar4;
  undefined1 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined8 uVar9;
  longlong lVar10;
  ulonglong uVar11;
  undefined8 extraout_x1;
  undefined4 uVar12;
  uint uVar13;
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
  longlong local_2f0;
  int local_2e8;
  undefined4 local_2e4;
  int local_2e0;
  int local_2dc;
  undefined8 local_2d0;
  undefined8 uStack_2c8;
  undefined4 local_2b8;
  longlong local_2b0;
  undefined4 local_2a0;
  undefined4 uStack_29c;
  undefined8 uStack_298;
  undefined4 local_290;
  undefined4 local_288;
  undefined4 local_278;
  int local_264;
  undefined4 local_260;
  undefined4 local_250;
  uint local_24c;
  uint uStack_248;
  int local_244;
  int iStack_240;
  undefined8 local_228;
  undefined8 uStack_220;
  undefined8 uStack_218;
  undefined8 uStack_210;
  undefined8 local_208;
  undefined8 uStack_200;
  undefined8 uStack_1f8;
  undefined8 uStack_1f0;
  undefined8 local_1e0;
  undefined8 uStack_1d8;
  undefined8 uStack_1d0;
  undefined8 uStack_1c8;
  undefined8 local_1c0;
  undefined8 uStack_1b8;
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  undefined8 local_1a0;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined8 local_180;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  uint local_128;
  undefined4 uStack_124;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined4 local_108;
  undefined1 auStack_100 [64];
  undefined1 auStack_c0 [24];
  longlong local_a8;
  undefined1 auStack_a0 [88];
  longlong local_48;
  
  local_2e8 = param_3;
  uVar9 = thunk_FUN_18021cdd8(param_1 + 0x620);
  puVar3 = __hybrid_os_arm64x_dispatch_icall;
  local_2f0 = 0;
  if ((param_3 != 0) && (param_4 != 0)) {
    (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000,uVar9,*(undefined4 *)(param_2 + 2),0);
    cVar4 = (*extraout_x11)(param_1);
    if (cVar4 == '\0') {
      uVar9 = (*(code *)puVar3)(0x18021e000);
      iVar6 = (*extraout_x11_00)(uVar9,param_4 + -1,&local_2f0);
      if (iVar6 < 0) {
        local_2f0 = 0;
      }
    }
  }
  local_2dc = *(int *)((longlong)param_2 + 0x3c);
  if (local_2e8 - 2U < 2) {
    *(int *)((longlong)param_2 + 0x3c) = local_2e8;
    FUN_1801fac98(param_1,param_2,local_2f0,0);
    thunk_FUN_18021d724(*param_2,param_2 + 0x1a6);
    iVar6 = -0x7785ffde;
    if (local_2f0 == 0) {
      lVar10 = thunk_FUN_18021d6fc(param_2 + 0x1a6,2);
      local_2e4 = 0;
      uVar9 = (*(code *)puVar3)(0x18021e000);
      iVar8 = (*extraout_x11_03)(uVar9,0,&local_2f0);
      if (-1 < iVar8) {
        local_2e0 = -0x7785ffde;
        uVar9 = 0x18021e000;
        iVar8 = 0;
        local_2d0 = param_2;
        local_2b0 = param_1;
        do {
          uVar9 = (*(code *)puVar3)(local_2f0,uVar9);
          (*extraout_x11_04)(uVar9,auStack_100);
          param_2 = local_2d0;
          param_1 = local_2b0;
          iVar6 = local_2e0;
          if (local_a8 == lVar10) break;
          (*(code *)puVar3)(0x18021e000);
          (*extraout_x11_05)();
          local_2f0 = 0;
          iVar8 = iVar8 + 1;
          uVar9 = (*(code *)puVar3)();
          iVar7 = (*extraout_x11_06)(uVar9,iVar8,&local_2f0);
          uVar9 = extraout_x1;
          param_2 = local_2d0;
          param_1 = local_2b0;
          iVar6 = local_2e0;
        } while (-1 < iVar7);
      }
    }
    else {
      uVar9 = (*(code *)puVar3)(0x18021e000);
      (*extraout_x11_02)(uVar9,auStack_a0);
      lVar10 = local_48;
    }
    local_250 = 0x68;
    if ((local_2f0 == 0) || (iVar8 = thunk_FUN_18021d4cc(lVar10,&local_250), iVar8 == 0))
    goto LAB_1801fc750;
    uVar9 = (*(code *)puVar3)(0x18021e000);
    (*extraout_x11_07)(uVar9,&local_2a0);
    uVar9 = (*(code *)puVar3)(0x18021e000);
    iVar8 = (*extraout_x11_08)(uVar9,&local_2a0,&local_2d0,0);
    if (iVar8 < 0) {
      local_2d0 = (undefined8 *)CONCAT44(uStack_29c,local_2a0);
      uStack_2c8 = uStack_298;
      local_2b8 = local_288;
    }
    if (*(int *)((longlong)param_2 + 0x3c) != 3) {
      thunk_FUN_18021d710(*param_2,0xfffffffffffffffe,local_24c | 0x80000000,uStack_248 | 0x80000000
                          ,(uint)local_2d0 | 0x80000000,local_2d0._4_4_ | 0x80000000,0x21f);
      uVar9 = (*(code *)puVar3)(0x18021e000);
      iVar6 = (*extraout_x11_09)(uVar9,1,local_2f0);
      goto LAB_1801fc750;
    }
    uVar9 = thunk_FUN_18021d42c(*param_2,0xfffffff0);
    param_2[0x1a8] = uVar9;
    uVar9 = thunk_FUN_18021d42c(*param_2,0xffffffec);
    puVar1 = (undefined8 *)((longlong)param_2 + 0xc54);
    param_2[0x1a9] = uVar9;
    *(undefined8 *)((longlong)param_2 + 0xc5c) = 0;
    *puVar1 = 0;
    *(undefined8 *)((longlong)param_2 + 0xc6c) = 0;
    *(undefined8 *)((longlong)param_2 + 0xc64) = 0;
    *(undefined8 *)((longlong)param_2 + 0xc7c) = 0;
    *(undefined8 *)((longlong)param_2 + 0xc74) = 0;
    *(undefined8 *)((longlong)param_2 + 0xc8c) = 0;
    *(undefined8 *)((longlong)param_2 + 0xc84) = 0;
    *(undefined8 *)((longlong)param_2 + 0xc9c) = 0;
    *(undefined8 *)((longlong)param_2 + 0xc94) = 0;
    *(undefined8 *)((longlong)param_2 + 0xcac) = 0;
    *(undefined8 *)((longlong)param_2 + 0xca4) = 0;
    *(undefined8 *)((longlong)param_2 + 0xcbc) = 0;
    *(undefined8 *)((longlong)param_2 + 0xcb4) = 0;
    *(undefined8 *)((longlong)param_2 + 0xccc) = 0;
    *(undefined8 *)((longlong)param_2 + 0xcc4) = 0;
    *(undefined8 *)((longlong)param_2 + 0xcdc) = 0;
    *(undefined8 *)((longlong)param_2 + 0xcd4) = 0;
    *(undefined8 *)((longlong)param_2 + 0xcec) = 0;
    *(undefined8 *)((longlong)param_2 + 0xce4) = 0;
    *(undefined8 *)((longlong)param_2 + 0xcfc) = 0;
    *(undefined8 *)((longlong)param_2 + 0xcf4) = 0;
    *(undefined8 *)((longlong)param_2 + 0xd0c) = 0;
    *(undefined8 *)((longlong)param_2 + 0xd04) = 0;
    *(undefined8 *)((longlong)param_2 + 0xd1c) = 0;
    *(undefined8 *)((longlong)param_2 + 0xd14) = 0;
    *(undefined8 *)((longlong)param_2 + 0xd24) = 0;
    *(undefined4 *)((longlong)param_2 + 0xd2c) = 0;
    iVar8 = thunk_FUN_18021d6c0(&local_228,0xffffffff,puVar1);
    if (iVar8 == 0) goto LAB_1801fc750;
    *(undefined8 *)((longlong)param_2 + 0xc5c) = uStack_220;
    *puVar1 = local_228;
    *(undefined8 *)((longlong)param_2 + 0xc6c) = uStack_210;
    *(undefined8 *)((longlong)param_2 + 0xc64) = uStack_218;
    *(undefined8 *)((longlong)param_2 + 0xc7c) = uStack_200;
    *(undefined8 *)((longlong)param_2 + 0xc74) = local_208;
    *(undefined8 *)((longlong)param_2 + 0xc8c) = uStack_1f0;
    *(undefined8 *)((longlong)param_2 + 0xc84) = uStack_1f8;
    uStack_1d8 = *(undefined8 *)((longlong)param_2 + 0xc5c);
    local_1e0 = *puVar1;
    uStack_1c8 = *(undefined8 *)((longlong)param_2 + 0xc6c);
    uStack_1d0 = *(undefined8 *)((longlong)param_2 + 0xc64);
    local_110 = *(undefined8 *)((longlong)param_2 + 0xd24);
    uStack_1b8 = *(undefined8 *)((longlong)param_2 + 0xc7c);
    local_1c0 = *(undefined8 *)((longlong)param_2 + 0xc74);
    uStack_1a8 = *(undefined8 *)((longlong)param_2 + 0xc8c);
    uStack_1b0 = *(undefined8 *)((longlong)param_2 + 0xc84);
    local_108 = *(undefined4 *)((longlong)param_2 + 0xd2c);
    local_1a0 = *(undefined8 *)((longlong)param_2 + 0xc94);
    uStack_188 = *(undefined8 *)((longlong)param_2 + 0xcac);
    uStack_190 = *(undefined8 *)((longlong)param_2 + 0xca4);
    uStack_178 = *(undefined8 *)((longlong)param_2 + 0xcbc);
    local_180 = *(undefined8 *)((longlong)param_2 + 0xcb4);
    uStack_168 = *(undefined8 *)((longlong)param_2 + 0xccc);
    uStack_170 = *(undefined8 *)((longlong)param_2 + 0xcc4);
    uStack_158 = *(undefined8 *)((longlong)param_2 + 0xcdc);
    local_160 = *(undefined8 *)((longlong)param_2 + 0xcd4);
    uStack_148 = *(undefined8 *)((longlong)param_2 + 0xcec);
    uStack_150 = *(undefined8 *)((longlong)param_2 + 0xce4);
    local_140 = *(undefined8 *)((longlong)param_2 + 0xcf4);
    uStack_118 = *(undefined8 *)((longlong)param_2 + 0xd1c);
    local_120 = *(undefined8 *)((longlong)param_2 + 0xd14);
    if (uStack_2c8._4_4_ == 0) {
      uVar13 = 0;
    }
    else {
      uVar13 = 0;
      if (uStack_2c8._4_4_ != 0) {
        uVar13 = (uint)uStack_2c8 / uStack_2c8._4_4_;
      }
    }
    _local_128 = CONCAT44((int)((ulonglong)*(undefined8 *)((longlong)param_2 + 0xd0c) >> 0x20),
                          uVar13);
    _uStack_138 = CONCAT44((uint)local_2d0,(int)*(undefined8 *)((longlong)param_2 + 0xcfc));
    _uStack_130 = CONCAT44((int)((ulonglong)*(undefined8 *)((longlong)param_2 + 0xd04) >> 0x20),
                           local_2d0._4_4_);
    uVar12 = 0x580000;
    if (uVar13 == 0) {
      uVar12 = 0x180000;
    }
    _uStack_198 = CONCAT44((int)((ulonglong)*(undefined8 *)((longlong)param_2 + 0xc9c) >> 0x20),
                           uVar12);
    thunk_FUN_18021d738(&local_228,&local_1e0,0,4,0);
    thunk_FUN_18021d4cc(lVar10,&local_250);
    uVar13 = local_244 - local_24c;
    uVar2 = iStack_240 - uStack_248;
    thunk_FUN_18021d710(*param_2,0xfffffffffffffffe,local_24c | 0x80000000,uStack_248 | 0x80000000,
                        uVar13 | 0x80000000,uVar2 | 0x80000000,0x21f);
    thunk_FUN_18021d440(*param_2,0xfffffff0,0x90000000);
    thunk_FUN_18021d440(*param_2,0xffffffec,0x40000);
    thunk_FUN_18021d710(*param_2,0xfffffffffffffffe,local_24c,uStack_248,uVar13,uVar2,0x10);
  }
  else {
    if (local_2dc == 3) {
      if (*(short *)(param_2 + 0x193) != 0) {
        thunk_FUN_18021d738((longlong)param_2 + 0xc54,(longlong)param_2 + 0xc54,0,0,0);
      }
      thunk_FUN_18021d440(*param_2,0xfffffff0,param_2[0x1a8]);
      thunk_FUN_18021d440(*param_2,0xffffffec,param_2[0x1a9]);
      thunk_FUN_18021d710(*param_2,0,*(int *)(param_2 + 0x1a6),*(int *)((longlong)param_2 + 0xd34),
                          *(int *)(param_2 + 0x1a7) - *(int *)(param_2 + 0x1a6),
                          *(int *)((longlong)param_2 + 0xd3c) - *(int *)((longlong)param_2 + 0xd34),
                          0x214);
    }
    uVar9 = (*(code *)puVar3)(0x18021e000);
    iVar6 = (*extraout_x11_01)(uVar9,0,0);
    *(undefined4 *)((longlong)param_2 + 0x3c) = 0;
    FUN_1801fac98(param_1,param_2,local_2f0,0);
LAB_1801fc750:
    if (iVar6 < 0) {
      *(int *)((longlong)param_2 + 0x3c) = local_2dc;
      if ((local_2e8 == 2) && (local_2f0 != 0)) {
        lVar10 = local_2f0;
        (*(code *)puVar3)(0x18021e000);
        iVar6 = (*extraout_x11_15)(lVar10,auStack_100);
        if ((iVar6 < 0) ||
           (uVar11 = thunk_FUN_18021d42c(*param_2,0xfffffff0), (uVar11 & 0x80c80000) != 0x80000000))
        goto LAB_1801fc8ac;
        thunk_FUN_18021d724(*param_2,&local_2d0);
        iVar6 = thunk_FUN_18021d328(&local_2d0,auStack_c0);
        if (iVar6 == 0) goto LAB_1801fc8ac;
      }
      else {
LAB_1801fc8ac:
        FUN_1801fac98(param_1,param_2,local_2f0,0);
        (*(code *)puVar3)(0x18021e000);
        (*extraout_x11_16)(param_1,param_2);
      }
      uVar9 = 0;
      goto LAB_1801fc8e0;
    }
  }
  uVar9 = (*(code *)puVar3)(0x18021e000);
  uVar9 = (*extraout_x11_10)(uVar9,&local_2a0);
  if ((-1 < (int)uVar9) && (local_264 - 3U < 2)) {
    (*(code *)puVar3)(0x18021e000);
    (*extraout_x11_11)(param_1,param_2);
    uVar9 = (*(code *)puVar3)(0x18021e000);
    (*extraout_x11_12)(uVar9,local_278,local_2a0,uStack_29c,local_290,local_260);
    (*(code *)puVar3)(0x18021e000);
    uVar9 = (*extraout_x11_13)(param_1,param_2,0);
  }
  uVar5 = FUN_1801fac00(uVar9,param_2);
  *(undefined1 *)((longlong)param_2 + 0xd6e) = 0;
  *(undefined1 *)((longlong)param_2 + 0xd6d) = uVar5;
  (*(code *)puVar3)(0x18021e000);
  (*extraout_x11_14)(param_1,param_2);
  uVar9 = 1;
LAB_1801fc8e0:
  if (local_2f0 != 0) {
    (*(code *)puVar3)(0x18021e000);
    (*extraout_x11_17)();
  }
  thunk_FUN_18021cdec(param_1 + 0x620);
  return uVar9;
}

