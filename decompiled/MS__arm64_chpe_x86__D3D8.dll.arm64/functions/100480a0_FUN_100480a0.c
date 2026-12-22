/*
 * FUN_100480a0 at 100480a0
 * undefined FUN_100480a0(void)
 * Address ranges: 100480a0-1004868b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_100480a0(int param_1,undefined8 *param_2,undefined8 param_3)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  bool bVar4;
  undefined1 uVar5;
  int iVar6;
  code *pcVar7;
  uint uVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  undefined8 uVar12;
  ulonglong uVar13;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  char cVar14;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  undefined1 auVar15 [16];
  ulonglong *local_590;
  undefined8 *local_58c;
  undefined8 *local_588;
  uint local_584;
  undefined4 local_580;
  uint local_560;
  int local_558;
  int local_554;
  undefined4 local_550;
  undefined1 local_54c;
  undefined8 local_548;
  undefined4 local_540;
  undefined1 local_53c;
  int local_538;
  int iStack_534;
  undefined4 local_530;
  undefined1 local_52c;
  int *local_528;
  undefined8 local_520;
  undefined8 uStack_518;
  undefined8 uStack_510;
  undefined8 uStack_508;
  undefined8 local_500;
  undefined4 local_4f8;
  uint local_4f0;
  undefined4 *local_4ec;
  undefined8 local_4e0;
  undefined8 uStack_4d8;
  undefined8 local_4d0;
  ulonglong local_4c8 [6];
  undefined8 local_498;
  undefined1 auStack_490 [20];
  undefined1 local_47c;
  undefined1 local_47b;
  undefined1 auStack_47a [66];
  undefined8 local_438;
  undefined4 local_430;
  undefined8 local_420;
  undefined8 uStack_418;
  undefined8 local_410;
  undefined8 uStack_408;
  undefined8 local_400;
  undefined8 uStack_3f8;
  undefined8 uStack_3f0;
  undefined8 uStack_3e8;
  undefined8 local_3e0;
  undefined8 uStack_3d8;
  undefined8 uStack_3d0;
  undefined8 uStack_3c8;
  undefined8 local_3c0;
  undefined8 uStack_3b8;
  undefined8 uStack_3b0;
  undefined8 uStack_3a8;
  undefined8 local_3a0;
  undefined8 uStack_398;
  undefined8 uStack_390;
  undefined8 uStack_388;
  undefined8 local_380;
  undefined8 uStack_378;
  undefined8 uStack_370;
  undefined8 uStack_368;
  undefined8 local_360;
  undefined8 uStack_358;
  undefined8 uStack_350;
  ulonglong uStack_348;
  undefined8 local_340;
  undefined8 uStack_338;
  undefined4 local_330;
  undefined1 auStack_f0 [176];
  
  local_528 = (int *)(param_1 + 8);
  *param_2 = 0;
  piVar1 = (int *)(param_1 + 4);
  local_4ec = (undefined4 *)((int)param_2 + 4);
  local_560 = *piVar1 + *local_528 * 0x1510;
  local_4f0 = (uint)(*(int *)(local_560 + 0x524) == 0x1002);
  if (((uint)param_3 >> 8 & 1) == 0) {
    local_54c = 1;
    local_550 = 0x100;
    local_558 = FUN_1011e290(0x100);
    uVar5 = *(undefined1 *)(param_1 + 0x120);
    piVar2 = (int *)(local_560 + 0x520);
    uStack_510 = 0;
    local_560 = 0x10050;
    if (*piVar2 < 0xb000) {
      local_560 = 0x10040;
    }
    local_520 = CONCAT44(local_520._4_4_,auStack_f0);
    local_4e0 = local_520;
    local_4d0 = 0;
    local_554 = local_558;
    uStack_518 = param_3;
    uStack_4d8 = param_3;
    FUN_1011ec60(auStack_490,0,0x3a0);
    uStack_358 = 0;
    local_360 = 0;
    uStack_350 = 0;
    local_340 = 0;
    uStack_348 = CONCAT44(param_1 + 0x18,*(undefined4 *)(param_1 + 0x5c)) & 0xffffffff000fffff;
    uStack_418 = 0;
    local_420 = 0;
    uStack_408 = 0;
    local_410 = 0;
    uStack_3f8 = 0;
    local_400 = 0;
    uStack_3e8 = 0;
    uStack_3f0 = 0;
    uStack_3d8 = 0;
    local_3e0 = 0;
    uStack_3c8 = 0;
    uStack_3d0 = 0;
    uStack_3b8 = 0;
    local_3c0 = 0;
    uStack_3a8 = 0;
    uStack_3b0 = 0;
    uStack_398 = 0;
    local_3a0 = 0;
    uStack_388 = 0;
    uStack_390 = 0;
    uStack_378 = 0;
    local_380 = 0;
    uStack_368 = 0;
    uStack_370 = 0;
    local_330 = 0;
    uStack_338 = 0x100000000000000;
    uVar8 = FUN_1010be10(local_560);
    local_47b = uVar8 < 0x50;
    local_47c = 0;
    local_500 = 0;
    local_4c8[1] = 0;
    local_4c8[3] = 0;
    local_4c8[2] = 0;
    local_4c8[5] = 0;
    local_4c8[4] = 0;
    local_4c8[0] = (ulonglong)local_560;
    uStack_418 = 0x11080000210800;
    local_420 = 0x31080000410800;
    local_498 = (ulonglong)CONCAT24(0x40,auStack_47a);
    local_4f8 = 0;
    local_410 = CONCAT44(local_410._4_4_,0x410802);
    local_438 = 0x41040000110400;
    local_430 = 0x20000d00;
    local_520 = 0x43425844;
    uStack_518 = 0;
    uStack_510 = 0x100000000;
    uStack_508 = 0x300000000;
    FUN_1010baf8(&local_558,&local_520,0x2c);
    uStack_518 = CONCAT35(uStack_518._5_3_,0x100000000);
    *(int *)(local_558 + 0x20) = local_554 - local_558;
    uStack_518 = CONCAT44(uStack_518._4_4_,0x800);
    local_520._0_4_ = FUN_1011e290(0x800);
    if (uStack_338._7_1_ != '\0') {
      cVar14 = '\0';
      uVar8 = 0;
      do {
        iVar6 = uVar8 + 6;
        uVar8 = uVar8 + 1;
        *(char *)((int)&uStack_3b0 + iVar6) = cVar14;
        cVar14 = cVar14 + '\x01';
      } while (uVar8 < 0x11);
    }
    local_52c = 1;
    local_530 = 0x200;
    local_520._4_4_ = (int)local_520;
    local_538 = FUN_1011e290(0x200);
    iStack_534 = local_538;
    uVar9 = FUN_1010be80(&local_538,(undefined4)local_4c8[0]);
    FUN_1010c130((undefined4)local_4c8[0],&local_538,0);
    local_548 = 0;
    local_540 = 0x80;
    local_53c = 1;
    local_548._0_4_ = FUN_1011e290(0x80);
    local_548._4_4_ = (int)local_548;
    FUN_10086f38(param_1 + 0x10,&local_548,&local_4e0,uVar5);
    local_588 = (undefined8 *)0x3e;
    local_584 = 0;
    local_58c = &local_548;
    local_590 = local_4c8;
    uVar12 = FUN_1010b750(&local_590,0x10);
    uVar12 = FUN_100811d0(uVar12,&local_538,&local_4e0);
    uVar8 = 0;
    if (uStack_338._7_1_ == '\0') {
      if ((uint)uStack_398 != 0) {
        do {
          uVar12 = FUN_1010c300(&local_538,uVar8,
                                *(undefined1 *)
                                 ((int)&local_3c0 + *(byte *)((int)&uStack_3b0 + uVar8 + 6) + 4));
          uVar8 = uVar8 + 1;
        } while (uVar8 < (uint)uStack_398);
      }
    }
    else {
      do {
        cVar14 = *(char *)((int)&local_3c0 + uVar8 + 4);
        if (cVar14 != '\0') {
          uVar12 = FUN_1010c300(&local_538,*(undefined1 *)((int)&uStack_3b0 + uVar8 + 6),cVar14);
        }
        uVar8 = uVar8 + 1;
      } while (uVar8 < 0x11);
    }
    FUN_10080948(uVar12,&local_538,&local_4e0);
    if (local_498._5_1_ != 0) {
      local_588 = (undefined8 *)0x2000068;
      local_58c = (undefined8 *)0x2;
      local_590 = (ulonglong *)&local_538;
      local_584 = (uint)local_498._5_1_;
      FUN_1010bb80(&local_590,0x10);
    }
    FUN_1010bee8(&local_538,&local_548,uVar9);
    iVar6 = local_538;
    FUN_1010baf8(&local_520,local_538,iStack_534 - local_538);
    FUN_1011e2b0((int)local_548);
    uVar12 = FUN_1011e2b0(iVar6);
    bVar4 = false;
    uVar13 = FUN_10081410(uVar12,&local_558,&local_4e0);
    iVar6 = (int)local_520;
    if ((uVar13 & 1) != 0) {
      *(int *)(local_558 + 0x24) = local_554 - local_558;
      iVar10 = FUN_10080528(uVar13,&local_558,&local_4e0);
      bVar4 = iVar10 != 0;
      if (bVar4) {
        *(int *)(local_558 + 0x28) = local_554 - local_558;
        FUN_1010baf8(&local_558,iVar6,local_520._4_4_ - iVar6);
        FUN_1010bca8(&local_558);
      }
    }
    FUN_1011e2b0(iVar6);
    iVar6 = local_558;
    if (bVar4) {
      uVar9 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)
                        (*(undefined4 *)(*piVar1 + *local_528 * 0x1510 + 0x510),extraout_x1,
                         local_554 - local_558);
      (*extraout_w11)(uVar9,iVar6);
    }
  }
  else {
    uStack_518 = CONCAT35(uStack_518._5_3_,0x100000000);
    uStack_518 = CONCAT44(uStack_518._4_4_,0x100);
    local_520._0_4_ = FUN_1011e290(0x100);
    local_540 = 0x100;
    local_53c = 1;
    local_520._4_4_ = (int)local_520;
    local_548._0_4_ = FUN_1011e290(0x100);
    local_588 = &local_548;
    local_590 = (ulonglong *)0x20050;
    local_580 = 0;
    local_548._4_4_ = (int)local_548;
    auVar15 = FUN_1007eec8(param_1 + 0x10,param_1 + 0x18,param_3,*(undefined1 *)(param_1 + 0x120),
                           local_4f0,0x10050,&local_520,0);
    iVar6 = (int)local_520;
    iVar10 = (int)local_548;
    pcVar7 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
    if ((auVar15._0_8_ & 1) != 0) {
      puVar3 = (undefined4 *)(*piVar1 + *local_528 * 0x1510 + 0x510);
      uVar9 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)
                        (*puVar3,auVar15._8_8_,local_520._4_4_ - (int)local_520);
      iVar11 = (*extraout_w11_00)(uVar9,iVar6);
      if (-1 < iVar11) {
        uVar9 = (*pcVar7)(*puVar3,extraout_x1_00,local_548._4_4_ - iVar10);
        iVar11 = (*extraout_w11_01)(uVar9,iVar10);
        if (iVar11 < 0) {
          uVar9 = (*pcVar7)();
          (*extraout_w11_02)(uVar9);
          *(undefined4 *)param_2 = 0;
        }
      }
    }
    FUN_1011e2b0(iVar10);
  }
  FUN_1011e2b0(iVar6);
  return param_2;
}

