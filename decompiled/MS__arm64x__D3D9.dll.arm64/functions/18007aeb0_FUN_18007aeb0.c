/*
 * FUN_18007aeb0 at 18007aeb0
 * undefined FUN_18007aeb0(void)
 * Address ranges: 18007aeb0-18007c8d3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18007aeb0(undefined8 param_1,uint *param_2,longlong param_3,undefined8 param_4)

{
  uint *puVar1;
  uint *puVar2;
  longlong lVar3;
  longlong lVar4;
  uint uVar5;
  undefined1 uVar6;
  bool bVar7;
  byte bVar8;
  int iVar9;
  uint *puVar10;
  uint *puVar11;
  undefined8 extraout_x1;
  undefined8 uVar12;
  uint *puVar13;
  uint *puVar14;
  undefined4 *puVar15;
  uint uVar16;
  uint uVar17;
  undefined4 uVar18;
  uint extraout_w14;
  char local_410 [8];
  uint *local_408;
  uint local_400;
  undefined4 local_3f0;
  undefined1 local_3ec;
  undefined8 local_3e0;
  undefined8 uStack_3d8;
  uint local_3d0;
  undefined1 local_3cc;
  undefined8 local_3c0;
  undefined8 uStack_3b8;
  undefined4 local_3b0;
  undefined1 local_3ac;
  undefined8 uStack_398;
  undefined4 local_390;
  undefined1 local_38c;
  undefined8 local_380;
  undefined8 uStack_378;
  undefined4 local_370;
  undefined1 local_36c;
  undefined8 local_360;
  undefined8 uStack_358;
  undefined4 local_350;
  undefined1 local_34c;
  undefined8 local_340;
  undefined8 uStack_338;
  undefined4 local_330;
  undefined4 uStack_32c;
  undefined8 uStack_328;
  undefined8 local_320;
  undefined8 uStack_318;
  undefined4 local_310;
  undefined1 local_30c;
  undefined8 local_300;
  undefined8 uStack_2f8;
  undefined4 local_2f0;
  undefined1 local_2ec;
  undefined8 local_2e0;
  undefined8 uStack_2d8;
  undefined8 local_2d0;
  undefined8 uStack_2c8;
  undefined8 uStack_2c0;
  undefined8 uStack_2b8;
  undefined4 local_2b0;
  undefined1 local_2ac;
  undefined8 local_2a0;
  undefined8 uStack_298;
  undefined4 local_290;
  undefined1 local_28c;
  undefined8 local_280;
  undefined8 uStack_278;
  undefined4 local_270;
  undefined1 local_26c;
  undefined8 local_260;
  undefined8 uStack_258;
  undefined4 local_250;
  undefined1 local_24c;
  undefined8 local_240;
  undefined8 uStack_238;
  undefined4 local_230;
  undefined1 local_22c;
  undefined8 local_220;
  undefined8 uStack_218;
  undefined4 local_210;
  undefined1 local_20c;
  undefined8 local_200;
  undefined8 uStack_1f8;
  undefined4 local_1f0;
  undefined1 local_1ec;
  undefined8 local_1e0;
  undefined8 uStack_1d8;
  undefined4 local_1d0;
  undefined1 local_1cc;
  undefined8 local_1c0;
  undefined8 uStack_1b8;
  undefined4 local_1b0;
  undefined1 local_1ac;
  undefined8 local_1a0;
  undefined8 uStack_198;
  undefined4 local_190;
  undefined1 local_18c;
  undefined8 local_180;
  undefined8 uStack_178;
  undefined4 local_170;
  undefined1 local_16c;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined4 local_150;
  undefined1 local_14c;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined4 local_130;
  undefined1 local_12c;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined4 local_110;
  undefined1 local_10c;
  undefined8 local_100;
  undefined8 uStack_f8;
  uint local_f0;
  undefined1 local_ec;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined4 local_d0;
  undefined1 local_cc;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined4 local_b0;
  undefined1 local_ac;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined4 local_90;
  undefined1 local_8c;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined4 local_70;
  undefined1 local_6c;
  undefined8 local_60;
  undefined8 uStack_58;
  
  local_410[0] = '\0';
  local_408 = (uint *)(param_3 + 0x400);
  puVar1 = (uint *)(param_3 + 800);
  puVar2 = (uint *)(param_3 + 0x3d0);
  do {
    *puVar1 = 0;
    *(undefined4 *)(param_3 + 0x484) = 0xffffffff;
    puVar10 = (uint *)FUN_1800738c8(param_1,param_2,param_3,param_4,local_410);
    if (puVar10 != param_2) {
      uVar17 = *(uint *)(param_3 + 0x484);
      if (uVar17 != 0xffffffff) {
        local_3f0 = *(undefined4 *)(param_3 + 0x2c4);
        puVar15 = &local_3f0;
        uStack_3d8 = 0xffffffffffffffff;
        local_3e0 = 0xffffffffffffffff;
        local_3ec = (undefined1)(uVar17 >> 0x10);
        goto LAB_18007c860;
      }
      goto LAB_18007c8b0;
    }
    puVar14 = param_2 + 1;
    local_400 = *param_2 & 0xffff;
    puVar11 = puVar14;
    puVar13 = puVar2;
    switch(local_400) {
    case 0:
      puVar11 = param_2 + 2;
      break;
    case 1:
      *(undefined4 *)(param_3 + 0x484) = 0;
      if (*(byte *)(*(longlong *)(param_3 + 0x10) + 0x4aa0) < 2) {
        puVar11 = (uint *)FUN_18007a9d8(puVar10,puVar14,0xf0000,1,0,param_3,0,0);
      }
      else {
        puVar11 = (uint *)FUN_180073008();
      }
      iVar9 = *(int *)(param_3 + 0x484);
      if ((iVar9 == -1) || (iVar9 == 0)) {
        uVar17 = 0x1b;
        if (*puVar1 != *(uint *)(param_3 + 0x238)) {
          uVar17 = 0x36;
        }
        FUN_18007d448(param_1,param_3,param_4,uVar17 | *(uint *)(param_3 + 0x480),puVar1,puVar2,0);
      }
      else {
        local_3f0 = *(undefined4 *)(param_3 + 0x2c4);
        uStack_3d8 = 0xffffffffffffffff;
        local_3e0 = 0xffffffffffffffff;
        local_3ec = (undefined1)((uint)iVar9 >> 0x10);
        bVar8 = FUN_1800f1a98(0xe4,*(undefined1 *)(param_3 + 0x324));
        uVar17 = *(uint *)(param_3 + 0x480) | 0x37;
        if ((extraout_w14 & 0xf000000) == 0xd000000) {
          FUN_18007d448(param_1,param_3,param_4,uVar17,puVar1,&local_3f0,(ulonglong)bVar8 | 0x100,
                        puVar1,puVar2,0);
        }
        else {
          FUN_18007d448(param_1,param_3,param_4,uVar17,puVar1,&local_3f0,puVar2,
                        (ulonglong)bVar8 | 0x100,puVar1,0);
        }
      }
      *(undefined4 *)(param_3 + 0x484) = 0xffffffff;
      break;
    case 2:
      if (*(byte *)(*(longlong *)(param_3 + 0x10) + 0x4aa0) < 2) {
        puVar11 = (uint *)FUN_18007a9d8(puVar10,puVar14,0xf0000,2,0,param_3,0,0);
      }
      else {
        puVar11 = (uint *)FUN_180073008();
      }
      uVar17 = *(uint *)(param_3 + 0x480);
      goto LAB_18007b0ec;
    case 3:
    case 0x12:
      break;
    case 4:
      if (*(byte *)(*(longlong *)(param_3 + 0x10) + 0x4aa0) < 2) {
        puVar11 = (uint *)FUN_18007a9d8(puVar10,puVar14,0xf0000,3,0,param_3,0,0);
      }
      else {
        puVar11 = (uint *)FUN_180073008();
      }
      FUN_18007d448(param_1,param_3,param_4,*(uint *)(param_3 + 0x480) | 0x32,puVar1,puVar2,
                    local_408,param_3 + 0x430,0);
      break;
    case 5:
      if (*(byte *)(*(longlong *)(param_3 + 0x10) + 0x4aa0) < 2) {
        puVar11 = (uint *)FUN_18007a9d8(puVar10,puVar14,0xf0000,2,0,param_3,0,0);
      }
      else {
        puVar11 = (uint *)FUN_180073008();
      }
      uVar17 = *(uint *)(param_3 + 0x480) | 0x38;
      goto LAB_18007b0ec;
    case 6:
      if (*(byte *)(*(longlong *)(param_3 + 0x10) + 0x4aa0) < 2) {
        puVar11 = (uint *)FUN_18007a9d8(puVar10,puVar14,0xf0000,1,0,param_3,1,0);
      }
      else {
        puVar11 = (uint *)FUN_180073008();
      }
      local_350 = FUN_1800eff78(param_3 + 0x20,4,0);
      local_34c = 2;
      uStack_338 = 0xffffffffffffffff;
      local_340 = 0xffffffffffffffff;
      iVar9 = func_0x00018020b860(*(undefined4 *)(param_3 + 0x20));
      if (iVar9 == 0x40) {
        local_3f0 = *(undefined4 *)(param_3 + 0xbc);
        local_3ec = 0xe4;
        uStack_3d8 = 0x3f8000003f800000;
        local_3e0 = 0x3f8000003f800000;
        FUN_1800f14a0(param_3 + 0x20,param_4,0xe,&local_350,&local_3f0,puVar2,0);
      }
      else {
        FUN_1800f14a0(param_3 + 0x20,param_4,0x81,&local_350,puVar2,0);
      }
      local_290 = *(undefined4 *)(param_3 + 0xb8);
      local_130 = *(undefined4 *)(param_3 + 0xbc);
      local_280 = 0xffffffff7fffffff;
      uStack_278 = 0xffffffffffffffff;
      local_260 = 0xffffffff7f800000;
      uStack_258 = 0xffffffffffffffff;
      local_28c = 0xe4;
      local_26c = 0xe4;
      local_12c = 0xe4;
      uStack_118 = 0x7cf0bdc27cf0bdc2;
      local_120 = 0x7cf0bdc27cf0bdc2;
      local_270 = local_290;
      FUN_1800f14a0(param_3 + 0x20,param_4,1,0x101,&local_350,0x155,&local_350,&local_290,0);
      FUN_1800f14a0(param_3 + 0x20,param_4,0x20,0x101,&local_350,0x100,&local_350,&local_270,0);
      FUN_18007d448(param_1,param_3,param_4,*(uint *)(param_3 + 0x480) | 0x37,puVar1,0x100,
                    &local_350,&local_130,0x155,&local_350,0);
      break;
    case 7:
      if (*(byte *)(*(longlong *)(param_3 + 0x10) + 0x4aa0) < 2) {
        puVar11 = (uint *)FUN_18007a9d8(puVar10,puVar14,0xf0000,1,0,param_3,1,1);
      }
      else {
        puVar11 = (uint *)FUN_180073008();
      }
      local_310 = FUN_1800eff78(param_3 + 0x20,4,0);
      local_30c = 2;
      uStack_2f8 = 0xffffffffffffffff;
      local_300 = 0xffffffffffffffff;
      FUN_1800f14a0(param_3 + 0x20,param_4,0x44,&local_310,puVar2,0);
      local_250 = *(undefined4 *)(param_3 + 0xb8);
      local_110 = *(undefined4 *)(param_3 + 0xbc);
      local_24c = 0xe4;
      local_10c = 0xe4;
      local_240 = 0xffffffff7f800000;
      uStack_238 = 0xffffffffffffffff;
      uStack_f8 = 0x7cf0bdc27cf0bdc2;
      local_100 = 0x7cf0bdc27cf0bdc2;
      FUN_1800f14a0(param_3 + 0x20,param_4,0x20,0x101,&local_310,0x155,&local_310,&local_250,0);
      FUN_18007d448(param_1,param_3,param_4,*(uint *)(param_3 + 0x480) | 0x37,puVar1,0x100,
                    &local_310,&local_110,0x155,&local_310,0);
      break;
    case 8:
      if (*(byte *)(*(longlong *)(param_3 + 0x10) + 0x4aa0) < 2) {
        puVar11 = (uint *)FUN_18007a9d8(puVar10,puVar14,0xf0000,2,0,param_3,0,0);
      }
      else {
        puVar11 = (uint *)FUN_180073008();
      }
      FUN_18007d448(param_1,param_3,param_4,*(uint *)(param_3 + 0x480) | 0x10,puVar1,
                    (*(byte *)(param_3 + 0x3d4) >> 4 & 3) << 6 | *(byte *)(param_3 + 0x3d4) & 0x3f |
                    0x100,puVar2,
                    (*(byte *)(param_3 + 0x404) >> 4 & 3) << 6 | *(byte *)(param_3 + 0x404) & 0x3f |
                    0x100,local_408,0);
      break;
    case 9:
      if (*(byte *)(*(longlong *)(param_3 + 0x10) + 0x4aa0) < 2) {
        puVar11 = (uint *)FUN_18007a9d8(puVar10,puVar14,0xf0000,2,0,param_3,0,0);
      }
      else {
        puVar11 = (uint *)FUN_180073008();
      }
      uVar17 = 0x11;
      goto LAB_18007b57c;
    case 10:
      if (*(byte *)(*(longlong *)(param_3 + 0x10) + 0x4aa0) < 2) {
        puVar11 = (uint *)FUN_18007a9d8(puVar10,puVar14,0xf0000,2,0,param_3,0,0);
      }
      else {
        puVar11 = (uint *)FUN_180073008();
      }
      uVar17 = 0x33;
      goto LAB_18007b57c;
    case 0xb:
      if (*(byte *)(*(longlong *)(param_3 + 0x10) + 0x4aa0) < 2) {
        puVar11 = (uint *)FUN_18007a9d8(puVar10,puVar14,0xf0000,2,0,param_3,0,0);
      }
      else {
        puVar11 = (uint *)FUN_180073008();
      }
      uVar17 = 0x34;
LAB_18007b57c:
      uVar17 = *(uint *)(param_3 + 0x480) | uVar17;
LAB_18007b0ec:
      FUN_18007d448(param_1,param_3,param_4,uVar17,puVar1,puVar2,local_408,0);
      break;
    case 0xc:
    case 0xd:
      if (*(byte *)(*(longlong *)(param_3 + 0x10) + 0x4aa0) < 2) {
        puVar11 = (uint *)FUN_18007a9d8(puVar10,puVar14,0xf0000,2,0,param_3,0,0);
      }
      else {
        puVar11 = (uint *)FUN_180073008();
      }
      uVar6 = *(undefined1 *)(param_3 + 0x324);
      local_230 = FUN_1800eff78(param_3 + 0x20,4,0);
      local_22c = uVar6;
      local_f0 = *(uint *)(param_3 + 0xbc);
      uStack_218 = 0xffffffffffffffff;
      local_220 = 0xffffffffffffffff;
      local_ec = 0xe4;
      uVar18 = 0x1d;
      if (local_400 != 0xd) {
        uVar18 = 0x31;
      }
      uStack_d8 = 0x3f8000003f800000;
      local_e0 = 0x3f8000003f800000;
      FUN_1800f14a0(param_3 + 0x20,param_4,uVar18,&local_230,puVar2,local_408,0);
      bVar8 = FUN_1800f1a98(0xe4,*(undefined1 *)(param_3 + 0x324));
      puVar10 = &local_f0;
      puVar14 = (uint *)((ulonglong)bVar8 | 0x100);
      puVar15 = &local_230;
      uVar12 = 1;
      puVar13 = puVar1;
LAB_18007c824:
      FUN_1800f14a0(param_3 + 0x20,param_4,uVar12,puVar13,puVar14,puVar15,puVar10,0);
      break;
    case 0xe:
      bVar8 = *(byte *)(*(longlong *)(param_3 + 0x10) + 0x4aa0);
      if (bVar8 < 2) {
        puVar11 = (uint *)FUN_18007a9d8(puVar10,puVar14,0xf0000,1,0,param_3,bVar8 == 1,0);
      }
      else {
        puVar11 = (uint *)FUN_180073008();
      }
      uVar17 = 0x19;
      goto LAB_18007b748;
    case 0xf:
      if (*(byte *)(*(longlong *)(param_3 + 0x10) + 0x4aa0) < 2) {
        puVar11 = (uint *)FUN_18007a9d8(puVar10,puVar14,0xf0000,1,0,param_3,1,1);
      }
      else {
        puVar11 = (uint *)FUN_180073008();
      }
      local_2f0 = FUN_1800eff78(param_3 + 0x20,4,0);
      local_2ec = 2;
      uStack_2d8 = 0xffffffffffffffff;
      local_2e0 = 0xffffffffffffffff;
      FUN_1800f14a0(param_3 + 0x20,param_4,0x2f,&local_2f0,puVar2,0);
      local_210 = *(undefined4 *)(param_3 + 0xb8);
      local_d0 = *(undefined4 *)(param_3 + 0xbc);
      local_20c = 0xe4;
      local_cc = 0xe4;
      local_200 = 0xffffffffff800000;
      uStack_1f8 = 0xffffffffffffffff;
      uStack_b8 = 0xfcf0bdc2fcf0bdc2;
      local_c0 = 0xfcf0bdc2fcf0bdc2;
      FUN_1800f14a0(param_3 + 0x20,param_4,0x20,0x101,&local_2f0,0x155,&local_2f0,&local_210,0);
      FUN_18007d448(param_1,param_3,param_4,*(uint *)(param_3 + 0x480) | 0x37,puVar1,0x100,
                    &local_2f0,&local_d0,0x155,&local_2f0,0);
      break;
    case 0x10:
      if (*(byte *)(*(longlong *)(param_3 + 0x10) + 0x4aa0) < 2) {
        puVar11 = (uint *)FUN_18007a9d8(puVar10,puVar14,0xf0000,1,0,param_3,0,0);
      }
      else {
        puVar11 = (uint *)FUN_180073008();
      }
      local_370 = FUN_1800eff78(param_3 + 0x20,4,1);
      uVar12 = 0xffffffffffffffff;
      local_36c = 0xf;
      uStack_358 = 0xffffffffffffffff;
      local_360 = 0xffffffffffffffff;
      local_3b0 = FUN_1800eff78(param_3 + 0x20,extraout_x1,0);
      local_3ac = 3;
      local_b0 = *(undefined4 *)(param_3 + 0xb8);
      local_2b0 = *(undefined4 *)(param_3 + 0xbc);
      local_2ac = 0xe4;
      local_ac = 0xe4;
      local_8c = 0xe4;
      local_1ec = 0xe4;
      uStack_98 = 0xffffffffffffffff;
      local_a0 = 0xffffffff42fffe01;
      local_1e0 = 0;
      uStack_1d8 = 0x3f8000003f800000;
      local_2a0 = 0;
      uStack_298 = 0;
      uStack_78 = 0xffffffffffffffff;
      local_80 = 0xffffffffc2fffe01;
      uStack_398 = uVar12;
      local_1f0 = local_2b0;
      local_90 = local_b0;
      FUN_1800f14a0(param_3 + 0x20,param_4,0x36,&local_370,puVar2,0);
      FUN_1800f14a0(param_3 + 0x20,param_4,0x1d,&local_3b0,0x1e4,&local_370,&local_2b0,0);
      FUN_1800f14a0(param_3 + 0x20,param_4,0x39,0x10c,&local_3b0,0x140,&local_370,&local_2b0,0);
      FUN_1800f14a0(param_3 + 0x20,param_4,1,&local_3b0,0x154,&local_3b0,0x1fe,&local_3b0,0);
      FUN_1800f14a0(param_3 + 0x20,param_4,0x33,0x108,&local_3b0,0x1ff,&local_370,&local_b0,0);
      FUN_1800f14a0(param_3 + 0x20,param_4,0x34,0x108,&local_3b0,0x1ff,&local_3b0,&local_90,0);
      FUN_1800f14a0(param_3 + 0x20,param_4,0x2f,0x104,&local_3b0,0x155,&local_370,0);
      FUN_1800f14a0(param_3 + 0x20,param_4,0x38,0x104,&local_3b0,0x1aa,&local_3b0,0x1ff,&local_3b0,0
                   );
      FUN_1800f14a0(param_3 + 0x20,param_4,0x19,0x104,&local_3b0,0x1aa,&local_3b0,0);
      FUN_1800f14a0(param_3 + 0x20,param_4,0x36,0x10c,&local_370,&local_1f0,0);
      FUN_1800f14a0(param_3 + 0x20,param_4,1,0x102,&local_370,0x155,&local_3b0,0x1aa,&local_3b0,0);
      FUN_1800f14a0(param_3 + 0x20,param_4,1,0x103,&local_370,0x100,&local_3b0,0x154,&local_370,0);
      FUN_18007d448(param_1,param_3,param_4,*(uint *)(param_3 + 0x480) | 0x36,puVar1,0x1d3,
                    &local_370,0);
      func_0x00018020c028(param_3 + 0x20,local_370);
      break;
    case 0x11:
      if (*(byte *)(*(longlong *)(param_3 + 0x10) + 0x4aa0) < 2) {
        puVar11 = (uint *)FUN_18007a9d8(puVar10,puVar14,0xf0000,2,0,param_3,0,0);
      }
      else {
        puVar11 = (uint *)FUN_180073008();
      }
      uVar17 = *puVar1;
      if ((((uVar17 >> 0x1e & 1) == 0) && (uVar17 != *puVar2)) && (uVar17 != *local_408)) {
        local_2d0 = *(undefined8 *)puVar1;
        uStack_2b8 = *(undefined8 *)(param_3 + 0x338);
        uStack_2c0 = *(undefined8 *)(param_3 + 0x330);
        bVar7 = false;
        uStack_2c8 = *(undefined8 *)(param_3 + 0x328);
      }
      else {
        local_330 = FUN_1800eff78(param_3 + 0x20,4,0);
        uStack_2c0 = 0xffffffffffffffff;
        uStack_2b8 = 0xffffffffffffffff;
        uStack_32c = CONCAT31(uStack_32c._1_3_,0xe4);
        bVar7 = true;
        local_2d0 = CONCAT44(uStack_32c,local_330);
        uStack_2c8 = uStack_328;
      }
      if ((*puVar14 >> 0x10 & 1) != 0) {
        local_3f0 = *(undefined4 *)(param_3 + 0xb8);
        local_3ec = 0xe4;
        local_3e0 = 0xffffffff3f800000;
        uStack_3d8 = 0xffffffffffffffff;
        FUN_1800f14a0(param_3 + 0x20,param_4,0x36,0x101,&local_2d0,&local_3f0,0);
      }
      if ((*puVar14 >> 0x11 & 1) != 0) {
        if (bVar7) {
          uVar17 = 0;
        }
        else {
          uVar17 = *(uint *)(param_3 + 0x480);
        }
        uVar16 = *(byte *)(param_3 + 0x404) >> 2 & 3;
        uVar5 = *(byte *)(param_3 + 0x3d4) >> 2 & 3;
        FUN_18007d448(param_1,param_3,param_4,uVar17 | 0x38,0x102,&local_2d0,
                      (uVar5 | (uVar5 | (uVar5 | 4) << 2) << 2) << 2 | uVar5,puVar2,
                      (uVar16 | (uVar16 | (uVar16 | 4) << 2) << 2) << 2 | uVar16,local_408,0);
      }
      if ((*puVar14 >> 0x12 & 1) != 0) {
        if (bVar7) {
          uVar17 = 0;
        }
        else {
          uVar17 = *(uint *)(param_3 + 0x480);
        }
        uVar16 = *(byte *)(param_3 + 0x3d4) >> 4 & 3;
        FUN_18007d448(param_1,param_3,param_4,uVar17 | 0x36,0x104,&local_2d0,
                      (uVar16 | (uVar16 | (uVar16 | 4) << 2) << 2) << 2 | uVar16,puVar2,0);
      }
      if ((*puVar14 >> 0x13 & 1) != 0) {
        if (bVar7) {
          uVar17 = 0;
        }
        else {
          uVar17 = *(uint *)(param_3 + 0x480);
        }
        uVar16 = (uint)(*(byte *)(param_3 + 0x404) >> 6);
        FUN_18007d448(param_1,param_3,param_4,uVar17 | 0x36,0x108,&local_2d0,
                      (uVar16 | (uVar16 | (uVar16 | 4) << 2) << 2) << 2 | uVar16,local_408,0);
      }
      if (bVar7) {
        uVar17 = 0x36;
        puVar13 = (uint *)&local_2d0;
        goto LAB_18007b748;
      }
      break;
    case 0x13:
      if (*(byte *)(*(longlong *)(param_3 + 0x10) + 0x4aa0) < 2) {
        puVar11 = (uint *)FUN_18007a9d8(puVar10,puVar14,0xf0000,1,0,param_3,0,0);
      }
      else {
        puVar11 = (uint *)FUN_180073008();
      }
      uVar17 = 0x1a;
LAB_18007b748:
      FUN_18007d448(param_1,param_3,param_4,*(uint *)(param_3 + 0x480) | uVar17,puVar1,puVar13,0);
      break;
    case 0x14:
    case 0x15:
      if ((*puVar14 >> 0x10 & 1) != 0) {
        if (*(byte *)(*(longlong *)(param_3 + 0x10) + 0x4aa0) < 2) {
          puVar11 = (uint *)FUN_18007a9d8(puVar10,puVar14,0x10000,2,0,param_3,0,0);
        }
        else {
          puVar11 = (uint *)FUN_180073008();
        }
        puVar10 = (uint *)FUN_18007d448(param_1,param_3,param_4,*(uint *)(param_3 + 0x480) | 0x11,
                                        0x101,puVar1,puVar2,local_408,0);
      }
      if ((*puVar14 >> 0x11 & 1) != 0) {
        if (*(byte *)(*(longlong *)(param_3 + 0x10) + 0x4aa0) < 2) {
          puVar11 = (uint *)FUN_18007a9d8(puVar10,puVar14,0x20000,2,1,param_3,0,0);
        }
        else {
          puVar11 = (uint *)FUN_180073008();
        }
        puVar10 = (uint *)FUN_18007d448(param_1,param_3,param_4,*(uint *)(param_3 + 0x480) | 0x11,
                                        0x102,puVar1,puVar2,local_408,0);
      }
      if ((*puVar14 >> 0x12 & 1) != 0) {
        if (*(byte *)(*(longlong *)(param_3 + 0x10) + 0x4aa0) < 2) {
          puVar11 = (uint *)FUN_18007a9d8(puVar10,puVar14,0x40000,2,2,param_3,0,0);
        }
        else {
          puVar11 = (uint *)FUN_180073008();
        }
        puVar10 = (uint *)FUN_18007d448(param_1,param_3,param_4,*(uint *)(param_3 + 0x480) | 0x11,
                                        0x104,puVar1,puVar2,local_408,0);
      }
      if ((*puVar14 & 0x80000) != 0 && local_400 == 0x14) {
        if (*(byte *)(*(longlong *)(param_3 + 0x10) + 0x4aa0) < 2) {
          puVar11 = (uint *)FUN_18007a9d8(puVar10,puVar14,0x80000,2,3,param_3,0,0);
        }
        else {
          puVar11 = (uint *)FUN_180073008();
        }
        FUN_18007d448(param_1,param_3,param_4,*(uint *)(param_3 + 0x480) | 0x11,0x108,puVar1,puVar2,
                      local_408,0);
      }
      break;
    case 0x16:
    case 0x17:
    case 0x18:
      if ((*puVar14 >> 0x10 & 1) != 0) {
        if (*(byte *)(*(longlong *)(param_3 + 0x10) + 0x4aa0) < 2) {
          puVar11 = (uint *)FUN_18007a9d8(puVar10,puVar14,0x10000,2,0,param_3,0,0);
        }
        else {
          puVar11 = (uint *)FUN_180073008();
        }
        puVar10 = (uint *)FUN_18007d448(param_1,param_3,param_4,*(uint *)(param_3 + 0x480) | 0x10,
                                        0x101,puVar1,
                                        (*(byte *)(param_3 + 0x3d4) >> 4 & 3) << 6 |
                                        *(byte *)(param_3 + 0x3d4) & 0x3f | 0x100,puVar2,
                                        (*(byte *)(param_3 + 0x404) >> 4 & 3) << 6 |
                                        *(byte *)(param_3 + 0x404) & 0x3f | 0x100,local_408,0);
      }
      if ((*puVar14 >> 0x11 & 1) != 0) {
        if (*(byte *)(*(longlong *)(param_3 + 0x10) + 0x4aa0) < 2) {
          puVar11 = (uint *)FUN_18007a9d8(puVar10,puVar14,0x20000,2,1,param_3,0,0);
        }
        else {
          puVar11 = (uint *)FUN_180073008();
        }
        puVar10 = (uint *)FUN_18007d448(param_1,param_3,param_4,*(uint *)(param_3 + 0x480) | 0x10,
                                        0x102,puVar1,
                                        (*(byte *)(param_3 + 0x3d4) >> 4 & 3) << 6 |
                                        *(byte *)(param_3 + 0x3d4) & 0x3f | 0x100,puVar2,
                                        (*(byte *)(param_3 + 0x404) >> 4 & 3) << 6 |
                                        *(byte *)(param_3 + 0x404) & 0x3f | 0x100,local_408,0);
      }
      if (((*puVar14 >> 0x12 & 1) != 0) && (local_400 - 0x16 < 2)) {
        if (*(byte *)(*(longlong *)(param_3 + 0x10) + 0x4aa0) < 2) {
          puVar11 = (uint *)FUN_18007a9d8(puVar10,puVar14,0x40000,2,2,param_3,0,0);
        }
        else {
          puVar11 = (uint *)FUN_180073008();
        }
        puVar10 = (uint *)FUN_18007d448(param_1,param_3,param_4,*(uint *)(param_3 + 0x480) | 0x10,
                                        0x104,puVar1,
                                        (*(byte *)(param_3 + 0x3d4) >> 4 & 3) << 6 |
                                        *(byte *)(param_3 + 0x3d4) & 0x3f | 0x100,puVar2,
                                        (*(byte *)(param_3 + 0x404) >> 4 & 3) << 6 |
                                        *(byte *)(param_3 + 0x404) & 0x3f | 0x100,local_408,0);
      }
      if ((*puVar14 & 0x80000) != 0 && local_400 == 0x16) {
        if (*(byte *)(*(longlong *)(param_3 + 0x10) + 0x4aa0) < 2) {
          puVar11 = (uint *)FUN_18007a9d8(puVar10,puVar14,0x80000,2,3,param_3,0,0);
        }
        else {
          puVar11 = (uint *)FUN_180073008();
        }
        FUN_18007d448(param_1,param_3,param_4,*(uint *)(param_3 + 0x480) | 0x10,0x108,puVar1,
                      (*(byte *)(param_3 + 0x3d4) >> 4 & 3) << 6 | *(byte *)(param_3 + 0x3d4) & 0x3f
                      | 0x100,puVar2,
                      (*(byte *)(param_3 + 0x404) >> 4 & 3) << 6 | *(byte *)(param_3 + 0x404) & 0x3f
                      | 0x100,local_408,0);
      }
      break;
    default:
      if (local_400 == 0x4e) {
        uVar17 = *puVar14;
        bVar8 = *(byte *)(*(longlong *)(param_3 + 0x10) + 0x4aa0);
        if (bVar8 < 2) {
          puVar11 = (uint *)FUN_18007a9d8(puVar10,puVar14,0xf0000,1,0,param_3,bVar8 == 1,0);
        }
        else {
          puVar11 = (uint *)FUN_180073008();
        }
        local_3d0 = 0;
        local_3cc = 0;
        uStack_3b8 = 0xffffffffffffffff;
        local_3c0 = 0xffffffffffffffff;
        uVar16 = uVar17 & 0x80000;
        if ((uVar17 & 0x50000) == 0) {
          if (uVar16 != 0) {
            local_3f0 = *(undefined4 *)(param_3 + 0xb8);
            local_3ec = 0xe4;
            local_3e0 = 0xffffffff3f800000;
            uStack_3d8 = 0xffffffffffffffff;
            FUN_1800f14a0(param_3 + 0x20,param_4,0x36,0x108,puVar1,&local_3f0,0);
          }
        }
        else {
          local_3d0 = FUN_1800eff78(param_3 + 0x20,4,0);
          local_3cc = 0xf;
          local_3c0 = 0xffffffffffffffff;
          uStack_3b8 = 0xffffffffffffffff;
          if (uVar16 == 0) {
            FUN_1800f14a0(param_3 + 0x20,param_4,0x36,&local_3d0,puVar2,0);
          }
          else {
            if ((*puVar2 & 0x88000000) == 0) {
              local_3f0 = *(undefined4 *)(param_3 + 0xbc);
              puVar10 = &local_3d0;
              uVar12 = 1;
              local_3ec = 0xe4;
              local_3e0 = 0xffffffffffffffff;
              uStack_3d8 = 0xffffffff;
            }
            else {
              local_3f0 = *(undefined4 *)(param_3 + 0xb8);
              local_3ec = 0xe4;
              local_3e0 = 0xffffffff00000000;
              uStack_3d8 = 0xffffffffffffffff;
              FUN_1800f14a0(param_3 + 0x20,param_4,0x36,0x107,&local_3d0,puVar2,0);
              puVar13 = &local_3d0;
              puVar10 = (uint *)0x108;
              uVar12 = 0x36;
            }
            FUN_1800f14a0(param_3 + 0x20,param_4,uVar12,puVar10,puVar13,&local_3f0,0);
          }
          if ((uVar17 >> 0x10 & 1) != 0) {
            FUN_1800f14a0(param_3 + 0x20,param_4,0x41,0x101,&local_3d0,0x100,&local_3d0,0);
          }
          FUN_18007d448(param_1,param_3,param_4,*(uint *)(param_3 + 0x480) | 0x19,
                        (ulonglong)*(byte *)(param_3 + 0x324) & 0xd | 0x100,puVar1,0x1e4,&local_3d0,
                        0);
        }
        if ((uVar17 >> 0x11 & 1) != 0) {
          if (local_3d0 == 0) {
            local_3d0 = FUN_1800eff78(param_3 + 0x20,4,0);
            local_3cc = 0xf;
            local_3c0 = 0xffffffffffffffff;
            uStack_3b8 = 0xffffffffffffffff;
          }
          local_3f0 = *(undefined4 *)(param_3 + 0xbc);
          local_3ec = 0xe4;
          uStack_32c = CONCAT31(uStack_32c._1_3_,0xe4);
          uStack_3d8 = 0x7fffffff7fffffff;
          local_3e0 = 0x7fffffff7fffffff;
          uStack_318 = 0x7f8000007f800000;
          local_320 = 0x7f8000007f800000;
          local_330 = local_3f0;
          FUN_1800f14a0(param_3 + 0x20,param_4,1,0x102,&local_3d0,puVar2,&local_3f0,0);
          FUN_1800f14a0(param_3 + 0x20,param_4,0x27,0x102,&local_3d0,0x155,&local_3d0,&local_330,0);
          FUN_1800f14a0(param_3 + 0x20,param_4,1,0x102,&local_3d0,puVar2,0x155,&local_3d0,0);
          puVar10 = &local_3d0;
          puVar15 = (undefined4 *)0x155;
          uVar12 = 0x1a;
          puVar13 = (uint *)0x102;
          puVar14 = puVar1;
          goto LAB_18007c824;
        }
        break;
      }
      if (local_400 == 0x4f) {
        if (*(byte *)(*(longlong *)(param_3 + 0x10) + 0x4aa0) < 2) {
          puVar11 = (uint *)FUN_18007a9d8(puVar10,puVar14,0xf0000,1,0,param_3,1,1);
        }
        else {
          puVar11 = (uint *)FUN_180073008();
        }
        local_390 = FUN_1800eff78(param_3 + 0x20,4,0);
        local_38c = 0xf;
        local_1d0 = *(undefined4 *)(param_3 + 0xb8);
        local_190 = *(undefined4 *)(param_3 + 0xbc);
        local_1c0 = 0xffffffff00000000;
        uStack_1b8 = 0xffffffffffffffff;
        local_1a0 = 0xffffffff00000017;
        uStack_198 = 0xffffffffffffffff;
        uStack_378 = 0xffffffffffffffff;
        local_380 = 0xffffffffffffffff;
        local_180 = 0x7fffff00000000;
        uStack_178 = 0x3f800000ffffff00;
        local_160 = 0xffffffff3f800000;
        uStack_158 = 0xffffffffffffffff;
        local_140 = 0xffffffffffffff81;
        uStack_138 = 0xffffffffffffffff;
        local_1cc = 0xe4;
        local_1ac = 0xe4;
        local_18c = 0xe4;
        local_16c = 0xe4;
        local_14c = 0xe4;
        local_6c = 0xe4;
        uStack_58 = 0x3f800000ff7fffff;
        local_60 = 0x3f800000ff7fffff;
        local_1b0 = local_1d0;
        local_170 = local_1d0;
        local_150 = local_1d0;
        local_70 = local_190;
        FUN_1800f14a0(param_3 + 0x20,param_4,0x36,&local_390,puVar2,0);
        FUN_1800f14a0(param_3 + 0x20,param_4,0x39,0x108,&local_390,0x1ff,&local_390,&local_1d0,0);
        FUN_1800f14a0(param_3 + 0x20,param_4,0x55,0x101,&local_390,0x100,&local_390,&local_1b0,0);
        FUN_1800f14a0(param_3 + 0x20,param_4,0x2f,0x104,&local_390,0x1aa,&local_390,0);
        FUN_1800f14a0(param_3 + 0x20,param_4,1,0x10e,&local_390,0x1e4,&local_390,&local_190,0);
        FUN_1800f14a0(param_3 + 0x20,param_4,0x3c,0x102,&local_390,0x155,&local_390,&local_170,0);
        FUN_1800f14a0(param_3 + 0x20,param_4,0x1e,0x101,&local_390,0x100,&local_390,&local_150,0);
        FUN_1800f14a0(param_3 + 0x20,param_4,0x2b,0x101,&local_390,0x100,&local_390,0);
        FUN_18007d448(param_1,param_3,param_4,*(uint *)(param_3 + 0x480) | 0x37,puVar1,0x1ff,
                      &local_390,0x1e4,&local_390,&local_70,0);
        break;
      }
      if (local_400 == 0x51) {
        puVar11 = param_2 + 6;
        break;
      }
      if (local_400 == 0xfffe) {
        puVar11 = param_2 + (ulonglong)(*param_2 >> 0x10) + 1;
        break;
      }
      if (local_400 != 0xffff) break;
      local_410[0] = '\x01';
      goto LAB_18007c838;
    }
LAB_18007c838:
    uVar17 = *(uint *)(param_3 + 0x484);
    puVar10 = puVar11;
    if (uVar17 != 0xffffffff) {
      local_330 = *(undefined4 *)(param_3 + 0x2c4);
      puVar15 = &local_330;
      uStack_318 = 0xffffffffffffffff;
      local_320 = 0xffffffffffffffff;
      uStack_32c = CONCAT31(uStack_32c._1_3_,(char)(uVar17 >> 0x10));
LAB_18007c860:
      bVar7 = (uVar17 & 0xf000000) == 0xd000000;
      lVar3 = 0x3b0;
      if (bVar7) {
        lVar3 = 0x380;
      }
      lVar4 = 0x380;
      if (bVar7) {
        lVar4 = 0x3b0;
      }
      FUN_1800f14a0(param_3 + 0x20,param_4,0x37,param_3 + 0x350,puVar15,param_3 + lVar3,
                    param_3 + lVar4,0);
      func_0x00018020c028(param_3 + 0x20,*puVar1);
      *puVar1 = 0;
    }
LAB_18007c8b0:
    param_2 = puVar10;
    if (local_410[0] != '\0') {
      return;
    }
  } while( true );
}

