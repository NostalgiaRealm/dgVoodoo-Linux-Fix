/*
 * FUN_10046750 at 10046750
 * undefined FUN_10046750(void)
 * Address ranges: 10046750-10046d57
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4
FUN_10046750(int param_1,int param_2,int param_3,ulonglong param_4,undefined8 param_5,int param_6)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined8 uVar9;
  ulonglong uVar10;
  undefined8 extraout_x1;
  uint uVar11;
  code *extraout_w11;
  ulonglong extraout_x14;
  int iVar12;
  int *local_3b0;
  undefined8 *local_3ac;
  undefined4 local_3a8;
  uint local_3a4;
  undefined4 local_3a0;
  uint local_39c;
  uint local_398;
  undefined4 local_394;
  undefined4 local_390;
  undefined4 local_38c;
  undefined4 uStack_388;
  undefined4 local_384;
  undefined4 uStack_380;
  int local_360;
  int iStack_35c;
  undefined4 local_358;
  undefined1 local_354;
  undefined8 local_350;
  undefined4 local_348;
  undefined1 local_344;
  undefined4 local_340;
  int local_338;
  int iStack_334;
  undefined4 local_330;
  undefined1 local_32c;
  int local_320;
  uint uStack_31c;
  uint local_318;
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
  byte abStack_284 [4];
  undefined1 auStack_280 [324];
  byte local_13c;
  undefined1 local_13b;
  char acStack_13a [8];
  byte local_132;
  undefined1 local_12e;
  undefined1 local_12d;
  undefined8 local_128;
  undefined8 uStack_120;
  uint local_118;
  
  local_340 = 0;
  local_330 = 0x100;
  local_32c = 1;
  local_338 = FUN_1011e290(0x100);
  iStack_334 = local_338;
  FUN_1011ec60(&local_320,0,0x2e0);
  local_2f0 = auStack_280;
  local_2ec = 0x40;
  local_290 = 0x41040000110400;
  local_288 = 0x20000d00;
  uStack_2c8 = 0x11080300210803;
  local_2d0 = 0x31080300410803;
  uStack_2b8 = 0x11080400210804;
  uStack_2c0 = 0x31080400410804;
  uStack_2a8 = 0x11080500210805;
  local_2b0 = 0x31080500410805;
  uStack_298 = 0x11080000210800;
  uStack_2a0 = 0x31080000410800;
  local_320 = param_6;
  uVar9 = FUN_10073680(param_1 + 0x28,param_1 + 0x38,&local_320,*(undefined1 *)(param_1 + 0x70));
  uStack_2dc = 0;
  uStack_2d6 = 0;
  local_2e4 = 0;
  uStack_2d4 = 0;
  local_2d2 = 0;
  FUN_100716a0(uVar9,&local_2e4,param_4);
  local_13c = local_132 ^ 0xf | local_13c;
  local_2e4 = CONCAT53(local_2e4._3_5_,CONCAT12(local_13c,(undefined2)local_2e4)) &
              0xffffffffff0fffff;
  local_2e4 = CONCAT44(local_2e4._4_4_,CONCAT13(local_13b,(undefined3)local_2e4)) &
              0xffffffff0fffffff | 0x7000000;
  local_12e = FUN_1010c098(0xe4,local_13c & 0xf);
  uVar9 = FUN_1010c098(0xe4,extraout_x14 & 0xffffffff);
  uVar11 = 0;
  local_12d = (undefined1)uVar9;
  do {
    if (acStack_13a[uVar11] != '\0') {
      *(undefined1 *)((int)&local_2e4 + uVar11 + 5) = 0xf;
    }
    uVar11 = uVar11 + 1;
  } while (uVar11 < 8);
  uStack_2d6 = 0xff00;
  uStack_2d4 = 0xffff;
  local_2d2 = 0xff;
  uVar10 = FUN_100716f0(uVar9,&local_338,&local_320);
  iVar12 = local_338;
  if ((uVar10 & 1) != 0) {
    local_354 = 1;
    local_358 = 0x200;
    local_360 = FUN_1011e290(0x200);
    iStack_35c = local_360;
    uVar5 = FUN_1010be80(&local_360,param_6);
    local_350 = 0;
    local_348 = 0x80;
    uVar8 = 1;
    local_344 = 1;
    uVar9 = FUN_1011e290(0x80);
    local_350 = CONCAT44((int)uVar9,(int)uVar9);
    FUN_100717b8(uVar9,&local_320,&local_350,param_4);
    local_118 = 0;
    local_128 = 0;
    uStack_120 = 0;
    uVar9 = FUN_100777f8(param_1 + 0x28,param_1 + 0x38,&local_320,&local_350,param_4);
    uVar9 = FUN_10073f50(uVar9,&local_320,&local_350);
    FUN_10073ff0(uVar9,&local_320,&local_350);
    uVar11 = local_118;
    if ((local_118 & 0x3f00) == 0) {
      FUN_1010a478(&local_320,local_118);
    }
    uVar6 = FUN_1010a3b8(&local_320,3,0);
    uVar4 = (undefined4)local_128;
    uVar7 = FUN_1010c098(local_12d,7);
    local_398 = uVar7 & 0xff | 0x100;
    local_394 = uVar4;
    local_390 = 0x1a4;
    local_38c = 0;
    local_3a0 = 7;
    local_3a8 = 0x2000;
    local_3ac = &local_350;
    local_3b0 = &local_320;
    local_3a4 = uVar6;
    local_39c = uVar11;
    FUN_1010b750(&local_3b0,0x28);
    local_384 = 0xa4;
    uStack_380 = 0;
    local_38c = 0xa4;
    uStack_388 = uVar4;
    local_394 = 0x9c;
    local_398 = 0xff;
    local_39c = uStack_2c8._4_4_;
    local_3a0 = 7;
    local_3a8 = 0x37;
    local_3a4 = uVar4;
    local_3ac = &local_350;
    local_3b0 = &local_320;
    local_390 = uVar6;
    uVar9 = FUN_1010b750(&local_3b0,0x34);
    uVar9 = FUN_10071a38(uVar9,&local_320,&local_350,(undefined4)local_128,param_4);
    uVar9 = FUN_10071d08(uVar9,&local_320,&local_350,(undefined4)local_128,param_4);
    FUN_10071fe0(uVar9,&local_320,&local_350,(undefined4)local_128,param_4);
    local_398 = 0xe4;
    local_394 = 0;
    local_3a0 = 0xf;
    local_39c = uVar4;
    local_3a4 = 0x410200;
    local_3a8 = 0x2036;
    local_3ac = &local_350;
    local_3b0 = &local_320;
    FUN_1010b750(&local_3b0,0x20);
    local_3a8 = 0x3e;
    local_3a4 = 0;
    local_3ac = &local_350;
    local_3b0 = &local_320;
    FUN_1010b750(&local_3b0,0x10);
    FUN_1010c130(local_320,&local_360,0);
    if ((local_318 & 1) != 0) {
      FUN_1010c210(local_320,&local_360,0,0,0xbc0,uStack_31c & 1);
    }
    uVar9 = FUN_1010c210(local_320,&local_360,3,1,0x440,0);
    uVar11 = 0;
    do {
      if (acStack_13a[uVar11] != '\0') {
        abStack_284[(int)uVar11 >> 3] =
             abStack_284[(int)uVar11 >> 3] | (byte)(1 << (ulonglong)(uVar11 & 7));
      }
      uVar11 = uVar11 + 1;
    } while (uVar11 < 8);
    FUN_10072158(uVar9,&local_320,&local_360,param_4);
    if ((char)local_2e4 != '\0') {
      FUN_1010c3f8(&local_360,0,(char)local_2e4,4);
    }
    if (local_2e4._1_1_ != '\0') {
      FUN_1010c3a0(&local_360,1,local_2e4._1_1_,2);
    }
    if (local_2e4._2_1_ != '\0') {
      if ((param_4 & 0x40000000) == 0) {
        uVar8 = 2;
      }
      FUN_1010c3a0(&local_360,2,local_2e4._2_1_,uVar8);
    }
    if (local_2e4._3_1_ != '\0') {
      uVar8 = 1;
      if ((param_4 & 0x40000000) == 0) {
        uVar8 = 2;
      }
      FUN_1010c3a0(&local_360,3,local_2e4._3_1_,uVar8);
    }
    if (local_2e4._4_1_ != '\0') {
      FUN_1010c3a0(&local_360,4,local_2e4._4_1_,2);
    }
    uVar11 = 0;
    do {
      if (acStack_13a[uVar11] != '\0') {
        FUN_1010c3a0(&local_360,uVar11 + 5,0xf,2);
      }
      uVar11 = uVar11 + 1;
    } while (uVar11 < 8);
    FUN_1010c450(&local_360,0,0xf);
    if (local_2ec._1_1_ != 0) {
      local_3a8 = 0x2000068;
      local_3ac = (undefined8 *)0x2;
      local_3b0 = &local_360;
      local_3a4 = (uint)local_2ec._1_1_;
      FUN_1010bb80(&local_3b0,0x10);
    }
    FUN_1010a478(&local_320,(undefined4)local_128);
    FUN_1010bee8(&local_360,&local_350,uVar5);
    iVar2 = local_360;
    FUN_1010baf8(&local_338,local_360,iStack_35c - local_360);
    iVar3 = iStack_334;
    iVar12 = local_338;
    if (*(int *)(param_1 + 0x30) != 0) {
      pbVar1 = (byte *)(local_338 + ((uint)(iStack_334 - local_338) >> 1));
      *pbVar1 = *pbVar1 ^ 0x2a;
    }
    FUN_1010bca8(&local_338);
    FUN_1011e2b0((undefined4)local_350);
    FUN_1011e2b0(iVar2);
    uVar8 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)
                      (*(undefined4 *)(param_2 + param_3 * 0x1510 + 0x510),extraout_x1,
                       iVar3 - iVar12);
    (*extraout_w11)(uVar8,iVar12);
  }
  uVar8 = local_340;
  FUN_1011e2b0(iVar12);
  return uVar8;
}

