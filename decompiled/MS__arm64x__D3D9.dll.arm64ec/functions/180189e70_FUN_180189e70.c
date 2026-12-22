/*
 * FUN_180189e70 at 180189e70
 * undefined FUN_180189e70(void)
 * Address ranges: 180189e70-18018b777
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180189e70(undefined8 param_1,undefined8 param_2,longlong param_3)

{
  bool bVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  byte bVar6;
  bool bVar7;
  bool bVar8;
  bool bVar9;
  bool bVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  undefined4 uVar15;
  uint uVar16;
  uint uVar17;
  undefined8 uVar18;
  ulonglong uVar19;
  uint uVar20;
  code *extraout_x11;
  undefined1 auVar21 [16];
  uint local_130 [2];
  uint local_128;
  undefined8 local_120;
  undefined8 local_118;
  undefined8 local_110;
  undefined8 local_108;
  undefined8 local_100;
  undefined8 local_f8;
  undefined8 local_f0;
  uint local_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined4 local_d0;
  undefined4 local_c8;
  undefined4 local_c0;
  undefined8 local_b8;
  uint local_a0;
  uint local_9c;
  int local_94;
  uint local_90;
  uint local_8c;
  undefined4 local_88;
  uint local_80;
  uint local_7c;
  uint local_78;
  uint local_70;
  uint local_6c;
  undefined4 local_60;
  
  if (((*(uint *)(*(longlong *)(param_3 + 0x1b0) + 0x44) >> 0x14 & 1) == 0) ||
     (*(char *)(param_3 + 0x1ca) == '\0')) {
    bVar8 = false;
  }
  else {
    bVar8 = true;
  }
  local_7c = FUN_18020bf88(param_3 + 0x20,3,1);
  local_90 = 0;
  FUN_180189af8(param_1,param_2,param_3);
  local_120._0_4_ = *(undefined4 *)(param_3 + 0x184);
  local_110._0_4_ = *(undefined4 *)(param_3 + 0x188);
  local_108._0_4_ = 0x12345678;
  local_118._0_4_ = 0xff;
  local_128._0_1_ = 8;
  local_130[0] = 2;
  FUN_180186388(param_1,param_3,param_2,0x36,local_130,0x30);
  local_8c = 0;
  if (*(char *)(param_3 + 0x1ca) == '\0') {
    if (*(char *)(param_3 + 0x74) == '\0') {
      local_d8 = CONCAT44(local_d8._4_4_,0x12345678);
      local_e8 = 0xa4;
      local_100 = CONCAT44(local_100._4_4_,0xa4);
      local_118._0_4_ = 0xa4;
      local_f0 = CONCAT44(local_f0._4_4_,*(undefined4 *)(param_3 + 0x17c));
      local_e0 = CONCAT44(local_e0._4_4_,*(undefined4 *)(param_3 + 0x180));
      local_128 = CONCAT31(local_128._1_3_,7);
      local_108 = CONCAT44(local_108._4_4_,*(undefined4 *)(param_3 + 0x174));
      local_110 = 0xa0;
      local_120._0_4_ = *(uint *)(param_3 + 0xd0);
      local_f8 = CONCAT44(local_f8._4_4_,*(undefined4 *)(param_3 + 0x178));
      local_130[0] = 2;
      FUN_180186388(param_1,param_3,param_2,0x2032,local_130,0x60);
    }
    else {
      uVar17 = FUN_18020bf88(param_3 + 0x20,3,1);
      local_e8 = *(uint *)(param_3 + 0x180);
      local_e0 = 0;
      local_f0 = CONCAT44(local_f0._4_4_,0x1a4);
      local_f8 = CONCAT44(local_f8._4_4_,*(undefined4 *)(param_3 + 0x17c));
      local_110._0_4_ = *(undefined4 *)(param_3 + 0x174);
      local_108 = CONCAT44(local_108._4_4_,0x1a4);
      local_120._0_4_ = 0x1a4;
      local_130[0] = 7;
      local_118 = 0xa0;
      local_128 = *(undefined4 *)(param_3 + 0xd0);
      local_100 = CONCAT44(local_100._4_4_,*(undefined4 *)(param_3 + 0x178));
      FUN_18020d408(param_3 + 0x20,param_2,0x2032,uVar17,local_130,0x58);
      local_110 = CONCAT44(local_110._4_4_,0x12345678);
      local_118._0_4_ = 0xa4;
      local_128 = CONCAT31(local_128._1_3_,7);
      local_130[0] = 2;
      local_120._0_4_ = uVar17;
      FUN_180186388(param_1,param_3,param_2,0x36,local_130,0x28);
      FUN_18020c028(param_3 + 0x20,uVar17);
    }
  }
  else {
    local_e8 = *(uint *)(param_3 + 0x180);
    local_e0 = 0;
    local_f0 = CONCAT44(local_f0._4_4_,0xa4);
    local_108 = CONCAT44(local_108._4_4_,0xa4);
    local_f8 = CONCAT44(local_f8._4_4_,*(undefined4 *)(param_3 + 0x17c));
    local_120._0_4_ = 0xa4;
    local_130[0] = 7;
    local_110 = CONCAT44(local_110._4_4_,*(undefined4 *)(param_3 + 0x174));
    local_118._0_4_ = 0xa0;
    local_118._4_4_ = 0;
    local_128 = *(uint *)(param_3 + 0xd0);
    local_100 = CONCAT44(local_100._4_4_,*(undefined4 *)(param_3 + 0x178));
    FUN_18020d408(param_3 + 0x20,param_2,0x32,local_7c,local_130,0x58);
    uVar20 = 7;
    uVar17 = *(uint *)(*(longlong *)(param_3 + 0x1b0) + 0x28);
    uVar13 = uVar17 & 0xe00000;
    while (uVar13 == 0) {
      iVar11 = uVar20 * 3;
      uVar20 = uVar20 - 1;
      uVar13 = uVar17 >> (ulonglong)(iVar11 - 3U & 0x1f) & 7;
    }
    if ((*(uint *)(param_3 + 0x1ac) >> 2 & 1) == 0) {
      iVar11 = 0;
    }
    else {
      iVar11 = *(int *)(param_3 + 0x1a0);
      if (iVar11 == 0) {
        (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
        iVar11 = (*extraout_x11)(param_1,param_2,param_3,3,0xf);
        *(int *)(param_3 + 0x1a0) = iVar11;
      }
    }
    local_6c = 0;
    local_90 = 0;
    do {
      if ((*(uint *)(*(longlong *)(param_3 + 0x1b0) + 0x28) >> (ulonglong)(local_6c * 3 & 0x1f) & 7)
          != 0) {
        uVar12 = FUN_18020bf88(param_3 + 0x20,1,1);
        local_110 = 0;
        local_118._0_4_ = (local_6c + 0x300) * 4;
        local_130[0] = 1;
        local_120._0_4_ =
             (uint)(byte)(&DAT_180225424)[(ulonglong)(local_6c + 0x300 & 0x3fffffff) & 3];
        local_128 = *(undefined4 *)(param_3 + 0xdc);
        FUN_18020d408(param_3 + 0x20,param_2,0x36,uVar12,local_130,0x28);
        uVar17 = local_6c & 3;
        local_80 = uVar12 | 0x10000000;
        uVar13 = *(uint *)(*(longlong *)(param_3 + 0x1b0) + 0x24) >>
                 (ulonglong)(local_6c * 3 & 0x1f) & 7;
        if (uVar13 == 3) {
          local_9c = FUN_18020bf88(param_3 + 0x20,3,1);
          local_100 = 0;
          local_110._0_4_ = uVar12 | 0x10000000;
          local_128 = *(uint *)(param_3 + 0xd4) | 0x40000000;
          local_120._0_4_ = 0x1a4;
          local_108 = CONCAT44(local_108._4_4_,local_6c) & 0xffffffff00000003;
          local_118._0_4_ = 0x6c0;
          local_118._4_4_ = 0;
          local_130[0] = 7;
          uVar18 = FUN_18020d408(param_3 + 0x20,param_2,0x36,local_9c,local_130,0x38);
LAB_18018a164:
          local_a0 = 0;
          local_94 = 0;
        }
        else {
          local_9c = FUN_18020bf88(param_3 + 0x20,3,1);
          local_f0 = 0;
          local_100 = CONCAT44(local_100._4_4_,uVar12) | 0x10000000;
          local_118._0_4_ = *(uint *)(param_3 + 0xd4) | 0xc0000000;
          local_110._0_4_ = 0x1a4;
          local_f8 = CONCAT44(local_f8._4_4_,local_6c) & 0xffffffff00000003;
          local_108 = 0x6b0;
          local_128 = *(uint *)(param_3 + 0x15c);
          local_120._0_4_ = 0x1a4;
          local_130[0] = 7;
          uVar18 = FUN_18020d408(param_3 + 0x20,param_2,0,local_9c,local_130,0x48);
          if (uVar13 == 4) goto LAB_18018a164;
          local_94 = FUN_18020bf88(param_3 + 0x20,1,1);
          local_f8 = 0;
          local_100._0_4_ = 0xffffffff;
          local_108._0_4_ = 0xa4;
          local_118 = CONCAT44(local_118._4_4_,0xffffffff);
          local_120 = CONCAT44(local_120._4_4_,0xa4);
          local_130[0] = 1;
          local_128 = local_9c;
          local_110._0_4_ = local_9c;
          FUN_18020d408(param_3 + 0x20,param_2,0x10,local_94,local_130,0x40);
          local_120 = 0;
          local_118 = 0;
          local_130[0] = 1;
          local_128 = local_94;
          FUN_18020d408(param_3 + 0x20,param_2,0x4b,local_94,local_130,0x20);
          uVar15 = FUN_18020bf88(param_3 + 0x20,3,0);
          local_e8 = *(uint *)(param_3 + 0xbc);
          local_e0 = CONCAT44(local_e0._4_4_,0x1e4);
          local_110 = CONCAT44(local_110._4_4_,0x1e4);
          local_b8 = 0;
          local_c0 = 0;
          local_c8 = 0;
          local_d0 = 0;
          local_d8 = CONCAT44(local_d8._4_4_,0x3f800000);
          local_f0 = local_f0 & 0xffffffff00000000;
          local_f8 = local_f8 & 0xffffffff00000000;
          local_100._0_4_ = 0x3f800000;
          local_108 = (ulonglong)local_108._4_4_ << 0x20;
          local_120 = 0;
          local_130[0] = 3;
          local_128 = local_94;
          local_118._0_4_ = local_e8;
          FUN_18020d408(param_3 + 0x20,param_2,0x32,uVar15,local_130,0x80);
          local_110 = 0;
          local_108 = 0;
          local_120 = 0;
          local_130[0] = 4;
          local_128 = local_94;
          local_118._0_4_ = local_94;
          FUN_18020d408(param_3 + 0x20,param_2,0x38,uVar15,local_130,0x30);
          local_a0 = FUN_18020bf88(param_3 + 0x20,1,1);
          local_f0 = 0;
          local_100 = CONCAT44(local_100._4_4_,uVar12) | 0x10000000;
          local_118._0_4_ = *(uint *)(param_3 + 0xd4) | 0x40000000;
          local_f8 = CONCAT44(local_f8._4_4_,local_6c) & 0xffffffff00000003;
          local_108 = 0x6d4;
          local_110._0_4_ = 0xa4;
          local_120._0_4_ = 0xa4;
          local_130[0] = 1;
          local_128 = uVar15;
          FUN_18020d408(param_3 + 0x20,param_2,0x10,local_a0,local_130,0x48);
          if (*(int *)(param_3 + 0x20) == 0x10040) {
            local_120 = CONCAT44(local_120._4_4_,0xe4);
            local_128 = *(undefined4 *)(param_3 + 0xb8);
            local_108 = 0;
            local_100 = 0;
            local_118 = CONCAT44(local_118._4_4_,0x3f800000);
            local_130[0] = 1;
            local_110._0_4_ = local_a0;
            FUN_18020d408(param_3 + 0x20,param_2,0xe,local_a0,local_130,0x38);
          }
          else {
            local_120 = 0;
            local_118 = 0;
            local_130[0] = 1;
            local_128 = local_a0;
            FUN_18020d408(param_3 + 0x20,param_2,0x81,local_a0,local_130,0x20);
          }
          local_128 = *(undefined4 *)(param_3 + 0xb8);
          local_108 = 0;
          local_100 = 0;
          local_120._0_4_ = 0xe4;
          local_118._0_4_ = 0x42000000;
          local_130[0] = 1;
          local_110._0_4_ = local_a0;
          FUN_18020d408(param_3 + 0x20,param_2,0x33,local_a0,local_130,0x38);
          local_128 = *(uint *)(param_3 + 0xb8);
          local_108 = 0;
          local_100 = 0;
          local_118._0_4_ = 0;
          local_120._0_4_ = 0xe4;
          local_130[0] = 1;
          local_110._0_4_ = local_a0;
          uVar18 = FUN_18020d408(param_3 + 0x20,param_2,0x34,local_a0,local_130,0x38);
          if (local_94 != 0) {
            if ((local_90 == 0) &&
               ((*(uint *)(*(longlong *)(param_3 + 0x1b0) + 0x44) >> 0x14 & 1) != 0)) {
              local_90 = FUN_18020bf88(param_3 + 0x20,3,1);
              local_108 = 0;
              local_110._0_4_ = 0xa4;
              local_120._0_4_ = 0xa4;
              local_130[0] = 7;
              local_128 = local_90;
              local_118._0_4_ = local_90;
              FUN_18020d408(param_3 + 0x20,param_2,0x57,local_90,local_130,0x30);
            }
            uVar16 = FUN_18020bf88(param_3 + 0x20,1,0);
            local_f8 = 0;
            local_f0 = 0;
            local_128 = *(uint *)(param_3 + 0xdc) | 0x40000000;
            local_118._0_4_ = 0x68c;
            local_118._4_4_ = 0;
            local_100 = CONCAT44(local_100._4_4_,local_94);
            local_120 = CONCAT44(local_120._4_4_,0xe4);
            local_108 = CONCAT44(local_108._4_4_,local_6c) & 0xffffffff00000003;
            local_130[0] = 1;
            local_110._0_4_ = local_80;
            FUN_18020d408(param_3 + 0x20,param_2,0x1d,uVar16,local_130,0x48);
            local_130[0] = uVar16 | 0x10000000;
            local_120._0_4_ = 0;
            local_120._4_4_ = 0;
            local_128 = 1;
            uVar18 = FUN_18020d408(param_3 + 0x20,param_2,0x4001f,0xffffffff,local_130,0x18);
          }
        }
        bVar6 = *(byte *)(param_3 + 0x1c0);
        uVar16 = 0;
        if ((bVar6 & 4) == 0) {
LAB_18018a1f8:
          FUN_1801869a8(uVar18,param_2,param_3,local_9c);
        }
        else {
          bVar1 = true;
          uVar19 = FUN_18020bf88(param_3 + 0x20,3,1);
          uVar16 = (uint)uVar19;
          uVar18 = FUN_18018b788(uVar19,param_3,param_2);
          if ((uVar13 != 2) && ((*(uint *)(*(longlong *)(param_3 + 0x1b0) + 0x44) >> 0x14 & 1) == 0)
             ) {
            uVar18 = FUN_18020c028(param_3 + 0x20,local_9c);
            local_9c = 0;
            bVar1 = false;
          }
          uVar18 = FUN_1801869a8(uVar18,param_2,param_3,uVar19 & 0xffffffff);
          if (bVar1) goto LAB_18018a1f8;
        }
        FUN_18020c028(param_3 + 0x20,local_94);
        local_78 = 0;
        if (uVar13 == 2) {
          auVar21 = FUN_18020bf88(param_3 + 0x20,1,1);
          uVar19 = auVar21._0_8_;
          uVar13 = FUN_18020bf88(param_3 + 0x20,auVar21._8_8_,1);
          local_f0 = 0;
          local_110._0_4_ = 0xa4;
          local_120._0_4_ = 0xa4;
          local_128 = local_9c;
          local_108 = 0x6c0;
          local_130[0] = 1;
          local_118 = CONCAT44(local_118._4_4_,*(undefined4 *)(param_3 + 0xd4)) | 0x40000000;
          local_f8._0_4_ = uVar17;
          local_100._0_4_ = local_80;
          FUN_18020d408(param_3 + 0x20,param_2,0x10,uVar19 & 0xffffffff,local_130,0x48);
          local_f0 = 0;
          local_f8._0_4_ = 0xa4;
          local_78 = auVar21._0_4_;
          local_128 = *(uint *)(param_3 + 0xd4) | 0x40000000;
          local_110 = CONCAT44(local_110._4_4_,uVar12) | 0x10000000;
          local_108 = CONCAT44(local_108._4_4_,local_6c) & 0xffffffff00000003;
          local_118 = 0x6ac;
          local_130[0] = 1;
          local_120 = CONCAT44(local_120._4_4_,0xa4);
          local_100._0_4_ = local_78;
          FUN_18020d408(param_3 + 0x20,param_2,0x1d,uVar13,local_130,0x48);
          local_f0 = 0;
          local_120 = 0;
          local_110 = 0;
          local_108 = 0x6bc;
          local_130[0] = 1;
          local_118 = CONCAT44(local_118._4_4_,*(undefined4 *)(param_3 + 0xdc)) | 0xc0000000;
          local_128 = local_78;
          local_100._0_4_ = local_80;
          local_f8._0_4_ = uVar17;
          FUN_18020d408(param_3 + 0x20,param_2,0,uVar19 & 0xffffffff,local_130,0x48);
          local_f0 = 0;
          local_118 = CONCAT44(local_118._4_4_,*(undefined4 *)(param_3 + 0xdc)) | 0x40000000;
          local_110 = 0;
          local_108 = 0x6d0;
          local_130[0] = 1;
          local_120 = 0;
          local_128 = local_78;
          local_100._0_4_ = local_80;
          local_f8._0_4_ = uVar17;
          uVar18 = FUN_18020d408(param_3 + 0x20,param_2,0x200e,uVar19 & 0xffffffff,local_130,0x48);
          local_130[0] = local_78;
          FUN_180189d00(uVar18,param_2,param_3,uVar19 & 0xffffffff,
                        *(uint *)(param_3 + 0xdc) | 0x40000000,0x69c,local_80,uVar17);
          local_100 = CONCAT44(local_100._4_4_,0xe4);
          local_f0 = 0;
          local_f8 = CONCAT44(local_f8._4_4_,0x3f800000);
          local_108 = CONCAT44(local_108._4_4_,*(undefined4 *)(param_3 + 0xb8));
          local_130[0] = 1;
          local_110._0_4_ = 0;
          local_110._4_4_ = 0;
          local_120._0_4_ = 0;
          local_120._4_4_ = 0;
          local_128 = uVar13;
          local_118._0_4_ = local_78;
          FUN_18020d408(param_3 + 0x20,param_2,0x37,uVar19 & 0xffffffff,local_130,0x48);
          FUN_18020c028(param_3 + 0x20,uVar13);
        }
        uVar3 = *(undefined4 *)(param_3 + 0x184);
        uVar4 = *(undefined4 *)(param_3 + 0x188);
        uVar13 = *(uint *)(*(longlong *)(param_3 + 0x1b0) + 0x44) & 0x800000;
        uVar14 = FUN_18020bf88(param_3 + 0x20,1,1);
        uVar15 = 0x2010;
        if (uVar13 == 0) {
          uVar15 = 0x10;
        }
        local_118._0_4_ = iVar11;
        if ((bVar6 & 4) == 0) {
          local_118._0_4_ = *(int *)(param_3 + 0x160);
        }
        local_108 = 0;
        local_130[0] = 1;
        local_128 = local_9c;
        if ((bVar6 & 4) != 0) {
          local_128 = uVar16;
        }
        local_128 = local_128 | 0x80000000;
        local_110 = CONCAT44(local_110._4_4_,0xa4);
        local_120 = CONCAT44(local_120._4_4_,0xa4);
        FUN_18020d408(param_3 + 0x20,param_2,uVar15,uVar14,local_130,0x30);
        if (uVar13 == 0) {
          local_118._0_4_ = *(int *)(param_3 + 0xb8);
          local_100 = 0;
          local_108 = local_108 & 0xffffffff00000000;
          local_110 = 0;
          local_130[0] = 1;
          local_120 = 0;
          local_128 = uVar14;
          FUN_18020d408(param_3 + 0x20,param_2,0x34,uVar14,local_130,0x38);
        }
        if ((*(uint *)(*(longlong *)(param_3 + 0x1b0) + 0x44) >> 0x14 & 1) == 0) {
          FUN_18020c028(param_3 + 0x20,local_9c);
          local_9c = 0;
        }
        FUN_18020c028(param_3 + 0x20,uVar16);
        uVar13 = FUN_18020bf88(param_3 + 0x20,3,1);
        local_108 = 0;
        local_100 = 0;
        local_120._0_4_ = 0x1a4;
        local_130[0] = 7;
        local_128 = uVar3;
        local_110._0_4_ = uVar14;
        local_118._0_4_ = uVar4;
        FUN_18020d408(param_3 + 0x20,param_2,0x38,uVar13,local_130,0x38);
        FUN_18020c028(param_3 + 0x20,uVar14);
        local_f0 = 0;
        local_110._0_4_ = 0x1a4;
        local_120._0_4_ = 0x1a4;
        local_118._0_4_ = *(uint *)(param_3 + 0xd4) | 0x40000000;
        local_108 = 0x680;
        local_100 = CONCAT44(local_100._4_4_,uVar12) | 0x10000000;
        local_130[0] = 7;
        local_128 = uVar13;
        local_f8._0_4_ = uVar17;
        FUN_18020d408(param_3 + 0x20,param_2,0x38,uVar13,local_130,0x48);
        local_d8 = 0;
        local_e0 = CONCAT44(local_e0._4_4_,0x1a4);
        local_f8 = CONCAT44(local_f8._4_4_,uVar12) | 0x10000000;
        local_110 = CONCAT44(local_110._4_4_,*(undefined4 *)(param_3 + 0xd4)) | 0x40000000;
        local_100 = 0x6a0;
        local_128 = *(uint *)(param_3 + 0x174);
        local_118._0_4_ = *(uint *)(param_3 + 0x178);
        local_f0 = CONCAT44(local_f0._4_4_,local_6c) & 0xffffffff00000003;
        local_108 = CONCAT44(local_108._4_4_,0x1a4);
        local_120._0_4_ = 0x1a4;
        local_130[0] = 7;
        local_e8 = uVar13;
        FUN_18020d408(param_3 + 0x20,param_2,0x32,uVar13,local_130,0x60);
        if (local_78 != 0) {
          local_118._0_4_ = local_78;
          local_110 = 0;
          local_108 = 0;
          local_120._0_4_ = 0x1a4;
          local_130[0] = 7;
          local_128 = uVar13;
          FUN_18020d408(param_3 + 0x20,param_2,0x38,uVar13,local_130,0x30);
        }
        if ((*(uint *)(*(longlong *)(param_3 + 0x1b0) + 0x44) >> 0x14 & 1) == 0) {
          FUN_18020c028(param_3 + 0x20,local_80);
          local_80 = 0;
        }
        bVar9 = local_6c != uVar20;
        bVar10 = local_94 != 0;
        bVar1 = bVar9 || bVar10;
        if (bVar1) {
          local_88 = 0;
          local_60 = 0x32;
          uVar15 = 0x38;
          local_70 = 0;
        }
        else {
          local_88 = 0x2000;
          local_60 = 0x2032;
          uVar15 = 0x2038;
          local_70 = 2;
        }
        if (local_a0 == 0) {
          if ((!bVar9 && !bVar10) && (*(char *)(param_3 + 0x74) == '\0')) {
            local_100 = CONCAT44(local_100._4_4_,0x12345678);
            local_130[0] = 2;
            local_108 = CONCAT44(local_108._4_4_,0x1a4);
            local_110 = CONCAT44(local_110._4_4_,local_7c);
            local_118._0_4_ = 0x1a4;
            local_128 = CONCAT31(local_128._1_3_,7);
            local_120._0_4_ = uVar13;
            FUN_180186388(param_1,param_3,param_2,0x2000,local_130,0x38);
            goto LAB_18018ac08;
          }
          local_108 = 0;
          local_110 = CONCAT44(local_110._4_4_,0x1a4);
          local_120._0_4_ = 0x1a4;
          local_8c = (!bVar9 && !bVar10) | local_8c;
          local_130[0] = 7;
          local_118._0_4_ = local_7c;
          local_128 = uVar13;
          FUN_18020d408(param_3 + 0x20,param_2,local_88,local_7c,local_130,0x30);
        }
        else if ((bVar1) || (*(char *)(param_3 + 0x74) != '\0')) {
          local_f8 = 0;
          local_100 = CONCAT44(local_100._4_4_,0x1a4);
          local_110 = CONCAT44(local_110._4_4_,0x1a4);
          local_8c = (!bVar9 && !bVar10) | local_8c;
          local_120._0_4_ = 0;
          local_120._4_4_ = 0;
          local_128 = local_a0;
          local_108 = CONCAT44(local_108._4_4_,local_7c);
          local_130[0] = 7;
          local_118._0_4_ = uVar13;
          FUN_18020d408(param_3 + 0x20,param_2,local_60,local_7c,local_130,0x40);
        }
        else {
          local_f0 = CONCAT44(local_f0._4_4_,0x12345678);
          local_120._0_4_ = local_a0;
          local_130[0] = 2;
          local_100 = CONCAT44(local_100._4_4_,local_7c);
          local_f8 = CONCAT44(local_f8._4_4_,0x1a4);
          local_108 = CONCAT44(local_108._4_4_,0x1a4);
          local_110 = CONCAT44(local_110._4_4_,uVar13);
          local_118._0_4_ = 0;
          local_118._4_4_ = 0;
          local_128 = CONCAT31(local_128._1_3_,7);
          FUN_180186388(param_1,param_3,param_2,0x2032,local_130,0x48);
LAB_18018ac08:
          FUN_18020c028(param_3 + 0x20,local_7c);
          local_7c = 0;
        }
        FUN_18020c028(param_3 + 0x20,uVar13);
        uVar17 = local_90;
        if ((*(uint *)(*(longlong *)(param_3 + 0x1b0) + 0x44) >> 0x14 & 1) != 0) {
          uVar17 = FUN_18020bf88(param_3 + 0x20,3,1);
          local_110 = 0;
          local_118._0_4_ = 0x1f0;
          local_128 = *(undefined4 *)(param_3 + 0xd0);
          local_120._0_4_ = 0xff;
          local_130[0] = 1;
          FUN_18020d408(param_3 + 0x20,param_2,0x36,uVar17,local_130,0x28);
          local_110 = 0;
          local_118._0_4_ = 0x200;
          local_128 = *(undefined4 *)(param_3 + 0xd0);
          local_120._0_4_ = 0xff;
          local_130[0] = 2;
          FUN_18020d408(param_3 + 0x20,param_2,0x36,uVar17,local_130,0x28);
          local_110 = 0;
          local_118._0_4_ = 0x210;
          local_128 = *(undefined4 *)(param_3 + 0xd0);
          local_120._0_4_ = 0xff;
          local_130[0] = 4;
          FUN_18020d408(param_3 + 0x20,param_2,0x36,uVar17,local_130,0x28);
          if ((*(uint *)(*(longlong *)(param_3 + 0x1b0) + 0x44) >> 0x1d & 1) == 0) {
            uVar13 = FUN_18020bf88(param_3 + 0x20,3,1);
            local_110 = 0;
            local_118._0_4_ = 0x1f0;
            local_120._0_4_ = 0xaa;
            local_128 = *(undefined4 *)(param_3 + 0xd0);
            local_130[0] = 1;
            FUN_18020d408(param_3 + 0x20,param_2,0x36,uVar13,local_130,0x28);
            local_110 = 0;
            local_118._0_4_ = 0x200;
            local_120._0_4_ = 0xaa;
            local_128 = *(undefined4 *)(param_3 + 0xd0);
            local_130[0] = 2;
            FUN_18020d408(param_3 + 0x20,param_2,0x36,uVar13,local_130,0x28);
            local_110 = 0;
            local_118._0_4_ = 0x210;
            local_120._0_4_ = 0xaa;
            local_128 = *(undefined4 *)(param_3 + 0xd0);
            local_130[0] = 4;
            FUN_18020d408(param_3 + 0x20,param_2,0x36,uVar13,local_130,0x28);
            local_128 = uVar13 | 0x80000000;
            local_108 = 0;
            local_110 = CONCAT44(local_110._4_4_,0x1a4);
            local_120._0_4_ = 0x1a4;
            local_130[0] = 7;
            local_118._0_4_ = uVar17;
            FUN_18020d408(param_3 + 0x20,param_2,0,uVar13,local_130,0x30);
          }
          else {
            uVar13 = *(uint *)(param_3 + 0x15c);
          }
          local_108 = 0;
          local_118 = CONCAT44(local_118._4_4_,uVar13) | 0x80000000;
          local_110 = CONCAT44(local_110._4_4_,0x1a4);
          local_120 = CONCAT44(local_120._4_4_,0x1a4);
          local_130[0] = 7;
          local_128 = uVar17;
          uVar18 = FUN_18020d408(param_3 + 0x20,param_2,0,uVar17,local_130,0x30);
          FUN_1801869a8(uVar18,param_2,param_3,uVar17);
          if (uVar13 != *(uint *)(param_3 + 0x15c)) {
            FUN_18020c028(param_3 + 0x20,uVar13);
          }
          local_108 = 0;
          local_110 = CONCAT44(local_110._4_4_,0x1a4);
          local_120 = CONCAT44(local_120._4_4_,0x1a4);
          local_130[0] = 7;
          local_118 = CONCAT44(local_118._4_4_,local_9c) | 0x80000000;
          local_128 = uVar17;
          FUN_18020d408(param_3 + 0x20,param_2,0,uVar17,local_130,0x30);
          uVar18 = FUN_18020c028(param_3 + 0x20,local_9c);
          local_9c = 0;
          if ((bVar6 & 4) == 0) {
            FUN_1801869a8(uVar18,param_2,param_3,uVar17);
          }
          else {
            uVar19 = FUN_18020bf88(param_3 + 0x20,3,1);
            uVar18 = FUN_18018b788(uVar19,param_3,param_2);
            FUN_1801869a8(uVar18,param_2,param_3,uVar19 & 0xffffffff);
            FUN_18020c028(param_3 + 0x20,uVar19 & 0xffffffff);
          }
          FUN_18020c028(param_3 + 0x20,uVar17);
          if (((*(uint *)(*(longlong *)(param_3 + 0x1b0) + 0x44) >> 0x17 & 1) == 0) &&
             ((*(uint *)(*(longlong *)(param_3 + 0x1b0) + 0x28) >> 0x1e & 1) == 0)) {
            bVar7 = false;
            uVar19 = 0x10;
          }
          else {
            bVar7 = true;
            uVar19 = 0x2010;
          }
          uVar13 = FUN_18020bf88(param_3 + 0x20,1,1);
          iVar5 = iVar11;
          if ((bVar6 & 4) == 0) {
            iVar5 = *(int *)(param_3 + 0x160);
          }
          local_108 = 0;
          local_110 = CONCAT44(local_110._4_4_,0xa4);
          local_120 = CONCAT44(local_120._4_4_,0xa4);
          local_130[0] = 1;
          local_128 = uVar17;
          local_118._0_4_ = iVar5;
          uVar18 = FUN_18020d408(param_3 + 0x20,param_2,uVar19 & 0xffffffff,uVar13,local_130,0x30);
          if (!bVar7) {
            local_118._0_4_ = *(int *)(param_3 + 0xb8);
            local_100 = 0;
            local_108 = local_108 & 0xffffffff00000000;
            local_110 = 0;
            local_120 = 0;
            local_130[0] = 1;
            local_128 = uVar13;
            uVar18 = FUN_18020d408(param_3 + 0x20,param_2,0x34,uVar13,local_130,0x38);
          }
          local_130[0] = uVar13;
          FUN_180189d00(uVar18,param_2,param_3,uVar13,*(undefined4 *)(param_3 + 0xdc),0x67c,
                        0xffffffff,0xffffffff);
          FUN_18020c028(param_3 + 0x20,uVar13);
          uVar12 = FUN_18020bf88(param_3 + 0x20,3,1);
          local_128 = *(undefined4 *)(param_3 + 0x18c);
          local_118._0_4_ = *(undefined4 *)(param_3 + 400);
          local_108 = 0;
          local_100 = 0;
          local_120._0_4_ = 0x1a4;
          local_130[0] = 7;
          local_110._0_4_ = uVar13;
          FUN_18020d408(param_3 + 0x20,param_2,0x38,uVar12,local_130,0x38);
          local_f0 = 0;
          local_110 = CONCAT44(local_110._4_4_,0x1a4);
          local_118._0_4_ = *(uint *)(param_3 + 0xd4) | 0x40000000;
          local_130[0] = 7;
          local_f8 = CONCAT44(local_f8._4_4_,local_6c) & 0xffffffff00000003;
          local_108 = 0x690;
          local_120._0_4_ = 0xa4;
          local_100 = CONCAT44(local_100._4_4_,local_80);
          local_128 = uVar12;
          FUN_18020d408(param_3 + 0x20,param_2,0x38,uVar12,local_130,0x48);
          FUN_18020c028(param_3 + 0x20,local_80);
          local_80 = 0;
          if (local_78 != 0) {
            local_118._0_4_ = local_78;
            local_110 = 0;
            local_108 = 0;
            local_120._0_4_ = 0x1a4;
            local_130[0] = 7;
            local_128 = uVar12;
            FUN_18020d408(param_3 + 0x20,param_2,0x38,uVar12,local_130,0x30);
            FUN_18020c028(param_3 + 0x20,local_78);
            local_78 = 0;
          }
          uVar17 = uVar12;
          if (local_a0 == 0) {
            if (local_90 == 0) goto LAB_18018b378;
            if ((!bVar9 && !bVar10) && (*(char *)(param_3 + 0x74) == '\0')) {
              local_100 = CONCAT44(local_100._4_4_,0x12345678);
              local_130[0] = 3;
              local_108 = CONCAT44(local_108._4_4_,0x1a4);
              local_110 = CONCAT44(local_110._4_4_,local_90);
              local_118._0_4_ = 0x1a4;
              local_128 = CONCAT31(local_128._1_3_,7);
              local_120._0_4_ = uVar12;
              FUN_180186388(param_1,param_3,param_2,0x2000,local_130,0x38);
              goto LAB_18018b1f0;
            }
            local_108 = 0;
            local_110 = CONCAT44(local_110._4_4_,0x1a4);
            local_120._0_4_ = 0x1a4;
            local_118._0_4_ = local_90;
            local_8c = local_70 | local_8c;
            local_130[0] = 7;
            local_128 = uVar12;
            FUN_18020d408(param_3 + 0x20,param_2,local_88,local_90,local_130,0x30);
          }
          else if ((bVar1) || (*(char *)(param_3 + 0x74) != '\0')) {
            local_8c = local_70 | local_8c;
            local_118._0_4_ = uVar12;
            if (local_90 == 0) {
              local_128 = local_a0;
              local_108 = 0;
              local_110 = CONCAT44(local_110._4_4_,0x1a4);
              local_120._0_4_ = 0;
              local_120._4_4_ = 0;
              local_130[0] = 7;
              FUN_18020d408(param_3 + 0x20,param_2,uVar15,uVar12,local_130,0x30);
              goto LAB_18018b378;
            }
            local_128 = local_a0;
            local_f8 = 0;
            local_100 = CONCAT44(local_100._4_4_,0x1a4);
            local_108 = CONCAT44(local_108._4_4_,local_90);
            local_110 = CONCAT44(local_110._4_4_,0x1a4);
            local_120._0_4_ = 0;
            local_120._4_4_ = 0;
            local_130[0] = 7;
            FUN_18020d408(param_3 + 0x20,param_2,local_60,local_90,local_130,0x40);
          }
          else if (local_90 == 0) {
            local_100 = CONCAT44(local_100._4_4_,0x12345678);
            local_120._0_4_ = local_a0;
            local_130[0] = 3;
            local_108 = CONCAT44(local_108._4_4_,0x1a4);
            local_110 = CONCAT44(local_110._4_4_,uVar12);
            local_118._0_4_ = 0;
            local_118._4_4_ = 0;
            local_128 = CONCAT31(local_128._1_3_,7);
            FUN_180186388(param_1,param_3,param_2,0x2038,local_130,0x38);
          }
          else {
            local_f0 = CONCAT44(local_f0._4_4_,0x12345678);
            local_120._0_4_ = local_a0;
            local_130[0] = 3;
            local_f8 = CONCAT44(local_f8._4_4_,0x1a4);
            local_100 = CONCAT44(local_100._4_4_,local_90);
            local_108 = CONCAT44(local_108._4_4_,0x1a4);
            local_110 = CONCAT44(local_110._4_4_,uVar12);
            local_118._0_4_ = 0;
            local_118._4_4_ = 0;
            local_128 = CONCAT31(local_128._1_3_,7);
            FUN_180186388(param_1,param_3,param_2,0x2032,local_130,0x48);
LAB_18018b1f0:
            FUN_18020c028(param_3 + 0x20,local_90);
            local_90 = 0;
          }
          uVar17 = local_90;
          if (local_90 != uVar12) {
            FUN_18020c028(param_3 + 0x20,uVar12);
          }
        }
LAB_18018b378:
        local_90 = uVar17;
        FUN_18020c028(param_3 + 0x20,local_a0);
        FUN_18020c028(param_3 + 0x20,local_9c);
        FUN_18020c028(param_3 + 0x20,local_78);
        FUN_18020c028(param_3 + 0x20,local_80);
        if (local_94 != 0) {
          FUN_18020d408(param_3 + 0x20,param_2,0x15,0,local_130,0);
        }
      }
      local_6c = local_6c + 1;
    } while (local_6c < 8);
    FUN_18018bc40(param_1,param_3,4);
    if (local_7c != 0) {
      uVar17 = ~(local_8c << 0xd) & 0x2000;
      if ((uVar17 == 0) || (*(char *)(param_3 + 0x74) == '\0')) {
        local_110 = CONCAT44(local_110._4_4_,0x12345678);
        local_120._0_4_ = local_7c;
        local_128 = CONCAT31(local_128._1_3_,7);
        local_118._0_4_ = 0xa4;
        local_130[0] = 2;
        FUN_180186388(param_1,param_3,param_2,uVar17 | 0x36,local_130,0x28);
      }
      else {
        local_118 = 0;
        local_120._0_4_ = 0x1a4;
        local_128 = local_7c;
        local_130[0] = 7;
        FUN_18020d408(param_3 + 0x20,param_2,0x2036,local_7c,local_130,0x20);
        local_110 = CONCAT44(local_110._4_4_,0x12345678);
        local_118._0_4_ = 0xa4;
        local_130[0] = 2;
        local_120._0_4_ = local_7c;
        local_128 = CONCAT31(local_128._1_3_,7);
        FUN_180186388(param_1,param_3,param_2,0x36,local_130,0x28);
      }
    }
  }
  if (bVar8) {
    if (local_90 != 0) {
      uVar17 = ~(local_8c << 0xc) & 0x2000;
      if ((uVar17 == 0) || (*(char *)(param_3 + 0x74) == '\0')) {
        local_110 = CONCAT44(local_110._4_4_,0x12345678);
        local_128 = CONCAT31(local_128._1_3_,7);
        local_118._0_4_ = 0xa4;
        local_130[0] = 3;
        local_120._0_4_ = local_90;
        FUN_180186388(param_1,param_3,param_2,uVar17 | 0x36,local_130,0x28);
      }
      else {
        local_118 = 0;
        local_120._0_4_ = 0x1a4;
        local_130[0] = 7;
        local_128 = local_90;
        FUN_18020d408(param_3 + 0x20,param_2,0x2036,local_90,local_130,0x20);
        local_110 = CONCAT44(local_110._4_4_,0x12345678);
        local_118._0_4_ = 0xa4;
        local_130[0] = 3;
        local_128 = CONCAT31(local_128._1_3_,7);
        local_120._0_4_ = local_90;
        FUN_180186388(param_1,param_3,param_2,0x36,local_130,0x28);
      }
    }
  }
  else {
    local_f0 = CONCAT44(local_f0._4_4_,0x12345678);
    local_100 = local_100 & 0xffffffff00000000;
    local_108 = local_108 & 0xffffffff00000000;
    local_110 = (ulonglong)local_110._4_4_ << 0x20;
    uVar2 = 0xf;
    if (*(char *)(param_3 + 0x1c8) == '\0') {
      uVar2 = 7;
    }
    local_128 = CONCAT31(local_128._1_3_,uVar2);
    local_f8 = CONCAT44(local_f8._4_4_,0x3f800000);
    local_118._0_4_ = 0xe4;
    local_120._0_4_ = *(uint *)(param_3 + 0xbc);
    local_130[0] = 3;
    FUN_180186388(param_1,param_3,param_2,0x36,local_130,0x48);
  }
  FUN_18020c028(param_3 + 0x20,local_90);
  FUN_18020c028(param_3 + 0x20,local_7c);
  return;
}

