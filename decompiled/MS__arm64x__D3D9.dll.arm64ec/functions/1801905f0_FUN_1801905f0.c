/*
 * FUN_1801905f0 at 1801905f0
 * undefined FUN_1801905f0(void)
 * Address ranges: 1801905f0-1801911e3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1801905f0(longlong param_1,longlong param_2,int param_3,longlong *param_4)

{
  longlong *plVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  undefined *puVar6;
  code *pcVar7;
  bool bVar8;
  char cVar9;
  int iVar10;
  uint uVar11;
  undefined8 uVar12;
  undefined8 *puVar13;
  ulonglong uVar14;
  undefined *puVar15;
  undefined4 uVar16;
  longlong lVar17;
  longlong lVar18;
  int iVar19;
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
  longlong lVar20;
  longlong lVar21;
  longlong lVar22;
  ulonglong uVar23;
  undefined1 auVar24 [16];
  int local_250;
  longlong *local_248;
  ulonglong local_240;
  ulonglong local_230;
  undefined8 uStack_228;
  ulonglong local_220;
  ulonglong uStack_218;
  ulonglong *local_210;
  int local_208;
  undefined8 local_200;
  undefined4 local_1f8;
  undefined4 uStack_1f4;
  int *local_1f0;
  undefined4 local_1e8;
  undefined8 local_1e4;
  undefined4 local_1dc;
  undefined8 local_1d8;
  undefined8 local_1d0;
  undefined8 uStack_1c8;
  undefined8 local_1c0;
  undefined8 local_1b8;
  ulonglong *local_1b0;
  undefined4 local_1a8;
  undefined4 local_1a4;
  undefined8 local_1a0;
  undefined *local_190;
  undefined4 local_180;
  undefined4 uStack_17c;
  undefined4 local_178;
  undefined4 uStack_174;
  undefined4 local_170;
  undefined4 local_16c;
  undefined **local_168;
  longlong lStack_160;
  longlong *local_158;
  ulonglong local_150 [5];
  undefined4 local_128;
  undefined4 local_120;
  undefined4 local_11c;
  undefined4 local_118;
  ulonglong uStack_114;
  ulonglong uStack_10c;
  undefined4 local_104;
  undefined8 local_100;
  float fStack_f8;
  float fStack_f4;
  undefined8 local_f0;
  float local_e8;
  float fStack_e4;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  ulonglong uStack_b8;
  longlong local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined1 auStack_70 [16];
  uint local_60;
  
  local_220 = param_2;
  local_208 = param_3;
  FUN_1801fb1d8(*(undefined8 *)(param_1 + 0x1cf60),param_2,param_1);
  puVar6 = __hybrid_os_arm64x_dispatch_icall;
  local_248 = (longlong *)0x0;
  bVar8 = local_220 != 0;
  local_230 = 0;
  if (bVar8) {
    local_230 = local_220 - 0xe0;
  }
  local_1f0 = (int *)&DAT_00000130;
  if (bVar8) {
    local_1f0 = (int *)(local_220 + 0x50);
  }
  local_190 = &DAT_1802320f0;
  local_250 = *(int *)(&DAT_1802320f0 + (longlong)*local_1f0 * 4);
  local_200 = (ulonglong *)&DAT_00000078;
  if (bVar8) {
    local_200 = (ulonglong *)(local_220 + -0x68);
  }
  uVar23 = *local_200;
  plVar1 = (longlong *)&DAT_00000118;
  if (bVar8) {
    plVar1 = (longlong *)(local_220 + 0x38);
  }
  lVar21 = *(longlong *)(*plVar1 + 0xda8);
  local_210 = (ulonglong *)&DAT_00000120;
  if (bVar8) {
    local_210 = (ulonglong *)(local_220 + 0x40);
  }
  if (*local_210 == 0) goto LAB_180190a40;
  (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
  cVar9 = (*extraout_x11)();
  if (cVar9 != '\0') {
    local_240 = *local_210;
    if (*(longlong *)(local_240 + 0x78) == 0) goto LAB_180190a40;
    uVar12 = (*(code *)puVar6)(0x18021e000);
    (*extraout_x11_00)(uVar12,auStack_70);
    if ((0x1c < local_60) || ((0x19800a00U >> (ulonglong)(local_60 & 0x1f) & 1) == 0))
    goto LAB_180190a40;
    local_248 = *(longlong **)(local_240 + 0x80);
    lVar21 = 0x80;
    if (*(int *)(local_240 + 0x2c) == 0x15) {
      lVar21 = 0x90;
    }
    local_250 = *(int *)(param_1 + lVar21);
    FUN_18019c3c8(local_240,0,0,0);
    if (*(longlong *)(local_240 + 0x80) == 0) {
      if (*(longlong *)(local_240 + 0x140) == 0) {
        iVar10 = FUN_1801ba810(&local_1e8,*(undefined4 *)(local_240 + 0x2c));
        if (*(char *)(local_240 + 0x248) == '\0') {
          local_1e8 = (undefined4)local_1e4;
        }
        else {
          lVar21 = 0x80;
          if (iVar10 == 0x15) {
            lVar21 = 0x90;
          }
          local_1e8 = *(undefined4 *)(lVar21 + *(longlong *)(local_240 + 8));
        }
        local_1d8 = 0;
        if (*(int *)(local_240 + 0x34) == 1) {
          local_1e4 = 5;
          local_1d8 = 0x100000000;
        }
        else {
          local_1e4 = 9;
        }
        local_1dc = 0xffffffff;
        uVar12 = (*(code *)puVar6)(0x18021e000);
        (*extraout_x11_01)(uVar12,*(undefined8 *)(local_240 + 0x78),&local_1e8,local_240 + 0x140);
      }
      lVar21 = *(longlong *)(local_240 + 0x140);
      if (lVar21 != 0) {
        uVar23 = *(ulonglong *)(local_240 + 0x78);
        goto LAB_180190a40;
      }
    }
    FUN_1801fbe30(*(undefined8 *)(param_1 + 0x1cf60),*plVar1,1);
    if (((int)param_4[3] == 0) && (local_250 == *(int *)(local_190 + (longlong)*local_1f0 * 4))) {
      lVar21 = *(longlong *)(*plVar1 + 0xda8);
      uVar23 = *(ulonglong *)(*plVar1 + 0xd88);
      goto LAB_180190a40;
    }
  }
  if (*(longlong *)(*plVar1 + 0xd88) == 0) {
    FUN_1801fbe30(*(undefined8 *)(param_1 + 0x1cf60),*plVar1,1);
  }
  if (*(longlong *)(*plVar1 + 0xd88) != 0) {
    local_1a4 = CONCAT31(local_1a4._1_3_,1);
    local_1b0 = (ulonglong *)0x0;
    local_1a8 = 0;
    uStack_1c8 = 0;
    local_1d0 = 0;
    local_1b8 = 0;
    local_1c0 = 0;
    thunk_FUN_18021d300(&local_1c0,0,0,*(undefined4 *)(*local_210 + 0x24),
                        *(undefined4 *)(*local_210 + 0x28));
    puVar3 = (undefined4 *)&DAT_00000028;
    if (local_220 != 0) {
      puVar3 = (undefined4 *)(local_220 + -0xb8);
    }
    puVar2 = (undefined4 *)&DAT_00000024;
    if (local_220 != 0) {
      puVar2 = (undefined4 *)(local_220 + -0xbc);
    }
    thunk_FUN_18021d300(&local_1d0,0,0,*puVar2,*puVar3);
    if (*local_200 != *(ulonglong *)(*plVar1 + 0xd88)) {
      lVar21 = 0x60;
      if (local_220 != 0) {
        lVar21 = local_220 + -0x80;
      }
      FUN_180197c30(lVar21,1,1);
      uVar12 = *(undefined8 *)(*plVar1 + 0xd98);
      uVar23 = *(ulonglong *)(*plVar1 + 0xd88);
      local_248 = (longlong *)&DAT_00000090;
      if (local_220 != 0) {
        local_248 = (longlong *)(local_220 + -0x50);
      }
      if (*local_248 == 0) {
        puVar13 = (undefined8 *)FUN_18021c090(0x28);
        *local_248 = (longlong)puVar13;
        if (puVar13 != (undefined8 *)0x0) {
          puVar13[1] = 0;
          *puVar13 = 0;
          puVar13[3] = 0;
          puVar13[2] = 0;
          puVar13[4] = 0;
        }
      }
      *local_200 = uVar23;
      *(undefined8 *)*local_248 = uVar12;
      (*(code *)puVar6)(0x18021e000);
      (*extraout_x11_02)(uVar12);
      (*(code *)puVar6)(0x18021e000);
      (*extraout_x11_03)(uVar23);
    }
    lVar21 = 0;
    if (*local_210 != 0) {
      lVar21 = *local_210 + 0xe0;
    }
    uVar23 = 0xe0;
    if (local_220 != 0) {
      uVar23 = local_220;
    }
    lVar18 = 0;
    if (local_230 != 0) {
      lVar18 = uVar23;
    }
    FUN_180196610(param_1,0,0,0,0,lVar18,lVar21,&local_1d0);
  }
  local_248 = (longlong *)0x0;
  uVar23 = *(ulonglong *)(*plVar1 + 0xd88);
  lVar21 = *(longlong *)(*plVar1 + 0xda8);
  local_250 = *(int *)(local_190 + (longlong)*local_1f0 * 4);
LAB_180190a40:
  local_150[1] = 0;
  local_150[0] = 0;
  local_150[3] = 0;
  local_150[2] = 0;
  local_150[4] = 0;
  local_128 = 0;
  if (uVar23 != 0) {
    (*(code *)puVar6)(0x18021e000);
    (*extraout_x11_04)(uVar23,local_150);
  }
  local_230 = 0;
  uStack_228 = local_150[0];
  iVar10 = thunk_FUN_18021d404(param_4 + 1);
  local_220 = local_230;
  uStack_218 = uStack_228;
  if (iVar10 == 0) {
    local_220 = param_4[1];
    uStack_218 = param_4[2];
  }
  if ((int)param_4[3] != 0) {
    local_230 = *(ulonglong *)(*plVar1 + 0xd88);
    uVar16 = 1;
    if (uVar23 == local_230) {
      uVar16 = 2;
    }
    FUN_1801fbe30(*(undefined8 *)(param_1 + 0x1cf60),*plVar1,uVar16);
    local_210 = (ulonglong *)((ulonglong)(uVar23 == local_230) * 8);
    local_200 = local_210 + 0x1b1;
    if (*(longlong *)((longlong)local_200 + *plVar1) != 0) {
      puVar3 = (undefined4 *)&DAT_0000002c;
      if (*param_4 != 0) {
        puVar3 = (undefined4 *)(*param_4 + -0xb4);
      }
      FUN_1801b83b0(param_1,*puVar3,local_150[2] & 0xffffffff,
                    *(undefined4 *)((longlong)param_4 + 0x1c));
      FUN_1801f7470(*(undefined8 *)(param_1 + 0x1cf60),*(undefined4 *)(param_1 + 0x68),
                    &DAT_180231d40,0,0xffffffff,0);
      FUN_1801f7b90(*(undefined8 *)(param_1 + 0x1cf60),*(undefined4 *)(param_1 + 0x68),
                    &DAT_180231ee0,0);
      FUN_1801f7e80(*(undefined8 *)(param_1 + 0x1cf60),*(undefined4 *)(param_1 + 0x68),
                    &DAT_180231eb8);
      local_100 = 0;
      local_f0 = 0;
      local_c0 = 0;
      fStack_f4 = (float)(local_150[0] >> 0x20);
      uStack_a8 = 0;
      fStack_f8 = (float)(local_150[0] & 0xffffffff);
      local_a0 = 0;
      uStack_98 = 0;
      local_d0 = *(undefined8 *)((longlong)local_200 + *plVar1);
      uStack_c8 = *(undefined8 *)((longlong)local_210 + *plVar1 + 0xd98);
      lVar18 = 0x1f;
      if ((int)param_4[3] == 4) {
        lVar18 = 0x20;
      }
      uStack_d8 = 0;
      local_e0 = 0;
      local_e8 = fStack_f8;
      fStack_e4 = fStack_f4;
      uStack_b8 = uVar23;
      local_b0 = lVar21;
      FUN_1801919f0(param_1,&local_100,*(undefined8 *)(param_1 + lVar18 * 8 + 0x1cf70));
    }
    uVar23 = *(ulonglong *)((longlong)local_200 + *plVar1);
    lVar21 = *(longlong *)((longlong)local_210 + *plVar1 + 0xda8);
    local_250 = *(int *)(local_190 + (longlong)*local_1f0 * 4);
  }
  lVar18 = *(longlong *)(param_1 + 8);
  local_168 = &PTR_FUN_1802256c0;
  lVar22 = *(longlong *)(param_1 + 0x1cf60);
  lVar20 = *plVar1;
  local_120 = *(undefined4 *)(lVar18 + 0xc);
  local_11c = *(undefined4 *)(lVar18 + 0x10);
  local_118 = *(undefined4 *)(lVar18 + 0x14);
  uStack_10c = uStack_218;
  uStack_114 = local_220;
  local_104 = *(undefined4 *)(&DAT_180223a38 + (longlong)*(int *)(lVar18 + 0xca) * 4);
  local_220 = lVar22 + 0x6b8;
  lStack_160 = param_1;
  local_158 = param_4;
  if ((uVar23 != 0) || (local_248 != (longlong *)0x0)) {
    local_240 = CONCAT44(local_240._4_4_,*(undefined4 *)(lVar20 + 0x10));
    uVar14 = FUN_1801f5780(lVar22,lVar20,&local_120,local_248,uVar23,lVar21,local_250,&local_168);
    if ((uVar14 & 1) == 0) {
      if (local_248 == (longlong *)0x0) {
        auVar24 = (*(code *)puVar6)(0x18021e000,
                                    *(undefined8 *)(local_220 + (local_240 & 0xffffffff) * 0x18c0),
                                    *(undefined8 *)(lVar20 + 0xd78));
        (*extraout_x11_06)(auVar24._0_8_,auVar24._8_8_,uVar23);
      }
      else {
        auVar24 = (*(code *)puVar6)(0x18021e000);
        (*extraout_x11_05)(auVar24._0_8_,auVar24._8_8_,0);
      }
      uVar11 = *(uint *)(lVar20 + 0x20);
      if (uVar11 == 0) {
                    /* WARNING: Does not return */
        pcVar7 = (code *)SoftwareBreakpoint(0xf004,0x180190d24);
        (*pcVar7)();
      }
      uVar4 = 0;
      if (uVar11 != 0) {
        uVar4 = *(uint *)(lVar20 + 0x18) / uVar11;
      }
      uVar11 = *(uint *)(lVar20 + 0x24);
      if (uVar11 == 0) {
                    /* WARNING: Does not return */
        pcVar7 = (code *)SoftwareBreakpoint(0xf004,0x180190d38);
        (*pcVar7)();
      }
      uVar5 = 0;
      if (uVar11 != 0) {
        uVar5 = *(uint *)(lVar20 + 0x1c) / uVar11;
      }
      uStack_228 = CONCAT44(uVar5,uVar4);
      local_1d0 = *(ulonglong *)(lVar20 + 0xd78);
      uStack_1c8 = *(undefined8 *)(lVar20 + 0xd80);
      local_1c0 = CONCAT44(uVar5,uVar4);
      local_1b8 = CONCAT44(uVar5,uVar4);
      local_1a8 = 0x3f800000;
      local_1a4 = 0x3f800000;
      local_230 = 0;
      local_1b0 = &local_230;
      local_1a0 = 0;
      (*(code *)puVar6)(0x18021e000);
      (*extraout_x11_07)(&local_168,&local_1d0);
    }
  }
  if ((*(char *)(lVar20 + 0xd6a) != '\0') && (*(longlong *)(lVar20 + 0xdb8) != 0)) {
    uVar23 = (ulonglong)*(uint *)(lVar20 + 0x10) * 0x18c0 + lVar22;
    local_230 = uVar23;
    uVar12 = (*(code *)puVar6)(0x18021e000);
    uVar12 = (*extraout_x11_08)(uVar12,&local_1d0);
    FUN_1801fa7f8(uVar12,lVar20,&uStack_114,local_1d0 & 0xffffffff,local_1d0._4_4_,&local_100,
                  &local_200);
    local_16c = 0x3f800000;
    local_170 = 0;
    local_180 = (undefined4)local_200;
    uStack_17c = local_200._4_4_;
    local_178 = local_1f8;
    uStack_174 = uStack_1f4;
    FUN_1801f83a0(lVar22,*(undefined4 *)(lVar20 + 0x10),&local_180);
    FUN_1801f7b90(lVar22,*(undefined4 *)(lVar20 + 0x10),&DAT_180231ee0,0);
    FUN_1801f7e80(lVar22,*(undefined4 *)(lVar20 + 0x10),&DAT_180231eb8);
    FUN_1801f8770(lVar22,*(undefined4 *)(lVar20 + 0x10),5,*(undefined8 *)(uVar23 + 0xe88),
                  *(undefined8 *)(uVar23 + 0xe78),*(undefined8 *)(uVar23 + 0xe58),0);
    local_90 = *(undefined8 *)(lVar20 + 0xd80);
    local_80 = 0;
    uStack_78 = 0;
    uStack_88 = 0;
    FUN_1801f88e0(lVar22,*(undefined4 *)(lVar20 + 0x10),4,&local_90,0);
    local_240 = local_240 & 0xffffffff00000000;
    FUN_1801f8618(lVar22,*(undefined4 *)(lVar20 + 0x10));
    FUN_1801f86f8(lVar22,*(undefined4 *)(lVar20 + 0x10),0,0);
    uVar11 = 0;
    if (*(uint *)(uVar23 + 0xea0) + 4 < 0x401) {
      uVar11 = *(uint *)(uVar23 + 0xea0);
    }
    *(uint *)(uVar23 + 0xea0) = uVar11 + 4;
    uVar12 = (*(code *)puVar6)(0x18021e000);
    iVar10 = (*extraout_x11_09)(uVar12,*(undefined8 *)(uVar23 + 0xe98),0);
    if (-1 < iVar10) {
      puVar13 = (undefined8 *)(local_190 + (ulonglong)uVar11 * 0x10);
      puVar13[1] = CONCAT44(fStack_f4,fStack_f8);
      *puVar13 = local_100;
      puVar13[3] = CONCAT44(fStack_e4,local_e8);
      puVar13[2] = local_f0;
      puVar13[5] = uStack_d8;
      puVar13[4] = local_e0;
      puVar13[7] = uStack_c8;
      puVar13[6] = local_d0;
      uVar12 = (*(code *)puVar6)(0x18021e000);
      (*extraout_x11_10)(uVar12,*(undefined8 *)(uVar23 + 0xe98),0);
    }
    FUN_1801f8460(lVar22,*(undefined4 *)(lVar20 + 0x10));
    if (*(ulonglong *)(lVar20 + 0xdd0) == 0) {
      puVar15 = &DAT_180231b70;
    }
    else {
      uStack_228 = 0;
      local_230 = *(ulonglong *)(lVar20 + 0xdd0);
      FUN_1801f8578(lVar22,*(undefined4 *)(lVar20 + 0x10),0,2,&local_230);
      FUN_1801f7470(lVar22,*(undefined4 *)(lVar20 + 0x10),&DAT_180231a60,0,0xffffffff,0);
      uVar12 = (*(code *)puVar6)(0x18021e000);
      (*extraout_x11_11)(uVar12,4,uVar11);
      puVar15 = &DAT_180231950;
    }
    FUN_1801f7470(lVar22,*(undefined4 *)(lVar20 + 0x10),puVar15,0,0xffffffff,0);
    local_230 = *(ulonglong *)(lVar20 + 0xdc0);
    uStack_228 = 0;
    FUN_1801f8578(lVar22,*(undefined4 *)(lVar20 + 0x10),0,2,&local_230);
    uVar12 = (*(code *)puVar6)(0x18021e000);
    (*extraout_x11_12)(uVar12,4,uVar11);
    local_230 = 0;
    uStack_228 = 0;
    FUN_1801f8578(lVar22,*(undefined4 *)(lVar20 + 0x10),0,2,&local_230);
  }
  if (((local_208 == 0) && (*(char *)(lVar20 + 0xd6c) != '\0')) &&
     ((*(int *)(lVar20 + 0x3c) != 2 || (*(char *)(lVar20 + 0xd6d) == '\0')))) {
    uVar12 = 0x200;
  }
  else {
    uVar12 = 0;
  }
  uVar12 = (*(code *)puVar6)(0x18021e000,*(undefined8 *)(lVar20 + 8),local_208,uVar12);
  uVar11 = (*extraout_x11_13)(uVar12,local_208);
  thunk_FUN_18021cdec(*(longlong *)(param_1 + 0x1cf60) + 0x620);
  if (((-((int)~uVar11 >> 0x1f) != 0) && (lVar21 = *plVar1, lVar21 != 0)) &&
     (0 < *(longlong *)(lVar21 + 0xd58))) {
    lVar20 = *(longlong *)(param_1 + 0x1cf60);
    thunk_FUN_18021ce3c(&local_248);
    lVar18 = *(longlong *)(lVar21 + 0xd60);
    if ((0 < lVar18) &&
       (lVar22 = *(longlong *)(lVar21 + 0xd58), (longlong)local_248 - lVar18 < lVar22)) {
      do {
        lVar17 = *(longlong *)(lVar20 + 0x6a0);
        if (lVar17 == 0) {
                    /* WARNING: Does not return */
          pcVar7 = (code *)SoftwareBreakpoint(0xf004,0x18019112c);
          (*pcVar7)();
        }
        uVar23 = 0;
        if (lVar17 != 0) {
          uVar23 = (((lVar22 - (longlong)local_248) + lVar18) * 10) / lVar17;
        }
        if ((0x10 < (uint)uVar23) && (*(longlong *)(lVar20 + 0x300) != 0)) {
          if (*(char *)(lVar20 + 0x314) == '\0') {
            (*(code *)puVar6)(0x18021e000);
            iVar10 = (*extraout_x11_14)(1);
            if (iVar10 == 0) {
              *(undefined1 *)(lVar20 + 0x314) = 1;
            }
            else {
              *(undefined8 *)(lVar20 + 0x300) = 0;
              *(undefined8 *)(lVar20 + 0x308) = 0;
            }
          }
          iVar19 = (int)((uVar23 & 0xffffffff) / 10);
          iVar10 = iVar19 + -1;
          if (5 < (uint)uVar23 + (int)((uVar23 & 0xffffffff) / 10) * -10) {
            iVar10 = iVar19;
          }
          thunk_FUN_18021cea0(iVar10);
        }
        DataMemoryBarrier(2,2);
        Yield();
        thunk_FUN_18021ce3c(&local_248);
        lVar22 = *(longlong *)(lVar21 + 0xd58);
        lVar18 = *(longlong *)(lVar21 + 0xd60);
      } while ((longlong)local_248 - lVar18 < lVar22);
    }
    *(longlong **)(lVar21 + 0xd60) = local_248;
  }
  return -((int)~uVar11 >> 0x1f);
}

