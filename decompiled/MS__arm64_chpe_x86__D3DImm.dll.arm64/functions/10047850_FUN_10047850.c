/*
 * FUN_10047850 at 10047850
 * undefined FUN_10047850(void)
 * Address ranges: 10047850-10047bd7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8
FUN_10047850(int param_1,undefined4 param_2,ulonglong param_3,undefined1 param_4,undefined4 param_5,
            int *param_6,undefined8 *param_7)

{
  int *piVar1;
  byte *pbVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  undefined1 uVar9;
  uint uVar10;
  ulonglong uVar11;
  ulonglong extraout_x14;
  ulonglong extraout_x15;
  int local_370;
  int iStack_36c;
  undefined4 local_368;
  undefined1 local_364;
  undefined8 local_360;
  undefined4 local_358;
  undefined1 local_354;
  undefined8 local_350;
  undefined8 uStack_348;
  undefined8 local_340;
  undefined8 uStack_338;
  undefined8 local_330;
  undefined4 local_328;
  undefined4 local_320 [2];
  undefined8 uStack_318;
  byte local_310;
  byte bStack_30f;
  undefined2 uStack_30e;
  uint local_30c;
  int local_308;
  uint local_304;
  uint uStack_300;
  uint local_2fc;
  int local_2f8;
  undefined4 uStack_2f4;
  undefined1 *local_2f0;
  undefined2 local_2ec;
  undefined8 local_2e4;
  undefined6 uStack_2dc;
  undefined2 uStack_2d6;
  undefined2 uStack_2d4;
  undefined1 local_2d2;
  undefined8 local_2d0;
  undefined8 uStack_2c8;
  undefined8 uStack_2c0;
  undefined8 uStack_2b8;
  undefined8 local_2b0;
  undefined8 uStack_2a8;
  undefined8 uStack_2a0;
  undefined8 uStack_298;
  undefined8 local_290;
  undefined4 local_288;
  undefined1 auStack_280 [324];
  byte local_13c;
  byte local_13b;
  char acStack_13a [8];
  byte local_132;
  undefined1 local_12e;
  undefined1 local_12d;
  
  FUN_10089730(local_320,0,0x2e0);
  local_2f0 = auStack_280;
  local_2ec = 0x40;
  local_290 = 0x41040000110400;
  uStack_2c8 = 0x11080300210803;
  local_2d0 = 0x31080300410803;
  uStack_2b8 = 0x11080400210804;
  uStack_2c0 = 0x31080400410804;
  local_288 = 0x20000d00;
  uStack_2a8 = 0x11080500210805;
  local_2b0 = 0x31080500410805;
  uStack_298 = 0x11080000210800;
  uStack_2a0 = 0x31080000410800;
  local_320[0] = param_5;
  FUN_100437e8(param_1,param_2,local_320,param_4);
  uStack_2dc = 0;
  uStack_2d6 = 0;
  local_2e4 = 0;
  uStack_2d4 = 0;
  local_2d2 = 0;
  if ((param_3 >> 0x38 & 1) != 0) {
    uVar11 = param_3 >> 0x39 & 3;
    if (uVar11 - 1 < 3) {
      local_2e4 = 0xc;
    }
    else if (uVar11 == 0) {
      local_2e4 = 0x100000000;
    }
  }
  uVar9 = 0xf;
  if ((param_3 >> 0x37 & 1) != 0) {
    local_2e4._0_2_ = CONCAT11(0xf,(undefined1)local_2e4);
  }
  uVar8 = local_2e4;
  uVar6 = 0xe4;
  bVar4 = 0xf;
  if ((param_3 & 0x1000000) != 0) {
    uVar6 = 0xea;
    bVar4 = 0xc;
  }
  bVar3 = (local_132 ^ 0xf | local_13c) & bVar4;
  local_2e4._4_4_ = SUB84(uVar8,4);
  local_2e4._0_4_ = CONCAT13((local_13b | 7) & bVar4,CONCAT12(bVar3,(undefined2)local_2e4));
  local_12e = FUN_100802a8(uVar6,bVar3);
  local_12d = FUN_100802a8(extraout_x15 & 0xffffffff,extraout_x14 & 0xffffffff);
  uVar10 = 0;
  do {
    if (acStack_13a[uVar10] != '\0') {
      *(undefined1 *)((int)&local_2e4 + uVar10 + 5) = uVar9;
    }
    uVar10 = uVar10 + 1;
  } while (uVar10 < 8);
  local_330 = 0;
  uStack_2d6 = 0xff00;
  uStack_2d4 = 0xffff;
  local_2d2 = 0xff;
  local_350 = 0x43425844;
  uStack_348 = 0;
  local_328 = 0;
  local_340 = 0x100000000;
  uStack_338 = 0x300000000;
  uVar8 = FUN_1007fd08(param_6,&local_350,0x2c);
  piVar1 = param_6 + 1;
  *(int *)(*param_6 + 0x20) = *piVar1 - *param_6;
  uVar11 = FUN_10041a38(uVar8,param_6,local_320);
  if ((uVar11 & 1) != 0) {
    *(int *)(*param_6 + 0x24) = *piVar1 - *param_6;
    uVar11 = FUN_10041db8(uVar11,param_6,local_320);
    if ((uVar11 & 1) != 0) {
      local_364 = 1;
      *(int *)(*param_6 + 0x28) = *piVar1 - *param_6;
      local_368 = 0x200;
      local_370 = FUN_100895c0(0x200);
      iStack_36c = local_370;
      uVar6 = FUN_10080090(&local_370,param_5);
      local_360 = 0;
      local_358 = 0x80;
      local_354 = 1;
      uVar7 = FUN_100895c0(0x80);
      local_360 = CONCAT44(uVar7,uVar7);
      uVar11 = FUN_100471b8(param_1,param_2,local_320,&local_370,&local_360,param_3);
      if ((uVar11 & 1) != 0) {
        FUN_100800f8(&local_370,&local_360,uVar6);
        iVar5 = local_370;
        FUN_1007fd08(param_6,local_370,iStack_36c - local_370);
        if (*(int *)(param_1 + 8) != 0) {
          pbVar2 = (byte *)(*param_6 + ((uint)(*piVar1 - *param_6) >> 1));
          *pbVar2 = *pbVar2 ^ 0x2a;
        }
        FUN_1007feb8(param_6);
        if (param_7 != (undefined8 *)0x0) {
          local_30c = bStack_30f | local_30c;
          bStack_30f = 0;
          uStack_30e = 0;
          uVar10 = (uint)LZCOUNT(local_310 | local_30c);
          local_308 = 0;
          if ((1 - (uVar10 >> 5) & 0xff) != 0) {
            local_308 = 0x20 - uVar10;
          }
          uVar10 = (uint)LZCOUNT(uStack_300 | local_304 | local_2fc);
          local_2f8 = 0;
          if ((1 - (uVar10 >> 5) & 0xff) != 0) {
            local_2f8 = 0x20 - uVar10;
          }
          param_7[1] = CONCAT44(local_30c,(uint)local_310);
          *param_7 = uStack_318;
          param_7[3] = CONCAT44(local_2fc,uStack_300);
          param_7[2] = CONCAT44(local_304,local_308);
          param_7[4] = CONCAT44(uStack_2f4,local_2f8);
        }
        FUN_100895e0(local_360 & 0xffffffff);
        FUN_100895e0(iVar5);
        return 1;
      }
      FUN_100895e0(local_360 & 0xffffffff);
      FUN_100895e0(local_370);
    }
  }
  return 0;
}

