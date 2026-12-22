/*
 * FUN_18018ccb0 at 18018ccb0
 * undefined FUN_18018ccb0(void)
 * Address ranges: 18018ccb0-18018eb67
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18018ccb0(undefined8 param_1,uint *param_2,longlong param_3,undefined8 param_4)

{
  uint *puVar1;
  longlong lVar2;
  longlong lVar3;
  uint uVar4;
  undefined1 uVar5;
  bool bVar6;
  byte bVar7;
  int iVar8;
  uint *puVar9;
  uint *puVar10;
  undefined8 extraout_x1;
  uint uVar11;
  uint uVar12;
  undefined4 uVar13;
  uint *puVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  uint *local_470;
  uint *local_468;
  uint *local_460;
  uint *local_458;
  uint *local_450;
  uint *local_448;
  undefined8 local_440;
  char local_420 [8];
  uint *local_418;
  undefined8 local_410;
  uint *local_408;
  uint local_400;
  uint local_3f0;
  undefined1 local_3ec;
  undefined8 local_3e0;
  undefined8 uStack_3d8;
  uint local_3d0;
  undefined1 local_3cc;
  undefined8 local_3c0;
  undefined8 uStack_3b8;
  uint local_3b0;
  undefined1 local_3ac;
  undefined8 local_3a0;
  undefined8 uStack_398;
  uint local_390;
  undefined1 local_38c;
  undefined8 local_380;
  undefined8 uStack_378;
  uint local_370;
  undefined1 local_36c;
  undefined8 local_360;
  undefined8 uStack_358;
  uint local_350;
  undefined4 uStack_34c;
  undefined8 uStack_348;
  undefined8 local_340;
  undefined8 uStack_338;
  uint local_330;
  undefined1 local_32c;
  undefined8 local_320;
  undefined8 uStack_318;
  uint *local_310;
  uint local_300;
  undefined1 local_2fc;
  undefined8 local_2f0;
  undefined8 uStack_2e8;
  uint local_2e0;
  undefined1 local_2dc;
  undefined8 local_2d0;
  undefined8 uStack_2c8;
  undefined8 local_2c0;
  undefined8 uStack_2b8;
  undefined8 uStack_2b0;
  undefined8 uStack_2a8;
  undefined4 local_2a0;
  undefined1 local_29c;
  undefined8 local_290;
  undefined8 uStack_288;
  undefined4 local_280;
  undefined1 local_27c;
  undefined8 local_270;
  undefined8 uStack_268;
  undefined4 local_260;
  undefined1 local_25c;
  undefined8 local_250;
  undefined8 uStack_248;
  uint local_240;
  undefined1 local_23c;
  undefined8 local_230;
  undefined8 uStack_228;
  undefined4 local_220;
  undefined1 local_21c;
  undefined8 local_210;
  undefined8 uStack_208;
  undefined4 local_200;
  undefined1 local_1fc;
  undefined8 local_1f0;
  undefined8 uStack_1e8;
  undefined4 local_1e0;
  undefined1 local_1dc;
  undefined8 local_1d0;
  undefined8 uStack_1c8;
  undefined4 local_1c0;
  undefined1 local_1bc;
  undefined8 local_1b0;
  undefined8 uStack_1a8;
  uint local_1a0;
  undefined1 local_19c;
  undefined8 local_190;
  undefined8 uStack_188;
  undefined4 local_180;
  undefined1 local_17c;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined4 local_160;
  undefined1 local_15c;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined4 local_140;
  undefined1 local_13c;
  undefined8 local_130;
  undefined8 uStack_128;
  uint local_120;
  undefined1 local_11c;
  undefined8 local_110;
  undefined8 uStack_108;
  uint local_100;
  undefined1 local_fc;
  undefined8 local_f0;
  undefined8 uStack_e8;
  uint local_e0;
  undefined1 local_dc;
  undefined8 local_d0;
  undefined8 uStack_c8;
  uint local_c0;
  undefined1 local_bc;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined4 local_a0;
  undefined1 local_9c;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined4 local_80;
  undefined1 local_7c;
  undefined8 local_70;
  undefined8 uStack_68;
  uint local_60;
  undefined1 local_5c;
  undefined8 local_50;
  undefined8 uStack_48;
  
  local_420[0] = '\0';
  local_418 = (uint *)(param_3 + 0x3d0);
  local_408 = (uint *)(param_3 + 0x400);
  local_310 = (uint *)(param_3 + 0x430);
  puVar1 = (uint *)(param_3 + 800);
  local_410 = param_1;
  do {
    *puVar1 = 0;
    *(undefined4 *)(param_3 + 0x484) = 0xffffffff;
    puVar9 = (uint *)FUN_180184470(local_410,param_2,param_3,param_4,local_420);
    if (puVar9 == param_2) {
      puVar14 = param_2 + 1;
      local_400 = *param_2 & 0xffff;
      puVar10 = puVar14;
      switch(local_400) {
      case 0:
        puVar10 = param_2 + 2;
        break;
      case 1:
        *(undefined4 *)(param_3 + 0x484) = 0;
        if (*(byte *)(*(longlong *)(param_3 + 0x10) + 0x4aa0) < 2) {
          puVar10 = (uint *)FUN_18018c7a0(puVar9,puVar14,0xf0000,1,0,param_3,0,0);
        }
        else {
          local_470 = (uint *)((ulonglong)local_470._1_7_ << 8);
          puVar10 = (uint *)FUN_180183b48();
        }
        uVar12 = *(uint *)(param_3 + 0x484);
        if ((uVar12 == 0xffffffff) || (uVar12 == 0)) {
          local_460 = (uint *)0x0;
          uVar12 = 0x1b;
          if (*puVar1 != *(uint *)(param_3 + 0x238)) {
            uVar12 = 0x36;
          }
          local_468 = local_418;
          local_470 = puVar1;
          FUN_18018f770(local_410,param_3,param_4,uVar12 | *(uint *)(param_3 + 0x480),&local_470,
                        0x18);
        }
        else {
          local_3f0 = *(uint *)(param_3 + 0x2c4);
          uStack_3d8 = 0xffffffffffffffff;
          local_3e0 = 0xffffffffffffffff;
          local_3ec = (undefined1)(uVar12 >> 0x10);
          bVar7 = FUN_18020ba90(0xe4,*(undefined1 *)(param_3 + 0x324));
          local_458 = (uint *)((ulonglong)bVar7 | 0x100);
          uVar11 = *(uint *)(param_3 + 0x480) | 0x37;
          if ((uVar12 & 0xf000000) == 0xd000000) {
            local_450 = local_418;
            local_448 = (uint *)0x0;
            local_468 = &local_3f0;
            local_470 = puVar1;
            local_460 = local_458;
            local_458 = puVar1;
            FUN_18018f770(local_410,param_3,param_4,uVar11,&local_470,0x30);
          }
          else {
            local_460 = local_418;
            local_468 = &local_3f0;
            local_448 = (uint *)0x0;
            local_470 = puVar1;
            local_450 = puVar1;
            FUN_18018f770(local_410,param_3,param_4,uVar11,&local_470,0x30);
          }
        }
        *(undefined4 *)(param_3 + 0x484) = 0xffffffff;
        break;
      case 2:
        if (*(byte *)(*(longlong *)(param_3 + 0x10) + 0x4aa0) < 2) {
          puVar10 = (uint *)FUN_18018c7a0(puVar9,puVar14,0xf0000,2,0,param_3,0,0);
        }
        else {
          local_470 = (uint *)((ulonglong)local_470._1_7_ << 8);
          puVar10 = (uint *)FUN_180183b48();
        }
        local_460 = local_408;
        local_458 = (uint *)0x0;
        local_468 = local_418;
        local_470 = puVar1;
        FUN_18018f770(local_410,param_3,param_4,*(undefined4 *)(param_3 + 0x480),&local_470,0x20);
        break;
      case 3:
      case 0x12:
        break;
      case 4:
        if (*(byte *)(*(longlong *)(param_3 + 0x10) + 0x4aa0) < 2) {
          puVar10 = (uint *)FUN_18018c7a0(puVar9,puVar14,0xf0000,3,0,param_3,0,0);
        }
        else {
          local_470 = (uint *)((ulonglong)local_470._1_7_ << 8);
          puVar10 = (uint *)FUN_180183b48();
        }
        local_458 = local_310;
        local_450 = (uint *)0x0;
        local_460 = local_408;
        local_468 = local_418;
        local_470 = puVar1;
        FUN_18018f770(local_410,param_3,param_4,*(uint *)(param_3 + 0x480) | 0x32,&local_470,0x28);
        break;
      case 5:
        if (*(byte *)(*(longlong *)(param_3 + 0x10) + 0x4aa0) < 2) {
          puVar10 = (uint *)FUN_18018c7a0(puVar9,puVar14,0xf0000,2,0,param_3,0,0);
        }
        else {
          local_470 = (uint *)((ulonglong)local_470._1_7_ << 8);
          puVar10 = (uint *)FUN_180183b48();
        }
        local_460 = local_408;
        local_458 = (uint *)0x0;
        local_468 = local_418;
        local_470 = puVar1;
        FUN_18018f770(local_410,param_3,param_4,*(uint *)(param_3 + 0x480) | 0x38,&local_470,0x20);
        break;
      case 6:
        if (*(byte *)(*(longlong *)(param_3 + 0x10) + 0x4aa0) < 2) {
          puVar10 = (uint *)FUN_18018c7a0(puVar9,puVar14,0xf0000,1,0,param_3,1,0);
        }
        else {
          local_470 = (uint *)((ulonglong)local_470._1_7_ << 8);
          puVar10 = (uint *)FUN_180183b48();
        }
        local_330 = FUN_18020bf88(param_3 + 0x20,4,0);
        local_32c = 2;
        uStack_318 = 0xffffffffffffffff;
        local_320 = 0xffffffffffffffff;
        iVar8 = FUN_18020b860(*(undefined4 *)(param_3 + 0x20));
        if (iVar8 == 0x40) {
          local_3f0 = *(uint *)(param_3 + 0xbc);
          local_3ec = 0xe4;
          local_468 = local_418;
          local_460 = (uint *)0x0;
          local_470 = &local_3f0;
          uStack_3d8 = 0x3f8000003f800000;
          local_3e0 = 0x3f8000003f800000;
          FUN_18020d590(param_3 + 0x20,param_4,0xe,&local_330,&local_470,0x18);
        }
        else {
          local_470 = local_418;
          local_468 = (uint *)0x0;
          FUN_18020d590(param_3 + 0x20,param_4,0x81,&local_330,&local_470,0x10);
        }
        local_280 = *(undefined4 *)(param_3 + 0xb8);
        local_120 = *(uint *)(param_3 + 0xbc);
        local_270 = 0xffffffff7fffffff;
        uStack_268 = 0xffffffffffffffff;
        local_130 = 0xffffffff7f800000;
        uStack_128 = 0xffffffffffffffff;
        local_458 = &local_280;
        local_450 = (uint *)0x0;
        local_460 = &local_330;
        local_470 = &local_330;
        local_27c = 0xe4;
        local_468 = (uint *)0x155;
        local_13c = 0xe4;
        uStack_108 = 0x7cf0bdc27cf0bdc2;
        local_110 = 0x7cf0bdc27cf0bdc2;
        local_11c = 0xe4;
        local_140 = local_280;
        FUN_18020d590(param_3 + 0x20,param_4,1,0x101,&local_470,0x28);
        local_458 = &local_140;
        local_450 = (uint *)0x0;
        local_460 = &local_330;
        local_470 = &local_330;
        local_468 = (uint *)0x100;
        FUN_18020d590(param_3 + 0x20,param_4,0x20,0x101,&local_470,0x28);
        local_468 = (uint *)&DAT_00000100;
        local_448 = &local_330;
        local_440 = 0;
        local_458 = &local_120;
        local_450 = (uint *)0x155;
        local_460 = &local_330;
        local_470 = puVar1;
        FUN_18018f770(local_410,param_3,param_4,*(uint *)(param_3 + 0x480) | 0x37,&local_470,0x38);
        break;
      case 7:
        if (*(byte *)(*(longlong *)(param_3 + 0x10) + 0x4aa0) < 2) {
          puVar10 = (uint *)FUN_18018c7a0(puVar9,puVar14,0xf0000,1,0,param_3,1,1);
        }
        else {
          local_470 = (uint *)CONCAT71(local_470._1_7_,1);
          puVar10 = (uint *)FUN_180183b48();
        }
        local_300 = FUN_18020bf88(param_3 + 0x20,4,0);
        local_2fc = 2;
        uStack_2e8 = 0xffffffffffffffff;
        local_2f0 = 0xffffffffffffffff;
        local_470 = local_418;
        local_468 = (uint *)0x0;
        FUN_18020d590(param_3 + 0x20,param_4,0x44,&local_300,&local_470,0x10);
        local_260 = *(undefined4 *)(param_3 + 0xb8);
        local_100 = *(uint *)(param_3 + 0xbc);
        local_25c = 0xe4;
        local_fc = 0xe4;
        local_250 = 0xffffffff7f800000;
        uStack_248 = 0xffffffffffffffff;
        local_458 = &local_260;
        local_450 = (uint *)0x0;
        local_460 = &local_300;
        local_470 = &local_300;
        local_468 = (uint *)0x155;
        uStack_e8 = 0x7cf0bdc27cf0bdc2;
        local_f0 = 0x7cf0bdc27cf0bdc2;
        FUN_18020d590(param_3 + 0x20,param_4,0x20,0x101,&local_470,0x28);
        local_448 = &local_300;
        local_440 = 0;
        local_458 = &local_100;
        local_450 = (uint *)0x155;
        local_460 = &local_300;
        local_468 = (uint *)&DAT_00000100;
        local_470 = puVar1;
        FUN_18018f770(local_410,param_3,param_4,*(uint *)(param_3 + 0x480) | 0x37,&local_470,0x38);
        break;
      case 8:
        if (*(byte *)(*(longlong *)(param_3 + 0x10) + 0x4aa0) < 2) {
          puVar10 = (uint *)FUN_18018c7a0(puVar9,puVar14,0xf0000,2,0,param_3,0,0);
        }
        else {
          local_470 = (uint *)((ulonglong)local_470._1_7_ << 8);
          puVar10 = (uint *)FUN_180183b48();
        }
        local_458 = (uint *)((ulonglong)((*(byte *)(param_3 + 0x404) >> 4 & 3) << 6) |
                             (ulonglong)*(byte *)(param_3 + 0x404) & 0x3f | 0x100);
        local_468 = (uint *)((ulonglong)((*(byte *)(param_3 + 0x3d4) >> 4 & 3) << 6) |
                             (ulonglong)*(byte *)(param_3 + 0x3d4) & 0x3f | 0x100);
        local_450 = local_408;
        local_448 = (uint *)0x0;
        local_460 = local_418;
        local_470 = puVar1;
        FUN_18018f770(local_410,param_3,param_4,*(uint *)(param_3 + 0x480) | 0x10,&local_470,0x30);
        break;
      case 9:
        if (*(byte *)(*(longlong *)(param_3 + 0x10) + 0x4aa0) < 2) {
          puVar10 = (uint *)FUN_18018c7a0(puVar9,puVar14,0xf0000,2,0,param_3,0,0);
        }
        else {
          local_470 = (uint *)((ulonglong)local_470._1_7_ << 8);
          puVar10 = (uint *)FUN_180183b48();
        }
        local_460 = local_408;
        local_458 = (uint *)0x0;
        local_468 = local_418;
        local_470 = puVar1;
        FUN_18018f770(local_410,param_3,param_4,*(uint *)(param_3 + 0x480) | 0x11,&local_470,0x20);
        break;
      case 10:
        if (*(byte *)(*(longlong *)(param_3 + 0x10) + 0x4aa0) < 2) {
          puVar10 = (uint *)FUN_18018c7a0(puVar9,puVar14,0xf0000,2,0,param_3,0,0);
        }
        else {
          local_470 = (uint *)((ulonglong)local_470._1_7_ << 8);
          puVar10 = (uint *)FUN_180183b48();
        }
        local_460 = local_408;
        local_458 = (uint *)0x0;
        local_468 = local_418;
        local_470 = puVar1;
        FUN_18018f770(local_410,param_3,param_4,*(uint *)(param_3 + 0x480) | 0x33,&local_470,0x20);
        break;
      case 0xb:
        if (*(byte *)(*(longlong *)(param_3 + 0x10) + 0x4aa0) < 2) {
          puVar10 = (uint *)FUN_18018c7a0(puVar9,puVar14,0xf0000,2,0,param_3,0,0);
        }
        else {
          local_470 = (uint *)((ulonglong)local_470._1_7_ << 8);
          puVar10 = (uint *)FUN_180183b48();
        }
        local_460 = local_408;
        local_458 = (uint *)0x0;
        local_468 = local_418;
        local_470 = puVar1;
        FUN_18018f770(local_410,param_3,param_4,*(uint *)(param_3 + 0x480) | 0x34,&local_470,0x20);
        break;
      case 0xc:
      case 0xd:
        if (*(byte *)(*(longlong *)(param_3 + 0x10) + 0x4aa0) < 2) {
          puVar10 = (uint *)FUN_18018c7a0(puVar9,puVar14,0xf0000,2,0,param_3,0,0);
        }
        else {
          local_470 = (uint *)((ulonglong)local_470._1_7_ << 8);
          puVar10 = (uint *)FUN_180183b48();
        }
        uVar5 = *(undefined1 *)(param_3 + 0x324);
        local_240 = FUN_18020bf88(param_3 + 0x20,4,0);
        local_23c = uVar5;
        local_e0 = *(uint *)(param_3 + 0xbc);
        uStack_228 = 0xffffffffffffffff;
        local_230 = 0xffffffffffffffff;
        local_dc = 0xe4;
        uVar13 = 0x1d;
        if (local_400 != 0xd) {
          uVar13 = 0x31;
        }
        local_468 = local_408;
        local_460 = (uint *)0x0;
        uStack_c8 = 0x3f8000003f800000;
        local_d0 = 0x3f8000003f800000;
        local_470 = local_418;
        FUN_18020d590(param_3 + 0x20,param_4,uVar13,&local_240,&local_470,0x18);
        bVar7 = FUN_18020ba90(0xe4,*(undefined1 *)(param_3 + 0x324));
        local_470 = (uint *)((ulonglong)bVar7 | 0x100);
        local_460 = &local_e0;
        local_458 = (uint *)0x0;
        local_468 = &local_240;
        FUN_18020d590(param_3 + 0x20,param_4,1,puVar1,&local_470,0x20);
        break;
      case 0xe:
        bVar7 = *(byte *)(*(longlong *)(param_3 + 0x10) + 0x4aa0);
        if (bVar7 < 2) {
          puVar10 = (uint *)FUN_18018c7a0(puVar9,puVar14,0xf0000,1,0,param_3,bVar7 == 1,0);
        }
        else {
          local_470 = (uint *)((ulonglong)local_470._1_7_ << 8);
          puVar10 = (uint *)FUN_180183b48();
        }
        local_460 = (uint *)0x0;
        local_468 = local_418;
        local_470 = puVar1;
        FUN_18018f770(local_410,param_3,param_4,*(uint *)(param_3 + 0x480) | 0x19,&local_470,0x18);
        break;
      case 0xf:
        if (*(byte *)(*(longlong *)(param_3 + 0x10) + 0x4aa0) < 2) {
          puVar10 = (uint *)FUN_18018c7a0(puVar9,puVar14,0xf0000,1,0,param_3,1,1);
        }
        else {
          local_470 = (uint *)CONCAT71(local_470._1_7_,1);
          puVar10 = (uint *)FUN_180183b48();
        }
        local_2e0 = FUN_18020bf88(param_3 + 0x20,4,0);
        local_2dc = 2;
        uStack_2c8 = 0xffffffffffffffff;
        local_2d0 = 0xffffffffffffffff;
        local_470 = local_418;
        local_468 = (uint *)0x0;
        FUN_18020d590(param_3 + 0x20,param_4,0x2f,&local_2e0,&local_470,0x10);
        local_220 = *(undefined4 *)(param_3 + 0xb8);
        local_c0 = *(uint *)(param_3 + 0xbc);
        local_21c = 0xe4;
        local_bc = 0xe4;
        local_210 = 0xffffffffff800000;
        uStack_208 = 0xffffffffffffffff;
        local_458 = &local_220;
        local_450 = (uint *)0x0;
        local_460 = &local_2e0;
        local_470 = &local_2e0;
        local_468 = (uint *)0x155;
        uStack_a8 = 0xfcf0bdc2fcf0bdc2;
        local_b0 = 0xfcf0bdc2fcf0bdc2;
        FUN_18020d590(param_3 + 0x20,param_4,0x20,0x101,&local_470,0x28);
        local_448 = &local_2e0;
        local_440 = 0;
        local_458 = &local_c0;
        local_450 = (uint *)0x155;
        local_460 = &local_2e0;
        local_468 = (uint *)&DAT_00000100;
        local_470 = puVar1;
        FUN_18018f770(local_410,param_3,param_4,*(uint *)(param_3 + 0x480) | 0x37,&local_470,0x38);
        break;
      case 0x10:
        if (*(byte *)(*(longlong *)(param_3 + 0x10) + 0x4aa0) < 2) {
          puVar10 = (uint *)FUN_18018c7a0(puVar9,puVar14,0xf0000,1,0,param_3,0,0);
        }
        else {
          local_470 = (uint *)((ulonglong)local_470._1_7_ << 8);
          puVar10 = (uint *)FUN_180183b48();
        }
        local_370 = FUN_18020bf88(param_3 + 0x20,4,1);
        uVar15 = 0xffffffffffffffff;
        uVar16 = 0xffffffffffffffff;
        local_36c = 0xf;
        uStack_358 = 0xffffffffffffffff;
        local_360 = 0xffffffffffffffff;
        local_3b0 = FUN_18020bf88(param_3 + 0x20,extraout_x1,0);
        local_3ac = 3;
        local_a0 = *(undefined4 *)(param_3 + 0xb8);
        local_2a0 = *(undefined4 *)(param_3 + 0xbc);
        local_29c = 0xe4;
        local_9c = 0xe4;
        local_7c = 0xe4;
        local_1fc = 0xe4;
        local_1f0 = 0;
        uStack_1e8 = 0x3f8000003f800000;
        uStack_88 = 0xffffffffffffffff;
        local_90 = 0xffffffff42fffe01;
        local_470 = local_418;
        local_468 = (uint *)0x0;
        local_290 = 0;
        uStack_288 = 0;
        uStack_68 = 0xffffffffffffffff;
        local_70 = 0xffffffffc2fffe01;
        local_3a0 = uVar15;
        uStack_398 = uVar16;
        local_200 = local_2a0;
        local_80 = local_a0;
        FUN_18020d590(param_3 + 0x20,param_4,0x36,&local_370,&local_470,0x10);
        local_460 = &local_2a0;
        local_458 = (uint *)0x0;
        local_468 = &local_370;
        local_470 = (uint *)0x1e4;
        FUN_18020d590(param_3 + 0x20,param_4,0x1d,&local_3b0,&local_470,0x20);
        local_458 = &local_2a0;
        local_450 = (uint *)0x0;
        local_460 = &local_370;
        local_468 = (uint *)0x140;
        local_470 = &local_3b0;
        FUN_18020d590(param_3 + 0x20,param_4,0x39,0x10c,&local_470,0x28);
        local_458 = &local_3b0;
        local_450 = (uint *)0x0;
        local_460 = (uint *)0x1fe;
        local_468 = &local_3b0;
        local_470 = (uint *)0x154;
        FUN_18020d590(param_3 + 0x20,param_4,1,&local_3b0,&local_470,0x28);
        local_458 = &local_a0;
        local_450 = (uint *)0x0;
        local_460 = &local_370;
        local_470 = &local_3b0;
        local_468 = (uint *)0x1ff;
        FUN_18020d590(param_3 + 0x20,param_4,0x33,0x108,&local_470,0x28);
        local_458 = &local_80;
        local_450 = (uint *)0x0;
        local_460 = &local_3b0;
        local_470 = &local_3b0;
        local_468 = (uint *)0x1ff;
        FUN_18020d590(param_3 + 0x20,param_4,0x34,0x108,&local_470,0x28);
        local_460 = &local_370;
        local_458 = (uint *)0x0;
        local_470 = &local_3b0;
        local_468 = (uint *)0x155;
        FUN_18020d590(param_3 + 0x20,param_4,0x2f,0x104,&local_470,0x20);
        local_450 = &local_3b0;
        local_448 = (uint *)0x0;
        local_460 = &local_3b0;
        local_458 = (uint *)0x1ff;
        local_470 = &local_3b0;
        local_468 = (uint *)0x1aa;
        FUN_18020d590(param_3 + 0x20,param_4,0x38,0x104,&local_470,0x30);
        local_460 = &local_3b0;
        local_458 = (uint *)0x0;
        local_470 = &local_3b0;
        local_468 = (uint *)0x1aa;
        FUN_18020d590(param_3 + 0x20,param_4,0x19,0x104,&local_470,0x20);
        local_468 = &local_200;
        local_460 = (uint *)0x0;
        local_470 = &local_370;
        FUN_18020d590(param_3 + 0x20,param_4,0x36,0x10c,&local_470,0x18);
        local_450 = &local_3b0;
        local_448 = (uint *)0x0;
        local_460 = &local_3b0;
        local_458 = (uint *)0x1aa;
        local_470 = &local_370;
        local_468 = (uint *)0x155;
        FUN_18020d590(param_3 + 0x20,param_4,1,0x102,&local_470,0x30);
        local_450 = &local_370;
        local_448 = (uint *)0x0;
        local_460 = &local_3b0;
        local_458 = (uint *)0x154;
        local_468 = (uint *)0x100;
        local_470 = &local_370;
        FUN_18020d590(param_3 + 0x20,param_4,1,0x103,&local_470,0x30);
        local_460 = &local_370;
        local_458 = (uint *)0x0;
        local_468 = (uint *)0x1d3;
        local_470 = puVar1;
        FUN_18018f770(local_410,param_3,param_4,*(uint *)(param_3 + 0x480) | 0x36,&local_470,0x20);
        FUN_18020c028(param_3 + 0x20,local_370);
        break;
      case 0x11:
        if (*(byte *)(*(longlong *)(param_3 + 0x10) + 0x4aa0) < 2) {
          puVar10 = (uint *)FUN_18018c7a0(puVar9,puVar14,0xf0000,2,0,param_3,0,0);
        }
        else {
          local_470 = (uint *)((ulonglong)local_470._1_7_ << 8);
          puVar10 = (uint *)FUN_180183b48();
        }
        uVar12 = *puVar1;
        if ((((uVar12 >> 0x1e & 1) == 0) && (uVar12 != *local_418)) && (uVar12 != *local_408)) {
          local_2c0 = *(undefined8 *)puVar1;
          uStack_2a8 = *(undefined8 *)(param_3 + 0x338);
          uStack_2b0 = *(undefined8 *)(param_3 + 0x330);
          bVar6 = false;
          uStack_2b8 = *(undefined8 *)(param_3 + 0x328);
        }
        else {
          local_350 = FUN_18020bf88(param_3 + 0x20,4,0);
          uStack_2b0 = 0xffffffffffffffff;
          uStack_2a8 = 0xffffffffffffffff;
          uStack_34c = CONCAT31(uStack_34c._1_3_,0xe4);
          bVar6 = true;
          local_2c0 = CONCAT44(uStack_34c,local_350);
          uStack_2b8 = uStack_348;
        }
        if ((*puVar14 >> 0x10 & 1) != 0) {
          local_3f0 = *(uint *)(param_3 + 0xb8);
          local_3ec = 0xe4;
          local_3e0 = 0xffffffff3f800000;
          uStack_3d8 = 0xffffffffffffffff;
          local_468 = &local_3f0;
          local_460 = (uint *)0x0;
          local_470 = (uint *)&local_2c0;
          FUN_18020d590(param_3 + 0x20,param_4,0x36,0x101,&local_470,0x18);
        }
        if ((*puVar14 >> 0x11 & 1) != 0) {
          if (bVar6) {
            uVar12 = 0;
          }
          else {
            uVar12 = *(uint *)(param_3 + 0x480);
          }
          uVar11 = *(byte *)(param_3 + 0x404) >> 2 & 3;
          uVar4 = *(byte *)(param_3 + 0x3d4) >> 2 & 3;
          local_450 = (uint *)((ulonglong)(uVar11 | (uVar11 | (uVar11 | 4) << 2) << 2) << 2 |
                              (ulonglong)uVar11);
          local_460 = (uint *)((ulonglong)(uVar4 | (uVar4 | (uVar4 | 4) << 2) << 2) << 2 |
                              (ulonglong)uVar4);
          local_448 = local_408;
          local_440 = 0;
          local_458 = local_418;
          local_468 = (uint *)&local_2c0;
          local_470 = (uint *)0x102;
          FUN_18018f770(local_410,param_3,param_4,uVar12 | 0x38,&local_470,0x38);
        }
        if ((*puVar14 >> 0x12 & 1) != 0) {
          if (bVar6) {
            uVar12 = 0;
          }
          else {
            uVar12 = *(uint *)(param_3 + 0x480);
          }
          uVar11 = *(byte *)(param_3 + 0x3d4) >> 4 & 3;
          local_460 = (uint *)((ulonglong)(uVar11 | (uVar11 | (uVar11 | 4) << 2) << 2) << 2 |
                              (ulonglong)uVar11);
          local_458 = local_418;
          local_450 = (uint *)0x0;
          local_468 = (uint *)&local_2c0;
          local_470 = (uint *)0x104;
          FUN_18018f770(local_410,param_3,param_4,uVar12 | 0x36,&local_470,0x28);
        }
        if ((*puVar14 >> 0x13 & 1) != 0) {
          if (bVar6) {
            uVar12 = 0;
          }
          else {
            uVar12 = *(uint *)(param_3 + 0x480);
          }
          uVar11 = (uint)(*(byte *)(param_3 + 0x404) >> 6);
          local_460 = (uint *)((ulonglong)(uVar11 | (uVar11 | (uVar11 | 4) << 2) << 2) << 2 |
                              (ulonglong)uVar11);
          local_458 = local_408;
          local_450 = (uint *)0x0;
          local_468 = (uint *)&local_2c0;
          local_470 = (uint *)0x108;
          FUN_18018f770(local_410,param_3,param_4,uVar12 | 0x36,&local_470,0x28);
        }
        if (bVar6) {
          local_460 = (uint *)0x0;
          local_468 = (uint *)&local_2c0;
          local_470 = puVar1;
          FUN_18018f770(local_410,param_3,param_4,*(uint *)(param_3 + 0x480) | 0x36,&local_470,0x18)
          ;
        }
        break;
      case 0x13:
        if (*(byte *)(*(longlong *)(param_3 + 0x10) + 0x4aa0) < 2) {
          puVar10 = (uint *)FUN_18018c7a0(puVar9,puVar14,0xf0000,1,0,param_3,0,0);
        }
        else {
          local_470 = (uint *)((ulonglong)local_470._1_7_ << 8);
          puVar10 = (uint *)FUN_180183b48();
        }
        local_460 = (uint *)0x0;
        local_468 = local_418;
        local_470 = puVar1;
        FUN_18018f770(local_410,param_3,param_4,*(uint *)(param_3 + 0x480) | 0x1a,&local_470,0x18);
        break;
      case 0x14:
      case 0x15:
        if ((*puVar14 >> 0x10 & 1) != 0) {
          if (*(byte *)(*(longlong *)(param_3 + 0x10) + 0x4aa0) < 2) {
            puVar10 = (uint *)FUN_18018c7a0(puVar9,puVar14,0x10000,2,0,param_3,0,0);
          }
          else {
            local_470 = (uint *)((ulonglong)local_470._1_7_ << 8);
            puVar10 = (uint *)FUN_180183b48();
          }
          local_458 = local_408;
          local_450 = (uint *)0x0;
          local_460 = local_418;
          local_470 = (uint *)&DAT_00000101;
          local_468 = puVar1;
          puVar9 = (uint *)FUN_18018f770(local_410,param_3,param_4,*(uint *)(param_3 + 0x480) | 0x11
                                         ,&local_470,0x28);
        }
        if ((*puVar14 >> 0x11 & 1) != 0) {
          if (*(byte *)(*(longlong *)(param_3 + 0x10) + 0x4aa0) < 2) {
            puVar10 = (uint *)FUN_18018c7a0(puVar9,puVar14,0x20000,2,1,param_3,0,0);
          }
          else {
            local_470 = (uint *)((ulonglong)local_470 & 0xffffffffffffff00);
            puVar10 = (uint *)FUN_180183b48();
          }
          local_458 = local_408;
          local_450 = (uint *)0x0;
          local_460 = local_418;
          local_470 = (uint *)0x102;
          local_468 = puVar1;
          puVar9 = (uint *)FUN_18018f770(local_410,param_3,param_4,*(uint *)(param_3 + 0x480) | 0x11
                                         ,&local_470,0x28);
        }
        if ((*puVar14 >> 0x12 & 1) != 0) {
          if (*(byte *)(*(longlong *)(param_3 + 0x10) + 0x4aa0) < 2) {
            puVar10 = (uint *)FUN_18018c7a0(puVar9,puVar14,0x40000,2,2,param_3,0,0);
          }
          else {
            local_470 = (uint *)((ulonglong)local_470 & 0xffffffffffffff00);
            puVar10 = (uint *)FUN_180183b48();
          }
          local_458 = local_408;
          local_450 = (uint *)0x0;
          local_460 = local_418;
          local_470 = (uint *)0x104;
          local_468 = puVar1;
          puVar9 = (uint *)FUN_18018f770(local_410,param_3,param_4,*(uint *)(param_3 + 0x480) | 0x11
                                         ,&local_470,0x28);
        }
        if ((*puVar14 & 0x80000) != 0 && local_400 == 0x14) {
          if (*(byte *)(*(longlong *)(param_3 + 0x10) + 0x4aa0) < 2) {
            puVar10 = (uint *)FUN_18018c7a0(puVar9,puVar14,0x80000,2,3,param_3,0,0);
          }
          else {
            local_470 = (uint *)((ulonglong)local_470 & 0xffffffffffffff00);
            puVar10 = (uint *)FUN_180183b48();
          }
          local_458 = local_408;
          local_450 = (uint *)0x0;
          local_460 = local_418;
          local_470 = (uint *)0x108;
          local_468 = puVar1;
          FUN_18018f770(local_410,param_3,param_4,*(uint *)(param_3 + 0x480) | 0x11,&local_470,0x28)
          ;
        }
        break;
      case 0x16:
      case 0x17:
      case 0x18:
        if ((*puVar14 >> 0x10 & 1) != 0) {
          if (*(byte *)(*(longlong *)(param_3 + 0x10) + 0x4aa0) < 2) {
            puVar10 = (uint *)FUN_18018c7a0(puVar9,puVar14,0x10000,2,0,param_3,0,0);
          }
          else {
            local_470 = (uint *)((ulonglong)local_470._1_7_ << 8);
            puVar10 = (uint *)FUN_180183b48();
          }
          local_440 = 0;
          local_450 = (uint *)((ulonglong)((*(byte *)(param_3 + 0x404) >> 4 & 3) << 6) |
                               (ulonglong)*(byte *)(param_3 + 0x404) & 0x3f | 0x100);
          local_460 = (uint *)((ulonglong)((*(byte *)(param_3 + 0x3d4) >> 4 & 3) << 6) |
                               (ulonglong)*(byte *)(param_3 + 0x3d4) & 0x3f | 0x100);
          local_448 = local_408;
          local_458 = local_418;
          local_470 = (uint *)&DAT_00000101;
          local_468 = puVar1;
          puVar9 = (uint *)FUN_18018f770(local_410,param_3,param_4,*(uint *)(param_3 + 0x480) | 0x10
                                         ,&local_470,0x38);
        }
        if ((*puVar14 >> 0x11 & 1) != 0) {
          if (*(byte *)(*(longlong *)(param_3 + 0x10) + 0x4aa0) < 2) {
            puVar10 = (uint *)FUN_18018c7a0(puVar9,puVar14,0x20000,2,1,param_3,0,0);
          }
          else {
            local_470 = (uint *)((ulonglong)local_470 & 0xffffffffffffff00);
            puVar10 = (uint *)FUN_180183b48();
          }
          local_440 = 0;
          local_450 = (uint *)((ulonglong)((*(byte *)(param_3 + 0x404) >> 4 & 3) << 6) |
                               (ulonglong)*(byte *)(param_3 + 0x404) & 0x3f | 0x100);
          local_460 = (uint *)((ulonglong)((*(byte *)(param_3 + 0x3d4) >> 4 & 3) << 6) |
                               (ulonglong)*(byte *)(param_3 + 0x3d4) & 0x3f | 0x100);
          local_448 = local_408;
          local_458 = local_418;
          local_470 = (uint *)0x102;
          local_468 = puVar1;
          puVar9 = (uint *)FUN_18018f770(local_410,param_3,param_4,*(uint *)(param_3 + 0x480) | 0x10
                                         ,&local_470,0x38);
        }
        if (((*puVar14 >> 0x12 & 1) != 0) && (local_400 - 0x16 < 2)) {
          if (*(byte *)(*(longlong *)(param_3 + 0x10) + 0x4aa0) < 2) {
            puVar10 = (uint *)FUN_18018c7a0(puVar9,puVar14,0x40000,2,2,param_3,0,0);
          }
          else {
            local_470 = (uint *)((ulonglong)local_470 & 0xffffffffffffff00);
            puVar10 = (uint *)FUN_180183b48();
          }
          local_440 = 0;
          local_450 = (uint *)((ulonglong)((*(byte *)(param_3 + 0x404) >> 4 & 3) << 6) |
                               (ulonglong)*(byte *)(param_3 + 0x404) & 0x3f | 0x100);
          local_460 = (uint *)((ulonglong)((*(byte *)(param_3 + 0x3d4) >> 4 & 3) << 6) |
                               (ulonglong)*(byte *)(param_3 + 0x3d4) & 0x3f | 0x100);
          local_448 = local_408;
          local_458 = local_418;
          local_470 = (uint *)0x104;
          local_468 = puVar1;
          puVar9 = (uint *)FUN_18018f770(local_410,param_3,param_4,*(uint *)(param_3 + 0x480) | 0x10
                                         ,&local_470,0x38);
        }
        if ((*puVar14 & 0x80000) != 0 && local_400 == 0x16) {
          if (*(byte *)(*(longlong *)(param_3 + 0x10) + 0x4aa0) < 2) {
            puVar10 = (uint *)FUN_18018c7a0(puVar9,puVar14,0x80000,2,3,param_3,0,0);
          }
          else {
            local_470 = (uint *)((ulonglong)local_470 & 0xffffffffffffff00);
            puVar10 = (uint *)FUN_180183b48();
          }
          local_440 = 0;
          local_450 = (uint *)((ulonglong)((*(byte *)(param_3 + 0x404) >> 4 & 3) << 6) |
                               (ulonglong)*(byte *)(param_3 + 0x404) & 0x3f | 0x100);
          local_460 = (uint *)((ulonglong)((*(byte *)(param_3 + 0x3d4) >> 4 & 3) << 6) |
                               (ulonglong)*(byte *)(param_3 + 0x3d4) & 0x3f | 0x100);
          local_448 = local_408;
          local_458 = local_418;
          local_470 = (uint *)0x108;
          local_468 = puVar1;
          FUN_18018f770(local_410,param_3,param_4,*(uint *)(param_3 + 0x480) | 0x10,&local_470,0x38)
          ;
        }
        break;
      default:
        if (local_400 == 0x4e) {
          uVar12 = *puVar14;
          bVar7 = *(byte *)(*(longlong *)(param_3 + 0x10) + 0x4aa0);
          if (bVar7 < 2) {
            puVar10 = (uint *)FUN_18018c7a0(puVar9,puVar14,0xf0000,1,0,param_3,bVar7 == 1,0);
          }
          else {
            local_470 = (uint *)((ulonglong)local_470._1_7_ << 8);
            puVar10 = (uint *)FUN_180183b48();
          }
          local_3d0 = 0;
          local_3cc = 0;
          uStack_3b8 = 0xffffffffffffffff;
          local_3c0 = 0xffffffffffffffff;
          uVar11 = uVar12 & 0x80000;
          if ((uVar12 & 0x50000) == 0) {
            if (uVar11 != 0) {
              local_3f0 = *(uint *)(param_3 + 0xb8);
              local_460 = (uint *)0x0;
              local_3ec = 0xe4;
              local_3e0 = 0xffffffff3f800000;
              uStack_3d8 = 0xffffffffffffffff;
              local_468 = &local_3f0;
              local_470 = puVar1;
              FUN_18020d590(param_3 + 0x20,param_4,0x36,0x108,&local_470,0x18);
            }
          }
          else {
            local_3d0 = FUN_18020bf88(param_3 + 0x20,4,0);
            local_3cc = 0xf;
            lVar2 = param_3 + 0x20;
            local_3c0 = 0xffffffffffffffff;
            uStack_3b8 = 0xffffffffffffffff;
            if (uVar11 == 0) {
              local_470 = local_418;
              local_468 = (uint *)0x0;
              FUN_18020d590(lVar2,param_4,0x36,&local_3d0,&local_470,0x10);
            }
            else if ((*local_418 & 0x88000000) == 0) {
              local_3f0 = *(uint *)(param_3 + 0xbc);
              local_460 = (uint *)0x0;
              local_3ec = 0xe4;
              local_3e0 = 0xffffffffffffffff;
              uStack_3d8 = 0xffffffff;
              local_468 = &local_3f0;
              local_470 = local_418;
              FUN_18020d590(lVar2,param_4,1,&local_3d0,&local_470,0x18);
            }
            else {
              local_3f0 = *(uint *)(param_3 + 0xb8);
              local_460 = (uint *)0x0;
              local_3ec = 0xe4;
              local_3e0 = 0xffffffff00000000;
              uStack_3d8 = 0xffffffffffffffff;
              local_470 = &local_3d0;
              local_468 = local_418;
              FUN_18020d590(lVar2,param_4,0x36,0x107,&local_470,0x18);
              local_468 = &local_3f0;
              local_460 = (uint *)0x0;
              local_470 = &local_3d0;
              FUN_18020d590(param_3 + 0x20,param_4,0x36,0x108,&local_470,0x18);
            }
            if ((uVar12 >> 0x10 & 1) != 0) {
              local_460 = &local_3d0;
              local_458 = (uint *)0x0;
              local_468 = (uint *)0x100;
              local_470 = &local_3d0;
              FUN_18020d590(param_3 + 0x20,param_4,0x41,0x101,&local_470,0x20);
            }
            local_470 = (uint *)((ulonglong)*(byte *)(param_3 + 0x324) & 0xd | 0x100);
            local_458 = &local_3d0;
            local_450 = (uint *)0x0;
            local_460 = (uint *)0x1e4;
            local_468 = puVar1;
            FUN_18018f770(local_410,param_3,param_4,*(uint *)(param_3 + 0x480) | 0x19,&local_470,
                          0x28);
          }
          if ((uVar12 >> 0x11 & 1) != 0) {
            if (local_3d0 == 0) {
              local_3d0 = FUN_18020bf88(param_3 + 0x20,4,0);
              local_3cc = 0xf;
              local_3c0 = 0xffffffffffffffff;
              uStack_3b8 = 0xffffffffffffffff;
            }
            puVar9 = local_418;
            local_3f0 = *(uint *)(param_3 + 0xbc);
            local_3ec = 0xe4;
            uStack_34c = CONCAT31(uStack_34c._1_3_,0xe4);
            uStack_3d8 = 0x7fffffff7fffffff;
            local_3e0 = 0x7fffffff7fffffff;
            local_460 = &local_3f0;
            local_458 = (uint *)0x0;
            local_470 = &local_3d0;
            local_468 = local_418;
            uStack_338 = 0x7f8000007f800000;
            local_340 = 0x7f8000007f800000;
            local_350 = local_3f0;
            FUN_18020d590(param_3 + 0x20,param_4,1,0x102,&local_470,0x20);
            local_458 = &local_350;
            local_450 = (uint *)0x0;
            local_460 = &local_3d0;
            local_470 = &local_3d0;
            local_468 = (uint *)0x155;
            FUN_18020d590(param_3 + 0x20,param_4,0x27,0x102,&local_470,0x28);
            local_458 = &local_3d0;
            local_450 = (uint *)0x0;
            local_460 = (uint *)0x155;
            local_470 = &local_3d0;
            local_468 = puVar9;
            FUN_18020d590(param_3 + 0x20,param_4,1,0x102,&local_470,0x28);
            local_460 = &local_3d0;
            local_468 = (uint *)0x155;
            local_458 = (uint *)0x0;
            local_470 = puVar1;
            FUN_18020d590(param_3 + 0x20,param_4,0x1a,0x102,&local_470,0x20);
          }
          break;
        }
        if (local_400 == 0x4f) {
          if (*(byte *)(*(longlong *)(param_3 + 0x10) + 0x4aa0) < 2) {
            puVar10 = (uint *)FUN_18018c7a0(puVar9,puVar14,0xf0000,1,0,param_3,1,1);
          }
          else {
            local_470 = (uint *)CONCAT71(local_470._1_7_,1);
            puVar10 = (uint *)FUN_180183b48();
          }
          local_390 = FUN_18020bf88(param_3 + 0x20,4,0);
          local_38c = 0xf;
          local_1e0 = *(undefined4 *)(param_3 + 0xb8);
          local_1a0 = *(uint *)(param_3 + 0xbc);
          local_1d0 = 0xffffffff00000000;
          uStack_1c8 = 0xffffffffffffffff;
          local_1b0 = 0xffffffff00000017;
          uStack_1a8 = 0xffffffffffffffff;
          uStack_378 = 0xffffffffffffffff;
          local_380 = 0xffffffffffffffff;
          local_190 = 0x7fffff00000000;
          uStack_188 = 0x3f800000ffffff00;
          local_170 = 0xffffffff3f800000;
          uStack_168 = 0xffffffffffffffff;
          local_150 = 0xffffffffffffff81;
          uStack_148 = 0xffffffffffffffff;
          local_1dc = 0xe4;
          local_470 = local_418;
          local_468 = (uint *)0x0;
          local_1bc = 0xe4;
          local_19c = 0xe4;
          local_17c = 0xe4;
          local_15c = 0xe4;
          local_5c = 0xe4;
          uStack_48 = 0x3f800000ff7fffff;
          local_50 = 0x3f800000ff7fffff;
          local_1c0 = local_1e0;
          local_180 = local_1e0;
          local_160 = local_1e0;
          local_60 = local_1a0;
          FUN_18020d590(param_3 + 0x20,param_4,0x36,&local_390,&local_470,0x10);
          local_458 = &local_1e0;
          local_450 = (uint *)0x0;
          local_460 = &local_390;
          local_470 = &local_390;
          local_468 = (uint *)0x1ff;
          FUN_18020d590(param_3 + 0x20,param_4,0x39,0x108,&local_470,0x28);
          local_458 = &local_1c0;
          local_450 = (uint *)0x0;
          local_460 = &local_390;
          local_470 = &local_390;
          local_468 = (uint *)0x100;
          FUN_18020d590(param_3 + 0x20,param_4,0x55,0x101,&local_470,0x28);
          local_460 = &local_390;
          local_458 = (uint *)0x0;
          local_468 = (uint *)0x1aa;
          local_470 = &local_390;
          FUN_18020d590(param_3 + 0x20,param_4,0x2f,0x104,&local_470,0x20);
          local_458 = &local_1a0;
          local_450 = (uint *)0x0;
          local_460 = &local_390;
          local_470 = &local_390;
          local_468 = (uint *)0x1e4;
          FUN_18020d590(param_3 + 0x20,param_4,1,0x10e,&local_470,0x28);
          local_458 = &local_180;
          local_450 = (uint *)0x0;
          local_460 = &local_390;
          local_468 = (uint *)0x155;
          local_470 = &local_390;
          FUN_18020d590(param_3 + 0x20,param_4,0x3c,0x102,&local_470,0x28);
          local_458 = &local_160;
          local_450 = (uint *)0x0;
          local_460 = &local_390;
          local_470 = &local_390;
          local_468 = (uint *)0x100;
          FUN_18020d590(param_3 + 0x20,param_4,0x1e,0x101,&local_470,0x28);
          local_460 = &local_390;
          local_458 = (uint *)0x0;
          local_470 = &local_390;
          local_468 = (uint *)0x100;
          FUN_18020d590(param_3 + 0x20,param_4,0x2b,0x101,&local_470,0x20);
          local_468 = (uint *)0x1ff;
          local_448 = &local_60;
          local_440 = 0;
          local_450 = &local_390;
          local_460 = &local_390;
          local_458 = (uint *)0x1e4;
          local_470 = puVar1;
          FUN_18018f770(local_410,param_3,param_4,*(uint *)(param_3 + 0x480) | 0x37,&local_470,0x38)
          ;
          break;
        }
        if (local_400 == 0x51) {
          puVar10 = param_2 + 6;
          break;
        }
        if (local_400 == 0xfffe) {
          puVar10 = param_2 + (ulonglong)(*param_2 >> 0x10) + 1;
          break;
        }
        if (local_400 != 0xffff) break;
        local_420[0] = '\x01';
        goto LAB_18018eac0;
      }
LAB_18018eac0:
      uVar12 = *(uint *)(param_3 + 0x484);
      puVar9 = puVar10;
      if (uVar12 != 0xffffffff) {
        local_350 = *(uint *)(param_3 + 0x2c4);
        local_458 = (uint *)0x0;
        uStack_338 = 0xffffffffffffffff;
        local_340 = 0xffffffffffffffff;
        uStack_34c = CONCAT31(uStack_34c._1_3_,(char)(uVar12 >> 0x10));
        bVar6 = (uVar12 & 0xf000000) == 0xd000000;
        lVar2 = 0x3b0;
        if (bVar6) {
          lVar2 = 0x380;
        }
        lVar3 = 0x380;
        if (bVar6) {
          lVar3 = 0x3b0;
        }
        local_460 = (uint *)(param_3 + lVar3);
        local_468 = (uint *)(param_3 + lVar2);
        local_470 = &local_350;
        FUN_18020d590(param_3 + 0x20,param_4,0x37,param_3 + 0x350,&local_470,0x20);
        goto LAB_18018eb34;
      }
    }
    else {
      uVar12 = *(uint *)(param_3 + 0x484);
      if (uVar12 != 0xffffffff) {
        local_3f0 = *(uint *)(param_3 + 0x2c4);
        local_458 = (uint *)0x0;
        uStack_3d8 = 0xffffffffffffffff;
        local_3e0 = 0xffffffffffffffff;
        local_3ec = (undefined1)(uVar12 >> 0x10);
        bVar6 = (uVar12 & 0xf000000) == 0xd000000;
        lVar2 = 0x3b0;
        if (bVar6) {
          lVar2 = 0x380;
        }
        lVar3 = 0x380;
        if (bVar6) {
          lVar3 = 0x3b0;
        }
        local_460 = (uint *)(param_3 + lVar3);
        local_468 = (uint *)(param_3 + lVar2);
        local_470 = &local_3f0;
        FUN_18020d590(param_3 + 0x20,param_4,0x37,param_3 + 0x350,&local_470,0x20);
LAB_18018eb34:
        FUN_18020c028(param_3 + 0x20,*puVar1);
        *puVar1 = 0;
      }
    }
    param_2 = puVar9;
    if (local_420[0] != '\0') {
      return;
    }
  } while( true );
}

