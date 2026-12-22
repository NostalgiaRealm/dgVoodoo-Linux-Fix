/*
 * FUN_100f7c20 at 100f7c20
 * undefined FUN_100f7c20(void)
 * Address ranges: 100f7c20-100f84ff
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_100f7c20(int param_1,undefined4 *param_2,int param_3,int param_4)

{
  undefined8 *puVar1;
  uint uVar2;
  code *pcVar3;
  char cVar4;
  undefined1 uVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  undefined8 uVar11;
  ulonglong extraout_x1;
  ulonglong uVar12;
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
  int *piVar13;
  undefined1 auVar14 [16];
  uint local_380;
  code *local_37c;
  int local_378;
  undefined4 *local_374;
  int local_370;
  int *local_36c;
  int local_368;
  int local_364;
  undefined8 local_360;
  undefined8 uStack_358;
  undefined8 local_350;
  undefined4 local_348;
  undefined4 local_340;
  uint local_33c;
  uint uStack_338;
  int local_334;
  int iStack_330;
  undefined8 uStack_318;
  undefined8 uStack_310;
  undefined8 uStack_308;
  undefined8 uStack_300;
  undefined8 uStack_2f8;
  undefined8 uStack_2f0;
  undefined8 uStack_2e8;
  undefined8 uStack_2e0;
  undefined1 auStack_2d8 [16];
  undefined4 local_2c8;
  undefined4 uStack_2c4;
  undefined4 local_2b8;
  undefined4 local_2a0;
  int local_294;
  undefined4 local_290;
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
  
  local_364 = param_1 + 0x4a0;
  uVar11 = (*(code *)PTR_FUN_10154074)(local_364);
  pcVar3 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  local_380 = 0;
  iVar6 = param_2[2];
  if ((param_3 != 0) && (param_4 != 0)) {
    (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)(uVar11,iVar6,0);
    cVar4 = (*extraout_w11)(param_1,extraout_x1 & 0xffffffff);
    if (cVar4 == '\0') {
      auVar14 = (*pcVar3)(*(undefined4 *)(param_1 + iVar6 * 0x28 + 0x18),param_4 + -1);
      iVar6 = (*extraout_w11_00)(auVar14._0_8_ & 0xffffffff,auVar14._8_8_,&local_380);
      if (iVar6 < 0) {
        local_380 = 0;
      }
    }
  }
  piVar13 = param_2 + 0xd;
  local_368 = *piVar13;
  if (param_3 - 2U < 2) {
    *piVar13 = param_3;
    FUN_100f6090(param_1,param_2,local_380,0);
    (*(code *)PTR_FUN_101541fc)(*param_2,param_2 + 0x34a);
    if (local_380 == 0) {
      iVar8 = (*(code *)PTR_FUN_10154230)(param_2 + 0x34a,2);
      iVar6 = 0;
      uVar7 = (*pcVar3)();
      iVar9 = (*extraout_w11_03)(uVar7,0,&local_380);
      if (-1 < iVar9) {
        local_37c = pcVar3;
        local_378 = param_1;
        local_374 = param_2;
        local_370 = param_3;
        local_36c = piVar13;
        do {
          uVar7 = (*pcVar3)();
          (*extraout_w11_04)(uVar7,auStack_100);
          param_1 = local_378;
          piVar13 = local_36c;
          param_3 = local_370;
          param_2 = local_374;
          if (local_a8 == iVar8) break;
          uVar7 = (*local_37c)();
          (*extraout_w11_05)(uVar7);
          local_380 = 0;
          iVar6 = iVar6 + 1;
          uVar7 = (*pcVar3)();
          iVar9 = (*extraout_w11_06)(uVar7,iVar6,&local_380);
          param_1 = local_378;
          piVar13 = local_36c;
          param_3 = local_370;
          param_2 = local_374;
        } while (-1 < iVar9);
      }
    }
    else {
      uVar7 = (*pcVar3)();
      (*extraout_w11_02)(uVar7,auStack_160);
      iVar8 = local_108;
    }
    local_340 = 0x68;
    if ((local_380 != 0) && (iVar6 = (*(code *)PTR_FUN_101541dc)(iVar8,&local_340), iVar6 != 0)) {
      uVar7 = (*pcVar3)();
      (*extraout_w11_07)(uVar7,&local_1a0);
      uVar7 = (*pcVar3)();
      iVar6 = (*extraout_w11_08)(uVar7,&local_1a0,&local_360,0);
      if (iVar6 < 0) {
        local_350 = local_190;
        uStack_358 = uStack_198;
        local_360 = local_1a0;
        local_348 = local_188;
      }
      if (*piVar13 != 3) {
        (*(code *)PTR_FUN_10154284)
                  (*param_2,0xfffffffe,local_33c | 0x80000000,uStack_338 | 0x80000000,
                   (uint)local_360 | 0x80000000,local_360._4_4_ | 0x80000000,0x21f);
        uVar7 = (*pcVar3)();
        iVar6 = (*extraout_w11_09)(uVar7,1,local_380);
        goto LAB_100f82a8;
      }
      uVar7 = (*(code *)PTR_FUN_101541f8)(*param_2,0xfffffff0);
      param_2[0x34e] = uVar7;
      uVar7 = (*(code *)PTR_FUN_101541f8)(*param_2,0xffffffec);
      puVar1 = (undefined8 *)(param_2 + 0x313);
      param_2[0x34f] = uVar7;
      *(undefined8 *)(param_2 + 0x315) = 0;
      *puVar1 = 0;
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
      iVar6 = (*(code *)PTR_FUN_101541a4)(&uStack_318,0xffffffff,puVar1);
      if (iVar6 == 0) goto LAB_100f83c8;
      *(undefined8 *)(param_2 + 0x315) = uStack_310;
      *puVar1 = uStack_318;
      *(undefined8 *)(param_2 + 0x319) = uStack_300;
      *(undefined8 *)(param_2 + 0x317) = uStack_308;
      *(undefined8 *)(param_2 + 0x31d) = uStack_2f0;
      *(undefined8 *)(param_2 + 0x31b) = uStack_2f8;
      *(undefined8 *)(param_2 + 0x321) = uStack_2e0;
      *(undefined8 *)(param_2 + 799) = uStack_2e8;
      uStack_278 = *(undefined8 *)(param_2 + 0x315);
      local_280 = *puVar1;
      uStack_268 = *(undefined8 *)(param_2 + 0x319);
      uStack_270 = *(undefined8 *)(param_2 + 0x317);
      local_1b0 = *(undefined8 *)(param_2 + 0x347);
      uStack_258 = *(undefined8 *)(param_2 + 0x31d);
      local_260 = *(undefined8 *)(param_2 + 0x31b);
      uStack_248 = *(undefined8 *)(param_2 + 0x321);
      uStack_250 = *(undefined8 *)(param_2 + 799);
      local_1a8 = param_2[0x349];
      local_240 = *(undefined8 *)(param_2 + 0x323);
      uStack_228 = *(undefined8 *)(param_2 + 0x329);
      uStack_230 = *(undefined8 *)(param_2 + 0x327);
      uStack_218 = *(undefined8 *)(param_2 + 0x32d);
      local_220 = *(undefined8 *)(param_2 + 0x32b);
      uStack_208 = *(undefined8 *)(param_2 + 0x331);
      uStack_210 = *(undefined8 *)(param_2 + 0x32f);
      uStack_1f8 = *(undefined8 *)(param_2 + 0x335);
      local_200 = *(undefined8 *)(param_2 + 0x333);
      uStack_1e8 = *(undefined8 *)(param_2 + 0x339);
      uStack_1f0 = *(undefined8 *)(param_2 + 0x337);
      local_1e0 = *(undefined8 *)(param_2 + 0x33b);
      uStack_1b8 = *(undefined8 *)(param_2 + 0x345);
      local_1c0 = *(undefined8 *)(param_2 + 0x343);
      if (uStack_358._4_4_ == 0) {
        uVar10 = 0;
      }
      else {
        uVar10 = 0;
        if (uStack_358._4_4_ != 0) {
          uVar10 = (uint)uStack_358 / uStack_358._4_4_;
        }
      }
      _local_1c8 = CONCAT44((int)((ulonglong)*(undefined8 *)(param_2 + 0x341) >> 0x20),uVar10);
      _uStack_1d8 = CONCAT44((uint)local_360,(int)*(undefined8 *)(param_2 + 0x33d));
      _uStack_1d0 = CONCAT44((int)((ulonglong)*(undefined8 *)(param_2 + 0x33f) >> 0x20),
                             local_360._4_4_);
      uVar7 = 0x580000;
      if (uVar10 == 0) {
        uVar7 = 0x180000;
      }
      _uStack_238 = CONCAT44((int)((ulonglong)*(undefined8 *)(param_2 + 0x325) >> 0x20),uVar7);
      (*(code *)PTR_FUN_10154178)(&uStack_318,&local_280,0,4,0);
      (*(code *)PTR_FUN_101541dc)(iVar8,&local_340);
      uVar10 = iStack_330 - uStack_338;
      uVar2 = local_334 - local_33c;
      (*(code *)PTR_FUN_10154284)
                (*param_2,0xfffffffe,local_33c | 0x80000000,uStack_338 | 0x80000000,
                 uVar2 | 0x80000000,uVar10 | 0x80000000,0x21f);
      (*(code *)PTR_FUN_10154280)(*param_2,0xfffffff0,0x90000000);
      (*(code *)PTR_FUN_10154280)(*param_2,0xffffffec,0x40000);
      (*(code *)PTR_FUN_10154284)(*param_2,0xfffffffe,local_33c,uStack_338,uVar2,uVar10,0x10);
      goto LAB_100f82b0;
    }
  }
  else {
    if (local_368 == 3) {
      if (*(short *)(param_2 + 0x324) != 0) {
        (*(code *)PTR_FUN_10154178)(param_2 + 0x313,param_2 + 0x313,0,0,0);
      }
      (*(code *)PTR_FUN_10154280)(*param_2,0xfffffff0,param_2[0x34e]);
      (*(code *)PTR_FUN_10154280)(*param_2,0xffffffec,param_2[0x34f]);
      (*(code *)PTR_FUN_10154284)
                (*param_2,0,param_2[0x34a],param_2[0x34b],param_2[0x34c] - param_2[0x34a],
                 param_2[0x34d] - param_2[0x34b],0x214);
    }
    uVar7 = (*pcVar3)();
    iVar6 = (*extraout_w11_01)(uVar7,0,0);
    *piVar13 = 0;
    FUN_100f6090(param_1,param_2,local_380,0);
LAB_100f82a8:
    if (-1 < iVar6) {
LAB_100f82b0:
      uVar7 = (*pcVar3)();
      uVar11 = (*extraout_w11_10)(uVar7,&local_2c8);
      if ((-1 < (int)uVar11) && (local_294 - 3U < 2)) {
        (*pcVar3)();
        (*extraout_w11_11)(param_1,param_2);
        uVar7 = (*pcVar3)();
        (*extraout_w11_12)(uVar7,local_2a0,local_2c8,uStack_2c4,local_2b8,local_290);
        (*pcVar3)();
        uVar11 = (*extraout_w11_13)(param_1,param_2,0);
      }
      uVar5 = FUN_100f5fd8(uVar11,param_2);
      *(undefined1 *)((int)param_2 + 0xd5d) = uVar5;
      *(undefined1 *)((int)param_2 + 0xd5e) = 0;
      (*pcVar3)();
      (*extraout_w11_14)(param_1,param_2);
      uVar11 = 1;
      goto LAB_100f84a0;
    }
  }
LAB_100f83c8:
  uVar12 = (ulonglong)local_380;
  *piVar13 = local_368;
  if ((param_3 == 2) && (local_380 != 0)) {
    (*pcVar3)();
    iVar6 = (*extraout_w11_15)(uVar12 & 0xffffffff,auStack_a0);
    if ((iVar6 < 0) ||
       (uVar10 = (*(code *)PTR_FUN_101541f8)(*param_2,0xfffffff0),
       (uVar10 & 0x80c80000) != 0x80000000)) {
LAB_100f845c:
      uVar12 = (ulonglong)local_380;
      goto LAB_100f8460;
    }
    (*(code *)PTR_FUN_101541fc)(*param_2,auStack_2d8);
    iVar6 = (*(code *)PTR_FUN_101541a8)(auStack_2d8,auStack_60);
    if (iVar6 == 0) goto LAB_100f845c;
  }
  else {
LAB_100f8460:
    FUN_100f6090(param_1,param_2,uVar12,0);
    (*pcVar3)();
    (*extraout_w11_16)(param_1,param_2);
  }
  uVar11 = 0;
LAB_100f84a0:
  if (local_380 != 0) {
    uVar7 = (*pcVar3)();
    (*extraout_w11_17)(uVar7);
  }
  (*(code *)PTR_FUN_101540c0)(local_364);
  return uVar11;
}

