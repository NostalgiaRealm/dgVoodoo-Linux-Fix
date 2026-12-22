/*
 * FUN_10071511 at 10071511
 * undefined __thiscall FUN_10071511(void * this, uint * param_1, int param_2, int * param_3)
 * Address ranges: 10071511-10072d07
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10071511(void *this,uint *param_1,int param_2,int *param_3)

{
  byte bVar1;
  uint *puVar2;
  uint *puVar3;
  undefined4 extraout_ECX;
  int iVar4;
  undefined4 extraout_EDX;
  uint *puVar5;
  uint uVar6;
  uint local_410 [8];
  uint local_3f0 [8];
  undefined4 local_3d0;
  undefined1 local_3cc;
  undefined4 local_3c0;
  undefined4 local_3bc;
  undefined4 local_3b8;
  undefined4 local_3b4;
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
  uint local_310;
  undefined1 local_30c;
  undefined4 local_300;
  undefined4 local_2fc;
  undefined4 local_2f8;
  undefined4 local_2f4;
  undefined4 local_2f0;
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
  uint local_170;
  char local_16c;
  undefined4 local_160;
  undefined4 local_15c;
  undefined4 local_158;
  undefined4 local_154;
  uint local_150;
  undefined1 local_14c;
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
  int local_e4;
  uint local_e0;
  undefined1 local_dc;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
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
  uint *local_54;
  uint local_50;
  undefined1 local_4c;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  uint *local_24;
  char local_1d;
  uint *local_1c;
  void *local_18;
  char local_11;
  
  local_e4 = param_2 + 0x18;
  local_1d = '\0';
  local_18 = this;
  do {
    *(undefined4 *)(param_2 + 0x310) = 0;
    local_1c = param_1;
    *(undefined4 *)(param_2 + 0x474) = 0xffffffff;
    puVar2 = FUN_1006b1f1(local_18,param_1,param_2,param_3,&local_1d);
    if (puVar2 != param_1) goto switchD_1007159d_caseD_3;
    uVar6 = *param_1;
    param_1 = param_1 + 1;
    local_24 = (uint *)(uVar6 & 0xffff);
    puVar2 = param_1;
    if ((uint *)0x4e < local_24) {
      if (local_24 == (uint *)0x4f) {
        puVar2 = (uint *)FUN_100713d2(param_1,0xf0000,1,0,param_2,param_3,'\x01','\x01');
        local_c0 = FUN_100c3a43(param_2 + 0x18,4,'\0');
        local_bc = 0xf;
        local_b0 = 0xffffffff;
        local_ac = 0xffffffff;
        local_a8 = 0xffffffff;
        local_a4 = 0xffffffff;
        local_31c = 0xffffffff;
        local_318 = 0xffffffff;
        local_314 = 0xffffffff;
        local_33c = 0xffffffff;
        local_338 = 0xffffffff;
        local_334 = 0xffffffff;
        local_3d0 = *(undefined4 *)(param_2 + 0xac);
        local_3b0 = *(undefined4 *)(param_2 + 0xa8);
        local_3bc = 0x3f800000;
        local_3b4 = 0x3f800000;
        local_32c = 0xe4;
        local_320 = 0;
        local_34c = 0xe4;
        local_340 = 0x17;
        local_36c = 0xe4;
        local_360 = 0;
        local_35c = 0x7fffff;
        local_358 = 0xffffff00;
        local_354 = 0x3f800000;
        local_38c = 0xe4;
        local_380 = 0x3f800000;
        local_37c = 0xffffffff;
        local_378 = 0xffffffff;
        local_374 = 0xffffffff;
        local_3ac = 0xe4;
        local_3a0 = 0xffffff81;
        local_39c = 0xffffffff;
        local_398 = 0xffffffff;
        local_394 = 0xffffffff;
        local_3cc = 0xe4;
        local_3c0 = 0xff7fffff;
        local_3b8 = 0xff7fffff;
        local_390 = local_3b0;
        local_370 = local_3d0;
        local_350 = local_3b0;
        local_330 = local_3b0;
        FUN_100c490d((int *)(param_2 + 0x18),param_3,0x36);
        FUN_100c490d((int *)(param_2 + 0x18),param_3,0x39);
        FUN_100c490d((int *)(param_2 + 0x18),param_3,0x55);
        FUN_100c490d((int *)(param_2 + 0x18),param_3,0x2f);
        FUN_100c490d((int *)(param_2 + 0x18),param_3,1);
        FUN_100c490d((int *)(param_2 + 0x18),param_3,0x3c);
        FUN_100c490d((int *)(param_2 + 0x18),param_3,0x1e);
        FUN_100c490d((int *)(param_2 + 0x18),param_3,0x2b);
        FUN_10073360(local_18,param_2,param_3,*(uint *)(param_2 + 0x470) | 0x37,
                     (uint *)(param_2 + 0x310),(uint *)0x1ff);
      }
      else if (local_24 == (uint *)0x51) {
        puVar2 = local_1c + 6;
      }
      else if (local_24 == (uint *)0xfffe) {
        puVar2 = param_1 + (uVar6 >> 0x10);
      }
      else if (local_24 == (uint *)0xffff) {
        local_1d = '\x01';
      }
      goto switchD_1007159d_caseD_3;
    }
    if (local_24 == (uint *)0x4e) {
      local_1c = (uint *)*param_1;
      param_1 = (uint *)FUN_100713d2(param_1,0xf0000,1,0,param_2,param_3,
                                     *(char *)(*(int *)(param_2 + 0x10) + 0x4aa0) == '\x01','\0');
      local_24 = (uint *)((uint)local_1c & 0x80000);
      local_80 = 0;
      local_7c = 0;
      local_70 = 0xffffffff;
      local_6c = 0xffffffff;
      local_68 = 0xffffffff;
      local_64 = 0xffffffff;
      if (((uint)local_1c & 0x50000) == 0) {
        if (local_24 != (uint *)0x0) {
          local_50 = *(uint *)(param_2 + 0xa8);
          local_4c = 0xe4;
          local_40 = 0x3f800000;
          local_3c = 0xffffffff;
          local_38 = 0xffffffff;
          local_34 = 0xffffffff;
          FUN_100c490d((int *)(param_2 + 0x18),param_3,0x36);
        }
      }
      else {
        local_80 = FUN_100c3a43(param_2 + 0x18,4,'\0');
        local_7c = 0xf;
        local_70 = 0xffffffff;
        local_64 = 0xffffffff;
        local_68 = 0xffffffff;
        local_6c = 0xffffffff;
        if (local_24 == (uint *)0x0) {
          FUN_100c490d((int *)(param_2 + 0x18),param_3,0x36);
        }
        else {
          local_4c = 0xe4;
          local_3c = 0xffffffff;
          local_38 = 0xffffffff;
          if ((*(uint *)(param_2 + 0x3c0) & 0x88000000) == 0) {
            local_50 = *(uint *)(param_2 + 0xac);
            local_40 = 0xffffffff;
            local_34 = 0;
            uVar6 = 1;
          }
          else {
            local_50 = *(uint *)(param_2 + 0xa8);
            local_40 = 0;
            local_34 = 0xffffffff;
            FUN_100c490d((int *)(param_2 + 0x18),param_3,0x36);
            uVar6 = 0x36;
          }
          FUN_100c490d((int *)(param_2 + 0x18),param_3,uVar6);
        }
        if (((uint)local_1c & 0x10000) != 0) {
          FUN_100c490d((int *)(param_2 + 0x18),param_3,0x41);
        }
        FUN_10073360(local_18,param_2,param_3,*(uint *)(param_2 + 0x470) | 0x19,
                     (uint *)(*(byte *)(param_2 + 0x314) & 0xd | 0x100),(uint *)(param_2 + 0x310));
      }
      puVar2 = param_1;
      if (((uint)local_1c & 0x20000) != 0) {
        if (local_80 == 0) {
          local_80 = FUN_100c3a43(param_2 + 0x18,4,'\0');
          local_7c = 0xf;
          local_70 = 0xffffffff;
          local_64 = 0xffffffff;
          local_68 = 0xffffffff;
          local_6c = 0xffffffff;
        }
        local_310 = *(uint *)(param_2 + 0xac);
        local_300 = 0x7f800000;
        local_2fc = 0x7f800000;
        local_2f8 = 0x7f800000;
        local_2f4 = 0x7f800000;
        local_4c = 0xe4;
        local_40 = 0x7fffffff;
        local_3c = 0x7fffffff;
        local_38 = 0x7fffffff;
        local_34 = 0x7fffffff;
        local_30c = 0xe4;
        local_50 = local_310;
        FUN_100c490d((int *)(param_2 + 0x18),param_3,1);
        FUN_100c490d((int *)(param_2 + 0x18),param_3,0x27);
        FUN_100c490d((int *)(param_2 + 0x18),param_3,1);
        uVar6 = 0x1a;
        goto LAB_10071bc5;
      }
      goto switchD_1007159d_caseD_3;
    }
    switch(local_24) {
    case (uint *)0x0:
      puVar2 = local_1c + 2;
      break;
    case (uint *)0x1:
      *(undefined4 *)(param_2 + 0x474) = 0;
      puVar2 = (uint *)FUN_100713d2(param_1,0xf0000,1,0,param_2,param_3,'\0','\0');
      FUN_10071417(local_18,param_2,param_3);
      break;
    case (uint *)0x2:
      param_1 = (uint *)FUN_100713d2(param_1,0xf0000,2,0,param_2,param_3,'\0','\0');
      uVar6 = *(uint *)(param_2 + 0x470);
      goto LAB_10071612;
    case (uint *)0x4:
      puVar2 = (uint *)FUN_100713d2(param_1,0xf0000,3,0,param_2,param_3,'\0','\0');
      FUN_10073360(local_18,param_2,param_3,*(uint *)(param_2 + 0x470) | 0x32,
                   (uint *)(param_2 + 0x310),(uint *)(param_2 + 0x3c0));
      break;
    case (uint *)0x5:
      param_1 = (uint *)FUN_100713d2(param_1,0xf0000,2,0,param_2,param_3,'\0','\0');
      uVar6 = *(uint *)(param_2 + 0x470) | 0x38;
      goto LAB_10071612;
    case (uint *)0x6:
      param_1 = (uint *)FUN_100713d2(param_1,0xf0000,1,0,param_2,param_3,'\x01','\0');
      local_110 = FUN_100c3a43(param_2 + 0x18,4,'\0');
      local_10c = 2;
      local_100 = 0xffffffff;
      local_fc = 0xffffffff;
      local_f8 = 0xffffffff;
      local_f4 = 0xffffffff;
      iVar4 = FUN_100c4a2b(*(uint *)(param_2 + 0x18));
      if (iVar4 == 0x40) {
        local_50 = *(uint *)(param_2 + 0xac);
        local_40 = 0x3f800000;
        local_3c = 0x3f800000;
        local_38 = 0x3f800000;
        local_34 = 0x3f800000;
        local_4c = 0xe4;
        FUN_100c490d((int *)(param_2 + 0x18),param_3,0xe);
      }
      else {
        FUN_100c490d((int *)(param_2 + 0x18),param_3,0x81);
      }
      local_1d0 = *(undefined4 *)(param_2 + 0xa8);
      local_1f0 = *(undefined4 *)(param_2 + 0xac);
      local_1e0 = 0x7cf0bdc2;
      local_1dc = 0x7cf0bdc2;
      local_1d8 = 0x7cf0bdc2;
      local_1d4 = 0x7cf0bdc2;
      local_1ac = 0xe4;
      local_1a0 = 0x7fffffff;
      local_19c = 0xffffffff;
      local_198 = 0xffffffff;
      local_194 = 0xffffffff;
      local_1cc = 0xe4;
      local_1c0 = 0x7f800000;
      local_1bc = 0xffffffff;
      local_1b8 = 0xffffffff;
      local_1b4 = 0xffffffff;
      local_1ec = 0xe4;
      local_1b0 = local_1d0;
      FUN_100c490d((int *)(param_2 + 0x18),param_3,1);
      FUN_100c490d((int *)(param_2 + 0x18),param_3,0x20);
      goto LAB_1007186a;
    case (uint *)0x7:
      param_1 = (uint *)FUN_100713d2(param_1,0xf0000,1,0,param_2,param_3,'\x01','\x01');
      local_130 = FUN_100c3a43(param_2 + 0x18,4,'\0');
      local_120 = 0xffffffff;
      local_11c = 0xffffffff;
      local_118 = 0xffffffff;
      local_114 = 0xffffffff;
      local_12c = 2;
      FUN_100c490d((int *)(param_2 + 0x18),param_3,0x44);
      local_210 = *(undefined4 *)(param_2 + 0xa8);
      local_230 = *(undefined4 *)(param_2 + 0xac);
      local_220 = 0x7cf0bdc2;
      local_21c = 0x7cf0bdc2;
      local_218 = 0x7cf0bdc2;
      local_214 = 0x7cf0bdc2;
      local_20c = 0xe4;
      local_200 = 0x7f800000;
      local_1fc = 0xffffffff;
      local_1f8 = 0xffffffff;
      local_1f4 = 0xffffffff;
      local_22c = 0xe4;
      FUN_100c490d((int *)(param_2 + 0x18),param_3,0x20);
      goto LAB_1007186a;
    case (uint *)0x8:
      puVar2 = (uint *)FUN_100713d2(param_1,0xf0000,2,0,param_2,param_3,'\0','\0');
      FUN_100c4ca8(*(byte *)(param_2 + 0x3f4),0xa4);
      bVar1 = FUN_100c4ca8(*(byte *)(param_2 + 0x3c4),0xa4);
      FUN_10073360(local_18,param_2,param_3,*(uint *)(param_2 + 0x470) | 0x10,
                   (uint *)(param_2 + 0x310),(uint *)(bVar1 | 0x100));
      break;
    case (uint *)0x9:
      param_1 = (uint *)FUN_100713d2(param_1,0xf0000,2,0,param_2,param_3,'\0','\0');
      uVar6 = *(uint *)(param_2 + 0x470) | 0x11;
      goto LAB_10071612;
    case (uint *)0xa:
      param_1 = (uint *)FUN_100713d2(param_1,0xf0000,2,0,param_2,param_3,'\0','\0');
      uVar6 = *(uint *)(param_2 + 0x470) | 0x33;
      goto LAB_10071612;
    case (uint *)0xb:
      param_1 = (uint *)FUN_100713d2(param_1,0xf0000,2,0,param_2,param_3,'\0','\0');
      uVar6 = *(uint *)(param_2 + 0x470) | 0x34;
LAB_10071612:
      FUN_10073360(local_18,param_2,param_3,uVar6,(uint *)(param_2 + 0x310),
                   (uint *)(param_2 + 0x3c0));
      puVar2 = param_1;
      break;
    case (uint *)0xc:
    case (uint *)0xd:
      param_1 = (uint *)FUN_100713d2(param_1,0xf0000,2,0,param_2,param_3,'\0','\0');
      local_11 = *(char *)(param_2 + 0x314);
      local_170 = FUN_100c3a43(param_2 + 0x18,4,'\0');
      local_16c = local_11;
      local_160 = 0xffffffff;
      local_15c = 0xffffffff;
      local_158 = 0xffffffff;
      local_154 = 0xffffffff;
      local_250 = *(undefined4 *)(param_2 + 0xac);
      local_240 = 0x3f800000;
      local_23c = 0x3f800000;
      local_238 = 0x3f800000;
      local_234 = 0x3f800000;
      local_24c = 0xe4;
      uVar6 = 0x31;
      if (local_24 == (uint *)0xd) {
        uVar6 = 0x1d;
      }
      FUN_100c490d((int *)(param_2 + 0x18),param_3,uVar6);
      FUN_100c4cf6(CONCAT31((int3)((uint)extraout_ECX >> 8),0xe4),
                   CONCAT31((int3)((uint)extraout_EDX >> 8),*(undefined1 *)(param_2 + 0x314)));
      uVar6 = 1;
LAB_10071bc5:
      FUN_100c490d((int *)(param_2 + 0x18),param_3,uVar6);
      puVar2 = param_1;
      break;
    case (uint *)0xe:
      param_1 = (uint *)FUN_100713d2(param_1,0xf0000,1,0,param_2,param_3,
                                     *(char *)(*(int *)(param_2 + 0x10) + 0x4aa0) == '\x01','\0');
      puVar2 = (uint *)(param_2 + 0x3c0);
      uVar6 = *(uint *)(param_2 + 0x470) | 0x19;
      goto LAB_10071c14;
    case (uint *)0xf:
      param_1 = (uint *)FUN_100713d2(param_1,0xf0000,1,0,param_2,param_3,'\x01','\x01');
      local_150 = FUN_100c3a43(param_2 + 0x18,4,'\0');
      local_140 = 0xffffffff;
      local_13c = 0xffffffff;
      local_138 = 0xffffffff;
      local_134 = 0xffffffff;
      local_14c = 2;
      FUN_100c490d((int *)(param_2 + 0x18),param_3,0x2f);
      local_270 = *(undefined4 *)(param_2 + 0xa8);
      local_290 = *(undefined4 *)(param_2 + 0xac);
      local_280 = 0xfcf0bdc2;
      local_27c = 0xfcf0bdc2;
      local_278 = 0xfcf0bdc2;
      local_274 = 0xfcf0bdc2;
      local_26c = 0xe4;
      local_260 = 0xff800000;
      local_25c = 0xffffffff;
      local_258 = 0xffffffff;
      local_254 = 0xffffffff;
      local_28c = 0xe4;
      FUN_100c490d((int *)(param_2 + 0x18),param_3,0x20);
LAB_1007186a:
      FUN_10073360(local_18,param_2,param_3,*(uint *)(param_2 + 0x470) | 0x37,
                   (uint *)(param_2 + 0x310),(uint *)0x100);
      puVar2 = param_1;
      break;
    case (uint *)0x10:
      puVar2 = (uint *)FUN_100713d2(param_1,0xf0000,1,0,param_2,param_3,'\0','\0');
      local_e0 = FUN_100c3a43(param_2 + 0x18,4,'\x01');
      local_dc = 0xf;
      local_d0 = 0xffffffff;
      local_cc = 0xffffffff;
      local_c8 = 0xffffffff;
      local_c4 = 0xffffffff;
      local_a0 = FUN_100c3a43(param_2 + 0x18,4,'\0');
      local_9c = 3;
      local_90 = 0xffffffff;
      local_8c = 0xffffffff;
      local_88 = 0xffffffff;
      local_84 = 0xffffffff;
      local_2d0 = *(undefined4 *)(param_2 + 0xa8);
      local_2f0 = *(undefined4 *)(param_2 + 0xac);
      local_2d8 = 0x3f800000;
      local_2d4 = 0x3f800000;
      local_18c = 0xe4;
      local_180 = 0;
      local_17c = 0;
      local_178 = 0;
      local_174 = 0;
      local_2ac = 0xe4;
      local_2a0 = 0x42fffe01;
      local_29c = 0xffffffff;
      local_298 = 0xffffffff;
      local_294 = 0xffffffff;
      local_2cc = 0xe4;
      local_2c0 = 0xc2fffe01;
      local_2bc = 0xffffffff;
      local_2b8 = 0xffffffff;
      local_2b4 = 0xffffffff;
      local_2ec = 0xe4;
      local_2e0 = 0;
      local_2dc = 0;
      local_2b0 = local_2d0;
      local_190 = local_2f0;
      FUN_100c490d((int *)(param_2 + 0x18),param_3,0x36);
      FUN_100c490d((int *)(param_2 + 0x18),param_3,0x1d);
      FUN_100c490d((int *)(param_2 + 0x18),param_3,0x39);
      FUN_100c490d((int *)(param_2 + 0x18),param_3,1);
      FUN_100c490d((int *)(param_2 + 0x18),param_3,0x33);
      FUN_100c490d((int *)(param_2 + 0x18),param_3,0x34);
      FUN_100c490d((int *)(param_2 + 0x18),param_3,0x2f);
      FUN_100c490d((int *)(param_2 + 0x18),param_3,0x38);
      FUN_100c490d((int *)(param_2 + 0x18),param_3,0x19);
      FUN_100c490d((int *)(param_2 + 0x18),param_3,0x36);
      FUN_100c490d((int *)(param_2 + 0x18),param_3,1);
      FUN_100c490d((int *)(param_2 + 0x18),param_3,1);
      FUN_10073360(local_18,param_2,param_3,*(uint *)(param_2 + 0x470) | 0x36,
                   (uint *)(param_2 + 0x310),(uint *)0x1d3);
      FUN_100c3ae1(param_2 + 0x18,local_e0);
      break;
    case (uint *)0x11:
      local_24 = param_1;
      param_1 = (uint *)FUN_100713d2(param_1,0xf0000,2,0,param_2,param_3,'\0','\0');
      puVar2 = (uint *)(param_2 + 0x310);
      uVar6 = *puVar2;
      if ((((uVar6 >> 0x1e & 1) == 0) && (uVar6 != *(uint *)(param_2 + 0x3c0))) &&
         (uVar6 != *(uint *)(param_2 + 0x3f0))) {
        local_11 = '\0';
      }
      else {
        local_50 = FUN_100c3a43(local_e4,4,'\0');
        local_4c = 0xe4;
        puVar2 = &local_50;
        local_40 = 0xffffffff;
        local_3c = 0xffffffff;
        local_38 = 0xffffffff;
        local_34 = 0xffffffff;
        local_11 = '\x01';
      }
      puVar3 = local_24;
      puVar5 = local_410;
      for (iVar4 = 8; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar5 = *puVar2;
        puVar2 = puVar2 + 1;
        puVar5 = puVar5 + 1;
      }
      puVar2 = local_410;
      puVar5 = local_3f0;
      for (iVar4 = 8; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar5 = *puVar2;
        puVar2 = puVar2 + 1;
        puVar5 = puVar5 + 1;
      }
      if ((*puVar3 & 0x10000) != 0) {
        local_50 = *(uint *)(param_2 + 0xa8);
        local_4c = 0xe4;
        local_40 = 0x3f800000;
        local_3c = 0xffffffff;
        local_38 = 0xffffffff;
        local_34 = 0xffffffff;
        FUN_100c490d((int *)(param_2 + 0x18),param_3,0x36);
        puVar3 = local_24;
      }
      if ((*puVar3 & 0x20000) != 0) {
        if (local_11 == '\0') {
          local_1c = *(uint **)(param_2 + 0x470);
        }
        else {
          local_1c = (uint *)0x0;
        }
        FUN_10073360(local_18,param_2,param_3,(uint)local_1c | 0x38,(uint *)0x102,local_3f0);
        puVar3 = local_24;
      }
      if ((*puVar3 & 0x40000) != 0) {
        if (local_11 == '\0') {
          uVar6 = *(uint *)(param_2 + 0x470);
        }
        else {
          uVar6 = 0;
        }
        FUN_10073360(local_18,param_2,param_3,uVar6 | 0x36,(uint *)0x104,local_3f0);
        puVar3 = local_24;
      }
      if ((*puVar3 & 0x80000) != 0) {
        if (local_11 == '\0') {
          uVar6 = *(uint *)(param_2 + 0x470);
        }
        else {
          uVar6 = 0;
        }
        FUN_10073360(local_18,param_2,param_3,uVar6 | 0x36,(uint *)0x108,local_3f0);
      }
      puVar2 = param_1;
      if (local_11 != '\0') {
        puVar2 = local_3f0;
        uVar6 = *(uint *)(param_2 + 0x470) | 0x36;
        goto LAB_10071c14;
      }
      break;
    case (uint *)0x13:
      param_1 = (uint *)FUN_100713d2(param_1,0xf0000,1,0,param_2,param_3,'\0','\0');
      puVar2 = (uint *)(param_2 + 0x3c0);
      uVar6 = *(uint *)(param_2 + 0x470) | 0x1a;
LAB_10071c14:
      FUN_10073360(local_18,param_2,param_3,uVar6,(uint *)(param_2 + 0x310),puVar2);
      puVar2 = param_1;
      break;
    case (uint *)0x14:
    case (uint *)0x15:
      local_54 = (uint *)(param_2 + 0x470);
      local_1c = param_1;
      if ((*param_1 & 0x10000) != 0) {
        param_1 = (uint *)FUN_100713d2(param_1,0x10000,2,0,param_2,param_3,'\0','\0');
        FUN_10073360(local_18,param_2,param_3,*local_54 | 0x11,(uint *)0x101,
                     (uint *)(param_2 + 0x310));
      }
      if ((*local_1c & 0x20000) != 0) {
        param_1 = (uint *)FUN_100713d2(local_1c,0x20000,2,1,param_2,param_3,'\0','\0');
        FUN_10073360(local_18,param_2,param_3,*local_54 | 0x11,(uint *)0x102,
                     (uint *)(param_2 + 0x310));
      }
      if ((*local_1c & 0x40000) != 0) {
        param_1 = (uint *)FUN_100713d2(local_1c,0x40000,2,2,param_2,param_3,'\0','\0');
        FUN_10073360(local_18,param_2,param_3,*local_54 | 0x11,(uint *)0x104,
                     (uint *)(param_2 + 0x310));
      }
      puVar2 = param_1;
      if (((*local_1c & 0x80000) != 0) && (local_24 == (uint *)&DAT_00000014)) {
        puVar2 = (uint *)FUN_100713d2(local_1c,0x80000,2,3,param_2,param_3,'\0','\0');
        FUN_10073360(local_18,param_2,param_3,*local_54 | 0x11,(uint *)0x108,
                     (uint *)(param_2 + 0x310));
      }
      break;
    case (uint *)0x16:
    case (uint *)0x17:
    case (uint *)0x18:
      local_1c = param_1;
      if ((*param_1 & 0x10000) != 0) {
        param_1 = (uint *)FUN_100713d2(param_1,0x10000,2,0,param_2,param_3,'\0','\0');
        FUN_100c4ca8(*(byte *)(param_2 + 0x3f4),0xa4);
        FUN_100c4ca8(*(byte *)(param_2 + 0x3c4),0xa4);
        FUN_10073360(local_18,param_2,param_3,*(uint *)(param_2 + 0x470) | 0x10,(uint *)0x101,
                     (uint *)(param_2 + 0x310));
      }
      if ((*local_1c & 0x20000) != 0) {
        param_1 = (uint *)FUN_100713d2(local_1c,0x20000,2,1,param_2,param_3,'\0','\0');
        FUN_100c4ca8(*(byte *)(param_2 + 0x3f4),0xa4);
        FUN_100c4ca8(*(byte *)(param_2 + 0x3c4),0xa4);
        FUN_10073360(local_18,param_2,param_3,*(uint *)(param_2 + 0x470) | 0x10,(uint *)0x102,
                     (uint *)(param_2 + 0x310));
      }
      if (((*local_1c & 0x40000) != 0) && ((local_24 == (uint *)0x17 || (local_24 == (uint *)0x16)))
         ) {
        param_1 = (uint *)FUN_100713d2(local_1c,0x40000,2,2,param_2,param_3,'\0','\0');
        FUN_100c4ca8(*(byte *)(param_2 + 0x3f4),0xa4);
        FUN_100c4ca8(*(byte *)(param_2 + 0x3c4),0xa4);
        FUN_10073360(local_18,param_2,param_3,*(uint *)(param_2 + 0x470) | 0x10,(uint *)0x104,
                     (uint *)(param_2 + 0x310));
      }
      puVar2 = param_1;
      if (((*local_1c & 0x80000) != 0) && (local_24 == (uint *)0x16)) {
        puVar2 = (uint *)FUN_100713d2(local_1c,0x80000,2,3,param_2,param_3,'\0','\0');
        FUN_100c4ca8(*(byte *)(param_2 + 0x3f4),0xa4);
        FUN_100c4ca8(*(byte *)(param_2 + 0x3c4),0xa4);
        FUN_10073360(local_18,param_2,param_3,*(uint *)(param_2 + 0x470) | 0x10,(uint *)0x108,
                     (uint *)(param_2 + 0x310));
      }
    }
switchD_1007159d_caseD_3:
    param_1 = puVar2;
    FUN_10069d54(param_2,param_3);
    if (local_1d != '\0') {
      return;
    }
  } while( true );
}

