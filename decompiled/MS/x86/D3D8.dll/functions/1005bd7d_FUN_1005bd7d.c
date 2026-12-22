/*
 * FUN_1005bd7d at 1005bd7d
 * undefined __thiscall FUN_1005bd7d(void * this, uint * param_1, int param_2, int * param_3)
 * Address ranges: 1005bd7d-1005d512
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1005bd7d(void *this,uint *param_1,int param_2,int *param_3)

{
  uint *puVar1;
  void *pvVar2;
  byte bVar3;
  undefined4 extraout_ECX;
  int iVar4;
  undefined4 extraout_EDX;
  uint *puVar5;
  uint *puVar6;
  uint uVar7;
  uint local_3f0 [8];
  uint local_3d0 [8];
  undefined4 local_3b0;
  undefined1 local_3ac;
  undefined4 local_3a0;
  undefined4 local_39c;
  undefined4 local_398;
  undefined4 local_394;
  undefined4 local_390;
  undefined1 local_38c;
  undefined4 local_380;
  undefined4 local_37c;
  undefined4 local_378;
  undefined4 local_374;
  undefined4 local_370;
  undefined1 local_36c;
  undefined4 local_360;
  undefined4 local_35c;
  undefined4 local_358;
  undefined4 local_354;
  undefined4 local_350;
  undefined1 local_34c;
  undefined4 local_340;
  undefined4 local_33c;
  undefined4 local_338;
  undefined4 local_334;
  undefined4 local_330;
  undefined1 local_32c;
  undefined4 local_320;
  undefined4 local_31c;
  undefined4 local_318;
  undefined4 local_314;
  undefined4 local_310;
  undefined1 local_30c;
  undefined4 local_300;
  undefined4 local_2fc;
  undefined4 local_2f8;
  undefined4 local_2f4;
  uint local_2f0;
  undefined1 local_2ec;
  undefined4 local_2e0;
  undefined4 local_2dc;
  undefined4 local_2d8;
  undefined4 local_2d4;
  undefined4 local_2d0;
  undefined1 local_2cc;
  undefined4 local_2c0;
  undefined4 local_2bc;
  undefined4 local_2b8;
  undefined4 local_2b4;
  undefined4 local_2b0;
  undefined1 local_2ac;
  undefined4 local_2a0;
  undefined4 local_29c;
  undefined4 local_298;
  undefined4 local_294;
  undefined4 local_290;
  undefined1 local_28c;
  undefined4 local_280;
  undefined4 local_27c;
  undefined4 local_278;
  undefined4 local_274;
  undefined4 local_270;
  undefined1 local_26c;
  undefined4 local_260;
  undefined4 local_25c;
  undefined4 local_258;
  undefined4 local_254;
  undefined4 local_250;
  undefined1 local_24c;
  undefined4 local_240;
  undefined4 local_23c;
  undefined4 local_238;
  undefined4 local_234;
  undefined4 local_230;
  undefined1 local_22c;
  undefined4 local_220;
  undefined4 local_21c;
  undefined4 local_218;
  undefined4 local_214;
  undefined4 local_210;
  undefined1 local_20c;
  undefined4 local_200;
  undefined4 local_1fc;
  undefined4 local_1f8;
  undefined4 local_1f4;
  undefined4 local_1f0;
  undefined1 local_1ec;
  undefined4 local_1e0;
  undefined4 local_1dc;
  undefined4 local_1d8;
  undefined4 local_1d4;
  undefined4 local_1d0;
  undefined1 local_1cc;
  undefined4 local_1c0;
  undefined4 local_1bc;
  undefined4 local_1b8;
  undefined4 local_1b4;
  undefined4 local_1b0;
  undefined1 local_1ac;
  undefined4 local_1a0;
  undefined4 local_19c;
  undefined4 local_198;
  undefined4 local_194;
  undefined4 local_190;
  undefined1 local_18c;
  undefined4 local_180;
  undefined4 local_17c;
  undefined4 local_178;
  undefined4 local_174;
  undefined4 local_170;
  undefined1 local_16c;
  undefined4 local_160;
  undefined4 local_15c;
  undefined4 local_158;
  undefined4 local_154;
  uint local_150;
  char local_14c;
  undefined4 local_140;
  undefined4 local_13c;
  undefined4 local_138;
  undefined4 local_134;
  uint local_130;
  undefined1 local_12c;
  undefined4 local_120;
  undefined4 local_11c;
  undefined4 local_118;
  undefined4 local_114;
  uint local_110;
  undefined1 local_10c;
  undefined4 local_100;
  undefined4 local_fc;
  undefined4 local_f8;
  undefined4 local_f4;
  uint local_f0;
  undefined1 local_ec;
  undefined4 local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  int local_c4;
  uint local_c0;
  undefined1 local_bc;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  uint local_a0;
  undefined1 local_9c;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  uint local_80;
  undefined1 local_7c;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  uint local_60;
  undefined1 local_5c;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  uint local_40;
  undefined1 local_3c;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  uint *local_20;
  uint *local_1c;
  void *local_18;
  char local_11;
  
  local_c4 = param_2 + 0x18;
  local_18 = this;
switchD_1005bdcd_caseD_3:
  do {
    while( true ) {
      puVar5 = param_1;
      local_20 = (uint *)(*puVar5 & 0xffff);
      param_1 = puVar5 + 1;
      if (local_20 < 0x4f) break;
      if (local_20 == (uint *)0x4f) {
        param_1 = FUN_1005b97c(param_1,0xf0000,1,0,param_2,'\x01','\x01');
        local_a0 = FUN_100a1397(param_2 + 0x18,4,'\0');
        local_9c = 0xf;
        local_90 = 0xffffffff;
        local_8c = 0xffffffff;
        local_88 = 0xffffffff;
        local_84 = 0xffffffff;
        local_2fc = 0xffffffff;
        local_2f8 = 0xffffffff;
        local_2f4 = 0xffffffff;
        local_31c = 0xffffffff;
        local_318 = 0xffffffff;
        local_314 = 0xffffffff;
        local_3b0 = *(undefined4 *)(param_2 + 0xac);
        local_390 = *(undefined4 *)(param_2 + 0xa8);
        local_39c = 0x3f800000;
        local_394 = 0x3f800000;
        local_30c = 0xe4;
        local_300 = 0;
        local_32c = 0xe4;
        local_320 = 0x17;
        local_34c = 0xe4;
        local_340 = 0;
        local_33c = 0x7fffff;
        local_338 = 0xffffff00;
        local_334 = 0x3f800000;
        local_36c = 0xe4;
        local_360 = 0x3f800000;
        local_35c = 0xffffffff;
        local_358 = 0xffffffff;
        local_354 = 0xffffffff;
        local_38c = 0xe4;
        local_380 = 0xffffff81;
        local_37c = 0xffffffff;
        local_378 = 0xffffffff;
        local_374 = 0xffffffff;
        local_3ac = 0xe4;
        local_3a0 = 0xff7fffff;
        local_398 = 0xff7fffff;
        local_370 = local_390;
        local_350 = local_3b0;
        local_330 = local_390;
        local_310 = local_390;
        FUN_100a225a((int *)(param_2 + 0x18),param_3,0x36);
        FUN_100a225a((int *)(param_2 + 0x18),param_3,0x39);
        FUN_100a225a((int *)(param_2 + 0x18),param_3,0x55);
        FUN_100a225a((int *)(param_2 + 0x18),param_3,0x2f);
        FUN_100a225a((int *)(param_2 + 0x18),param_3,1);
        FUN_100a225a((int *)(param_2 + 0x18),param_3,0x3c);
        FUN_100a225a((int *)(param_2 + 0x18),param_3,0x1e);
        FUN_100a225a((int *)(param_2 + 0x18),param_3,0x2b);
        FUN_1005da71(local_18,param_2,param_3,*(uint *)(param_2 + 0x3e0) | 0x37,
                     (uint *)(param_2 + 0x280),(uint *)0x1ff);
      }
      else if (local_20 == (uint *)0x51) {
        param_1 = puVar5 + 6;
      }
      else if (local_20 == (uint *)0xfffe) {
        param_1 = param_1 + (*puVar5 >> 0x10);
      }
      else if (local_20 == (uint *)0xffff) {
        return;
      }
    }
    if (local_20 != (uint *)0x4e) goto switchD_1005bdcd_switchD;
    local_1c = (uint *)*param_1;
    param_1 = FUN_1005b97c(param_1,0xf0000,1,0,param_2,
                           *(char *)(*(int *)(param_2 + 0x10) + 0x4854) == '\x01','\0');
    local_60 = 0;
    local_5c = 0;
    local_20 = (uint *)((uint)local_1c & 0x80000);
    local_50 = 0xffffffff;
    local_4c = 0xffffffff;
    local_48 = 0xffffffff;
    local_44 = 0xffffffff;
    if (((uint)local_1c & 0x50000) == 0) {
      if (local_20 != (uint *)0x0) {
        local_40 = *(uint *)(param_2 + 0xa8);
        local_3c = 0xe4;
        local_30 = 0x3f800000;
        local_2c = 0xffffffff;
        local_28 = 0xffffffff;
        local_24 = 0xffffffff;
        FUN_100a225a((int *)(param_2 + 0x18),param_3,0x36);
      }
    }
    else {
      local_60 = FUN_100a1397(param_2 + 0x18,4,'\0');
      local_5c = 0xf;
      local_50 = 0xffffffff;
      local_44 = 0xffffffff;
      local_48 = 0xffffffff;
      local_4c = 0xffffffff;
      if (local_20 == (uint *)0x0) {
        FUN_100a225a((int *)(param_2 + 0x18),param_3,0x36);
      }
      else {
        local_3c = 0xe4;
        local_2c = 0xffffffff;
        local_28 = 0xffffffff;
        if ((*(uint *)(param_2 + 0x330) & 0x88000000) == 0) {
          local_40 = *(uint *)(param_2 + 0xac);
          local_30 = 0xffffffff;
          local_24 = 0;
          uVar7 = 1;
        }
        else {
          local_40 = *(uint *)(param_2 + 0xa8);
          local_30 = 0;
          local_24 = 0xffffffff;
          FUN_100a225a((int *)(param_2 + 0x18),param_3,0x36);
          uVar7 = 0x36;
        }
        FUN_100a225a((int *)(param_2 + 0x18),param_3,uVar7);
      }
      if (((uint)local_1c & 0x10000) != 0) {
        FUN_100a225a((int *)(param_2 + 0x18),param_3,0x41);
      }
      FUN_1005da71(local_18,param_2,param_3,*(uint *)(param_2 + 0x3e0) | 0x19,
                   (uint *)(*(byte *)(param_2 + 0x284) & 0xd | 0x100),(uint *)(param_2 + 0x280));
    }
  } while (((uint)local_1c & 0x20000) == 0);
  if (local_60 == 0) {
    local_60 = FUN_100a1397(param_2 + 0x18,4,'\0');
    local_5c = 0xf;
    local_50 = 0xffffffff;
    local_44 = 0xffffffff;
    local_48 = 0xffffffff;
    local_4c = 0xffffffff;
  }
  local_2f0 = *(uint *)(param_2 + 0xac);
  local_2e0 = 0x7f800000;
  local_2dc = 0x7f800000;
  local_2d8 = 0x7f800000;
  local_2d4 = 0x7f800000;
  local_3c = 0xe4;
  local_30 = 0x7fffffff;
  local_2c = 0x7fffffff;
  local_28 = 0x7fffffff;
  local_24 = 0x7fffffff;
  local_2ec = 0xe4;
  local_40 = local_2f0;
  FUN_100a225a((int *)(param_2 + 0x18),param_3,1);
  FUN_100a225a((int *)(param_2 + 0x18),param_3,0x27);
  FUN_100a225a((int *)(param_2 + 0x18),param_3,1);
  uVar7 = 0x1a;
  goto LAB_1005c419;
switchD_1005bdcd_switchD:
  switch(local_20) {
  case (uint *)0x0:
    param_1 = puVar5 + 2;
    goto switchD_1005bdcd_caseD_3;
  case (uint *)0x1:
    *(undefined4 *)(param_2 + 0x3e4) = 0;
    param_1 = FUN_1005b97c(param_1,0xf0000,1,0,param_2,'\0','\0');
    uVar7 = 0x36;
    if (*(int *)(param_2 + 0x280) == *(int *)(param_2 + 0x224)) {
      uVar7 = 0x1b;
    }
    uVar7 = uVar7 | *(uint *)(param_2 + 0x3e0);
    goto LAB_1005be1c;
  case (uint *)0x2:
    param_1 = FUN_1005b97c(param_1,0xf0000,2,0,param_2,'\0','\0');
    uVar7 = *(uint *)(param_2 + 0x3e0);
    break;
  default:
    goto switchD_1005bdcd_caseD_3;
  case (uint *)0x4:
    param_1 = FUN_1005b97c(param_1,0xf0000,3,0,param_2,'\0','\0');
    puVar6 = (uint *)(param_2 + 0x330);
    puVar5 = (uint *)(param_2 + 0x280);
    uVar7 = *(uint *)(param_2 + 0x3e0) | 0x32;
    goto LAB_1005beb2;
  case (uint *)0x5:
    param_1 = FUN_1005b97c(param_1,0xf0000,2,0,param_2,'\0','\0');
    uVar7 = *(uint *)(param_2 + 0x3e0) | 0x38;
    break;
  case (uint *)0x6:
    param_1 = FUN_1005b97c(param_1,0xf0000,1,0,param_2,'\x01','\0');
    local_f0 = FUN_100a1397(param_2 + 0x18,4,'\0');
    local_ec = 2;
    local_e0 = 0xffffffff;
    local_dc = 0xffffffff;
    local_d8 = 0xffffffff;
    local_d4 = 0xffffffff;
    iVar4 = FUN_100a2378(*(uint *)(param_2 + 0x18));
    if (iVar4 == 0x40) {
      local_40 = *(uint *)(param_2 + 0xac);
      local_30 = 0x3f800000;
      local_2c = 0x3f800000;
      local_28 = 0x3f800000;
      local_24 = 0x3f800000;
      local_3c = 0xe4;
      FUN_100a225a((int *)(param_2 + 0x18),param_3,0xe);
    }
    else {
      FUN_100a225a((int *)(param_2 + 0x18),param_3,0x81);
    }
    local_1b0 = *(undefined4 *)(param_2 + 0xa8);
    local_1d0 = *(undefined4 *)(param_2 + 0xac);
    local_1c0 = 0x7cf0bdc2;
    local_1bc = 0x7cf0bdc2;
    local_1b8 = 0x7cf0bdc2;
    local_1b4 = 0x7cf0bdc2;
    local_18c = 0xe4;
    local_180 = 0x7fffffff;
    local_17c = 0xffffffff;
    local_178 = 0xffffffff;
    local_174 = 0xffffffff;
    local_1ac = 0xe4;
    local_1a0 = 0x7f800000;
    local_19c = 0xffffffff;
    local_198 = 0xffffffff;
    local_194 = 0xffffffff;
    local_1cc = 0xe4;
    local_190 = local_1b0;
    FUN_100a225a((int *)(param_2 + 0x18),param_3,1);
    FUN_100a225a((int *)(param_2 + 0x18),param_3,0x20);
    goto LAB_1005c0c0;
  case (uint *)0x7:
    param_1 = FUN_1005b97c(param_1,0xf0000,1,0,param_2,'\x01','\x01');
    local_110 = FUN_100a1397(param_2 + 0x18,4,'\0');
    local_100 = 0xffffffff;
    local_fc = 0xffffffff;
    local_f8 = 0xffffffff;
    local_f4 = 0xffffffff;
    local_10c = 2;
    FUN_100a225a((int *)(param_2 + 0x18),param_3,0x44);
    local_1f0 = *(undefined4 *)(param_2 + 0xa8);
    local_210 = *(undefined4 *)(param_2 + 0xac);
    local_200 = 0x7cf0bdc2;
    local_1fc = 0x7cf0bdc2;
    local_1f8 = 0x7cf0bdc2;
    local_1f4 = 0x7cf0bdc2;
    local_1ec = 0xe4;
    local_1e0 = 0x7f800000;
    local_1dc = 0xffffffff;
    local_1d8 = 0xffffffff;
    local_1d4 = 0xffffffff;
    local_20c = 0xe4;
    FUN_100a225a((int *)(param_2 + 0x18),param_3,0x20);
    goto LAB_1005c0c0;
  case (uint *)0x8:
    param_1 = FUN_1005b97c(param_1,0xf0000,2,0,param_2,'\0','\0');
    FUN_100a25f5(*(byte *)(param_2 + 0x364),0xa4);
    bVar3 = FUN_100a25f5(*(byte *)(param_2 + 0x334),0xa4);
    FUN_1005da71(local_18,param_2,param_3,*(uint *)(param_2 + 0x3e0) | 0x10,
                 (uint *)(param_2 + 0x280),(uint *)(bVar3 | 0x100));
    goto switchD_1005bdcd_caseD_3;
  case (uint *)0x9:
    param_1 = FUN_1005b97c(param_1,0xf0000,2,0,param_2,'\0','\0');
    uVar7 = *(uint *)(param_2 + 0x3e0) | 0x11;
    break;
  case (uint *)0xa:
    param_1 = FUN_1005b97c(param_1,0xf0000,2,0,param_2,'\0','\0');
    uVar7 = *(uint *)(param_2 + 0x3e0) | 0x33;
    break;
  case (uint *)0xb:
    param_1 = FUN_1005b97c(param_1,0xf0000,2,0,param_2,'\0','\0');
    uVar7 = *(uint *)(param_2 + 0x3e0) | 0x34;
    break;
  case (uint *)0xc:
  case (uint *)0xd:
    param_1 = FUN_1005b97c(param_1,0xf0000,2,0,param_2,'\0','\0');
    local_11 = *(char *)(param_2 + 0x284);
    local_150 = FUN_100a1397(param_2 + 0x18,4,'\0');
    local_14c = local_11;
    local_140 = 0xffffffff;
    local_13c = 0xffffffff;
    local_138 = 0xffffffff;
    local_134 = 0xffffffff;
    local_230 = *(undefined4 *)(param_2 + 0xac);
    local_220 = 0x3f800000;
    local_21c = 0x3f800000;
    local_218 = 0x3f800000;
    local_214 = 0x3f800000;
    local_22c = 0xe4;
    uVar7 = 0x31;
    if (local_20 == (uint *)0xd) {
      uVar7 = 0x1d;
    }
    FUN_100a225a((int *)(param_2 + 0x18),param_3,uVar7);
    FUN_100a2643(CONCAT31((int3)((uint)extraout_ECX >> 8),0xe4),
                 CONCAT31((int3)((uint)extraout_EDX >> 8),*(undefined1 *)(param_2 + 0x284)));
    uVar7 = 1;
LAB_1005c419:
    FUN_100a225a((int *)(param_2 + 0x18),param_3,uVar7);
    goto switchD_1005bdcd_caseD_3;
  case (uint *)0xe:
    param_1 = FUN_1005b97c(param_1,0xf0000,1,0,param_2,
                           *(char *)(*(int *)(param_2 + 0x10) + 0x4854) == '\x01','\0');
    uVar7 = *(uint *)(param_2 + 0x3e0) | 0x19;
    goto LAB_1005be1c;
  case (uint *)0xf:
    param_1 = FUN_1005b97c(param_1,0xf0000,1,0,param_2,'\x01','\x01');
    local_130 = FUN_100a1397(param_2 + 0x18,4,'\0');
    local_120 = 0xffffffff;
    local_11c = 0xffffffff;
    local_118 = 0xffffffff;
    local_114 = 0xffffffff;
    local_12c = 2;
    FUN_100a225a((int *)(param_2 + 0x18),param_3,0x2f);
    local_250 = *(undefined4 *)(param_2 + 0xa8);
    local_270 = *(undefined4 *)(param_2 + 0xac);
    local_260 = 0xfcf0bdc2;
    local_25c = 0xfcf0bdc2;
    local_258 = 0xfcf0bdc2;
    local_254 = 0xfcf0bdc2;
    local_24c = 0xe4;
    local_240 = 0xff800000;
    local_23c = 0xffffffff;
    local_238 = 0xffffffff;
    local_234 = 0xffffffff;
    local_26c = 0xe4;
    FUN_100a225a((int *)(param_2 + 0x18),param_3,0x20);
LAB_1005c0c0:
    puVar5 = (uint *)(param_2 + 0x280);
    puVar6 = (uint *)0x100;
    uVar7 = *(uint *)(param_2 + 0x3e0) | 0x37;
LAB_1005c0d6:
    FUN_1005da71(local_18,param_2,param_3,uVar7,puVar5,puVar6);
    goto switchD_1005bdcd_caseD_3;
  case (uint *)0x10:
    param_1 = FUN_1005b97c(param_1,0xf0000,1,0,param_2,'\0','\0');
    local_c0 = FUN_100a1397(param_2 + 0x18,4,'\x01');
    local_bc = 0xf;
    local_b0 = 0xffffffff;
    local_ac = 0xffffffff;
    local_a8 = 0xffffffff;
    local_a4 = 0xffffffff;
    local_80 = FUN_100a1397(param_2 + 0x18,4,'\0');
    local_7c = 3;
    local_70 = 0xffffffff;
    local_6c = 0xffffffff;
    local_68 = 0xffffffff;
    local_64 = 0xffffffff;
    local_2b0 = *(undefined4 *)(param_2 + 0xa8);
    local_2d0 = *(undefined4 *)(param_2 + 0xac);
    local_2b8 = 0x3f800000;
    local_2b4 = 0x3f800000;
    local_16c = 0xe4;
    local_160 = 0;
    local_15c = 0;
    local_158 = 0;
    local_154 = 0;
    local_28c = 0xe4;
    local_280 = 0x42fffe01;
    local_27c = 0xffffffff;
    local_278 = 0xffffffff;
    local_274 = 0xffffffff;
    local_2ac = 0xe4;
    local_2a0 = 0xc2fffe01;
    local_29c = 0xffffffff;
    local_298 = 0xffffffff;
    local_294 = 0xffffffff;
    local_2cc = 0xe4;
    local_2c0 = 0;
    local_2bc = 0;
    local_290 = local_2b0;
    local_170 = local_2d0;
    FUN_100a225a((int *)(param_2 + 0x18),param_3,0x36);
    FUN_100a225a((int *)(param_2 + 0x18),param_3,0x1d);
    FUN_100a225a((int *)(param_2 + 0x18),param_3,0x39);
    FUN_100a225a((int *)(param_2 + 0x18),param_3,1);
    FUN_100a225a((int *)(param_2 + 0x18),param_3,0x33);
    FUN_100a225a((int *)(param_2 + 0x18),param_3,0x34);
    FUN_100a225a((int *)(param_2 + 0x18),param_3,0x2f);
    FUN_100a225a((int *)(param_2 + 0x18),param_3,0x38);
    FUN_100a225a((int *)(param_2 + 0x18),param_3,0x19);
    FUN_100a225a((int *)(param_2 + 0x18),param_3,0x36);
    FUN_100a225a((int *)(param_2 + 0x18),param_3,1);
    FUN_100a225a((int *)(param_2 + 0x18),param_3,1);
    FUN_1005da71(local_18,param_2,param_3,*(uint *)(param_2 + 0x3e0) | 0x36,
                 (uint *)(param_2 + 0x280),(uint *)0x1d3);
    FUN_100a1435(param_2 + 0x18,local_c0);
    goto switchD_1005bdcd_caseD_3;
  case (uint *)0x11:
    local_20 = param_1;
    param_1 = FUN_1005b97c(param_1,0xf0000,2,0,param_2,'\0','\0');
    puVar5 = (uint *)(param_2 + 0x280);
    uVar7 = *puVar5;
    if ((((uVar7 >> 0x1e & 1) == 0) && (uVar7 != *(uint *)(param_2 + 0x330))) &&
       (uVar7 != *(uint *)(param_2 + 0x360))) {
      local_11 = '\0';
    }
    else {
      local_40 = FUN_100a1397(local_c4,4,'\0');
      local_3c = 0xe4;
      puVar5 = &local_40;
      local_30 = 0xffffffff;
      local_2c = 0xffffffff;
      local_28 = 0xffffffff;
      local_24 = 0xffffffff;
      local_11 = '\x01';
    }
    puVar6 = local_3f0;
    for (iVar4 = 8; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar6 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar6 = puVar6 + 1;
    }
    puVar5 = local_3f0;
    puVar6 = local_3d0;
    for (iVar4 = 8; puVar1 = local_20, iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar6 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar6 = puVar6 + 1;
    }
    if ((*local_20 & 0x10000) != 0) {
      local_40 = *(uint *)(param_2 + 0xa8);
      local_3c = 0xe4;
      local_30 = 0x3f800000;
      local_2c = 0xffffffff;
      local_28 = 0xffffffff;
      local_24 = 0xffffffff;
      FUN_100a225a((int *)(param_2 + 0x18),param_3,0x36);
    }
    if ((*puVar1 & 0x20000) != 0) {
      if (local_11 == '\0') {
        local_1c = *(uint **)(param_2 + 0x3e0);
      }
      else {
        local_1c = (uint *)0x0;
      }
      FUN_1005da71(local_18,param_2,param_3,(uint)local_1c | 0x38,(uint *)0x102,local_3d0);
    }
    pvVar2 = local_18;
    if ((*local_20 & 0x40000) != 0) {
      if (local_11 == '\0') {
        uVar7 = *(uint *)(param_2 + 0x3e0);
      }
      else {
        uVar7 = 0;
      }
      FUN_1005da71(local_18,param_2,param_3,uVar7 | 0x36,(uint *)0x104,local_3d0);
    }
    if ((*local_20 & 0x80000) != 0) {
      if (local_11 == '\0') {
        uVar7 = *(uint *)(param_2 + 0x3e0);
      }
      else {
        uVar7 = 0;
      }
      FUN_1005da71(pvVar2,param_2,param_3,uVar7 | 0x36,(uint *)0x108,local_3d0);
    }
    if (local_11 != '\0') {
      FUN_1005da71(local_18,param_2,param_3,*(uint *)(param_2 + 0x3e0) | 0x36,
                   (uint *)(param_2 + 0x280),local_3d0);
    }
    goto switchD_1005bdcd_caseD_3;
  case (uint *)0x13:
    param_1 = FUN_1005b97c(param_1,0xf0000,1,0,param_2,'\0','\0');
    uVar7 = *(uint *)(param_2 + 0x3e0) | 0x1a;
LAB_1005be1c:
    FUN_1005da71(local_18,param_2,param_3,uVar7,(uint *)(param_2 + 0x280),(uint *)(param_2 + 0x330))
    ;
    goto switchD_1005bdcd_caseD_3;
  case (uint *)0x14:
  case (uint *)0x15:
    local_1c = param_1;
    if ((*param_1 & 0x10000) != 0) {
      param_1 = FUN_1005b97c(param_1,0x10000,2,0,param_2,'\0','\0');
      FUN_1005da71(local_18,param_2,param_3,*(uint *)(param_2 + 0x3e0) | 0x11,(uint *)0x101,
                   (uint *)(param_2 + 0x280));
    }
    if ((*local_1c & 0x20000) != 0) {
      param_1 = FUN_1005b97c(local_1c,0x20000,2,1,param_2,'\0','\0');
      FUN_1005da71(local_18,param_2,param_3,*(uint *)(param_2 + 0x3e0) | 0x11,(uint *)0x102,
                   (uint *)(param_2 + 0x280));
    }
    if ((*local_1c & 0x40000) != 0) {
      param_1 = FUN_1005b97c(local_1c,0x40000,2,2,param_2,'\0','\0');
      FUN_1005da71(local_18,param_2,param_3,*(uint *)(param_2 + 0x3e0) | 0x11,(uint *)0x104,
                   (uint *)(param_2 + 0x280));
    }
    if (((*local_1c & 0x80000) == 0) || (local_20 != (uint *)0x14)) goto switchD_1005bdcd_caseD_3;
    param_1 = FUN_1005b97c(local_1c,0x80000,2,3,param_2,'\0','\0');
    puVar6 = (uint *)(param_2 + 0x280);
    puVar5 = (uint *)0x108;
    uVar7 = *(uint *)(param_2 + 0x3e0) | 0x11;
LAB_1005beb2:
    FUN_1005da71(local_18,param_2,param_3,uVar7,puVar5,puVar6);
    goto switchD_1005bdcd_caseD_3;
  case (uint *)0x16:
  case (uint *)0x17:
  case (uint *)0x18:
    local_1c = param_1;
    if ((*param_1 & 0x10000) != 0) {
      param_1 = FUN_1005b97c(param_1,0x10000,2,0,param_2,'\0','\0');
      FUN_100a25f5(*(byte *)(param_2 + 0x364),0xa4);
      FUN_100a25f5(*(byte *)(param_2 + 0x334),0xa4);
      FUN_1005da71(local_18,param_2,param_3,*(uint *)(param_2 + 0x3e0) | 0x10,(uint *)0x101,
                   (uint *)(param_2 + 0x280));
    }
    if ((*local_1c & 0x20000) != 0) {
      param_1 = FUN_1005b97c(local_1c,0x20000,2,1,param_2,'\0','\0');
      FUN_100a25f5(*(byte *)(param_2 + 0x364),0xa4);
      FUN_100a25f5(*(byte *)(param_2 + 0x334),0xa4);
      FUN_1005da71(local_18,param_2,param_3,*(uint *)(param_2 + 0x3e0) | 0x10,(uint *)0x102,
                   (uint *)(param_2 + 0x280));
    }
    if (((*local_1c & 0x40000) != 0) && ((local_20 == (uint *)0x17 || (local_20 == (uint *)0x16))))
    {
      param_1 = FUN_1005b97c(local_1c,0x40000,2,2,param_2,'\0','\0');
      FUN_100a25f5(*(byte *)(param_2 + 0x364),0xa4);
      FUN_100a25f5(*(byte *)(param_2 + 0x334),0xa4);
      FUN_1005da71(local_18,param_2,param_3,*(uint *)(param_2 + 0x3e0) | 0x10,(uint *)0x104,
                   (uint *)(param_2 + 0x280));
    }
    if (((*local_1c & 0x80000) == 0) || (local_20 != (uint *)0x16)) goto switchD_1005bdcd_caseD_3;
    param_1 = FUN_1005b97c(local_1c,0x80000,2,3,param_2,'\0','\0');
    FUN_100a25f5(*(byte *)(param_2 + 0x364),0xa4);
    FUN_100a25f5(*(byte *)(param_2 + 0x334),0xa4);
    puVar6 = (uint *)(param_2 + 0x280);
    puVar5 = (uint *)0x108;
    uVar7 = *(uint *)(param_2 + 0x3e0) | 0x10;
    goto LAB_1005c0d6;
  }
  FUN_1005da71(local_18,param_2,param_3,uVar7,(uint *)(param_2 + 0x280),(uint *)(param_2 + 0x330));
  goto switchD_1005bdcd_caseD_3;
}

