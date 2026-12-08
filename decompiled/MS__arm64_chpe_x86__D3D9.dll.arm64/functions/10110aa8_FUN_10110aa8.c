/*
 * FUN_10110aa8 at 10110aa8
 * undefined FUN_10110aa8(void)
 * Address ranges: 10110aa8-1011124f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_10110aa8(int param_1,undefined4 *param_2,int param_3,int param_4)

{
  code *pcVar1;
  char cVar2;
  undefined1 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  undefined8 uVar10;
  ulonglong extraout_x1;
  ulonglong uVar11;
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
  int *piVar12;
  undefined1 auVar13 [16];
  uint local_390;
  code *local_38c;
  int local_388;
  undefined4 *local_384;
  int local_380;
  int *local_37c;
  int local_378;
  undefined4 local_374;
  int local_370;
  undefined8 local_360;
  undefined8 uStack_358;
  undefined8 local_350;
  undefined4 local_348;
  undefined1 auStack_340 [16];
  undefined4 local_330;
  undefined4 uStack_32c;
  undefined4 local_320;
  undefined4 local_308;
  int local_2fc;
  undefined4 local_2f8;
  undefined4 local_2f0;
  uint local_2ec;
  uint uStack_2e8;
  int local_2e4;
  int iStack_2e0;
  undefined8 uStack_2c8;
  undefined8 uStack_2c0;
  undefined8 uStack_2b8;
  undefined8 uStack_2b0;
  undefined8 uStack_2a8;
  undefined8 uStack_2a0;
  undefined8 uStack_298;
  undefined8 uStack_290;
  undefined8 local_280;
  undefined8 uStack_278;
  undefined8 uStack_270;
  undefined8 uStack_268;
  undefined8 local_260;
  undefined8 uStack_258;
  undefined8 uStack_250;
  undefined8 uStack_248;
  undefined8 local_240;
  undefined4 uStack_238;
  undefined4 uStack_234;
  undefined8 uStack_230;
  undefined8 uStack_228;
  undefined8 local_220;
  undefined8 uStack_218;
  undefined8 uStack_210;
  undefined8 uStack_208;
  undefined8 local_200;
  undefined8 uStack_1f8;
  undefined8 uStack_1f0;
  undefined8 uStack_1e8;
  undefined8 local_1e0;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  uint local_1c8;
  undefined4 uStack_1c4;
  undefined8 local_1c0;
  undefined8 uStack_1b8;
  undefined8 local_1b0;
  undefined4 local_1a8;
  undefined8 local_1a0;
  undefined8 uStack_198;
  undefined8 local_190;
  undefined4 local_188;
  undefined1 auStack_160 [88];
  int local_108;
  undefined1 auStack_100 [88];
  int local_a8;
  undefined1 auStack_a0 [64];
  undefined1 auStack_60 [32];
  
  local_370 = param_1 + 0x4a0;
  uVar10 = (*(code *)PTR_FUN_1016d074)(local_370);
  pcVar1 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  local_390 = 0;
  iVar4 = param_2[2];
  if ((param_3 != 0) && (param_4 != 0)) {
    (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)(uVar10,iVar4,0);
    cVar2 = (*extraout_w11)(param_1,extraout_x1 & 0xffffffff);
    if (cVar2 == '\0') {
      auVar13 = (*pcVar1)(*(undefined4 *)(param_1 + iVar4 * 0x28 + 0x18),param_4 + -1);
      iVar4 = (*extraout_w11_00)(auVar13._0_8_ & 0xffffffff,auVar13._8_8_,&local_390);
      if (iVar4 < 0) {
        local_390 = 0;
      }
    }
  }
  piVar12 = param_2 + 0xd;
  iVar4 = *piVar12;
  if (param_3 - 2U < 2) {
    *piVar12 = param_3;
    FUN_1010f380(param_1,param_2,local_390,0);
    (*(code *)PTR_FUN_1016d1f8)(*param_2,param_2 + 0x34a);
    if (local_390 == 0) {
      iVar5 = (*(code *)PTR_FUN_1016d22c)(param_2 + 0x34a,2);
      local_374 = 0;
      uVar8 = (*pcVar1)();
      iVar7 = (*extraout_w11_02)(uVar8,0,&local_390);
      if (-1 < iVar7) {
        local_38c = pcVar1;
        iVar7 = 0;
        local_388 = param_1;
        local_384 = param_2;
        local_380 = param_3;
        local_37c = piVar12;
        local_378 = iVar4;
        do {
          uVar8 = (*pcVar1)();
          (*extraout_w11_03)(uVar8,auStack_100);
          param_1 = local_388;
          iVar4 = local_378;
          piVar12 = local_37c;
          param_3 = local_380;
          param_2 = local_384;
          if (local_a8 == iVar5) break;
          uVar8 = (*local_38c)();
          (*extraout_w11_04)(uVar8);
          local_390 = 0;
          iVar7 = iVar7 + 1;
          uVar8 = (*pcVar1)();
          iVar6 = (*extraout_w11_05)(uVar8,iVar7,&local_390);
          param_1 = local_388;
          iVar4 = local_378;
          piVar12 = local_37c;
          param_3 = local_380;
          param_2 = local_384;
        } while (-1 < iVar6);
      }
    }
    else {
      uVar8 = (*pcVar1)();
      (*extraout_w11_01)(uVar8,auStack_160);
      iVar5 = local_108;
    }
    local_2f0 = 0x68;
    if ((local_390 == 0) || (iVar7 = (*(code *)PTR_FUN_1016d1d8)(iVar5,&local_2f0), iVar7 == 0))
    goto LAB_1011111c;
    uVar8 = (*pcVar1)();
    (*extraout_w11_06)(uVar8,&local_1a0);
    uVar8 = (*pcVar1)();
    iVar7 = (*extraout_w11_07)(uVar8,&local_1a0,&local_360,0);
    if (iVar7 < 0) {
      local_350 = local_190;
      uStack_358 = uStack_198;
      local_360 = local_1a0;
      local_348 = local_188;
    }
    (*(code *)PTR_FUN_1016d280)
              (*param_2,0xfffffffe,local_2ec | 0x80000000,uStack_2e8 | 0x80000000,
               (uint)local_360 | 0x80000000,local_360._4_4_ | 0x80000000,0x21f);
    if (*piVar12 != 3) {
      uVar8 = (*pcVar1)();
      iVar5 = (*extraout_w11_08)(uVar8,1,local_390);
      goto LAB_10111024;
    }
    uVar8 = (*(code *)PTR_FUN_1016d1f4)(*param_2,0xfffffff0);
    param_2[0x34e] = uVar8;
    uVar8 = (*(code *)PTR_FUN_1016d1f4)(*param_2,0xffffffec);
    local_38c = (code *)(param_2 + 0x313);
    param_2[0x34f] = uVar8;
    *(undefined8 *)(param_2 + 0x315) = 0;
    *(undefined8 *)local_38c = 0;
    *(undefined8 *)(param_2 + 0x319) = 0;
    *(undefined8 *)(param_2 + 0x317) = 0;
    *(undefined8 *)(param_2 + 0x31d) = 0;
    *(undefined8 *)(param_2 + 0x31b) = 0;
    *(undefined8 *)(param_2 + 0x321) = 0;
    *(undefined8 *)(param_2 + 799) = 0;
    *(undefined8 *)(param_2 + 0x325) = 0;
    *(undefined8 *)(param_2 + 0x323) = 0;
    *(undefined8 *)(param_2 + 0x329) = 0;
    *(undefined8 *)(param_2 + 0x327) = 0;
    *(undefined8 *)(param_2 + 0x32d) = 0;
    *(undefined8 *)(param_2 + 0x32b) = 0;
    *(undefined8 *)(param_2 + 0x331) = 0;
    *(undefined8 *)(param_2 + 0x32f) = 0;
    *(undefined8 *)(param_2 + 0x335) = 0;
    *(undefined8 *)(param_2 + 0x333) = 0;
    *(undefined8 *)(param_2 + 0x339) = 0;
    *(undefined8 *)(param_2 + 0x337) = 0;
    *(undefined8 *)(param_2 + 0x33d) = 0;
    *(undefined8 *)(param_2 + 0x33b) = 0;
    *(undefined8 *)(param_2 + 0x341) = 0;
    *(undefined8 *)(param_2 + 0x33f) = 0;
    *(undefined8 *)(param_2 + 0x345) = 0;
    *(undefined8 *)(param_2 + 0x343) = 0;
    *(undefined8 *)(param_2 + 0x347) = 0;
    param_2[0x349] = 0;
    iVar7 = (*(code *)PTR_FUN_1016d1a0)(&uStack_2c8,0xffffffff,local_38c);
    if (iVar7 == 0) goto LAB_1011111c;
    *(undefined8 *)(local_38c + 8) = uStack_2c0;
    *(undefined8 *)local_38c = uStack_2c8;
    *(undefined8 *)(local_38c + 0x18) = uStack_2b0;
    *(undefined8 *)(local_38c + 0x10) = uStack_2b8;
    *(undefined8 *)(local_38c + 0x28) = uStack_2a0;
    *(undefined8 *)(local_38c + 0x20) = uStack_2a8;
    *(undefined8 *)(local_38c + 0x38) = uStack_290;
    *(undefined8 *)(local_38c + 0x30) = uStack_298;
    uStack_278 = *(undefined8 *)(local_38c + 8);
    local_280 = *(undefined8 *)local_38c;
    uStack_268 = *(undefined8 *)(local_38c + 0x18);
    uStack_270 = *(undefined8 *)(local_38c + 0x10);
    local_1b0 = *(undefined8 *)(local_38c + 0xd0);
    uStack_258 = *(undefined8 *)(local_38c + 0x28);
    local_260 = *(undefined8 *)(local_38c + 0x20);
    uStack_248 = *(undefined8 *)(local_38c + 0x38);
    uStack_250 = *(undefined8 *)(local_38c + 0x30);
    local_1a8 = *(undefined4 *)(local_38c + 0xd8);
    local_240 = *(undefined8 *)(local_38c + 0x40);
    uStack_228 = *(undefined8 *)(local_38c + 0x58);
    uStack_230 = *(undefined8 *)(local_38c + 0x50);
    uStack_218 = *(undefined8 *)(local_38c + 0x68);
    local_220 = *(undefined8 *)(local_38c + 0x60);
    uStack_208 = *(undefined8 *)(local_38c + 0x78);
    uStack_210 = *(undefined8 *)(local_38c + 0x70);
    uStack_1f8 = *(undefined8 *)(local_38c + 0x88);
    local_200 = *(undefined8 *)(local_38c + 0x80);
    uStack_1e8 = *(undefined8 *)(local_38c + 0x98);
    uStack_1f0 = *(undefined8 *)(local_38c + 0x90);
    local_1e0 = *(undefined8 *)(local_38c + 0xa0);
    uStack_1b8 = *(undefined8 *)(local_38c + 200);
    local_1c0 = *(undefined8 *)(local_38c + 0xc0);
    if (uStack_358._4_4_ == 0) {
      uVar9 = 0;
    }
    else {
      uVar9 = 0;
      if (uStack_358._4_4_ != 0) {
        uVar9 = (uint)uStack_358 / uStack_358._4_4_;
      }
    }
    _local_1c8 = CONCAT44((int)((ulonglong)*(undefined8 *)(local_38c + 0xb8) >> 0x20),uVar9);
    _uStack_1d8 = CONCAT44((uint)local_360,(int)*(undefined8 *)(local_38c + 0xa8));
    _uStack_1d0 = CONCAT44((int)((ulonglong)*(undefined8 *)(local_38c + 0xb0) >> 0x20),
                           local_360._4_4_);
    uVar8 = 0x580000;
    if (uVar9 == 0) {
      uVar8 = 0x180000;
    }
    _uStack_238 = CONCAT44((int)((ulonglong)*(undefined8 *)(local_38c + 0x48) >> 0x20),uVar8);
    (*(code *)PTR_FUN_1016d174)(&uStack_2c8,&local_280,0,4,0);
    (*(code *)PTR_FUN_1016d1d8)(iVar5,&local_2f0);
    (*(code *)PTR_FUN_1016d27c)(*param_2,0xfffffff0,0x90000000);
    (*(code *)PTR_FUN_1016d27c)(*param_2,0xffffffec,0x40000);
    (*(code *)PTR_FUN_1016d280)
              (*param_2,0xfffffffe,local_2ec,uStack_2e8,local_2e4 - local_2ec,
               iStack_2e0 - uStack_2e8,0x10);
LAB_10111028:
    uVar8 = (*pcVar1)();
    uVar10 = (*extraout_w11_09)(uVar8,&local_330);
    if ((-1 < (int)uVar10) && (local_2fc - 3U < 2)) {
      (*pcVar1)();
      (*extraout_w11_10)(param_1,param_2);
      uVar8 = (*pcVar1)();
      (*extraout_w11_11)(uVar8,local_308,local_330,uStack_32c,local_320,local_2f8);
      (*pcVar1)();
      uVar10 = (*extraout_w11_12)(param_1,param_2,0);
    }
    uVar3 = FUN_1010f080(uVar10,param_2);
    *(undefined1 *)((int)param_2 + 0xd5d) = uVar3;
    *(undefined1 *)((int)param_2 + 0xd5e) = 0;
    uVar10 = 1;
  }
  else {
    iVar5 = FUN_1010f5f0();
    FUN_1010f380(param_1,param_2,local_390,0);
LAB_10111024:
    if (-1 < iVar5) goto LAB_10111028;
LAB_1011111c:
    uVar11 = (ulonglong)local_390;
    uVar10 = 0;
    *piVar12 = iVar4;
    if ((param_3 == 2) && (local_390 != 0)) {
      (*pcVar1)();
      iVar4 = (*extraout_w11_13)(uVar11 & 0xffffffff,auStack_a0);
      if ((-1 < iVar4) &&
         (uVar9 = (*(code *)PTR_FUN_1016d1f4)(*param_2,0xfffffff0),
         (uVar9 & 0x80c80000) == 0x80000000)) {
        (*(code *)PTR_FUN_1016d1f8)(*param_2,auStack_340);
        iVar4 = (*(code *)PTR_FUN_1016d1a4)(auStack_340,auStack_60);
        if (iVar4 != 0) goto LAB_101111f0;
      }
      uVar11 = (ulonglong)local_390;
    }
    FUN_1010f380(param_1,param_2,uVar11,0);
  }
  (*pcVar1)();
  (*extraout_w11_14)(param_1,param_2);
LAB_101111f0:
  if (local_390 != 0) {
    uVar8 = (*pcVar1)();
    (*extraout_w11_15)(uVar8);
  }
  (*(code *)PTR_FUN_1016d0c0)(local_370);
  return uVar10;
}

