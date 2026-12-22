/*
 * FUN_100a0fd8 at 100a0fd8
 * undefined FUN_100a0fd8(void)
 * Address ranges: 100a0fd8-100a258b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint * FUN_100a0fd8(ulonglong param_1,uint *param_2,int param_3,int param_4,undefined1 *param_5)

{
  int iVar1;
  byte *pbVar2;
  char *pcVar3;
  undefined1 *puVar4;
  uint uVar5;
  uint uVar6;
  byte bVar7;
  byte bVar8;
  bool bVar9;
  bool bVar10;
  undefined1 uVar11;
  uint *puVar12;
  uint *puVar13;
  uint uVar14;
  uint *puVar15;
  undefined8 uVar16;
  int iVar17;
  uint *puVar18;
  char cVar19;
  char cVar20;
  undefined4 uVar21;
  int iVar22;
  int local_100;
  int iStack_fc;
  int local_f8;
  uint *local_f4;
  uint *local_f0;
  uint *local_ec;
  uint *local_e8;
  uint *local_e4;
  uint *local_e0;
  int local_dc;
  uint *local_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  uint local_b0;
  undefined1 local_ac;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  uint local_60;
  byte local_5c;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  
  uVar5 = *param_2;
  uVar14 = uVar5 & 0xffff;
  puVar15 = param_2 + 1;
  iVar22 = (int)param_1;
  iStack_fc = param_3;
  local_f8 = param_4;
  if (uVar14 < 0x27) {
    if ((0x4008000000U >> ((ulonglong)uVar14 & 0x3f) & 1) != 0) {
      uVar5 = *(uint *)(param_3 + 0x2d8);
      if (3 < uVar5) {
        return param_2;
      }
      uVar6 = *(uint *)(param_3 + uVar5 * 4 + 0x2a0);
      *(uint *)(param_3 + 0x2d8) = uVar5 + 1;
      if (uVar14 == 0x1b) {
        uVar14 = param_2[2];
        *(uint *)(param_3 + 0x2dc) = uVar5 + 1;
        param_2 = puVar15;
      }
      else {
        uVar14 = *puVar15;
      }
      uVar14 = uVar14 & 0x7ff;
      local_f4 = (uint *)uVar6;
      if ((*(char *)(param_3 + 200) == '\0') ||
         (iVar22 = *(int *)(param_3 + 0x10), *(char *)(iVar22 + uVar14 + 0x48f9) == '\0')) {
        local_c8 = 0;
        local_d0 = 0x7f;
        local_cc = 0;
        local_d8 = (uint *)0xff;
        local_d4 = 0xff;
        local_e0 = *(uint **)(param_3 + 0xac);
        local_e4 = (uint *)(uVar14 << 4);
        local_dc = 0xe4;
        local_ec = *(uint **)(param_3 + 0x2c8);
        local_100 = param_3 + 0x18;
        local_e8 = (uint *)0xe4;
        local_f0 = (uint *)0x7;
        local_f8 = 0x25;
        iStack_fc = param_4;
        FUN_10143768(&local_100,0x3c);
      }
      else {
        iVar17 = iVar22 + uVar14 * 0x10;
        iVar22 = *(int *)(iVar22 + (uVar14 + 0x491) * 0x10);
        local_d8 = (uint *)0;
        if (*(int *)(iVar17 + 0x4918) < 0) {
          local_d8 = (uint *)*(int *)(iVar17 + 0x4918);
        }
        local_dc = 0x7f;
        if (*(int *)(iVar17 + 0x4914) < 0x7f) {
          local_dc = *(int *)(iVar17 + 0x4914);
        }
        local_d4 = 0;
        local_e0 = (uint *)0xff;
        if (iVar22 < 0xff) {
          local_e0 = (uint *)iVar22;
        }
        local_e4 = (uint *)0xff;
        if (*(int *)(iVar17 + 0x490c) < 0xff) {
          local_e4 = (uint *)*(int *)(iVar17 + 0x490c);
        }
        local_e8 = (uint *)0xe4;
        local_100 = param_3 + 0x18;
        local_ec = *(uint **)(param_3 + 0xac);
        local_f0 = (uint *)0x7;
        local_f8 = 0x36;
        iStack_fc = param_4;
        FUN_10143768(&local_100,0x30);
      }
      local_cc = 0;
      local_d4 = 0xffffff80;
      local_d0 = 0;
      local_e4 = *(uint **)(param_3 + 0xac);
      param_3 = param_3 + 0x18;
      local_dc = 0;
      local_d8 = (uint *)0x0;
      local_f0 = (uint *)0x7;
      local_e0 = (uint *)0xe4;
      local_e8 = (uint *)0xa4;
      local_f8 = 0x24;
      local_100 = param_3;
      iStack_fc = param_4;
      local_f4 = (uint *)uVar6;
      local_ec = (uint *)uVar6;
      FUN_10143768(&local_100,0x38);
      local_f8 = 0x30;
      local_f4 = (uint *)0x0;
      local_100 = param_3;
      iStack_fc = param_4;
      FUN_10143768(&local_100,0x10);
      local_f0 = (uint *)(uVar6 | 0x10000000);
      local_e8 = (uint *)0x0;
      local_ec = (uint *)0x0;
      local_f4 = (uint *)0xffffffff;
      local_f8 = 3;
      local_100 = param_3;
      iStack_fc = param_4;
      FUN_10143768(&local_100,0x1c);
      goto LAB_100a2564;
    }
LAB_100a1214:
    if ((0x8020000000U >> ((ulonglong)uVar14 & 0x3f) & 1) != 0) {
      uVar5 = *(uint *)(param_3 + 0x2d8);
      if (4 < uVar5) {
        return puVar15;
      }
      uVar5 = uVar5 - 1;
      *(uint *)(param_3 + 0x2d8) = uVar5;
      iVar22 = param_3 + 0x18;
      uVar21 = *(undefined4 *)(param_3 + uVar5 * 4 + 0x2a0);
      local_dc = 0xffffffff;
      local_d8 = (uint *)0x0;
      local_e0 = (uint *)0xe4;
      local_e4 = *(uint **)(param_3 + 0xa8);
      local_f8 = 0x1e;
      local_e8 = (uint *)0x0;
      local_f0 = (uint *)0x1;
      local_100 = iVar22;
      iStack_fc = param_4;
      local_f4 = (uint *)uVar21;
      local_ec = (uint *)uVar21;
      FUN_10143768(&local_100,0x2c);
      if (uVar14 == 0x1d) {
        local_f8 = 0x1e;
        local_e0 = (uint *)0xaa;
        local_dc = 0;
        local_e8 = (uint *)0x55;
        local_f0 = (uint *)0x2;
        local_100 = iVar22;
        iStack_fc = param_4;
        local_f4 = (uint *)uVar21;
        local_ec = (uint *)uVar21;
        local_e4 = (uint *)uVar21;
        FUN_10143768(&local_100,0x28);
      }
      local_f8 = 0x16;
      local_f4 = (uint *)0x0;
      local_100 = iVar22;
      iStack_fc = param_4;
      FUN_10143768(&local_100,0x10);
      return puVar15;
    }
    if (uVar14 == 0x1e) {
      local_e8 = (uint *)0x0;
      local_100 = param_3 + 0x18;
      local_f0 = (uint *)(*puVar15 & 0x7ff | 0x20410a00);
      local_ec = (uint *)0x0;
      local_f4 = (uint *)0xffffffff;
      local_f8 = 0x2c;
      iStack_fc = param_4;
      FUN_10143768(&local_100,0x1c);
      goto LAB_100a2564;
    }
    if (uVar14 == 0x1f) goto LAB_100a1c4c;
    if (uVar14 == 0x20) {
      local_100 = CONCAT31(local_100._1_3_,1);
      puVar15 = (uint *)FUN_100a9340(param_1,puVar15,0xf0000,2,0,param_3,param_4,0);
      iVar17 = param_3 + 0x18;
      local_b0 = FUN_10142218(iVar17,4,0);
      local_60 = *(uint *)(param_3 + 0xa8);
      local_ac = 1;
      uStack_98 = 0xffffffffffffffff;
      local_a0 = 0xffffffffffffffff;
      local_5c = 0;
      uStack_4c = 0xffffffff;
      uStack_48 = 0xffffffff;
      local_f0 = (uint *)(param_3 + 0x3c0);
      local_ec = (uint *)0x0;
      local_f4 = &local_b0;
      local_f8 = 0x2f;
      local_50 = 0;
      uStack_44 = 0xffffffff;
      local_100 = iVar17;
      iStack_fc = param_4;
      FUN_10143908(&local_100,0x18);
      local_e8 = (uint *)(param_3 + 0x3f0);
      local_e4 = (uint *)0x0;
      local_ec = &local_b0;
      local_f4 = &local_b0;
      local_f0 = (uint *)0x100;
      local_f8 = 0x38;
      local_100 = iVar17;
      iStack_fc = param_4;
      FUN_10143908(&local_100,0x20);
      local_e0 = &local_b0;
      local_dc = 0;
      local_e8 = &local_b0;
      local_e4 = (uint *)0x100;
      local_f0 = &local_b0;
      local_ec = (uint *)0x100;
      local_f4 = (uint *)0x102;
      local_f8 = 0x39;
      local_100 = iVar17;
      iStack_fc = param_4;
      FUN_10143908(&local_100,0x28);
      local_e0 = &local_b0;
      local_dc = 0;
      local_e8 = &local_60;
      local_e4 = (uint *)0x100;
      local_ec = &local_b0;
      local_f0 = (uint *)0x155;
      local_f4 = &local_b0;
      local_f8 = 0x37;
      local_100 = iVar17;
      iStack_fc = param_4;
      FUN_10143908(&local_100,0x28);
      local_f0 = (uint *)(param_3 + 0x310);
      local_ec = (uint *)0x100;
      local_f4 = (uint *)(*(uint *)(param_3 + 0x470) | 0x19);
      local_e8 = &local_b0;
      local_e4 = (uint *)0x0;
      local_100 = iVar22;
      iStack_fc = param_3;
      local_f8 = param_4;
      FUN_100ac3a0(&local_100,0x20);
      return puVar15;
    }
    if (uVar14 == 0x21) {
      local_100 = (uint)local_100._1_3_ << 8;
      puVar15 = (uint *)FUN_100a9340(param_1,puVar15,0xf0000,2,0,param_3,param_4,0);
      iVar17 = param_3 + 0x18;
      local_60 = FUN_10142218(iVar17,4,0);
      bVar7 = *(byte *)(param_3 + 0x3f4);
      local_5c = 7;
      uStack_48 = 0xffffffff;
      uStack_44 = 0xffffffff;
      local_50 = 0xffffffff;
      uStack_4c = 0xffffffff;
      local_e4 = (uint *)0x0;
      local_ec = (uint *)(((bVar7 & 0xc | bVar7 >> 2 & 3) << 2 | bVar7 & 3) << 2 | bVar7 >> 4 & 3 |
                         0x100);
      local_f4 = &local_60;
      local_f8 = 0x38;
      local_100 = iVar17;
      iStack_fc = param_4;
      local_f0 = (uint *)(param_3 + 0x3c0);
      local_e8 = (uint *)(param_3 + 0x3f0);
      FUN_10143908(&local_100,0x20);
      bVar7 = *(byte *)(param_3 + 0x3f4);
      local_60 = local_60 | 0x80000000;
      bVar8 = *(byte *)(param_3 + 0x3c4);
      local_e4 = (uint *)(((bVar7 & 0xc | bVar7 >> 2 & 3) << 2 | bVar7 & 3) << 2 | bVar7 >> 4 & 3 |
                         0x100);
      local_ec = (uint *)(((bVar8 & 0xfffffc03 | (bVar8 & 3) << 2) << 2 | bVar8 >> 4 & 3) << 2 |
                          bVar8 >> 2 & 3 | 0x100);
      local_f0 = (uint *)(param_3 + 0x310);
      local_f4 = (uint *)(*(uint *)(param_3 + 0x470) | 0x32);
      local_d8 = &local_60;
      local_d4 = 0;
      local_dc = 0x152;
      local_100 = iVar22;
      iStack_fc = param_3;
      local_f8 = param_4;
      local_e8 = (uint *)(param_3 + 0x3c0);
      local_e0 = (uint *)(param_3 + 0x3f0);
      FUN_100ac3a0(&local_100,0x30);
      return puVar15;
    }
    if (uVar14 == 0x22) {
      local_100 = CONCAT31(local_100._1_3_,1);
      puVar15 = (uint *)FUN_100a9340(param_1,puVar15,0xf0000,3,0,param_3,param_4,0);
      iVar22 = param_3 + 0x18;
      local_b0 = FUN_10142218(iVar22,4,1);
      local_80 = 0;
      uStack_78 = 0;
      local_ac = 0xf;
      uStack_98 = 0xffffffffffffffff;
      local_a0 = 0xffffffffffffffff;
      local_90._0_5_ = CONCAT14(0xe4,*(undefined4 *)(param_3 + 0xac));
      local_f0 = (uint *)&local_90;
      local_f4 = &local_b0;
      local_f8 = 0x31;
      local_e8 = (uint *)0x0;
      local_100 = iVar22;
      iStack_fc = param_4;
      local_ec = (uint *)(param_3 + 0x3c0);
      FUN_10143908(&local_100,0x1c);
      local_b0 = local_b0 | 0x80000000;
      if (*(int *)(param_3 + 0x470) == 0) {
        local_60 = FUN_10142218(iVar22,4,0);
        local_ec = (uint *)&local_90;
        local_f4 = &local_60;
        local_f8 = 0x31;
        local_5c = 0xf;
        uStack_48 = 0xffffffff;
        uStack_44 = 0xffffffff;
        local_50 = 0xffffffff;
        uStack_4c = 0xffffffff;
        local_e8 = (uint *)0x0;
        local_100 = iVar22;
        iStack_fc = param_4;
        local_f0 = (uint *)(param_3 + 0x3c0);
        FUN_10143908(&local_100,0x1c);
        local_e8 = (uint *)&local_90;
        local_e4 = (uint *)0x0;
        local_ec = &local_60;
        local_f0 = &local_b0;
        local_f4 = &local_60;
        local_f8 = 0x1e;
        local_100 = iVar22;
        iStack_fc = param_4;
        FUN_10143908(&local_100,0x20);
        local_f0 = &local_60;
        local_ec = (uint *)0x0;
        local_f8 = 0x2b;
        local_100 = iVar22;
        iStack_fc = param_4;
        local_f4 = (uint *)(param_3 + 0x310);
        FUN_10143908(&local_100,0x18);
      }
      else {
        local_f0 = &local_b0;
        local_ec = (uint *)0x0;
        local_f8 = 0x2b;
        local_100 = iVar22;
        iStack_fc = param_4;
        local_f4 = (uint *)(param_3 + 0x310);
        FUN_10143908(&local_100,0x18);
      }
      FUN_101422d8(iVar22,local_b0);
      return puVar15;
    }
    if (uVar14 == 0x23) {
      *(undefined4 *)(param_3 + 0x474) = 0;
      local_100 = CONCAT31(local_100._1_3_,1);
      puVar15 = (uint *)FUN_100a9340(param_1,puVar15,0xf0000,1,0,param_3,param_4,0);
      FUN_100a9840(param_1 & 0xffffffff,param_3,param_4);
      return puVar15;
    }
    if (uVar14 == 0x24) {
      local_100 = (uint)local_100._1_3_ << 8;
      puVar15 = (uint *)FUN_100a9340(param_1,puVar15,0xf0000,1,0,param_3,param_4,0);
      iVar17 = param_3 + 0x18;
      local_b0 = FUN_10142218(iVar17,4,0);
      iVar1 = param_3 + 0x3c0;
      local_e0 = (uint *)0x0;
      local_ac = 1;
      uStack_98 = 0xffffffffffffffff;
      local_a0 = 0xffffffffffffffff;
      local_f0 = (uint *)((*(byte *)(param_3 + 0x3c4) >> 4 & 3) << 6 |
                          *(byte *)(param_3 + 0x3c4) & 0x3f | 0x100);
      local_f4 = &local_b0;
      local_f8 = 0x10;
      local_100 = iVar17;
      iStack_fc = param_4;
      local_ec = (uint *)iVar1;
      local_e8 = local_f0;
      local_e4 = (uint *)iVar1;
      FUN_10143908(&local_100,0x24);
      local_ec = &local_b0;
      local_e8 = (uint *)0x0;
      local_f4 = &local_b0;
      local_f0 = (uint *)0x100;
      local_f8 = 0x44;
      local_100 = iVar17;
      iStack_fc = param_4;
      FUN_10143908(&local_100,0x1c);
      local_60 = *(uint *)(param_3 + 0xa8);
      local_5c = 0xe4;
      local_50 = 0x7f800000;
      uStack_4c = 0xffffffff;
      uStack_48 = 0xffffffff;
      uStack_44 = 0xffffffff;
      local_e4 = &local_60;
      local_e0 = (uint *)0x0;
      local_e8 = &local_b0;
      local_f0 = &local_b0;
      local_ec = (uint *)0x100;
      local_f4 = (uint *)0x102;
      local_f8 = 0x27;
      local_100 = iVar17;
      iStack_fc = param_4;
      FUN_10143908(&local_100,0x24);
      local_e4 = &local_b0;
      local_e0 = (uint *)0x0;
      local_e8 = (uint *)0x155;
      local_ec = &local_b0;
      local_f0 = (uint *)0x100;
      local_f4 = &local_b0;
      local_f8 = 1;
      local_100 = iVar17;
      iStack_fc = param_4;
      FUN_10143908(&local_100,0x24);
      local_e0 = (uint *)0x0;
      local_f0 = (uint *)(param_3 + 0x310);
      local_ec = (uint *)0x100;
      local_f4 = (uint *)(*(uint *)(param_3 + 0x470) | 0x38);
      local_e8 = &local_b0;
      local_100 = iVar22;
      iStack_fc = param_3;
      local_f8 = param_4;
      local_e4 = (uint *)iVar1;
      FUN_100ac3a0(&local_100,0x24);
      return puVar15;
    }
    if (uVar14 == 0x25) {
      local_100 = (uint)local_100._1_3_ << 8;
      uVar21 = 1;
      if (*(char *)(*(int *)(param_3 + 0x10) + 0x4aa0) != '\x03') {
        uVar21 = 3;
      }
      puVar12 = (uint *)FUN_100a9340(param_1,puVar15,0xf0000,uVar21,0,param_3,param_4,0);
      iVar17 = param_3 + 0x3c0;
      puVar13 = (uint *)(param_3 + 0x310);
      puVar18 = (uint *)(param_3 + 0x470);
      local_ec = puVar13;
      local_e8 = (uint *)iVar17;
      if ((*puVar15 & 0xf0000) == 0x10000) {
        local_60 = *(uint *)(param_3 + 0xb0);
        local_5c = 0;
        local_e4 = (uint *)0x0;
        uStack_48 = 0xffffffff;
        uStack_44 = 0xffffffff;
        local_50 = 0xffffffff;
        uStack_4c = 0xffffffff;
        local_f4 = (uint *)(*puVar18 | 0x4d);
        local_f0 = &local_60;
        local_100 = iVar22;
        FUN_100ac3a0(&local_100,0x20);
        return puVar12;
      }
      if ((*puVar15 & 0xf0000) == 0x20000) {
        local_60 = *(uint *)(param_3 + 0xb0);
        local_5c = 0;
        local_e4 = (uint *)0x0;
        uStack_48 = 0xffffffff;
        uStack_44 = 0xffffffff;
        local_50 = 0xffffffff;
        uStack_4c = 0xffffffff;
        local_f4 = (uint *)(*puVar18 | 0x4d);
        local_ec = &local_60;
        local_100 = iVar22;
        local_f0 = puVar13;
        FUN_100ac3a0(&local_100,0x20);
        return puVar12;
      }
      if ((*puVar13 >> 0x1e & 1) != 0) {
        local_60 = FUN_10142218(param_3 + 0x18,4,0);
        local_5c = 0x54;
        local_dc = 0;
        local_f4 = (uint *)(*puVar18 | 0x4d);
        uStack_48 = 0xffffffff;
        uStack_44 = 0xffffffff;
        local_50 = 0xffffffff;
        uStack_4c = 0xffffffff;
        local_e4 = &local_60;
        local_e8 = (uint *)0x101;
        local_ec = &local_60;
        local_f0 = (uint *)0x102;
        local_100 = iVar22;
        local_e0 = (uint *)iVar17;
        FUN_100ac3a0(&local_100,0x28);
        local_ec = &local_60;
        local_f4 = (uint *)0x36;
        local_e8 = (uint *)0x0;
        local_100 = iVar22;
        iStack_fc = param_3;
        local_f8 = param_4;
        local_f0 = puVar13;
        FUN_100ac3a0(&local_100,0x1c);
        return puVar12;
      }
      local_dc = 0;
      local_f4 = (uint *)(*puVar18 | 0x4d);
      local_e8 = (uint *)0x101;
      local_f0 = (uint *)0x102;
      local_100 = iVar22;
      local_e4 = puVar13;
      local_e0 = (uint *)iVar17;
      FUN_100ac3a0(&local_100,0x28);
      return puVar12;
    }
  }
  else if (uVar14 < 0x28) goto LAB_100a1214;
  if (uVar14 != 0x28) {
    if (uVar14 == 0x29) {
      puVar15 = (uint *)FUN_100a0938(param_1,puVar15,2,0,param_3,0,0);
      local_60 = FUN_100a0eb0(puVar15,uVar5,param_3,param_4,0);
      local_60 = local_60 | 0x10000000;
      local_5c = 0;
      local_f4 = (uint *)(param_3 + 0x450);
      local_f0 = &local_60;
      uStack_48 = 0xffffffff;
      uStack_44 = 0xffffffff;
      local_50 = 0xffffffff;
      uStack_4c = 0xffffffff;
      local_100 = param_3 + 0x18;
      local_ec = (uint *)0x0;
      local_f8 = 0x4001f;
      iStack_fc = param_4;
      FUN_10143908(&local_100,0x18);
      uVar14 = (uint)*(byte *)(param_3 + 0x300);
      cVar20 = *(char *)(uVar14 + param_3 + 0x2e0);
      uVar14 = uVar14 + 1;
      *(byte *)(param_3 + 0x300) = (byte)uVar14;
      uVar11 = 2;
      if (cVar20 != '\x02') {
        uVar11 = 0;
      }
      *(undefined1 *)((uVar14 & 0xff) + param_3 + 0x2e0) = uVar11;
      return puVar15;
    }
    if (uVar14 == 0x2a) {
      iVar22 = (uint)*(byte *)(param_3 + 0x300) + param_3;
      pcVar3 = (char *)(iVar22 + 0x2e0);
      cVar20 = *pcVar3;
      if (cVar20 == '\0') {
        local_100 = param_3 + 0x18;
        local_f8 = 0x12;
        local_f4 = (uint *)0x0;
        iStack_fc = param_4;
        FUN_10143768(&local_100,0x10);
        return puVar15;
      }
      cVar19 = '\x01';
      if (cVar20 == '\x01') {
        cVar19 = '\x02';
      }
      if (*(char *)(iVar22 + 0x2df) != '\x02') {
        cVar20 = cVar19;
      }
      *pcVar3 = cVar20;
    }
    else {
      if (uVar14 != 0x2b) {
        if (uVar14 == 0x2c) {
          local_100 = param_3 + 0x18;
          local_f8 = 2;
          local_f4 = (uint *)0x0;
          iStack_fc = param_4;
          FUN_10143768(&local_100,0x10);
          return puVar15;
        }
        if (uVar14 == 0x2d) {
          puVar15 = (uint *)FUN_100a0938(param_1,puVar15,2,0,param_3,0,0);
          local_60 = FUN_100a0eb0(puVar15,uVar5,param_3,param_4,0);
          local_60 = local_60 | 0x10000000;
          local_5c = 0;
          local_f4 = (uint *)(param_3 + 0x450);
          local_f0 = &local_60;
          uStack_48 = 0xffffffff;
          uStack_44 = 0xffffffff;
          local_50 = 0xffffffff;
          uStack_4c = 0xffffffff;
          local_100 = param_3 + 0x18;
          local_ec = (uint *)0x0;
          local_f8 = 0x40003;
          iStack_fc = param_4;
          FUN_10143908(&local_100,0x18);
          return puVar15;
        }
        if (uVar14 == 0x2e) {
          local_100 = (uint)local_100._1_3_ << 8;
          puVar15 = (uint *)FUN_100a9340(param_1,puVar15,0xf0000,1,0,param_3,param_4,0);
          local_f0 = (uint *)(param_3 + 0x3c0);
          local_ec = (uint *)0x0;
          iVar22 = param_3 + 0x310;
          local_f8 = 0x40;
          local_100 = param_3 + 0x18;
          iStack_fc = param_4;
          local_f4 = (uint *)iVar22;
          FUN_10143908(&local_100,0x18);
          local_e8 = (uint *)0x0;
          local_f0 = (uint *)0x1e4;
          local_f8 = 0x1b;
          local_100 = param_3 + 0x18;
          iStack_fc = param_4;
          local_f4 = (uint *)iVar22;
          local_ec = (uint *)iVar22;
          FUN_10143908(&local_100,0x1c);
          return puVar15;
        }
        if (uVar14 != 0x2f) {
          if (uVar14 == 0x30) {
            return param_2 + 6;
          }
          if (uVar14 == 0x4e) {
            if (*(byte *)(*(int *)(param_3 + 0x10) + 0x4aa0) < 2) {
              return param_2;
            }
            local_100 = CONCAT31(local_100._1_3_,1);
            puVar15 = (uint *)FUN_100a9340(param_1,puVar15,0xf0000,1,0,param_3,param_4,0);
            local_e8 = (uint *)0x0;
            local_ec = (uint *)(param_3 + 0x3c0);
            local_f0 = (uint *)(param_3 + 0x310);
            local_f4 = (uint *)(*(uint *)(param_3 + 0x470) | 0x19);
            local_100 = iVar22;
            FUN_100ac3a0(&local_100,0x1c);
            return puVar15;
          }
          if (uVar14 == 0x5e) {
            local_100 = (uint)local_100._1_3_ << 8;
            puVar15 = (uint *)FUN_100a0550(param_1,puVar15,0xf0000,2,0,param_3,param_4,0);
            FUN_100a0eb0(puVar15,uVar5,param_3,param_4,1);
            return puVar15;
          }
          if (uVar14 == 0x5f) {
            local_100 = (uint)local_100._1_3_ << 8;
            uVar5 = param_2[3];
            uVar14 = uVar5 & 0x7ff;
            puVar15 = (uint *)FUN_100a0550(param_1,puVar15,0xf0000,2,0,param_3,param_4,0);
            bVar7 = *(byte *)(*(int *)(param_3 + 0x10) + uVar14 + 0x48b4);
            if ((bVar7 & 0x1f) == 2) {
              local_60 = FUN_10142138(param_3 + 0x18,uVar14,0,uVar14);
              pbVar2 = &DAT_10187452;
            }
            else {
              if ((bVar7 & 0x1f) == 3) {
                iVar22 = uVar14 + 5;
                iVar17 = uVar14 + 4;
                uVar16 = 1;
              }
              else {
                if ((bVar7 & 0x1f) != 4) {
                  pbVar2 = &DAT_10187452;
                  local_60 = 0;
                  goto LAB_100a1fb0;
                }
                iVar22 = uVar14 + 10;
                iVar17 = uVar14 + 8;
                uVar16 = 2;
              }
              local_60 = FUN_10142138(param_3 + 0x18,iVar17,uVar16,iVar22);
              pbVar2 = &DAT_10187453;
            }
LAB_100a1fb0:
            local_ec = (uint *)(param_3 + 0x3c0);
            bVar7 = *pbVar2;
            uStack_48 = 0xffffffff;
            uStack_44 = 0xffffffff;
            local_50 = 0xffffffff;
            uStack_4c = 0xffffffff;
            uStack_88 = *(undefined8 *)(param_3 + 0x3c8);
            uStack_78 = *(undefined8 *)(param_3 + 0x3d8);
            local_80 = *(undefined8 *)(param_3 + 0x3d0);
            local_dc = 0;
            uStack_68 = *(undefined8 *)(param_3 + 1000);
            local_70 = *(undefined8 *)(param_3 + 0x3e0);
            bVar8 = *(byte *)(param_3 + 0x3c4);
            local_90._5_3_ = (undefined3)((ulonglong)*(undefined8 *)local_ec >> 0x28);
            local_90 = CONCAT35(local_90._5_3_,CONCAT14(bVar8 >> 6,(int)*(undefined8 *)local_ec)) |
                       0x10000000;
            local_f0 = (uint *)((((bVar8 >> ((ulonglong)(bVar7 >> 6) << 1) & 3) << 2 |
                                 bVar8 >> (ulonglong)((bVar7 >> 4 & 3) << 1) & 3) << 2 |
                                bVar8 >> (ulonglong)((bVar7 >> 2 & 3) << 1) & 3) << 2 |
                                bVar8 >> (ulonglong)((bVar7 & 3) << 1) & 3 | 0x100);
            local_e4 = (uint *)(param_3 + 0x3f0);
            local_e0 = (uint *)&local_90;
            local_e8 = &local_60;
            local_f4 = (uint *)(param_3 + 0x310);
            local_100 = param_3 + 0x18;
            local_f8 = 0x48;
            iStack_fc = param_4;
            local_5c = (char)(uVar5 >> 0x10);
            FUN_10143908(&local_100,0x28);
            return puVar15;
          }
          if (uVar14 == 0x60) {
            local_f4 = (uint *)(param_3 + 0x450);
            uStack_48 = 0xffffffff;
            uStack_44 = 0xffffffff;
            local_50 = 0xffffffff;
            uStack_4c = 0xffffffff;
            local_60 = *(uint *)(param_3 + 0x2b0) | 0x10000000;
            local_5c = (byte)(*puVar15 >> 0x10) & 3;
            local_f8 = 0x40003;
            if ((*puVar15 & 0xf000000) == 0xd000000) {
              local_f8 = 3;
            }
            local_100 = param_3 + 0x18;
            local_f0 = &local_60;
            local_ec = (uint *)0x0;
            iStack_fc = param_4;
            FUN_10143908(&local_100,0x18);
            goto LAB_100a2564;
          }
          if (uVar14 == 0x12) {
            local_100 = (uint)local_100._1_3_ << 8;
            puVar13 = (uint *)FUN_100a9340(param_1,puVar15,0xf0000,3,0,param_3,param_4,0);
            iVar17 = param_3 + 0x18;
            uVar11 = *(undefined1 *)(param_3 + 0x314);
            local_60 = FUN_10142218(iVar17,4,0);
            puVar15 = (uint *)(param_3 + 0x420);
            uStack_48 = 0xffffffff;
            uStack_44 = 0xffffffff;
            local_50 = 0xffffffff;
            uStack_4c = 0xffffffff;
            local_e8 = (uint *)0x0;
            *puVar15 = *puVar15 ^ 0x80000000;
            local_ec = (uint *)(param_3 + 0x3f0);
            local_f4 = &local_60;
            local_f8 = 0;
            local_100 = iVar17;
            iStack_fc = param_4;
            local_f0 = puVar15;
            local_5c = uVar11;
            FUN_10143908(&local_100,0x1c);
            *puVar15 = *puVar15 ^ 0x80000000;
            uVar14 = FUN_10144028(0xe4,*(undefined1 *)(param_3 + 0x314));
            local_ec = (uint *)(param_3 + 0x3c0);
            local_dc = 0;
            local_e8 = (uint *)(uVar14 & 0xff | 0x100);
            local_f0 = (uint *)(param_3 + 0x310);
            local_f4 = (uint *)(*(uint *)(param_3 + 0x470) | 0x32);
            local_e4 = &local_60;
            local_100 = iVar22;
            iStack_fc = param_3;
            local_f8 = param_4;
            local_e0 = puVar15;
            FUN_100ac3a0(&local_100,0x28);
            return puVar13;
          }
          if (uVar14 == 0x19) {
            local_e8 = (uint *)0x0;
            local_100 = param_3 + 0x18;
            local_f0 = (uint *)(*puVar15 & 0x7ff | 0x20410a00);
            local_ec = (uint *)0x0;
            local_f4 = (uint *)0xffffffff;
            local_f8 = 4;
            iStack_fc = param_4;
            FUN_10143768(&local_100,0x1c);
            return puVar15;
          }
          if (uVar14 != 0x1a) {
            if (uVar14 != 0x1c) {
              return param_2;
            }
            *param_5 = 1;
            return puVar15;
          }
          uVar5 = param_2[2];
          uVar6 = (uVar5 & 0x1800 | uVar5 >> 0x14 & 0x7ff) >> 8;
          uVar14 = uVar5 & 0xf000000;
          if (uVar6 == 0xe) {
            uVar6 = uVar5 & 0x7ff;
            local_e4 = (uint *)(*puVar15 & 0x7ff | 0x20410a00);
            if ((*(char *)(param_3 + 200) == '\0') ||
               (*(char *)(*(int *)(param_3 + 0x10) + uVar6 + 0x4a0c) == '\0')) {
              local_ec = (uint *)(uVar5 & 3);
              local_e0 = (uint *)0x0;
              local_dc = 0;
              local_e8 = (uint *)((uVar6 >> 2) * 0x10 + 0x100);
              local_f0 = (uint *)(*(uint *)(param_3 + 0x2c8) | 0x10000000);
              local_f8 = 0x40005;
              if (uVar14 == 0xd000000) {
                local_f8 = 5;
              }
              local_100 = param_3 + 0x18;
              local_f4 = (uint *)0xffffffff;
              iStack_fc = param_4;
              FUN_10143768(&local_100,0x28);
            }
            else {
              bVar10 = *(int *)(*(int *)(param_3 + 0x10) + uVar6 * 4 + 0x4a1c) == 0;
              bVar9 = !bVar10;
              if (uVar14 == 0xd000000) {
                bVar9 = bVar10;
              }
              if (bVar9) {
                local_ec = (uint *)0x0;
                local_f4 = (uint *)0xffffffff;
                local_100 = param_3 + 0x18;
                local_e8 = (uint *)0x0;
                local_f8 = 4;
                iStack_fc = param_4;
                local_f0 = local_e4;
                FUN_10143768(&local_100,0x1c);
              }
            }
          }
          else if (uVar6 == 0x13) {
            local_ec = (uint *)(uVar5 >> 0x10 & 3);
            local_e0 = (uint *)0x0;
            local_f8 = 0x40005;
            local_e8 = (uint *)(*puVar15 & 0x7ff | 0x20410a00);
            local_e4 = (uint *)0x0;
            local_f0 = (uint *)(*(uint *)(param_3 + 0x2b0) | 0x10000000);
            if (uVar14 == 0xd000000) {
              local_f8 = 5;
            }
            local_100 = param_3 + 0x18;
            local_f4 = (uint *)0xffffffff;
            iStack_fc = param_4;
            FUN_10143768(&local_100,0x24);
          }
        }
LAB_100a1c4c:
        return param_2 + 3;
      }
      pbVar2 = (byte *)(param_3 + 0x300);
      if (*(char *)((uint)*pbVar2 + param_3 + 0x2e0) == '\0') {
        local_100 = param_3 + 0x18;
        local_f8 = 0x15;
        local_f4 = (uint *)0x0;
        iStack_fc = param_4;
        FUN_10143768(&local_100,0x10);
      }
      bVar7 = *pbVar2;
      *pbVar2 = bVar7 - 1;
      cVar20 = *(char *)((uint)(byte)(bVar7 - 1) + param_3 + 0x2e0);
    }
    *(bool *)(param_4 + 0xc) = cVar20 != '\x02';
    return puVar15;
  }
  uVar14 = *puVar15;
  pbVar2 = (byte *)(param_3 + 0x300);
  cVar20 = *(char *)((uint)*pbVar2 + param_3 + 0x2e0);
  uVar5 = (uVar14 & 0x1800 | uVar14 >> 0x14 & 0x7ff) >> 8;
  if (uVar5 == 0xe) {
    uVar5 = uVar14 & 0x7ff;
    if ((*(char *)(param_3 + 200) == '\0') ||
       (*(char *)(*(int *)(param_3 + 0x10) + uVar5 + 0x4a0c) == '\0')) {
      local_e8 = (uint *)((uVar5 >> 2) * 0x10 + 0x100);
      local_e4 = (uint *)0x0;
      local_ec = (uint *)(uVar14 & 3);
      local_f8 = 0x4001f;
      local_f0 = (uint *)(*(uint *)(param_3 + 0x2c8) | 0x10000000);
      if ((uVar14 & 0xf000000) == 0xd000000) {
        local_f8 = 0x1f;
      }
      local_100 = param_3 + 0x18;
      local_f4 = (uint *)0xffffffff;
      iStack_fc = param_4;
      FUN_10143768(&local_100,0x20);
      bVar7 = *pbVar2;
      *pbVar2 = bVar7 + 1;
      *(char *)((uint)(byte)(bVar7 + 1) + param_3 + 0x2e0) = cVar20;
      goto LAB_100a2564;
    }
    if ((cVar20 != '\x02') &&
       (cVar20 = '\x01', *(int *)(*(int *)(param_3 + 0x10) + uVar5 * 4 + 0x4a1c) == 0)) {
      cVar20 = '\x02';
    }
    uVar14 = *pbVar2 + 1;
    *pbVar2 = (byte)uVar14;
    uVar11 = cVar20 != '\x02';
    *(char *)((uVar14 & 0xff) + param_3 + 0x2e0) = cVar20;
    puVar4 = (undefined1 *)(param_4 + 0xc);
  }
  else {
    if (uVar5 != 0x13) goto LAB_100a2564;
    local_e8 = (uint *)0x0;
    local_ec = (uint *)(uVar14 >> 0x10 & 3);
    local_f8 = 0x4001f;
    local_f0 = (uint *)(*(uint *)(param_3 + 0x2b0) | 0x10000000);
    if ((uVar14 & 0xf000000) == 0xd000000) {
      local_f8 = 0x1f;
    }
    local_100 = param_3 + 0x18;
    local_f4 = (uint *)0xffffffff;
    iStack_fc = param_4;
    FUN_10143768(&local_100,0x1c);
    bVar7 = *pbVar2;
    *pbVar2 = bVar7 + 1;
    uVar11 = 2;
    if (cVar20 != '\x02') {
      uVar11 = 0;
    }
    puVar4 = (undefined1 *)((uint)(byte)(bVar7 + 1) + param_3 + 0x2e0);
  }
  *puVar4 = uVar11;
LAB_100a2564:
  return param_2 + 2;
}

