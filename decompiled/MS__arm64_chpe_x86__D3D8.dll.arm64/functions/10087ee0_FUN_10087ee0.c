/*
 * FUN_10087ee0 at 10087ee0
 * undefined FUN_10087ee0(void)
 * Address ranges: 10087ee0-10089a93
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10087ee0(uint *param_1,uint *param_2,int param_3,int param_4,undefined8 param_5,
                 undefined8 param_6,undefined8 param_7)

{
  uint **ppuVar1;
  byte *pbVar2;
  byte *pbVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  int iVar7;
  uint uVar8;
  ulonglong extraout_x1;
  undefined1 uVar9;
  uint *puVar10;
  uint *puVar11;
  undefined8 uVar12;
  uint *local_470;
  int iStack_46c;
  int local_468;
  uint **local_464;
  uint **local_460;
  uint **local_45c;
  uint **local_458;
  uint **local_454;
  uint **local_450;
  uint **local_44c;
  undefined4 uStack_448;
  uint *local_430;
  uint **local_42c;
  uint **local_428;
  uint *local_424;
  uint **local_420;
  uint *local_410;
  undefined1 local_40c;
  undefined4 local_400;
  undefined4 uStack_3fc;
  undefined4 uStack_3f8;
  undefined4 uStack_3f4;
  uint local_3f0;
  uint *local_3e0;
  undefined1 local_3dc;
  undefined8 local_3d0;
  undefined8 uStack_3c8;
  uint *local_3c0;
  undefined4 local_3b0;
  undefined1 local_3ac;
  undefined8 uStack_398;
  uint *local_390;
  undefined1 local_38c;
  undefined8 local_380;
  undefined8 uStack_378;
  uint **local_370;
  uint *local_36c;
  uint **local_368;
  uint *local_360;
  undefined1 local_35c;
  undefined8 local_350;
  undefined8 uStack_348;
  uint *local_340;
  undefined1 local_33c;
  undefined8 local_330;
  undefined8 uStack_328;
  uint *local_320;
  undefined1 local_31c;
  undefined8 local_310;
  undefined8 uStack_308;
  uint *local_300;
  undefined1 local_2fc;
  undefined8 local_2f0;
  undefined8 uStack_2e8;
  uint *local_2e0;
  undefined1 local_2dc;
  undefined4 uStack_2d0;
  undefined4 uStack_2cc;
  undefined4 uStack_2c8;
  undefined4 uStack_2c4;
  uint *local_2c0;
  undefined1 local_2bc;
  undefined4 uStack_2b0;
  undefined4 uStack_2ac;
  undefined4 uStack_2a8;
  undefined4 uStack_2a4;
  uint *local_2a0;
  undefined1 local_29c;
  undefined4 uStack_290;
  undefined4 uStack_28c;
  undefined4 uStack_288;
  undefined4 uStack_284;
  uint *local_280;
  undefined1 local_27c;
  undefined4 uStack_270;
  undefined4 uStack_26c;
  undefined4 uStack_268;
  undefined4 uStack_264;
  undefined8 local_260;
  undefined8 uStack_258;
  undefined8 uStack_250;
  undefined8 uStack_248;
  uint *local_240;
  undefined1 local_23c;
  undefined4 uStack_230;
  undefined4 uStack_22c;
  undefined4 uStack_228;
  undefined4 uStack_224;
  uint *local_220;
  undefined4 uStack_21c;
  undefined8 uStack_218;
  undefined8 local_210;
  undefined8 uStack_208;
  undefined4 local_200;
  undefined1 local_1fc;
  undefined4 local_1f0;
  undefined8 uStack_1ec;
  undefined4 uStack_1e4;
  undefined4 uStack_1e0;
  undefined1 local_1dc;
  undefined4 local_1d0;
  undefined8 uStack_1cc;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  undefined1 local_1bc;
  undefined8 local_1b0;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined4 local_1a0;
  undefined1 local_19c;
  undefined4 local_190;
  undefined8 uStack_18c;
  undefined4 local_184;
  uint *local_180;
  undefined1 local_17c;
  undefined8 local_170;
  undefined4 local_168;
  undefined4 local_164;
  undefined4 local_160;
  undefined1 local_15c;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined4 local_140;
  undefined1 local_13c;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined4 local_120;
  undefined1 local_11c;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined4 local_100;
  undefined1 local_fc;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  uint *local_e0;
  undefined1 local_dc;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined4 local_c0;
  undefined1 local_bc;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined4 local_a0;
  undefined1 local_9c;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined4 local_80;
  undefined1 local_7c;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined4 local_60;
  undefined1 local_5c;
  undefined8 uStack_50;
  undefined8 uStack_48;
  
  local_42c = (uint **)(param_3 + 0x280);
  local_428 = (uint **)(param_3 + 0x360);
  local_424 = (uint *)(param_3 + 0x18);
  local_370 = (uint **)(param_3 + 0x390);
  ppuVar1 = (uint **)(param_3 + 0x330);
  local_430 = param_1;
  local_420 = local_42c;
  local_36c = local_424;
  local_368 = local_428;
  do {
    puVar11 = param_2;
    puVar10 = puVar11 + 1;
    uVar8 = *puVar11 & 0xffff;
    param_2 = puVar10;
    local_3f0 = uVar8;
    switch(uVar8) {
    case 0:
      param_2 = puVar11 + 2;
      break;
    case 1:
      local_470 = (uint *)((uint)local_470._1_3_ << 8);
      *(undefined4 *)(param_3 + 0x3e4) = 0;
      param_2 = (uint *)FUN_10087a48(param_1,puVar10,0xf0000,1,0,param_3,param_7,0);
      local_458 = (uint **)0x0;
      uVar8 = 0x1b;
      if (*local_42c != *(uint **)(param_3 + 0x224)) {
        uVar8 = 0x36;
      }
      local_464 = (uint **)(uVar8 | *(uint *)(param_3 + 0x3e0));
      local_460 = local_420;
      local_470 = local_430;
      iStack_46c = param_3;
      local_468 = param_4;
      local_45c = ppuVar1;
      param_1 = (uint *)FUN_1008a080(&local_470,0x1c);
      break;
    case 2:
      local_470 = (uint *)((uint)local_470._1_3_ << 8);
      param_2 = (uint *)FUN_10087a48(param_1,puVar10,0xf0000,2,0,param_3,param_7,0);
      local_458 = local_428;
      local_454 = (uint **)0x0;
      local_460 = local_42c;
      local_464 = *(uint ***)(param_3 + 0x3e0);
      local_470 = local_430;
      iStack_46c = param_3;
      local_468 = param_4;
      local_45c = ppuVar1;
      param_1 = (uint *)FUN_1008a080(&local_470,0x20);
      break;
    case 3:
    case 0x12:
      break;
    case 4:
      local_470 = (uint *)((uint)local_470._1_3_ << 8);
      param_2 = (uint *)FUN_10087a48(param_1,puVar10,0xf0000,3,0,param_3,param_7,0);
      local_464 = (uint **)(*(uint *)(param_3 + 0x3e0) | 0x32);
      local_454 = local_370;
      local_450 = (uint **)0x0;
      local_458 = local_428;
      local_460 = local_42c;
      local_470 = local_430;
      iStack_46c = param_3;
      local_468 = param_4;
      local_45c = ppuVar1;
      param_1 = (uint *)FUN_1008a080(&local_470,0x24);
      break;
    case 5:
      local_470 = (uint *)((uint)local_470._1_3_ << 8);
      param_2 = (uint *)FUN_10087a48(param_1,puVar10,0xf0000,2,0,param_3,param_7,0);
      local_464 = (uint **)(*(uint *)(param_3 + 0x3e0) | 0x38);
      local_458 = local_428;
      local_454 = (uint **)0x0;
      local_460 = local_42c;
      local_470 = local_430;
      iStack_46c = param_3;
      local_468 = param_4;
      local_45c = ppuVar1;
      param_1 = (uint *)FUN_1008a080(&local_470,0x20);
      break;
    case 6:
      local_470 = (uint *)((uint)local_470._1_3_ << 8);
      param_2 = (uint *)FUN_10087a48(param_1,puVar10,0xf0000,1,0,param_3,param_7,1);
      puVar10 = local_424;
      local_340 = (uint *)FUN_1010a3b8(local_424,4,0);
      local_33c = 2;
      uStack_328 = 0xffffffffffffffff;
      local_330 = 0xffffffffffffffff;
      iVar7 = FUN_1010be10(*local_36c);
      local_470 = puVar10;
      if (iVar7 == 0x40) {
        local_410 = *(uint **)(param_3 + 0xac);
        local_458 = (uint **)0x0;
        local_400 = 0x3f800000;
        uStack_3fc = 0x3f800000;
        local_40c = 0xe4;
        local_460 = &local_410;
        local_464 = &local_340;
        local_468 = 0xe;
        uStack_3f8 = 0x3f800000;
        uStack_3f4 = 0x3f800000;
        iStack_46c = param_4;
        local_45c = ppuVar1;
        FUN_1010b8f0(&local_470,0x1c);
      }
      else {
        local_464 = &local_340;
        local_45c = (uint **)0x0;
        local_468 = 0x81;
        iStack_46c = param_4;
        local_460 = ppuVar1;
        FUN_1010b8f0(&local_470,0x18);
      }
      puVar10 = local_424;
      local_140 = *(undefined4 *)(param_3 + 0xa8);
      uStack_130 = 0xffffffff7fffffff;
      uStack_128 = 0xffffffffffffffff;
      uStack_110 = 0xffffffff7f800000;
      uStack_108 = 0xffffffffffffffff;
      local_2e0 = *(uint **)(param_3 + 0xac);
      uStack_2d0 = 0x7cf0bdc2;
      uStack_2cc = 0x7cf0bdc2;
      local_13c = 0xe4;
      local_454 = (uint **)&local_140;
      local_450 = (uint **)0x0;
      local_458 = &local_340;
      local_460 = &local_340;
      local_45c = (uint **)0x155;
      local_468 = 1;
      local_464 = (uint **)0x101;
      local_11c = 0xe4;
      local_2dc = 0xe4;
      uStack_2c8 = 0x7cf0bdc2;
      uStack_2c4 = 0x7cf0bdc2;
      local_470 = local_424;
      iStack_46c = param_4;
      local_120 = local_140;
      FUN_1010b8f0(&local_470,0x24);
      local_454 = (uint **)&local_120;
      local_450 = (uint **)0x0;
      local_458 = &local_340;
      local_460 = &local_340;
      local_470 = puVar10;
      local_45c = (uint **)0x100;
      local_468 = 0x20;
      local_464 = (uint **)0x101;
      iStack_46c = param_4;
      FUN_1010b8f0(&local_470,0x24);
      local_464 = (uint **)(*(uint *)(param_3 + 0x3e0) | 0x37);
      local_44c = &local_340;
      uStack_448 = 0;
      local_454 = &local_2e0;
      local_450 = (uint **)0x155;
      local_458 = &local_340;
      local_460 = local_42c;
      local_45c = (uint **)0x100;
      local_470 = local_430;
      iStack_46c = param_3;
      local_468 = param_4;
      param_1 = (uint *)FUN_1008a080(&local_470,0x2c);
      break;
    case 7:
      local_470 = (uint *)CONCAT31(local_470._1_3_,1);
      param_2 = (uint *)FUN_10087a48(param_1,puVar10,0xf0000,1,0,param_3,param_7,1);
      puVar10 = local_424;
      local_320 = (uint *)FUN_1010a3b8(local_424,4,0);
      local_31c = 2;
      local_464 = &local_320;
      local_468 = 0x44;
      uStack_308 = 0xffffffffffffffff;
      local_310 = 0xffffffffffffffff;
      local_45c = (uint **)0x0;
      local_470 = puVar10;
      iStack_46c = param_4;
      local_460 = ppuVar1;
      FUN_1010b8f0(&local_470,0x18);
      local_100 = *(undefined4 *)(param_3 + 0xa8);
      local_470 = puVar10;
      uStack_2b0 = 0x7cf0bdc2;
      uStack_2ac = 0x7cf0bdc2;
      uStack_f0 = 0xffffffff7f800000;
      uStack_e8 = 0xffffffffffffffff;
      local_2c0 = *(uint **)(param_3 + 0xac);
      local_fc = 0xe4;
      local_2bc = 0xe4;
      uStack_2a8 = 0x7cf0bdc2;
      uStack_2a4 = 0x7cf0bdc2;
      local_454 = (uint **)&local_100;
      local_450 = (uint **)0x0;
      local_458 = &local_320;
      local_460 = &local_320;
      local_45c = (uint **)0x155;
      local_464 = (uint **)0x101;
      local_468 = 0x20;
      iStack_46c = param_4;
      FUN_1010b8f0(&local_470,0x24);
      local_464 = (uint **)(*(uint *)(param_3 + 0x3e0) | 0x37);
      local_44c = &local_320;
      uStack_448 = 0;
      local_454 = &local_2c0;
      local_450 = (uint **)0x155;
      local_458 = &local_320;
      local_45c = (uint **)0x100;
      local_460 = local_42c;
      local_470 = local_430;
      iStack_46c = param_3;
      local_468 = param_4;
      param_1 = (uint *)FUN_1008a080(&local_470,0x2c);
      break;
    case 8:
      local_470 = (uint *)((uint)local_470._1_3_ << 8);
      param_2 = (uint *)FUN_10087a48(param_1,puVar10,0xf0000,2,0,param_3,param_7,0);
      local_454 = (uint **)((*(byte *)(param_3 + 0x364) >> 4 & 3) << 6 |
                            *(byte *)(param_3 + 0x364) & 0x3f | 0x100);
      local_45c = (uint **)((*(byte *)(param_3 + 0x334) >> 4 & 3) << 6 |
                            *(byte *)(param_3 + 0x334) & 0x3f | 0x100);
      local_464 = (uint **)(*(uint *)(param_3 + 0x3e0) | 0x10);
      local_450 = local_428;
      local_44c = (uint **)0x0;
      local_460 = local_42c;
      local_470 = local_430;
      iStack_46c = param_3;
      local_468 = param_4;
      local_458 = ppuVar1;
      param_1 = (uint *)FUN_1008a080(&local_470,0x28);
      break;
    case 9:
      local_470 = (uint *)((uint)local_470._1_3_ << 8);
      param_2 = (uint *)FUN_10087a48(param_1,puVar10,0xf0000,2,0,param_3,param_7,0);
      local_464 = (uint **)(*(uint *)(param_3 + 0x3e0) | 0x11);
      local_458 = local_428;
      local_454 = (uint **)0x0;
      local_460 = local_42c;
      local_470 = local_430;
      iStack_46c = param_3;
      local_468 = param_4;
      local_45c = ppuVar1;
      param_1 = (uint *)FUN_1008a080(&local_470,0x20);
      break;
    case 10:
      local_470 = (uint *)((uint)local_470._1_3_ << 8);
      param_2 = (uint *)FUN_10087a48(param_1,puVar10,0xf0000,2,0,param_3,param_7,0);
      local_464 = (uint **)(*(uint *)(param_3 + 0x3e0) | 0x33);
      local_458 = local_428;
      local_454 = (uint **)0x0;
      local_460 = local_42c;
      local_470 = local_430;
      iStack_46c = param_3;
      local_468 = param_4;
      local_45c = ppuVar1;
      param_1 = (uint *)FUN_1008a080(&local_470,0x20);
      break;
    case 0xb:
      local_470 = (uint *)((uint)local_470._1_3_ << 8);
      param_2 = (uint *)FUN_10087a48(param_1,puVar10,0xf0000,2,0,param_3,param_7,0);
      local_464 = (uint **)(*(uint *)(param_3 + 0x3e0) | 0x34);
      local_458 = local_428;
      local_454 = (uint **)0x0;
      local_460 = local_42c;
      local_470 = local_430;
      iStack_46c = param_3;
      local_468 = param_4;
      local_45c = ppuVar1;
      param_1 = (uint *)FUN_1008a080(&local_470,0x20);
      break;
    case 0xc:
    case 0xd:
      local_470 = (uint *)((uint)local_470._1_3_ << 8);
      param_2 = (uint *)FUN_10087a48(param_1,puVar10,0xf0000,2,0,param_3,param_7,0);
      puVar10 = local_424;
      uVar9 = *(undefined1 *)(param_3 + 0x284);
      local_e0 = (uint *)FUN_1010a3b8(local_424,4,0);
      local_2a0 = *(uint **)(param_3 + 0xac);
      uStack_c8 = 0xffffffffffffffff;
      local_d0 = 0xffffffffffffffff;
      local_458 = (uint **)0x0;
      local_29c = 0xe4;
      local_468 = 0x1d;
      if (uVar8 != 0xd) {
        local_468 = 0x31;
      }
      uStack_290 = 0x3f800000;
      uStack_28c = 0x3f800000;
      local_470 = puVar10;
      local_45c = local_428;
      local_464 = &local_e0;
      uStack_288 = 0x3f800000;
      uStack_284 = 0x3f800000;
      iStack_46c = param_4;
      local_460 = ppuVar1;
      local_dc = uVar9;
      FUN_1010b8f0(&local_470,0x1c);
      uVar8 = FUN_1010c098(0xe4,*(undefined1 *)(param_3 + 0x284));
      local_470 = puVar10;
      local_460 = (uint **)(uVar8 & 0xff | 0x100);
      local_458 = &local_2a0;
      local_454 = (uint **)0x0;
      local_45c = &local_e0;
      local_464 = local_42c;
      local_468 = 1;
      iStack_46c = param_4;
      param_1 = (uint *)FUN_1010b8f0(&local_470,0x20);
      break;
    case 0xe:
      local_470 = (uint *)((uint)local_470._1_3_ << 8);
      param_2 = (uint *)FUN_10087a48(param_1,puVar10,0xf0000,1,0,param_3,param_7,
                                     *(char *)(*(int *)(param_3 + 0x10) + 0x4854) == '\x01');
      local_458 = (uint **)0x0;
      local_464 = (uint **)(*(uint *)(param_3 + 0x3e0) | 0x19);
      local_460 = local_42c;
      local_470 = local_430;
      iStack_46c = param_3;
      local_468 = param_4;
      local_45c = ppuVar1;
      param_1 = (uint *)FUN_1008a080(&local_470,0x1c);
      break;
    case 0xf:
      local_470 = (uint *)CONCAT31(local_470._1_3_,1);
      param_2 = (uint *)FUN_10087a48(param_1,puVar10,0xf0000,1,0,param_3,param_7,1);
      puVar10 = local_424;
      local_300 = (uint *)FUN_1010a3b8(local_424,4,0);
      local_2fc = 2;
      local_464 = &local_300;
      local_468 = 0x2f;
      uStack_2e8 = 0xffffffffffffffff;
      local_2f0 = 0xffffffffffffffff;
      local_45c = (uint **)0x0;
      local_470 = puVar10;
      iStack_46c = param_4;
      local_460 = ppuVar1;
      FUN_1010b8f0(&local_470,0x18);
      local_c0 = *(undefined4 *)(param_3 + 0xa8);
      local_470 = puVar10;
      uStack_270 = 0xfcf0bdc2;
      uStack_26c = 0xfcf0bdc2;
      uStack_b0 = 0xffffffffff800000;
      uStack_a8 = 0xffffffffffffffff;
      local_280 = *(uint **)(param_3 + 0xac);
      local_bc = 0xe4;
      local_27c = 0xe4;
      uStack_268 = 0xfcf0bdc2;
      uStack_264 = 0xfcf0bdc2;
      local_454 = (uint **)&local_c0;
      local_450 = (uint **)0x0;
      local_458 = &local_300;
      local_460 = &local_300;
      local_45c = (uint **)0x155;
      local_464 = (uint **)0x101;
      local_468 = 0x20;
      iStack_46c = param_4;
      FUN_1010b8f0(&local_470,0x24);
      local_464 = (uint **)(*(uint *)(param_3 + 0x3e0) | 0x37);
      local_44c = &local_300;
      uStack_448 = 0;
      local_454 = &local_280;
      local_450 = (uint **)0x155;
      local_458 = &local_300;
      local_45c = (uint **)0x100;
      local_460 = local_42c;
      local_470 = local_430;
      iStack_46c = param_3;
      local_468 = param_4;
      param_1 = (uint *)FUN_1008a080(&local_470,0x2c);
      break;
    case 0x10:
      local_470 = (uint *)((uint)local_470._1_3_ << 8);
      param_2 = (uint *)FUN_10087a48(param_1,puVar10,0xf0000,1,0,param_3,param_7,0);
      puVar10 = local_424;
      local_360 = (uint *)FUN_1010a3b8(local_424,4,1);
      uVar12 = 0xffffffffffffffff;
      local_35c = 0xf;
      uStack_348 = 0xffffffffffffffff;
      local_350 = 0xffffffffffffffff;
      local_3b0 = FUN_1010a3b8(puVar10,extraout_x1 & 0xffffffff,0);
      local_3ac = 3;
      uStack_1c0 = *(undefined4 *)(param_3 + 0xac);
      local_200 = *(undefined4 *)(param_3 + 0xa8);
      uStack_150 = 0;
      uStack_148 = 0;
      local_1f0 = 0x42fffe01;
      uStack_1ec = 0xffffffffffffffff;
      uStack_1cc = 0xffffffffffffffff;
      local_1d0 = 0xc2fffe01;
      uStack_1e4 = 0xffffffff;
      uStack_1c4 = 0xffffffff;
      local_464 = &local_360;
      local_468 = 0x36;
      local_15c = 0xe4;
      local_1fc = 0xe4;
      local_1dc = 0xe4;
      local_1bc = 0xe4;
      local_1b0 = 0;
      uStack_1a8 = 0x3f800000;
      uStack_1a4 = 0x3f800000;
      local_45c = (uint **)0x0;
      local_470 = puVar10;
      iStack_46c = param_4;
      local_460 = ppuVar1;
      uStack_398 = uVar12;
      uStack_1e0 = local_200;
      local_160 = uStack_1c0;
      FUN_1010b8f0(&local_470,0x18);
      local_458 = (uint **)&local_160;
      local_454 = (uint **)0x0;
      local_45c = &local_360;
      local_460 = (uint **)0x1e4;
      local_464 = (uint **)&local_3b0;
      local_468 = 0x1d;
      local_470 = puVar10;
      iStack_46c = param_4;
      FUN_1010b8f0(&local_470,0x20);
      local_454 = (uint **)&local_160;
      local_450 = (uint **)0x0;
      local_458 = &local_360;
      local_45c = (uint **)0x140;
      local_460 = (uint **)&local_3b0;
      local_464 = (uint **)0x10c;
      local_468 = 0x39;
      local_470 = puVar10;
      iStack_46c = param_4;
      FUN_1010b8f0(&local_470,0x24);
      local_454 = (uint **)&local_3b0;
      local_470 = puVar10;
      local_450 = (uint **)0x0;
      local_458 = (uint **)0x1fe;
      local_45c = (uint **)&local_3b0;
      local_460 = (uint **)0x154;
      local_464 = (uint **)&local_3b0;
      local_468 = 1;
      iStack_46c = param_4;
      FUN_1010b8f0(&local_470,0x24);
      local_454 = (uint **)&local_200;
      local_470 = puVar10;
      local_450 = (uint **)0x0;
      local_458 = &local_360;
      local_460 = (uint **)&local_3b0;
      local_45c = (uint **)0x1ff;
      local_468 = 0x33;
      local_464 = (uint **)0x108;
      iStack_46c = param_4;
      FUN_1010b8f0(&local_470,0x24);
      local_454 = (uint **)&uStack_1e0;
      local_470 = puVar10;
      local_450 = (uint **)0x0;
      local_458 = (uint **)&local_3b0;
      local_460 = (uint **)&local_3b0;
      local_45c = (uint **)0x1ff;
      local_468 = 0x34;
      local_464 = (uint **)0x108;
      iStack_46c = param_4;
      FUN_1010b8f0(&local_470,0x24);
      local_458 = &local_360;
      local_470 = puVar10;
      local_454 = (uint **)0x0;
      local_45c = (uint **)0x155;
      local_460 = (uint **)&local_3b0;
      local_468 = 0x2f;
      local_464 = (uint **)0x104;
      iStack_46c = param_4;
      FUN_1010b8f0(&local_470,0x20);
      local_450 = (uint **)&local_3b0;
      local_470 = puVar10;
      local_44c = (uint **)0x0;
      local_458 = (uint **)&local_3b0;
      local_454 = (uint **)0x1ff;
      local_460 = (uint **)&local_3b0;
      local_45c = (uint **)0x1aa;
      local_468 = 0x38;
      local_464 = (uint **)0x104;
      iStack_46c = param_4;
      FUN_1010b8f0(&local_470,0x28);
      local_458 = (uint **)&local_3b0;
      local_454 = (uint **)0x0;
      local_460 = (uint **)&local_3b0;
      local_45c = (uint **)0x1aa;
      local_468 = 0x19;
      local_464 = (uint **)0x104;
      local_470 = puVar10;
      iStack_46c = param_4;
      FUN_1010b8f0(&local_470,0x20);
      local_45c = (uint **)&uStack_1c0;
      local_470 = puVar10;
      local_458 = (uint **)0x0;
      local_460 = &local_360;
      local_468 = 0x36;
      local_464 = (uint **)0x10c;
      iStack_46c = param_4;
      FUN_1010b8f0(&local_470,0x1c);
      local_450 = (uint **)&local_3b0;
      local_470 = puVar10;
      local_44c = (uint **)0x0;
      local_458 = (uint **)&local_3b0;
      local_454 = (uint **)0x1aa;
      local_45c = (uint **)0x155;
      local_460 = &local_360;
      local_468 = 1;
      local_464 = (uint **)0x102;
      iStack_46c = param_4;
      FUN_1010b8f0(&local_470,0x28);
      local_450 = &local_360;
      local_470 = puVar10;
      local_44c = (uint **)0x0;
      local_454 = (uint **)0x154;
      local_458 = (uint **)&local_3b0;
      local_45c = (uint **)0x100;
      local_460 = &local_360;
      local_468 = 1;
      local_464 = (uint **)0x103;
      iStack_46c = param_4;
      FUN_1010b8f0(&local_470,0x28);
      local_464 = (uint **)(*(uint *)(param_3 + 0x3e0) | 0x36);
      local_458 = &local_360;
      local_454 = (uint **)0x0;
      local_45c = (uint **)0x1d3;
      local_460 = local_42c;
      local_470 = local_430;
      iStack_46c = param_3;
      local_468 = param_4;
      FUN_1008a080(&local_470,0x20);
      param_1 = (uint *)FUN_1010a478(puVar10,local_360);
      break;
    case 0x11:
      local_470 = (uint *)((uint)local_470._1_3_ << 8);
      param_2 = (uint *)FUN_10087a48(param_1,puVar10,0xf0000,2,0,param_3,param_7,0);
      puVar11 = *local_42c;
      if (((((uint)puVar11 >> 0x1e & 1) == 0) && (puVar11 != *ppuVar1)) && (puVar11 != *local_368))
      {
        local_260 = *(undefined8 *)local_42c;
        uStack_248 = *(undefined8 *)(local_42c + 6);
        uStack_250 = *(undefined8 *)(local_42c + 4);
        bVar6 = false;
        uStack_258 = *(undefined8 *)(local_42c + 2);
        param_1 = param_2;
      }
      else {
        bVar6 = true;
        local_220 = (uint *)FUN_1010a3b8(local_424,4,0);
        uStack_250 = 0xffffffffffffffff;
        uStack_248 = 0xffffffffffffffff;
        uStack_21c = CONCAT31(uStack_21c._1_3_,0xe4);
        local_260 = CONCAT44(uStack_21c,local_220);
        uStack_258 = uStack_218;
        param_1 = local_220;
      }
      if ((*puVar10 >> 0x10 & 1) != 0) {
        local_410 = *(uint **)(param_3 + 0xa8);
        local_400 = 0x3f800000;
        local_40c = 0xe4;
        uStack_3fc = 0xffffffff;
        uStack_3f8 = 0xffffffff;
        uStack_3f4 = 0xffffffff;
        local_45c = &local_410;
        local_458 = (uint **)0x0;
        local_460 = (uint **)&local_260;
        local_464 = (uint **)0x101;
        local_468 = 0x36;
        local_470 = local_424;
        iStack_46c = param_4;
        param_1 = (uint *)FUN_1010b8f0(&local_470,0x1c);
      }
      if ((*puVar10 >> 0x11 & 1) != 0) {
        if (bVar6) {
          uVar8 = 0;
        }
        else {
          uVar8 = *(uint *)(param_3 + 0x3e0);
        }
        uVar4 = *(byte *)(param_3 + 0x364) >> 2 & 3;
        uVar5 = *(byte *)(param_3 + 0x334) >> 2 & 3;
        local_450 = (uint **)(uVar4 | (uVar4 | (uVar4 | (uVar4 | 4) << 2) << 2) << 2);
        local_458 = (uint **)(uVar5 | (uVar5 | (uVar5 | (uVar5 | 4) << 2) << 2) << 2);
        local_464 = (uint **)(uVar8 | 0x38);
        local_44c = local_428;
        uStack_448 = 0;
        local_45c = (uint **)&local_260;
        local_460 = (uint **)0x102;
        local_470 = local_430;
        iStack_46c = param_3;
        local_468 = param_4;
        local_454 = ppuVar1;
        param_1 = (uint *)FUN_1008a080(&local_470,0x2c);
      }
      if ((*puVar10 >> 0x12 & 1) != 0) {
        if (bVar6) {
          uVar8 = 0;
        }
        else {
          uVar8 = *(uint *)(param_3 + 0x3e0);
        }
        local_450 = (uint **)0x0;
        uVar4 = *(byte *)(param_3 + 0x334) >> 4 & 3;
        local_458 = (uint **)(uVar4 | (uVar4 | (uVar4 | (uVar4 | 4) << 2) << 2) << 2);
        local_464 = (uint **)(uVar8 | 0x36);
        local_45c = (uint **)&local_260;
        local_460 = (uint **)0x104;
        local_470 = local_430;
        iStack_46c = param_3;
        local_468 = param_4;
        local_454 = ppuVar1;
        param_1 = (uint *)FUN_1008a080(&local_470,0x24);
      }
      if ((*puVar10 >> 0x13 & 1) != 0) {
        if (bVar6) {
          uVar8 = 0;
        }
        else {
          uVar8 = *(uint *)(param_3 + 0x3e0);
        }
        uVar4 = (uint)(*(byte *)(param_3 + 0x364) >> 6);
        local_458 = (uint **)(uVar4 | (uVar4 | (uVar4 | (uVar4 | 4) << 2) << 2) << 2);
        local_464 = (uint **)(uVar8 | 0x36);
        local_454 = local_428;
        local_450 = (uint **)0x0;
        local_45c = (uint **)&local_260;
        local_460 = (uint **)0x108;
        local_470 = local_430;
        iStack_46c = param_3;
        local_468 = param_4;
        param_1 = (uint *)FUN_1008a080(&local_470,0x24);
      }
      if (bVar6) {
        local_464 = (uint **)(*(uint *)(param_3 + 0x3e0) | 0x36);
        local_45c = (uint **)&local_260;
        local_458 = (uint **)0x0;
        local_460 = local_420;
        local_470 = local_430;
        iStack_46c = param_3;
        local_468 = param_4;
        param_1 = (uint *)FUN_1008a080(&local_470,0x1c);
      }
      break;
    case 0x13:
      local_470 = (uint *)((uint)local_470._1_3_ << 8);
      param_2 = (uint *)FUN_10087a48(param_1,puVar10,0xf0000,1,0,param_3,param_7,0);
      local_458 = (uint **)0x0;
      local_464 = (uint **)(*(uint *)(param_3 + 0x3e0) | 0x1a);
      local_460 = local_42c;
      local_470 = local_430;
      iStack_46c = param_3;
      local_468 = param_4;
      local_45c = ppuVar1;
      param_1 = (uint *)FUN_1008a080(&local_470,0x1c);
      break;
    case 0x14:
    case 0x15:
      if ((*puVar10 >> 0x10 & 1) != 0) {
        local_470 = (uint *)((uint)local_470._1_3_ << 8);
        param_2 = (uint *)FUN_10087a48(param_1,puVar10,0x10000,2,0,param_3,param_7,0);
        local_464 = (uint **)(*(uint *)(param_3 + 0x3e0) | 0x11);
        local_454 = local_428;
        local_450 = (uint **)0x0;
        local_45c = local_42c;
        local_460 = (uint **)0x101;
        local_470 = local_430;
        iStack_46c = param_3;
        local_468 = param_4;
        local_458 = ppuVar1;
        param_1 = (uint *)FUN_1008a080(&local_470,0x24);
      }
      puVar11 = (uint *)(param_3 + 0x3e0);
      if ((*puVar10 >> 0x11 & 1) != 0) {
        local_470 = (uint *)((uint)local_470 & 0xffffff00);
        param_2 = (uint *)FUN_10087a48(param_1,puVar10,0x20000,2,1,param_3,param_7,0);
        local_464 = (uint **)(*puVar11 | 0x11);
        local_454 = local_428;
        local_450 = (uint **)0x0;
        local_45c = local_420;
        local_460 = (uint **)0x102;
        local_470 = local_430;
        iStack_46c = param_3;
        local_468 = param_4;
        local_458 = ppuVar1;
        param_1 = (uint *)FUN_1008a080(&local_470,0x24);
      }
      if ((*puVar10 >> 0x12 & 1) != 0) {
        local_470 = (uint *)((uint)local_470 & 0xffffff00);
        param_2 = (uint *)FUN_10087a48(param_1,puVar10,0x40000,2,2,param_3,param_7,0);
        local_464 = (uint **)(*puVar11 | 0x11);
        local_454 = local_428;
        local_450 = (uint **)0x0;
        local_45c = local_42c;
        local_460 = (uint **)0x104;
        local_470 = local_430;
        iStack_46c = param_3;
        local_468 = param_4;
        local_458 = ppuVar1;
        param_1 = (uint *)FUN_1008a080(&local_470,0x24);
      }
      if (((*puVar10 >> 0x13 & 1) != 0) && (local_3f0 == 0x14)) {
        local_470 = (uint *)((uint)local_470 & 0xffffff00);
        param_2 = (uint *)FUN_10087a48(param_1,puVar10,0x80000,2,3,param_3,param_7,0);
        local_464 = (uint **)(*puVar11 | 0x11);
        local_454 = local_428;
        local_450 = (uint **)0x0;
        local_45c = local_42c;
        local_460 = (uint **)0x108;
        local_470 = local_430;
        iStack_46c = param_3;
        local_468 = param_4;
        local_458 = ppuVar1;
        param_1 = (uint *)FUN_1008a080(&local_470,0x24);
      }
      break;
    case 0x16:
    case 0x17:
    case 0x18:
      if ((*puVar10 >> 0x10 & 1) != 0) {
        local_470 = (uint *)((uint)local_470._1_3_ << 8);
        param_2 = (uint *)FUN_10087a48(param_1,puVar10,0x10000,2,0,param_3,param_7,0);
        local_450 = (uint **)((*(byte *)(param_3 + 0x364) >> 4 & 3) << 6 |
                              *(byte *)(param_3 + 0x364) & 0x3f | 0x100);
        local_458 = (uint **)((*(byte *)(param_3 + 0x334) >> 4 & 3) << 6 |
                              *(byte *)(param_3 + 0x334) & 0x3f | 0x100);
        local_464 = (uint **)(*(uint *)(param_3 + 0x3e0) | 0x10);
        local_44c = local_428;
        uStack_448 = 0;
        local_45c = local_42c;
        local_460 = (uint **)0x101;
        local_470 = local_430;
        iStack_46c = param_3;
        local_468 = param_4;
        local_454 = ppuVar1;
        param_1 = (uint *)FUN_1008a080(&local_470,0x2c);
      }
      puVar11 = (uint *)(param_3 + 0x3e0);
      pbVar2 = (byte *)(param_3 + 0x364);
      pbVar3 = (byte *)(param_3 + 0x334);
      local_3c0 = puVar11;
      if ((*puVar10 >> 0x11 & 1) != 0) {
        local_470 = (uint *)((uint)local_470 & 0xffffff00);
        param_2 = (uint *)FUN_10087a48(param_1,puVar10,0x20000,2,1,param_3,param_7,0);
        local_450 = (uint **)((*pbVar2 >> 4 & 3) << 6 | *pbVar2 & 0x3f | 0x100);
        local_458 = (uint **)((*pbVar3 >> 4 & 3) << 6 | *pbVar3 & 0x3f | 0x100);
        local_464 = (uint **)(*puVar11 | 0x10);
        local_44c = local_428;
        uStack_448 = 0;
        local_45c = local_420;
        local_460 = (uint **)0x102;
        local_470 = local_430;
        iStack_46c = param_3;
        local_468 = param_4;
        local_454 = ppuVar1;
        param_1 = (uint *)FUN_1008a080(&local_470,0x2c);
      }
      if (((*puVar10 >> 0x12 & 1) != 0) && (local_3f0 - 0x16 < 2)) {
        local_470 = (uint *)((uint)local_470 & 0xffffff00);
        param_2 = (uint *)FUN_10087a48(param_1,puVar10,0x40000,2,2,param_3,param_7,0);
        local_450 = (uint **)((*pbVar2 >> 4 & 3) << 6 | *pbVar2 & 0x3f | 0x100);
        local_458 = (uint **)((*pbVar3 >> 4 & 3) << 6 | *pbVar3 & 0x3f | 0x100);
        local_464 = (uint **)(*local_3c0 | 0x10);
        local_44c = local_428;
        uStack_448 = 0;
        local_45c = local_42c;
        local_460 = (uint **)0x104;
        local_470 = local_430;
        iStack_46c = param_3;
        local_468 = param_4;
        local_454 = ppuVar1;
        param_1 = (uint *)FUN_1008a080(&local_470,0x2c);
      }
      if (((*puVar10 >> 0x13 & 1) != 0) && (local_3f0 == 0x16)) {
        local_470 = (uint *)((uint)local_470 & 0xffffff00);
        param_2 = (uint *)FUN_10087a48(param_1,puVar10,0x80000,2,3,param_3,param_7,0);
        local_450 = (uint **)((*pbVar2 >> 4 & 3) << 6 | *pbVar2 & 0x3f | 0x100);
        local_458 = (uint **)((*pbVar3 >> 4 & 3) << 6 | *pbVar3 & 0x3f | 0x100);
        local_464 = (uint **)(*local_3c0 | 0x10);
        local_44c = local_428;
        uStack_448 = 0;
        local_45c = local_42c;
        local_460 = (uint **)0x108;
        local_470 = local_430;
        iStack_46c = param_3;
        local_468 = param_4;
        local_454 = ppuVar1;
        param_1 = (uint *)FUN_1008a080(&local_470,0x2c);
      }
      break;
    default:
      if (uVar8 == 0x4e) {
        uVar4 = *puVar10;
        local_470 = (uint *)((uint)local_470._1_3_ << 8);
        param_2 = (uint *)FUN_10087a48(param_1,puVar10,0xf0000,1,0,param_3,param_7,
                                       *(char *)(*(int *)(param_3 + 0x10) + 0x4854) == '\x01');
        puVar10 = local_424;
        local_3e0 = (uint *)0x0;
        local_3dc = 0;
        uStack_3c8 = 0xffffffffffffffff;
        local_3d0 = 0xffffffffffffffff;
        uVar8 = uVar4 & 0x80000;
        if ((uVar4 & 0x50000) == 0) {
          param_1 = param_2;
          if (uVar8 != 0) {
            local_410 = *(uint **)(param_3 + 0xa8);
            local_400 = 0x3f800000;
            local_40c = 0xe4;
            uStack_3fc = 0xffffffff;
            uStack_3f8 = 0xffffffff;
            uStack_3f4 = 0xffffffff;
            local_45c = &local_410;
            local_458 = (uint **)0x0;
            local_460 = local_42c;
            local_464 = (uint **)0x108;
            local_468 = 0x36;
            local_470 = local_424;
            iStack_46c = param_4;
            param_1 = (uint *)FUN_1010b8f0(&local_470,0x1c);
          }
        }
        else {
          local_3e0 = (uint *)FUN_1010a3b8(local_424,4,0);
          local_3dc = 0xf;
          local_3d0 = 0xffffffffffffffff;
          uStack_3c8 = 0xffffffffffffffff;
          if (uVar8 == 0) {
            local_464 = &local_3e0;
            local_45c = (uint **)0x0;
            local_468 = 0x36;
            local_470 = puVar10;
            iStack_46c = param_4;
            local_460 = ppuVar1;
            FUN_1010b8f0(&local_470,0x18);
          }
          else if (((uint)*ppuVar1 & 0x88000000) == 0) {
            local_470 = puVar10;
            local_410 = *(uint **)(param_3 + 0xac);
            local_40c = 0xe4;
            local_400 = 0xffffffff;
            uStack_3fc = 0xffffffff;
            uStack_3f8 = 0xffffffff;
            uStack_3f4 = 0;
            local_45c = &local_410;
            local_458 = (uint **)0x0;
            local_464 = &local_3e0;
            local_468 = 1;
            iStack_46c = param_4;
            local_460 = ppuVar1;
            FUN_1010b8f0(&local_470,0x1c);
          }
          else {
            local_400 = 0;
            local_410 = *(uint **)(param_3 + 0xa8);
            uStack_3fc = 0xffffffff;
            uStack_3f8 = 0xffffffff;
            local_458 = (uint **)0x0;
            local_470 = puVar10;
            local_40c = 0xe4;
            uStack_3f4 = 0xffffffff;
            local_460 = &local_3e0;
            local_468 = 0x36;
            local_464 = (uint **)0x107;
            iStack_46c = param_4;
            local_45c = ppuVar1;
            FUN_1010b8f0(&local_470,0x1c);
            local_45c = &local_410;
            local_458 = (uint **)0x0;
            local_460 = &local_3e0;
            local_468 = 0x36;
            local_464 = (uint **)0x108;
            local_470 = puVar10;
            iStack_46c = param_4;
            FUN_1010b8f0(&local_470,0x1c);
          }
          if ((uVar4 >> 0x10 & 1) != 0) {
            local_458 = &local_3e0;
            local_454 = (uint **)0x0;
            local_45c = (uint **)0x100;
            local_460 = &local_3e0;
            local_464 = (uint **)0x101;
            local_468 = 0x41;
            local_470 = local_424;
            iStack_46c = param_4;
            FUN_1010b8f0(&local_470,0x20);
          }
          local_460 = (uint **)(*(byte *)(param_3 + 0x284) & 0xd | 0x100);
          local_464 = (uint **)(*(uint *)(param_3 + 0x3e0) | 0x19);
          local_454 = &local_3e0;
          local_450 = (uint **)0x0;
          local_458 = (uint **)0x1e4;
          local_45c = local_42c;
          local_470 = local_430;
          iStack_46c = param_3;
          local_468 = param_4;
          param_1 = (uint *)FUN_1008a080(&local_470,0x24);
        }
        if ((uVar4 >> 0x11 & 1) != 0) {
          if (local_3e0 == (uint *)0x0) {
            local_3e0 = (uint *)FUN_1010a3b8(local_424,4,0);
            local_3dc = 0xf;
            local_3d0 = 0xffffffffffffffff;
            uStack_3c8 = 0xffffffffffffffff;
          }
          puVar10 = local_424;
          local_410 = *(uint **)(param_3 + 0xac);
          local_40c = 0xe4;
          uStack_21c = CONCAT31(uStack_21c._1_3_,0xe4);
          uStack_3f8 = 0x7fffffff;
          uStack_3f4 = 0x7fffffff;
          local_400 = 0x7fffffff;
          uStack_3fc = 0x7fffffff;
          local_458 = &local_410;
          local_454 = (uint **)0x0;
          local_460 = &local_3e0;
          local_468 = 1;
          local_464 = (uint **)0x102;
          local_470 = local_424;
          uStack_208 = 0x7f8000007f800000;
          local_210 = 0x7f8000007f800000;
          iStack_46c = param_4;
          local_45c = ppuVar1;
          local_220 = local_410;
          FUN_1010b8f0(&local_470,0x20);
          local_454 = &local_220;
          local_450 = (uint **)0x0;
          local_458 = &local_3e0;
          local_460 = &local_3e0;
          local_470 = puVar10;
          local_45c = (uint **)0x155;
          local_468 = 0x27;
          local_464 = (uint **)0x102;
          iStack_46c = param_4;
          FUN_1010b8f0(&local_470,0x24);
          local_454 = &local_3e0;
          local_450 = (uint **)0x0;
          local_458 = (uint **)0x155;
          local_460 = &local_3e0;
          local_468 = 1;
          local_464 = (uint **)0x102;
          local_470 = puVar10;
          iStack_46c = param_4;
          local_45c = ppuVar1;
          FUN_1010b8f0(&local_470,0x24);
          local_458 = &local_3e0;
          local_454 = (uint **)0x0;
          local_470 = puVar10;
          local_460 = local_42c;
          local_45c = (uint **)0x155;
          local_468 = 0x1a;
          local_464 = (uint **)0x102;
          iStack_46c = param_4;
          param_1 = (uint *)FUN_1010b8f0(&local_470,0x20);
        }
      }
      else if (uVar8 == 0x4f) {
        local_470 = (uint *)CONCAT31(local_470._1_3_,1);
        param_2 = (uint *)FUN_10087a48(param_1,puVar10,0xf0000,1,0,param_3,param_7,1);
        puVar10 = local_424;
        local_390 = (uint *)FUN_1010a3b8(local_424,4,0);
        local_38c = 0xf;
        local_1a0 = *(undefined4 *)(param_3 + 0xa8);
        local_184 = 0xffffffff;
        uStack_378 = 0xffffffffffffffff;
        local_380 = 0xffffffffffffffff;
        uStack_90 = 0xffffffff00000017;
        uStack_88 = 0xffffffffffffffff;
        local_240 = *(uint **)(param_3 + 0xac);
        local_170 = 0x7fffff00000000;
        local_168 = 0xffffff00;
        uStack_70 = 0xffffffff3f800000;
        uStack_68 = 0xffffffffffffffff;
        uStack_50 = 0xffffffffffffff81;
        uStack_48 = 0xffffffffffffffff;
        local_464 = &local_390;
        local_19c = 0xe4;
        local_468 = 0x36;
        local_190 = 0;
        uStack_18c = 0xffffffffffffffff;
        local_9c = 0xe4;
        local_17c = 0xe4;
        local_164 = 0x3f800000;
        local_7c = 0xe4;
        local_5c = 0xe4;
        local_23c = 0xe4;
        uStack_230 = 0xff7fffff;
        uStack_22c = 0x3f800000;
        uStack_228 = 0xff7fffff;
        uStack_224 = 0x3f800000;
        local_45c = (uint **)0x0;
        local_470 = puVar10;
        iStack_46c = param_4;
        local_460 = ppuVar1;
        local_180 = local_240;
        local_a0 = local_1a0;
        local_80 = local_1a0;
        local_60 = local_1a0;
        FUN_1010b8f0(&local_470,0x18);
        local_454 = (uint **)&local_1a0;
        local_450 = (uint **)0x0;
        local_458 = &local_390;
        local_45c = (uint **)0x1ff;
        local_460 = &local_390;
        local_464 = (uint **)0x108;
        local_468 = 0x39;
        local_470 = puVar10;
        iStack_46c = param_4;
        FUN_1010b8f0(&local_470,0x24);
        local_454 = (uint **)&local_a0;
        local_470 = puVar10;
        local_450 = (uint **)0x0;
        local_458 = &local_390;
        local_460 = &local_390;
        local_45c = (uint **)0x100;
        local_468 = 0x55;
        local_464 = (uint **)0x101;
        iStack_46c = param_4;
        FUN_1010b8f0(&local_470,0x24);
        local_458 = &local_390;
        local_470 = puVar10;
        local_454 = (uint **)0x0;
        local_45c = (uint **)0x1aa;
        local_460 = &local_390;
        local_464 = (uint **)0x104;
        local_468 = 0x2f;
        iStack_46c = param_4;
        FUN_1010b8f0(&local_470,0x20);
        local_454 = &local_180;
        local_470 = puVar10;
        local_450 = (uint **)0x0;
        local_458 = &local_390;
        local_460 = &local_390;
        local_45c = (uint **)0x1e4;
        local_464 = (uint **)0x10e;
        local_468 = 1;
        iStack_46c = param_4;
        FUN_1010b8f0(&local_470,0x24);
        local_454 = (uint **)&local_80;
        local_470 = puVar10;
        local_450 = (uint **)0x0;
        local_458 = &local_390;
        local_45c = (uint **)0x155;
        local_460 = &local_390;
        local_464 = (uint **)0x102;
        local_468 = 0x3c;
        iStack_46c = param_4;
        FUN_1010b8f0(&local_470,0x24);
        local_454 = (uint **)&local_60;
        local_470 = puVar10;
        local_450 = (uint **)0x0;
        local_458 = &local_390;
        local_460 = &local_390;
        local_45c = (uint **)0x100;
        local_468 = 0x1e;
        local_464 = (uint **)0x101;
        iStack_46c = param_4;
        FUN_1010b8f0(&local_470,0x24);
        local_458 = &local_390;
        local_470 = puVar10;
        local_454 = (uint **)0x0;
        local_460 = &local_390;
        local_45c = (uint **)0x100;
        local_468 = 0x2b;
        local_464 = (uint **)0x101;
        iStack_46c = param_4;
        FUN_1010b8f0(&local_470,0x20);
        local_464 = (uint **)(*(uint *)(param_3 + 0x3e0) | 0x37);
        local_44c = &local_240;
        uStack_448 = 0;
        local_450 = &local_390;
        local_458 = &local_390;
        local_454 = (uint **)0x1e4;
        local_45c = (uint **)0x1ff;
        local_460 = local_42c;
        local_470 = local_430;
        iStack_46c = param_3;
        local_468 = param_4;
        param_1 = (uint *)FUN_1008a080(&local_470,0x2c);
      }
      else if (uVar8 == 0x51) {
        param_2 = puVar11 + 6;
      }
      else if (uVar8 == 0xfffe) {
        param_2 = puVar11 + (*puVar11 >> 0x10) + 1;
      }
      else if (uVar8 == 0xffff) {
        return;
      }
    }
  } while( true );
}

