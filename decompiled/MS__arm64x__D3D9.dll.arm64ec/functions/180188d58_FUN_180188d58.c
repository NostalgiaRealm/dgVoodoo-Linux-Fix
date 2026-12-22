/*
 * FUN_180188d58 at 180188d58
 * undefined FUN_180188d58(void)
 * Address ranges: 180188d58-18018988f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180188d58(undefined8 param_1,undefined8 param_2,longlong param_3,int param_4,uint param_5)

{
  uint uVar1;
  byte bVar2;
  uint uVar3;
  undefined1 uVar4;
  bool bVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  ulonglong uVar10;
  int extraout_w8;
  uint *puVar11;
  longlong lVar12;
  code *extraout_x11;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint local_100 [2];
  int local_f8;
  undefined8 local_f0;
  undefined8 local_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  uint local_d0;
  undefined8 local_c8;
  uint local_c0;
  int local_b8;
  undefined4 local_b0;
  ulonglong local_a8;
  uint local_a0;
  uint local_98;
  uint local_90;
  undefined8 local_88;
  uint local_64;
  undefined *local_50;
  
  uVar14 = param_4 * 3;
  lVar12 = *(longlong *)(param_3 + 0x1b0);
  iVar7 = *(int *)(param_3 + 0x194);
  uVar13 = 4;
  uVar3 = (*(uint *)(lVar12 + 0x1c) & *(uint *)(lVar12 + 8)) >> (ulonglong)(uVar14 & 0x1f);
  uVar1 = uVar3 & 7;
  if ((uVar1 != 0) != (bool)*(char *)(param_3 + 0x199)) {
    uVar13 = (uint)*(byte *)(param_3 + 0x198);
  }
  uVar18 = 0x3f800000;
  uVar15 = (*(uint *)(lVar12 + 0x20) & *(uint *)(lVar12 + 0xc)) >> (ulonglong)(uVar14 & 0x1f) & 7;
  if (uVar15 == 1) {
    if (iVar7 != 0) goto LAB_1801890f0;
    iVar7 = *(int *)(param_3 + 0x168);
    if (iVar7 == 0) {
      iVar7 = FUN_180188c00(param_1,param_2,param_3,0);
      *(int *)(param_3 + 0x168) = iVar7;
    }
  }
  else if (uVar15 == 2) {
    if (iVar7 != 0) goto LAB_1801890f0;
    iVar7 = *(int *)(param_3 + 0x164);
  }
  else if (uVar15 == 3) {
    if (iVar7 != 0) goto LAB_1801890f0;
    if (*(int *)(param_3 + 0x16c) == 0) {
      if (*(int *)(param_3 + 0x168) == 0) {
        uVar6 = FUN_180188c00(param_1,param_2,param_3);
        *(undefined4 *)(param_3 + 0x168) = uVar6;
      }
      uVar6 = FUN_18020bf88(param_3 + 0x20,3,1);
      *(undefined4 *)(param_3 + 0x16c) = uVar6;
      iVar7 = FUN_18020bf88(param_3 + 0x20,1,1);
      if ((*(uint *)(*(longlong *)(param_3 + 0x1b0) + 0x44) >> 0x1d & 1) == 0) {
        local_f8 = *(undefined4 *)(param_3 + 0x160);
        local_d8 = 0;
        local_e0._0_4_ = 0xaa;
        local_f0 = CONCAT44(local_f0._4_4_,0xaa);
        local_100[0] = 1;
        local_e8._0_4_ = local_f8;
        FUN_18020d408(param_3 + 0x20,param_2,0,iVar7,local_100,0x30);
        local_a8 = 0;
        local_b0 = 0;
        local_b8 = -0x40800000;
        local_d8 = CONCAT44(local_d8._4_4_,*(undefined4 *)(param_3 + 0xbc));
        local_e0 = CONCAT44(local_e0._4_4_,0x1a4);
        local_c0 = 0;
        local_c8 = (ulonglong)local_c8._4_4_ << 0x20;
        local_d0 = 0x1e4;
        local_e8 = CONCAT44(local_e8._4_4_,*(undefined4 *)(param_3 + 0x168));
        local_f0 = 0;
        local_100[0] = 7;
        local_f8 = iVar7;
        FUN_18020d408(param_3 + 0x20,param_2,0x32,*(undefined4 *)(param_3 + 0x16c),local_100,0x60);
      }
      else {
        uVar10 = FUN_18020bf88(param_3 + 0x20,3,1);
        FUN_1801869a8(uVar10,param_2,param_3,*(uint *)(param_3 + 0x164) | 0x80000000);
        local_e8._0_4_ = *(undefined4 *)(param_3 + 0x168);
        local_d8 = 0;
        local_e0 = CONCAT44(local_e0._4_4_,0xa4);
        local_f0 = CONCAT44(local_f0._4_4_,0xa4);
        local_100[0] = 1;
        local_f8 = (int)uVar10;
        FUN_18020d408(param_3 + 0x20,param_2,0x10,iVar7,local_100,0x30);
        local_e0 = 0;
        local_d8 = 0;
        local_100[0] = 1;
        local_f0 = 0;
        local_f8 = iVar7;
        local_e8._0_4_ = iVar7;
        FUN_18020d408(param_3 + 0x20,param_2,0,iVar7,local_100,0x30);
        local_c8 = 0;
        local_d0 = 0x1a4;
        local_e0 = CONCAT44(local_e0._4_4_,0x1a4);
        local_d8 = CONCAT44(local_d8._4_4_,(int)uVar10) | 0x80000000;
        local_f0 = 0;
        local_e8 = CONCAT44(local_e8._4_4_,*(undefined4 *)(param_3 + 0x168));
        local_100[0] = 7;
        local_f8 = iVar7;
        FUN_18020d408(param_3 + 0x20,param_2,0x32,*(undefined4 *)(param_3 + 0x16c),local_100,0x40);
        FUN_18020c028(param_3 + 0x20,uVar10 & 0xffffffff);
      }
      FUN_18020c028(param_3 + 0x20,iVar7);
    }
    iVar7 = *(int *)(param_3 + 0x16c);
  }
  else {
    if ((uVar15 != 4) || (iVar7 != 0)) goto LAB_1801890f0;
    if (*(int *)(param_3 + 0x170) == 0) {
      if (*(int *)(param_3 + 0x168) == 0) {
        uVar6 = FUN_180188c00(param_1,param_2,param_3);
        *(undefined4 *)(param_3 + 0x168) = uVar6;
      }
      uVar6 = FUN_18020bf88(param_3 + 0x20,3,1);
      local_b8 = *(int *)(param_3 + 0xbc);
      *(undefined4 *)(param_3 + 0x170) = uVar6;
      local_88 = 0;
      local_90 = 0;
      local_e8 = CONCAT44(local_e8._4_4_,local_b8);
      local_f0 = CONCAT44(local_f0._4_4_,0x1a4);
      local_f8 = *(int *)(param_3 + 0x168);
      local_98 = 0;
      local_a0 = 0x3f000000;
      local_a8 = CONCAT44(local_a8._4_4_,0x3f000000);
      local_b0 = 0x1e4;
      local_c0 = 0;
      local_c8 = CONCAT44(local_c8._4_4_,0x3f800000);
      local_d0 = 0x3f000000;
      local_d8 = CONCAT44(local_d8._4_4_,0x3f000000);
      local_e0 = CONCAT44(local_e0._4_4_,0x1e4);
      local_100[0] = 7;
      FUN_18020d408(param_3 + 0x20,param_2,0x32,uVar6,local_100,0x80);
    }
    iVar7 = *(int *)(param_3 + 0x170);
  }
  uVar13 = 3;
LAB_1801890f0:
  puVar11 = *(uint **)(param_3 + 0x1b0);
  if (((puVar11[0x11] >> 0x1e & 1) == 0) &&
     (((puVar11[7] & puVar11[2]) >> (ulonglong)(param_4 + 0x18U & 0x1f) & 1) != 0)) {
    bVar5 = true;
    local_50 = &DAT_1802255b8;
    local_64 = 7;
  }
  else {
    bVar5 = false;
    local_50 = &DAT_1802255b4;
    local_64 = 0xf;
  }
  if (iVar7 == 0) {
    uVar14 = (puVar11[5] & puVar11[4] & *puVar11) >> (ulonglong)(uVar14 & 0x1f) & 7;
    if ((*(uint *)(param_3 + 0x1ac) & 8 << (ulonglong)uVar14) != 0) {
      uVar13 = (puVar11[6] & puVar11[1]) >> (ulonglong)(uVar14 * 3) & 7;
      (*(code *)__hybrid_os_arm64x_dispatch_icall)();
      iVar7 = (*extraout_x11)(param_1,param_2,param_3,extraout_w8 + 7);
      *(int *)(param_3 + 0x19c) = iVar7;
    }
  }
  uVar4 = (undefined1)uVar13;
  if (uVar1 == 0) {
    local_64 = 0xf;
    if (iVar7 != 0) {
      if ((param_5 & 1) != 0) {
        if (uVar13 != 4) {
          if (((*(uint *)(param_3 + 0x194) & 0x3f00) == 0) &&
             (*(uint *)(param_3 + 0x194) != *(uint *)(param_3 + 0x19c))) {
            FUN_18020c028(param_3 + 0x20);
            *(undefined4 *)(param_3 + 0x194) = 0;
          }
          iVar9 = FUN_18020bf88(param_3 + 0x20,4,1);
          bVar2 = (&DAT_1802255b4)[uVar13 - 1];
          if (*(int *)(param_3 + 0x20) == 0x10040) {
            local_e8 = 0;
            local_100[0] = (uint)bVar2;
            local_f8 = iVar7;
            local_f0._0_4_ = (uint)(byte)(&DAT_1802255b0)[uVar13 - 1];
            FUN_18020d408(param_3 + 0x20,param_2,0x36,iVar9,local_100,0x20);
            local_f0 = CONCAT44(local_f0._4_4_,0xe4);
            local_f8 = *(int *)(param_3 + 0xbc);
            local_100[0] = bVar2 ^ 0xf;
            local_c8 = 0;
            local_d0 = 0x3f800000;
            local_d8 = local_d8 & 0xffffffff00000000;
            local_e0 = local_e0 & 0xffffffff00000000;
            local_e8 = local_e8 & 0xffffffff00000000;
            FUN_18020d408(param_3 + 0x20,param_2,0x36,iVar9,local_100,0x40);
          }
          else {
            local_f8 = *(int *)(param_3 + 0xbc);
            local_88 = 0;
            local_e8 = CONCAT44(local_e8._4_4_,(uint)bVar2) & 0xffffffff00000001;
            local_90 = 0x3f800000;
            local_d0 = bVar2 >> 3 & 1;
            local_100[0] = 0xf;
            local_98 = 0;
            local_a0 = 0;
            local_a8 = local_a8 & 0xffffffff00000000;
            local_b0 = 0xe4;
            local_c8 = CONCAT44(local_c8._4_4_,iVar7);
            local_d8 = CONCAT44(local_d8._4_4_,(uint)(bVar2 >> 2)) & 0xffffffff00000001;
            local_e0 = CONCAT44(local_e0._4_4_,(uint)(bVar2 >> 1)) & 0xffffffff00000001;
            local_f0 = CONCAT44(local_f0._4_4_,0xe4);
            local_c0 = (uint)(byte)(&DAT_1802255b0)[uVar13 - 1];
            local_b8 = local_f8;
            FUN_18020d408(param_3 + 0x20,param_2,0x37,iVar9,local_100,0x80);
          }
          uVar13 = 4;
          iVar7 = iVar9;
        }
        if (*(int *)(param_3 + 0x194) == 0) {
          *(int *)(param_3 + 0x194) = iVar7;
          *(undefined1 *)(param_3 + 0x199) = 0;
          *(undefined1 *)(param_3 + 0x198) = uVar4;
        }
      }
      uVar13 = uVar13 - 1;
      local_e0 = CONCAT44(local_e0._4_4_,0x12345678);
      local_f0 = CONCAT44(local_f0._4_4_,iVar7);
      local_100[0] = param_4 + 5;
      local_e8 = CONCAT44(local_e8._4_4_,(uint)(byte)(&DAT_1802255b0)[uVar13]);
      local_f8 = CONCAT31(local_f8._1_3_,local_50[uVar13]);
      FUN_180186388(param_1,param_3,param_2,0x36,local_100,0x28);
      local_64 = (byte)local_50[uVar13] ^ 0xf;
    }
  }
  else {
    iVar9 = param_4 * 0x40;
    local_64 = (byte)(&DAT_1802255bc)[uVar1 - 1] & local_64;
    if (iVar7 == 0) {
      uVar13 = param_4 + 5;
      local_d8 = CONCAT44(local_d8._4_4_,0x12345678);
      local_e0 = CONCAT44(local_e0._4_4_,iVar9 + 0x2e0U);
      local_e8 = CONCAT44(local_e8._4_4_,0xff);
      local_f0 = CONCAT44(local_f0._4_4_,*(undefined4 *)(param_3 + 0xd0));
      local_f8 = CONCAT31(local_f8._1_3_,1);
      local_100[0] = uVar13;
      FUN_180186388(param_1,param_3,param_2,0x36,local_100,0x30);
      if ((uVar3 & 6) != 0) {
        local_d8 = CONCAT44(local_d8._4_4_,0x12345678);
        local_e0 = CONCAT44(local_e0._4_4_,iVar9 + 0x2f0);
        local_e8 = CONCAT44(local_e8._4_4_,0xff);
        local_f0 = CONCAT44(local_f0._4_4_,*(undefined4 *)(param_3 + 0xd0));
        local_f8 = CONCAT31(local_f8._1_3_,2);
        local_100[0] = uVar13;
        FUN_180186388(param_1,param_3,param_2,0x36,local_100,0x30);
      }
      if (2 < uVar1) {
        local_d8 = CONCAT44(local_d8._4_4_,0x12345678);
        local_e0 = CONCAT44(local_e0._4_4_,iVar9 + 0x300);
        local_e8 = CONCAT44(local_e8._4_4_,0xff);
        local_f0 = CONCAT44(local_f0._4_4_,*(undefined4 *)(param_3 + 0xd0));
        local_f8 = CONCAT31(local_f8._1_3_,2);
        local_100[0] = uVar13;
        FUN_180186388(param_1,param_3,param_2,0x36,local_100,0x30);
      }
      if (((uVar3 >> 2 & 1) != 0) || (bVar5)) {
        local_d8 = CONCAT44(local_d8._4_4_,0x12345678);
        local_e8 = CONCAT44(local_e8._4_4_,0xff);
        local_f8 = CONCAT31(local_f8._1_3_,4);
        local_e0 = CONCAT44(local_e0._4_4_,iVar9 + uVar1 * 0x10 + 0x2d0);
        local_f0 = CONCAT44(local_f0._4_4_,*(undefined4 *)(param_3 + 0xd0));
        local_100[0] = uVar13;
        FUN_180186388(param_1,param_3,param_2,0x36,local_100,0x30);
      }
    }
    else {
      uVar14 = uVar18;
      if (uVar13 < 2) {
        uVar14 = 0;
      }
      uVar15 = uVar18;
      if (uVar13 < 3) {
        uVar15 = 0;
      }
      uVar16 = uVar18;
      if (uVar13 < 4) {
        uVar16 = 0;
      }
      uVar17 = uVar18;
      if (uVar13 != 1) {
        uVar17 = 0;
      }
      if (uVar13 != 2) {
        uVar18 = 0;
      }
      uVar19 = 0x3f800000;
      if (uVar13 != 3) {
        uVar19 = 0;
      }
      iVar8 = iVar7;
      if (uVar13 != 4) {
        if (((*(uint *)(param_3 + 0x194) & 0x3f00) == 0) &&
           (*(uint *)(param_3 + 0x194) != *(uint *)(param_3 + 0x19c))) {
          FUN_18020c028(param_3 + 0x20);
          *(undefined4 *)(param_3 + 0x194) = 0;
        }
        iVar8 = FUN_18020bf88(param_3 + 0x20,4,1);
        local_b8 = *(int *)(param_3 + 0xbc);
        local_88 = 0;
        local_a8 = local_a8 & 0xffffffff00000000;
        local_f0 = CONCAT44(local_f0._4_4_,(uint)(byte)(&DAT_1802255b0)[uVar13 - 1]);
        local_b0 = 0xe4;
        local_100[0] = 0xf;
        local_c8 = CONCAT44(local_c8._4_4_,uVar15);
        local_d8 = CONCAT44(local_d8._4_4_,0x3f800000);
        local_e0 = CONCAT44(local_e0._4_4_,0xe4);
        local_e8 = CONCAT44(local_e8._4_4_,local_b8);
        local_f8 = iVar7;
        local_d0 = uVar14;
        local_c0 = uVar16;
        local_a0 = uVar17;
        local_98 = uVar18;
        local_90 = uVar19;
        FUN_18020d408(param_3 + 0x20,param_2,0x32,iVar8,local_100,0x80);
      }
      if (*(int *)(param_3 + 0x194) == 0) {
        *(int *)(param_3 + 0x194) = iVar8;
        *(undefined1 *)(param_3 + 0x199) = 1;
        *(undefined1 *)(param_3 + 0x198) = uVar4;
      }
      local_c8 = CONCAT44(local_c8._4_4_,0x12345678);
      local_d8 = CONCAT44(local_d8._4_4_,0xe4);
      local_e8 = CONCAT44(local_e8._4_4_,0xe4);
      local_f0 = CONCAT44(local_f0._4_4_,iVar8);
      uVar13 = param_4 + 5;
      local_f8 = CONCAT31(local_f8._1_3_,1);
      local_e0 = CONCAT44(local_e0._4_4_,*(undefined4 *)(param_3 + 0xd0));
      local_100[0] = uVar13;
      local_d0 = iVar9 + 0x2e0U;
      FUN_180186388(param_1,param_3,param_2,0x11,local_100,0x40);
      if ((uVar3 & 6) != 0) {
        local_d0 = iVar9 + 0x2f0;
        local_d8 = CONCAT44(local_d8._4_4_,0xe4);
        local_e8 = CONCAT44(local_e8._4_4_,0xe4);
        local_f8 = CONCAT31(local_f8._1_3_,2);
        local_c8 = CONCAT44(local_c8._4_4_,0x12345678);
        local_e0 = CONCAT44(local_e0._4_4_,*(undefined4 *)(param_3 + 0xd0));
        local_f0 = CONCAT44(local_f0._4_4_,iVar8);
        local_100[0] = uVar13;
        FUN_180186388(param_1,param_3,param_2,0x11,local_100,0x40);
      }
      if (2 < uVar1) {
        local_d0 = iVar9 + 0x300;
        local_c8 = CONCAT44(local_c8._4_4_,0x12345678);
        local_d8 = CONCAT44(local_d8._4_4_,0xe4);
        local_e0 = CONCAT44(local_e0._4_4_,*(undefined4 *)(param_3 + 0xd0));
        local_f8 = CONCAT31(local_f8._1_3_,4);
        local_e8 = CONCAT44(local_e8._4_4_,0xe4);
        local_f0 = CONCAT44(local_f0._4_4_,iVar8);
        local_100[0] = uVar13;
        FUN_180186388(param_1,param_3,param_2,0x11,local_100,0x40);
      }
      if (((uVar3 >> 2 & 1) != 0) || (bVar5)) {
        local_c8 = CONCAT44(local_c8._4_4_,0x12345678);
        local_f0 = CONCAT44(local_f0._4_4_,iVar8);
        local_f8 = CONCAT31(local_f8._1_3_,8);
        local_e0 = CONCAT44(local_e0._4_4_,*(undefined4 *)(param_3 + 0xd0));
        local_d0 = iVar9 + uVar1 * 0x10 + 0x2d0;
        local_d8 = CONCAT44(local_d8._4_4_,0xe4);
        local_e8 = CONCAT44(local_e8._4_4_,0xe4);
        local_100[0] = uVar13;
        FUN_180186388(param_1,param_3,param_2,0x11,local_100,0x40);
      }
    }
  }
  local_100[0] = param_4 + 5;
  if ((local_64 < 9) && ((0x116U >> (ulonglong)(local_64 & 0x1f) & 1) != 0)) {
    uVar13 = (local_64 & 0xaaaaaaaa) >> 1 | (local_64 & 0x55555555) << 1;
    uVar13 = (uVar13 & 0xcccccccc) >> 2 | (uVar13 & 0x33333333) << 2;
    local_d8 = CONCAT44(local_d8._4_4_,0x12345678);
    local_f8 = CONCAT31(local_f8._1_3_,(char)local_64);
    local_e0 = CONCAT44(local_e0._4_4_,
                        *(undefined4 *)
                         (&DAT_180225500 +
                         LZCOUNT((uVar13 >> 4 | (uVar13 & 0xf0f0f0f) << 4) << 0x18) * 4));
    local_e8 = CONCAT44(local_e8._4_4_,0x1e4);
    local_f0 = CONCAT44(local_f0._4_4_,*(undefined4 *)(param_3 + 0xb8));
    FUN_180186388(param_1,param_3,param_2,0x36,local_100,0x30);
  }
  else if (local_64 != 0) {
    local_c0 = 0x12345678;
    local_c8 = CONCAT44(local_c8._4_4_,0x3f800000);
    local_e8 = CONCAT44(local_e8._4_4_,0x1e4);
    local_d0 = 0;
    local_d8 = (ulonglong)local_d8._4_4_ << 0x20;
    local_e0 = (ulonglong)local_e0._4_4_ << 0x20;
    local_f0 = CONCAT44(local_f0._4_4_,*(undefined4 *)(param_3 + 0xbc));
    local_f8 = CONCAT31(local_f8._1_3_,(char)local_64);
    FUN_180186388(param_1,param_3,param_2,0x36,local_100,0x48);
  }
  return;
}

