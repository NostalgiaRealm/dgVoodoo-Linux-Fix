/*
 * FUN_10054a60 at 10054a60
 * undefined FUN_10054a60(void)
 * Address ranges: 10054a60-10055093
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4
FUN_10054a60(int param_1,int param_2,int param_3,ulonglong param_4,undefined8 param_5,int param_6)

{
  byte *pbVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined8 uVar8;
  ulonglong uVar9;
  undefined8 extraout_x1;
  uint uVar10;
  code *extraout_w11;
  ulonglong extraout_x14;
  int iVar11;
  int *local_610;
  undefined8 *local_60c;
  undefined4 local_608;
  uint local_604;
  undefined4 local_600;
  uint local_5fc;
  uint local_5f8;
  undefined4 local_5f4;
  undefined4 local_5f0;
  undefined4 local_5ec;
  undefined4 uStack_5e8;
  undefined4 local_5e4;
  undefined4 uStack_5e0;
  int local_5c0;
  int iStack_5bc;
  undefined4 local_5b8;
  undefined1 local_5b4;
  undefined8 local_5b0;
  undefined4 local_5a8;
  undefined1 local_5a4;
  undefined4 local_5a0;
  int local_598;
  int iStack_594;
  undefined4 local_590;
  undefined1 local_58c;
  int local_580;
  uint uStack_57c;
  uint local_578;
  undefined1 *local_550;
  undefined2 local_54c;
  undefined8 local_544;
  undefined6 uStack_53c;
  undefined2 local_536;
  undefined2 uStack_534;
  undefined1 local_532;
  undefined5 uStack_531;
  undefined8 uStack_52c;
  undefined2 uStack_524;
  byte local_522;
  undefined8 local_520;
  undefined8 uStack_518;
  undefined8 uStack_510;
  undefined8 uStack_508;
  undefined8 local_500;
  undefined8 uStack_4f8;
  undefined8 uStack_4f0;
  undefined8 uStack_4e8;
  undefined8 local_4e0;
  undefined4 local_4d8;
  byte abStack_4d4 [4];
  undefined1 auStack_4d0 [324];
  byte local_38c;
  undefined1 local_38b;
  char acStack_38a [8];
  byte local_382;
  undefined1 local_37e;
  undefined1 local_37d;
  undefined8 local_378;
  undefined8 uStack_370;
  uint local_368;
  
  local_5a0 = 0;
  local_590 = 0x100;
  local_58c = 1;
  local_598 = FUN_10156250(0x100);
  if (param_6 == 0x40) {
    param_4 = param_4 & 0xfffeffffffffffff;
  }
  iStack_594 = local_598;
  FUN_10156570(&local_580,0,0x540);
  local_550 = auStack_4d0;
  local_54c = 0x40;
  local_4e0 = 0x41040000110400;
  local_4d8 = 0x20000d00;
  uStack_518 = 0x11080300210803;
  local_520 = 0x31080300410803;
  uStack_508 = 0x11080400210804;
  uStack_510 = 0x31080400410804;
  uStack_4f8 = 0x11080500210805;
  local_500 = 0x31080500410805;
  uStack_4e8 = 0x11080000210800;
  uStack_4f0 = 0x31080000410800;
  local_580 = param_6;
  uVar8 = FUN_1008d328(param_1 + 0x28,param_1 + 0x38,&local_580,*(undefined1 *)(param_1 + 0x70));
  uStack_53c = 0;
  local_536 = 0;
  local_544 = 0;
  uStack_52c = 0;
  uStack_534 = 0;
  local_532 = 0;
  uStack_531 = 0;
  uStack_524 = 0;
  local_522 = 0;
  FUN_1008b050(uVar8,&local_544,param_4);
  local_38c = local_382 ^ 0xf | local_38c;
  local_544 = CONCAT53(local_544._3_5_,CONCAT12(local_38c,(undefined2)local_544)) &
              0xffffffffff0fffff;
  local_544 = CONCAT44(local_544._4_4_,CONCAT13(local_38b,(undefined3)local_544)) &
              0xffffffff0fffffff | 0x7000000;
  local_37e = FUN_10144028(0xe4,local_38c & 0xf);
  uVar8 = FUN_10144028(0xe4,extraout_x14 & 0xffffffff);
  uVar10 = 0;
  local_37d = (undefined1)uVar8;
  do {
    if (acStack_38a[uVar10] != '\0') {
      *(undefined1 *)((int)&local_544 + uVar10 + 5) = 0xf;
    }
    uVar10 = uVar10 + 1;
  } while (uVar10 < 8);
  local_536 = 0xff00;
  uStack_534 = 0xffff;
  local_532 = 0xff;
  local_522 = (byte)(param_4 >> 0x30) & 1;
  uVar9 = FUN_1008b0a0(uVar8,&local_598,&local_580);
  iVar11 = local_598;
  if ((uVar9 & 1) != 0) {
    local_5b4 = 1;
    local_5b8 = 0x200;
    local_5c0 = FUN_10156250(0x200);
    iStack_5bc = local_5c0;
    uVar5 = FUN_10143e10(&local_5c0,param_6);
    local_5b0 = 0;
    local_5a8 = 0x80;
    local_5a4 = 1;
    uVar8 = FUN_10156250(0x80);
    local_5b0 = CONCAT44((int)uVar8,(int)uVar8);
    FUN_1008b168(uVar8,&local_580,&local_5b0,param_4);
    local_368 = 0;
    local_378 = 0;
    uStack_370 = 0;
    uVar8 = FUN_100914d8(param_1 + 0x28,param_1 + 0x38,&local_580,&local_5b0,param_4);
    uVar8 = FUN_1008dbf8(uVar8,&local_580,&local_5b0);
    FUN_1008dc98(uVar8,&local_580,&local_5b0);
    uVar10 = local_368;
    if ((local_368 & 0x3f00) == 0) {
      FUN_101422d8(&local_580,local_368);
    }
    uVar6 = FUN_10142218(&local_580,3,0);
    uVar2 = (undefined4)local_378;
    uVar7 = FUN_10144028(local_37d,7);
    local_5f8 = uVar7 & 0xff | 0x100;
    local_5f4 = uVar2;
    local_5f0 = 0x1a4;
    local_5ec = 0;
    local_600 = 7;
    local_608 = 0x2000;
    local_60c = &local_5b0;
    local_610 = &local_580;
    local_604 = uVar6;
    local_5fc = uVar10;
    FUN_10143768(&local_610,0x28);
    local_5e4 = 0xa4;
    uStack_5e0 = 0;
    local_5ec = 0xa4;
    uStack_5e8 = uVar2;
    local_5f4 = 0x9c;
    local_5f8 = 0xff;
    local_5fc = uStack_518._4_4_;
    local_600 = 7;
    local_608 = 0x37;
    local_604 = uVar2;
    local_60c = &local_5b0;
    local_610 = &local_580;
    local_5f0 = uVar6;
    uVar8 = FUN_10143768(&local_610,0x34);
    uVar8 = FUN_1008b3e8(uVar8,&local_580,&local_5b0,(undefined4)local_378,param_4);
    uVar8 = FUN_1008b6b8(uVar8,&local_580,&local_5b0,(undefined4)local_378,param_4);
    FUN_1008b990(uVar8,&local_580,&local_5b0,(undefined4)local_378,param_4);
    local_5f8 = 0xe4;
    local_5f4 = 0;
    local_600 = 0xf;
    local_5fc = uVar2;
    local_604 = 0x410200;
    local_608 = 0x2036;
    local_60c = &local_5b0;
    local_610 = &local_580;
    FUN_10143768(&local_610,0x20);
    local_608 = 0x3e;
    local_604 = 0;
    local_60c = &local_5b0;
    local_610 = &local_580;
    FUN_10143768(&local_610,0x10);
    FUN_101440c0(local_580,&local_5c0,0);
    if ((local_578 & 1) != 0) {
      FUN_101441a0(local_580,&local_5c0,0,0,0xc20,uStack_57c & 1);
    }
    uVar8 = FUN_101441a0(local_580,&local_5c0,3,1,0x4d0,0);
    uVar10 = 0;
    do {
      if (acStack_38a[uVar10] != '\0') {
        abStack_4d4[(int)uVar10 >> 3] =
             abStack_4d4[(int)uVar10 >> 3] | (byte)(1 << (ulonglong)(uVar10 & 7));
      }
      uVar10 = uVar10 + 1;
    } while (uVar10 < 8);
    FUN_1008bb08(uVar8,&local_580,&local_5c0,param_4);
    uVar2 = 6;
    if (local_522 == 0) {
      uVar2 = 2;
    }
    if ((char)local_544 != '\0') {
      uVar6 = 7;
      if (local_522 == 0) {
        uVar6 = 4;
      }
      FUN_10144388(&local_5c0,0,(char)local_544,uVar6);
    }
    if (local_544._1_1_ != '\0') {
      FUN_10144330(&local_5c0,1,local_544._1_1_,uVar2);
    }
    if (local_544._2_1_ != '\0') {
      uVar6 = uVar2;
      if ((param_4 & 0x80000000000000) != 0) {
        uVar6 = 1;
      }
      FUN_10144330(&local_5c0,2,local_544._2_1_,uVar6);
    }
    if (local_544._3_1_ != '\0') {
      uVar6 = uVar2;
      if ((param_4 & 0x80000000000000) != 0) {
        uVar6 = 1;
      }
      FUN_10144330(&local_5c0,3,local_544._3_1_,uVar6);
    }
    if (local_544._4_1_ != '\0') {
      FUN_10144330(&local_5c0,4,local_544._4_1_,uVar2);
    }
    uVar10 = 0;
    do {
      if (acStack_38a[uVar10] != '\0') {
        FUN_10144330(&local_5c0,uVar10 + 5,0xf,uVar2);
      }
      uVar10 = uVar10 + 1;
    } while (uVar10 < 8);
    FUN_101443e0(&local_5c0,0,0xf);
    if (local_54c._1_1_ != 0) {
      local_608 = 0x2000068;
      local_610 = &local_5c0;
      local_60c = (undefined8 *)0x2;
      local_604 = (uint)local_54c._1_1_;
      FUN_10143b10(&local_610,0x10);
    }
    FUN_101422d8(&local_580,(undefined4)local_378);
    FUN_10143e78(&local_5c0,&local_5b0,uVar5);
    iVar3 = local_5c0;
    FUN_10143a88(&local_598,local_5c0,iStack_5bc - local_5c0);
    iVar4 = iStack_594;
    iVar11 = local_598;
    if (*(int *)(param_1 + 0x30) != 0) {
      pbVar1 = (byte *)(local_598 + ((uint)(iStack_594 - local_598) >> 1));
      *pbVar1 = *pbVar1 ^ 0x2a;
    }
    FUN_10143c38(&local_598);
    FUN_10156270((undefined4)local_5b0);
    FUN_10156270(iVar3);
    uVar5 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)
                      (*(undefined4 *)(param_2 + param_3 * 0x1510 + 0x510),extraout_x1,
                       iVar4 - iVar11);
    (*extraout_w11)(uVar5,iVar11);
  }
  uVar5 = local_5a0;
  FUN_10156270(iVar11);
  return uVar5;
}

