/*
 * FUN_10066d80 at 10066d80
 * undefined FUN_10066d80(void)
 * Address ranges: 10066d80-100672b3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int * FUN_10066d80(int param_1,int *param_2,undefined8 param_3)

{
  int *piVar1;
  undefined1 uVar2;
  bool bVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined8 uVar8;
  ulonglong uVar9;
  uint uVar10;
  char cVar11;
  code *extraout_w11;
  int iVar12;
  ulonglong *local_580;
  undefined8 *local_57c;
  undefined8 *local_578;
  uint local_574;
  int *local_570;
  int local_550;
  int local_54c;
  undefined4 local_548;
  undefined1 local_544;
  undefined8 local_540;
  undefined4 local_538;
  undefined1 local_534;
  int local_530;
  int iStack_52c;
  undefined4 local_528;
  undefined1 local_524;
  undefined8 local_520;
  undefined8 uStack_518;
  undefined8 uStack_510;
  undefined8 uStack_508;
  undefined8 local_500;
  undefined4 local_4f8;
  uint local_4f0;
  undefined8 local_4e0;
  undefined8 uStack_4d8;
  undefined8 local_4d0;
  ulonglong local_4c8;
  undefined8 local_4c0;
  undefined8 uStack_4b8;
  undefined8 uStack_4b0;
  undefined8 uStack_4a8;
  undefined8 local_4a0;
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
  
  param_2[2] = 0;
  param_2[3] = 0;
  param_2[0] = 0;
  param_2[1] = 0;
  param_2[6] = 0;
  param_2[7] = 0;
  param_2[4] = 0;
  param_2[5] = 0;
  param_2[10] = 0;
  param_2[0xb] = 0;
  param_2[8] = 0;
  param_2[9] = 0;
  param_2[0xe] = 0;
  param_2[0xf] = 0;
  param_2[0xc] = 0;
  param_2[0xd] = 0;
  param_2[0x12] = 0;
  param_2[0x13] = 0;
  param_2[0x10] = 0;
  param_2[0x11] = 0;
  piVar1 = param_2 + 1;
  param_2[0x14] = 0;
  param_2[0x15] = 0;
  local_4f0 = (uint)(*(int *)(*(int *)(param_1 + 4) + *(int *)(param_1 + 8) * 0x1700 + 0x6c4) ==
                    0x1002);
  if (((uint)param_3 >> 8 & 1) == 0) {
    local_544 = 1;
    local_548 = 0x100;
    local_550 = FUN_1011e290(0x100);
    uVar2 = *(undefined1 *)(param_1 + 0x120);
    local_520 = CONCAT44(local_520._4_4_,auStack_f0);
    uStack_510 = 0;
    local_4d0 = 0;
    local_4e0 = local_520;
    local_54c = local_550;
    uStack_518 = param_3;
    uStack_4d8 = param_3;
    FUN_1011ec60(auStack_490,0,0x3a0);
    uVar10 = 0x10051;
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
    uStack_338 = 0;
    uVar4 = FUN_1010be10(0x10051);
    local_47b = uVar4 < 0x50;
    local_47c = 0;
    local_500 = 0;
    local_4c0 = 0;
    uStack_4b0 = 0;
    uStack_4b8 = 0;
    local_4a0 = 0;
    uStack_4a8 = 0;
    local_4c8 = (ulonglong)uVar10;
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
    FUN_1010baf8(&local_550,&local_520,0x2c);
    bVar3 = false;
    uStack_518 = CONCAT35(uStack_518._5_3_,0x100000000);
    *(int *)(local_550 + 0x20) = local_54c - local_550;
    uStack_518 = CONCAT44(uStack_518._4_4_,0x800);
    local_520._0_4_ = FUN_1011e290(0x800);
    if (uStack_338._7_1_ != '\0') {
      cVar11 = '\0';
      uVar4 = 0;
      do {
        iVar12 = uVar4 + 6;
        uVar4 = uVar4 + 1;
        *(char *)((int)&uStack_3b0 + iVar12) = cVar11;
        cVar11 = cVar11 + '\x01';
      } while (uVar4 < 0x11);
    }
    local_524 = 1;
    local_528 = 0x200;
    local_520._4_4_ = (int)local_520;
    local_530 = FUN_1011e290(0x200);
    iStack_52c = local_530;
    uVar5 = FUN_1010be80(&local_530,(undefined4)local_4c8);
    FUN_1010c130((undefined4)local_4c8,&local_530,0);
    local_540 = 0;
    local_538 = 0x80;
    local_534 = 1;
    local_540._0_4_ = FUN_1011e290(0x80);
    local_540._4_4_ = (int)local_540;
    FUN_10086f38(param_1 + 0x10,&local_540,&local_4e0,uVar2);
    local_578 = (undefined8 *)0x3e;
    local_574 = 0;
    local_57c = &local_540;
    local_580 = &local_4c8;
    uVar8 = FUN_1010b750(&local_580,0x10);
    uVar8 = FUN_100811d0(uVar8,&local_530,&local_4e0);
    uVar4 = 0;
    if (uStack_338._7_1_ == '\0') {
      if ((uint)uStack_398 != 0) {
        do {
          uVar8 = FUN_1010c300(&local_530,uVar4,
                               *(undefined1 *)
                                ((int)&local_3c0 + *(byte *)((int)&uStack_3b0 + uVar4 + 6) + 4));
          uVar4 = uVar4 + 1;
        } while (uVar4 < (uint)uStack_398);
      }
    }
    else {
      do {
        cVar11 = *(char *)((int)&local_3c0 + uVar4 + 4);
        if (cVar11 != '\0') {
          uVar8 = FUN_1010c300(&local_530,*(undefined1 *)((int)&uStack_3b0 + uVar4 + 6),cVar11);
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < 0x11);
    }
    FUN_10080948(uVar8,&local_530,&local_4e0);
    if (local_498._5_1_ != 0) {
      local_578 = (undefined8 *)0x2000068;
      local_57c = (undefined8 *)0x2;
      local_580 = (ulonglong *)&local_530;
      local_574 = (uint)local_498._5_1_;
      FUN_1010bb80(&local_580,0x10);
    }
    FUN_1010bee8(&local_530,&local_540,uVar5);
    iVar12 = local_530;
    FUN_1010baf8(&local_520,local_530,iStack_52c - local_530);
    FUN_1011e2b0((int)local_540);
    uVar8 = FUN_1011e2b0(iVar12);
    uVar9 = FUN_10081410(uVar8,&local_550,&local_4e0);
    iVar12 = (int)local_520;
    if ((uVar9 & 1) != 0) {
      *(int *)(local_550 + 0x24) = local_54c - local_550;
      iVar6 = FUN_10080528(uVar9,&local_550,&local_4e0);
      if (iVar6 != 0) {
        *(int *)(local_550 + 0x28) = local_54c - local_550;
        FUN_1010baf8(&local_550,iVar12,local_520._4_4_ - iVar12);
        FUN_1010bca8(&local_550);
        if (piVar1 != (int *)0x0) {
          *(undefined8 *)(param_2 + 3) = uStack_4b8;
          *(undefined8 *)piVar1 = local_4c0;
          *(undefined8 *)(param_2 + 7) = uStack_4a8;
          *(undefined8 *)(param_2 + 5) = uStack_4b0;
          *(undefined8 *)(param_2 + 9) = local_4a0;
        }
        bVar3 = true;
      }
    }
    uVar8 = FUN_1011e2b0(iVar12);
    iVar12 = local_550;
    if (bVar3) {
      iVar6 = FUN_1010a140(uVar8,local_54c - local_550,local_550);
      *param_2 = iVar6;
    }
  }
  else {
    uStack_518 = CONCAT35(uStack_518._5_3_,0x100000000);
    uStack_518 = CONCAT44(uStack_518._4_4_,0x100);
    local_520._0_4_ = FUN_1011e290(0x100);
    local_538 = 0x100;
    local_534 = 1;
    local_520._4_4_ = (int)local_520;
    local_540._0_4_ = FUN_1011e290(0x100);
    local_570 = param_2 + 0xc;
    local_578 = &local_540;
    local_580 = (ulonglong *)0x20051;
    local_540._4_4_ = (int)local_540;
    uVar9 = FUN_1007eec8(param_1 + 0x10,param_1 + 0x18,param_3,*(undefined1 *)(param_1 + 0x120),
                         local_4f0,0x10051,&local_520,piVar1);
    iVar12 = (int)local_520;
    iVar6 = (int)local_540;
    if ((uVar9 & 1) != 0) {
      uVar8 = FUN_1010a140(uVar9,local_520._4_4_ - (int)local_520,(int)local_520);
      *param_2 = (int)uVar8;
      if ((int)uVar8 != 0) {
        iVar7 = FUN_1010a140(uVar8,local_540._4_4_ - iVar6,iVar6);
        param_2[0xb] = iVar7;
        if (iVar7 == 0) {
          uVar5 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
          (*extraout_w11)(uVar5);
          *param_2 = 0;
        }
      }
    }
    FUN_1011e2b0(iVar6);
  }
  FUN_1011e2b0(iVar12);
  return param_2;
}

