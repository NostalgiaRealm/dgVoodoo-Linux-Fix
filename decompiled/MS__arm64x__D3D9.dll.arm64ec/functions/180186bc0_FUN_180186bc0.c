/*
 * FUN_180186bc0 at 180186bc0
 * undefined FUN_180186bc0(void)
 * Address ranges: 180186bc0-180187f8b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180186bc0(undefined8 param_1,undefined8 param_2,longlong param_3)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  undefined *puVar4;
  bool bVar5;
  char cVar6;
  uint uVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  uint uVar11;
  int iVar12;
  undefined8 uVar13;
  ulonglong uVar14;
  char cVar15;
  undefined4 uVar16;
  uint uVar17;
  uint uVar18;
  int iVar19;
  int iVar20;
  code *extraout_x11;
  code *extraout_x11_00;
  code *extraout_x11_01;
  code *extraout_x11_02;
  code *extraout_x11_03;
  code *extraout_x11_04;
  code *extraout_x11_05;
  code *extraout_x11_06;
  code *extraout_x11_07;
  code *extraout_x11_08;
  ulonglong uVar21;
  undefined4 local_f0 [2];
  uint local_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  uint local_90;
  int local_88;
  int local_84;
  uint local_7c;
  undefined4 local_78;
  
  puVar4 = __hybrid_os_arm64x_dispatch_icall;
  uVar2 = *(uint *)(*(longlong *)(param_3 + 0x1b0) + 0x44) & 0x200000;
  (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
  uVar7 = (*extraout_x11)();
  uVar8 = uVar7;
  if (uVar2 != 0) {
    uVar8 = FUN_18020bf88(param_3 + 0x20,4,1);
    if ((*(uint *)(param_3 + 0x1ac) >> 0x10 & 1) == 0) {
      local_c0 = CONCAT44(local_c0._4_4_,uVar7);
      local_d8 = 0x5f8;
      local_e8 = *(uint *)(param_3 + 0xdc);
      local_b0 = 0;
      local_b8 = CONCAT44(local_b8._4_4_,0xe4);
      local_c8 = CONCAT44(local_c8._4_4_,0xe4);
      local_d0 = CONCAT44(local_d0._4_4_,uVar7) | 0x80000000;
      local_e0 = CONCAT44(local_e0._4_4_,0xe4);
      local_f0[0] = 0xf;
      FUN_18020d408(param_3 + 0x20,param_2,0x32,uVar8,local_f0,0x48);
    }
    else {
      uVar13 = (*(code *)puVar4)(0x18021e000);
      uVar9 = (*extraout_x11_00)(uVar13,param_2,param_3,0xf,0xf);
      local_c8 = 0;
      local_d0._0_4_ = 0xe4;
      local_d8 = CONCAT44(local_d8._4_4_,uVar9);
      local_f0[0] = 0xf;
      local_e0._0_4_ = 0xe4;
      local_e8 = uVar7 | 0x80000000;
      FUN_18020d408(param_3 + 0x20,param_2,0,uVar8,local_f0,0x30);
      local_d8 = 0x5f8;
      local_e8 = *(uint *)(param_3 + 0xdc);
      local_b0 = 0;
      local_b8 = CONCAT44(local_b8._4_4_,0xe4);
      local_c0 = CONCAT44(local_c0._4_4_,uVar7);
      local_c8 = CONCAT44(local_c8._4_4_,0xe4);
      local_d0 = CONCAT44(local_d0._4_4_,uVar8);
      local_e0 = CONCAT44(local_e0._4_4_,0xe4);
      local_f0[0] = 0xf;
      FUN_18020d408(param_3 + 0x20,param_2,0x32,uVar8,local_f0,0x48);
      uVar13 = (*(code *)puVar4)(0x18021e000);
      (*extraout_x11_01)(uVar13,param_3,uVar9);
    }
    if (uVar7 != uVar8) {
      uVar13 = (*(code *)puVar4)(0x18021e000);
      (*extraout_x11_02)(uVar13,param_3);
    }
  }
  puVar1 = (uint *)(param_3 + 0x1ac);
  uVar17 = *puVar1;
  if ((uVar17 >> 0xf & 1) == 0) {
    local_90 = 0;
  }
  else {
    bVar5 = (uVar17 & 0x800) != 0;
    uVar9 = 0;
    if (bVar5) {
      uVar9 = 0x54;
    }
    uVar16 = 1;
    if (bVar5) {
      uVar16 = 3;
    }
    iVar12 = 1;
    if (bVar5) {
      iVar12 = 2;
    }
    uVar18 = uVar17 & 0x1000;
    if ((uVar18 != 0) && (iVar12 = 2, bVar5)) {
      iVar12 = 3;
    }
    if (uVar18 != 0) {
      uVar9 = 0xa4;
    }
    if ((uVar17 & 0x2000) != 0) {
      uVar9 = 0xe4;
      iVar12 = iVar12 + 1;
    }
    local_90 = FUN_18020bf88(param_3 + 0x20,iVar12,1);
    uVar13 = (*(code *)puVar4)(0x18021e000);
    uVar10 = (*extraout_x11_03)(uVar13,param_2,param_3,2);
    if (uVar18 != 0) {
      uVar16 = 7;
    }
    if ((uVar17 & 0x2000) != 0) {
      uVar16 = 0xf;
    }
    local_a8 = 0;
    local_b8 = 0;
    local_b0 = 0;
    local_c8 = 0;
    local_c0 = 0;
    local_d0._0_4_ = 0x1e4;
    local_f0[0] = uVar16;
    local_e8 = uVar10;
    local_d8._0_4_ = *(undefined4 *)(param_3 + 0xbc);
    local_e0._0_4_ = uVar9;
    FUN_18020d408(param_3 + 0x20,param_2,0x24,local_90,local_f0,0x50);
    local_b0 = CONCAT44(local_b0._4_4_,0xff);
    local_b8 = CONCAT44(local_b8._4_4_,0xff);
    local_c0 = CONCAT44(local_c0._4_4_,0xff);
    local_c8._0_4_ = 0xff;
    local_d8._0_4_ = *(undefined4 *)(param_3 + 0xbc);
    local_a8 = 0;
    local_d0._0_4_ = 0x1e4;
    local_f0[0] = uVar16;
    local_e8 = local_90;
    local_e0._0_4_ = uVar9;
    FUN_18020d408(param_3 + 0x20,param_2,0x25,local_90,local_f0,0x50);
    local_c8 = CONCAT44(local_c8._4_4_,2);
    local_c0 = 0;
    local_d0 = CONCAT44(local_d0._4_4_,0xe4);
    local_d8 = CONCAT44(local_d8._4_4_,*(undefined4 *)(param_3 + 0xb8));
    local_e0 = CONCAT44(local_e0._4_4_,uVar9);
    local_f0[0] = uVar16;
    local_e8 = local_90;
    FUN_18020d408(param_3 + 0x20,param_2,0x29,local_90,local_f0,0x38);
    uVar13 = (*(code *)puVar4)(0x18021e000);
    (*extraout_x11_04)(uVar13,param_3,uVar10);
  }
  uVar9 = FUN_18020bf88(param_3 + 0x20,4,1);
  local_84 = 0;
  uVar17 = 0x40000000;
  if (local_90 == 0) {
    uVar17 = 0;
  }
  uVar18 = 0x10000000;
  if (local_90 == 0) {
    uVar18 = 0;
  }
  local_e8 = uVar8;
  if ((*puVar1 & 0xf800) == 0) {
    local_c0 = 0;
    local_c8._0_4_ = 0xf0;
    local_d8._0_4_ = *(undefined4 *)(param_3 + 0xd0);
    local_d0._0_4_ = 0xe4;
    local_e0._0_4_ = 0xe4;
    local_f0[0] = 1;
    FUN_18020d408(param_3 + 0x20,param_2,0x11,uVar9,local_f0,0x38);
    local_c8._0_4_ = 0x100;
    local_d8._0_4_ = *(undefined4 *)(param_3 + 0xd0);
    local_c0 = 0;
    local_d0._0_4_ = 0xe4;
    local_e0._0_4_ = 0xe4;
    local_f0[0] = 2;
    local_e8 = uVar8;
    FUN_18020d408(param_3 + 0x20,param_2,0x11,uVar9,local_f0,0x38);
    local_c0 = 0;
    local_c8._0_4_ = 0x110;
    local_d8._0_4_ = *(undefined4 *)(param_3 + 0xd0);
    local_d0._0_4_ = 0xe4;
    local_e0._0_4_ = 0xe4;
    local_f0[0] = 4;
    local_e8 = uVar8;
    FUN_18020d408(param_3 + 0x20,param_2,0x11,uVar9,local_f0,0x38);
    local_c0 = 0;
    local_c8 = CONCAT44(local_c8._4_4_,0x120);
    local_d0 = CONCAT44(local_d0._4_4_,0xe4);
    local_e0 = CONCAT44(local_e0._4_4_,0xe4);
    local_d8 = CONCAT44(local_d8._4_4_,*(undefined4 *)(param_3 + 0xd0));
    local_f0[0] = 8;
    local_e8 = uVar8;
    FUN_18020d408(param_3 + 0x20,param_2,0x11,uVar9,local_f0,0x38);
  }
  else {
    uVar3 = uVar18 | local_90;
    local_b8 = 0;
    local_b0 = 0;
    local_c8 = (ulonglong)local_c8._4_4_ << 0x20;
    local_d8._0_4_ = *(uint *)(param_3 + 0xe0) | uVar17;
    local_d0._0_4_ = 0xe4;
    local_f0[0] = 1;
    local_e0._0_4_ = 0xe4;
    local_c0._0_4_ = uVar3;
    FUN_18020d408(param_3 + 0x20,param_2,0x11,uVar9,local_f0,0x48);
    local_b8 = 0;
    local_b0 = 0;
    local_d0._0_4_ = 0xe4;
    local_e0._0_4_ = 0xe4;
    local_d8._0_4_ = *(uint *)(param_3 + 0xe0) | uVar17;
    local_c8._0_4_ = 0x10;
    local_f0[0] = 2;
    local_e8 = uVar8;
    local_c0._0_4_ = uVar3;
    FUN_18020d408(param_3 + 0x20,param_2,0x11,uVar9,local_f0,0x48);
    local_b8 = 0;
    local_b0 = 0;
    local_d0._0_4_ = 0xe4;
    local_e0._0_4_ = 0xe4;
    local_d8._0_4_ = *(uint *)(param_3 + 0xe0) | uVar17;
    local_c8._0_4_ = 0x20;
    local_f0[0] = 4;
    local_e8 = uVar8;
    local_c0._0_4_ = uVar3;
    FUN_18020d408(param_3 + 0x20,param_2,0x11,uVar9,local_f0,0x48);
    local_b8 = 0;
    local_b0 = 0;
    local_c0 = CONCAT44(local_c0._4_4_,uVar3);
    local_d0 = CONCAT44(local_d0._4_4_,0xe4);
    local_e0 = CONCAT44(local_e0._4_4_,0xe4);
    local_d8 = CONCAT44(local_d8._4_4_,*(uint *)(param_3 + 0xe0) | uVar17);
    local_c8 = CONCAT44(local_c8._4_4_,0x30);
    local_f0[0] = 8;
    local_e8 = uVar8;
    FUN_18020d408(param_3 + 0x20,param_2,0x11,uVar9,local_f0,0x48);
  }
  uVar3 = *puVar1;
  local_78 = 0;
  uVar11 = 0;
  cVar6 = (uVar3 & 0x800) != 0;
  cVar15 = '\x02';
  if ((bool)cVar6) {
    cVar15 = '\x03';
  }
  if ((uVar3 & 0x1000) != 0) {
    cVar6 = cVar15;
  }
  if (cVar6 == '\0' && (uVar3 & 0x2000) == 0) {
    local_7c = 0;
  }
  else {
    uVar13 = (*(code *)puVar4)(0x18021e000);
    local_7c = (*extraout_x11_05)(uVar13,param_2,param_3,1);
  }
  if ((*puVar1 >> 0xb & 1) != 0) {
    local_78 = FUN_18020bf88(param_3 + 0x20,1,1);
    uVar11 = FUN_18020bf88(param_3 + 0x20,4,1);
    local_d0 = 0;
    local_c8 = 0;
    local_e0 = CONCAT44(local_e0._4_4_,0x1e4);
    local_84 = 0x40;
    if (local_90 != 0) {
      local_84 = 0;
    }
    local_d8._0_4_ = local_7c;
    local_f0[0] = 0xf;
    local_e8 = uVar9;
    FUN_18020d408(param_3 + 0x20,param_2,0x38,uVar9,local_f0,0x30);
    local_d8._0_4_ = *(undefined4 *)(param_3 + 0xb8);
    local_c0 = 0;
    local_c8._0_4_ = 0x3f800000;
    local_d0._0_4_ = 0xe4;
    local_e8 = local_7c | 0x80000000;
    local_f0[0] = 1;
    local_e0 = 0;
    FUN_18020d408(param_3 + 0x20,param_2,0,local_78,local_f0,0x38);
    local_b0 = 0;
    local_d0._0_4_ = 0xe4;
    local_e0._0_4_ = 0xe4;
    uVar3 = uVar18 | local_90;
    local_d8._0_4_ = *(uint *)(param_3 + 0xe0) | uVar17;
    local_b8._0_4_ = 1;
    local_f0[0] = 1;
    local_e8 = uVar8;
    local_c8._0_4_ = local_84;
    local_c0._0_4_ = uVar3;
    FUN_18020d408(param_3 + 0x20,param_2,0x11,uVar11,local_f0,0x48);
    local_c8._0_4_ = 0x50;
    if (local_90 != 0) {
      local_c8._0_4_ = 0x10;
    }
    local_d8._0_4_ = *(uint *)(param_3 + 0xe0) | uVar17;
    local_b0 = 0;
    local_b8._0_4_ = 1;
    local_f0[0] = 2;
    local_d0._0_4_ = 0xe4;
    local_e0._0_4_ = 0xe4;
    local_e8 = uVar8;
    local_c0._0_4_ = uVar3;
    FUN_18020d408(param_3 + 0x20,param_2,0x11,uVar11,local_f0,0x48);
    local_b0 = 0;
    local_d0._0_4_ = 0xe4;
    local_e0._0_4_ = 0xe4;
    local_c8._0_4_ = 0x60;
    if (local_90 != 0) {
      local_c8._0_4_ = 0x20;
    }
    local_d8._0_4_ = *(uint *)(param_3 + 0xe0) | uVar17;
    local_b8._0_4_ = 1;
    local_f0[0] = 4;
    local_e8 = uVar8;
    local_c0._0_4_ = uVar3;
    FUN_18020d408(param_3 + 0x20,param_2,0x11,uVar11,local_f0,0x48);
    local_b0 = 0;
    local_d0._0_4_ = 0xe4;
    local_e0._0_4_ = 0xe4;
    local_c8._0_4_ = 0x70;
    if (local_90 != 0) {
      local_c8._0_4_ = 0x30;
    }
    local_d8._0_4_ = *(uint *)(param_3 + 0xe0) | uVar17;
    local_b8 = CONCAT44(local_b8._4_4_,1);
    local_f0[0] = 8;
    local_e8 = uVar8;
    local_c0._0_4_ = uVar3;
    FUN_18020d408(param_3 + 0x20,param_2,0x11,uVar11,local_f0,0x48);
    local_e8 = uVar11;
    if ((*puVar1 >> 0xc & 1) == 0) {
      local_b8 = 0;
      local_c0 = CONCAT44(local_c0._4_4_,0x1e4);
      local_c8 = CONCAT44(local_c8._4_4_,uVar9);
      local_d0 = 0;
      local_d8 = CONCAT44(local_d8._4_4_,local_78);
      local_e0 = CONCAT44(local_e0._4_4_,0x1e4);
      local_f0[0] = 0xf;
      FUN_18020d408(param_3 + 0x20,param_2,0x32,uVar9,local_f0,0x40);
    }
    else {
      local_b8 = 0;
      local_d0 = CONCAT44(local_d0._4_4_,0x55);
      local_c0 = CONCAT44(local_c0._4_4_,0x1e4);
      local_c8 = CONCAT44(local_c8._4_4_,uVar9);
      local_e0 = CONCAT44(local_e0._4_4_,0x1e4);
      local_d8 = CONCAT44(local_d8._4_4_,local_7c);
      local_f0[0] = 0xf;
      FUN_18020d408(param_3 + 0x20,param_2,0x32,uVar9,local_f0,0x40);
    }
  }
  if ((*puVar1 >> 0xc & 1) != 0) {
    local_d0 = 0;
    local_c8 = 0;
    iVar12 = 0x40;
    if (local_90 != 0) {
      iVar12 = 0;
    }
    iVar12 = iVar12 + local_84;
    local_e8 = local_7c | 0x80000000;
    local_d8._0_4_ = local_78;
    local_e0._0_4_ = 0x55;
    local_f0[0] = 1;
    FUN_18020d408(param_3 + 0x20,param_2,0,local_78,local_f0,0x30);
    local_b0 = 0;
    local_d0._0_4_ = 0xe4;
    local_e0._0_4_ = 0xe4;
    uVar3 = uVar18 | local_90;
    local_d8._0_4_ = *(uint *)(param_3 + 0xe0) | uVar17;
    local_b8._0_4_ = 2;
    local_f0[0] = 1;
    local_e8 = uVar8;
    local_c0._0_4_ = uVar3;
    local_c8._0_4_ = iVar12;
    FUN_18020d408(param_3 + 0x20,param_2,0x11,uVar11,local_f0,0x48);
    local_b0 = 0;
    local_d0._0_4_ = 0xe4;
    local_e0._0_4_ = 0xe4;
    local_c8._0_4_ = 0x50;
    if (local_90 != 0) {
      local_c8._0_4_ = 0x10;
    }
    local_c8._0_4_ = (int)local_c8 + local_84;
    local_d8._0_4_ = *(uint *)(param_3 + 0xe0) | uVar17;
    local_b8._0_4_ = 2;
    local_f0[0] = 2;
    local_e8 = uVar8;
    local_c0._0_4_ = uVar3;
    FUN_18020d408(param_3 + 0x20,param_2,0x11,uVar11,local_f0,0x48);
    local_c8._0_4_ = 0x60;
    if (local_90 != 0) {
      local_c8._0_4_ = 0x20;
    }
    local_b0 = 0;
    local_d0._0_4_ = 0xe4;
    local_e0._0_4_ = 0xe4;
    local_c8._0_4_ = (int)local_c8 + local_84;
    local_d8._0_4_ = *(uint *)(param_3 + 0xe0) | uVar17;
    local_b8._0_4_ = 2;
    local_f0[0] = 4;
    local_e8 = uVar8;
    local_c0._0_4_ = uVar3;
    FUN_18020d408(param_3 + 0x20,param_2,0x11,uVar11,local_f0,0x48);
    local_b0 = 0;
    local_d0._0_4_ = 0xe4;
    local_e0._0_4_ = 0xe4;
    local_c8._0_4_ = 0x70;
    if (local_90 != 0) {
      local_c8._0_4_ = 0x30;
    }
    local_c8._0_4_ = (int)local_c8 + local_84;
    local_d8._0_4_ = *(uint *)(param_3 + 0xe0) | uVar17;
    local_b8 = CONCAT44(local_b8._4_4_,2);
    local_f0[0] = 8;
    local_e8 = uVar8;
    local_c0._0_4_ = uVar3;
    FUN_18020d408(param_3 + 0x20,param_2,0x11,uVar11,local_f0,0x48);
    local_84 = iVar12;
    if ((*puVar1 >> 0xd & 1) == 0) {
      local_b8 = 0;
      local_c0 = CONCAT44(local_c0._4_4_,0x1e4);
      local_c8 = CONCAT44(local_c8._4_4_,uVar9);
      local_d0 = 0;
      local_d8 = CONCAT44(local_d8._4_4_,local_78);
      local_e0 = CONCAT44(local_e0._4_4_,0x1e4);
      local_f0[0] = 0xf;
      local_e8 = uVar11;
      FUN_18020d408(param_3 + 0x20,param_2,0x32,uVar9,local_f0,0x40);
    }
    else {
      local_b8 = 0;
      local_d0 = CONCAT44(local_d0._4_4_,0xaa);
      local_c0 = CONCAT44(local_c0._4_4_,0x1e4);
      local_c8 = CONCAT44(local_c8._4_4_,uVar9);
      local_e0 = CONCAT44(local_e0._4_4_,0x1e4);
      local_d8 = CONCAT44(local_d8._4_4_,local_7c);
      local_f0[0] = 0xf;
      local_e8 = uVar11;
      FUN_18020d408(param_3 + 0x20,param_2,0x32,uVar9,local_f0,0x40);
    }
  }
  if ((*puVar1 >> 0xd & 1) != 0) {
    local_d0 = 0;
    local_c8 = 0;
    local_e0._0_4_ = 0xaa;
    local_e8 = local_7c | 0x80000000;
    local_d8._0_4_ = local_78;
    local_f0[0] = 1;
    FUN_18020d408(param_3 + 0x20,param_2,0,local_78,local_f0,0x30);
    local_b0 = 0;
    local_d0._0_4_ = 0xe4;
    local_e0._0_4_ = 0xe4;
    uVar18 = uVar18 | local_90;
    iVar12 = 0x40;
    if (local_90 != 0) {
      iVar12 = 0;
    }
    local_f0[0] = 1;
    local_d8._0_4_ = *(uint *)(param_3 + 0xe0) | uVar17;
    local_b8._0_4_ = 3;
    local_e8 = uVar8;
    local_c8._0_4_ = iVar12 + local_84;
    local_c0._0_4_ = uVar18;
    FUN_18020d408(param_3 + 0x20,param_2,0x11,uVar11,local_f0,0x48);
    local_b0 = 0;
    local_d0._0_4_ = 0xe4;
    local_e0._0_4_ = 0xe4;
    local_c8._0_4_ = 0x50;
    if (local_90 != 0) {
      local_c8._0_4_ = 0x10;
    }
    local_c8._0_4_ = (int)local_c8 + local_84;
    local_d8._0_4_ = *(uint *)(param_3 + 0xe0) | uVar17;
    local_b8._0_4_ = 3;
    local_f0[0] = 2;
    local_e8 = uVar8;
    local_c0._0_4_ = uVar18;
    FUN_18020d408(param_3 + 0x20,param_2,0x11,uVar11,local_f0,0x48);
    local_c8._0_4_ = 0x60;
    if (local_90 != 0) {
      local_c8._0_4_ = 0x20;
    }
    local_c8._0_4_ = (int)local_c8 + local_84;
    local_b0 = 0;
    local_d0._0_4_ = 0xe4;
    local_e0._0_4_ = 0xe4;
    local_d8._0_4_ = *(uint *)(param_3 + 0xe0) | uVar17;
    local_b8._0_4_ = 3;
    local_f0[0] = 4;
    local_e8 = uVar8;
    local_c0._0_4_ = uVar18;
    FUN_18020d408(param_3 + 0x20,param_2,0x11,uVar11,local_f0,0x48);
    local_b0 = 0;
    local_d0 = CONCAT44(local_d0._4_4_,0xe4);
    local_e0._0_4_ = 0xe4;
    local_c8._0_4_ = 0x70;
    if (local_90 != 0) {
      local_c8._0_4_ = 0x30;
    }
    local_c8._0_4_ = (int)local_c8 + local_84;
    local_d8._0_4_ = *(uint *)(param_3 + 0xe0) | uVar17;
    local_b8 = CONCAT44(local_b8._4_4_,3);
    local_f0[0] = 8;
    local_e8 = uVar8;
    local_c0._0_4_ = uVar18;
    FUN_18020d408(param_3 + 0x20,param_2,0x11,uVar11,local_f0,0x48);
    local_b8 = 0;
    local_c0 = CONCAT44(local_c0._4_4_,0x1e4);
    local_c8 = CONCAT44(local_c8._4_4_,uVar9);
    local_d8 = CONCAT44(local_d8._4_4_,local_78);
    local_d0 = 0;
    local_e0 = CONCAT44(local_e0._4_4_,0x1e4);
    local_f0[0] = 0xf;
    local_e8 = uVar11;
    FUN_18020d408(param_3 + 0x20,param_2,0x32,uVar9,local_f0,0x40);
  }
  if (uVar7 == uVar8) {
    uVar13 = (*(code *)puVar4)(0x18021e000);
    (*extraout_x11_06)(uVar13,param_3);
  }
  else {
    FUN_18020c028(param_3 + 0x20,uVar8);
  }
  *(undefined4 *)(param_3 + 0x15c) = uVar9;
  FUN_18020c028(param_3 + 0x20,uVar11);
  if ((*(char *)(param_3 + 0x1c2) != '\0') || (*(char *)(param_3 + 0x1c4) != '\0')) {
    if ((*puVar1 >> 2 & 1) == 0) {
      local_88 = 0;
    }
    else {
      local_88 = *(int *)(param_3 + 0x1a0);
      if (local_88 == 0) {
        uVar13 = (*(code *)puVar4)(0x18021e000);
        local_88 = (*extraout_x11_07)(uVar13,param_2,param_3,3,0xf);
        *(int *)(param_3 + 0x1a0) = local_88;
      }
    }
    iVar12 = FUN_180186530(param_1,param_2,param_3,local_88,uVar2 != 0);
    if (iVar12 != local_88) {
      FUN_18018bc40(param_1,param_3,8);
    }
    cVar15 = *(char *)(param_3 + 0x1c4);
    uVar9 = 3;
    if (cVar15 != '\0') {
      uVar9 = 4;
    }
    uVar14 = FUN_18020bf88(param_3 + 0x20,uVar9,1);
    iVar19 = 0x4000;
    uVar21 = uVar14 & 0xffffffff;
    if ((*puVar1 & 0xf800) == 0) {
      local_f0[0] = *(undefined4 *)(param_3 + 0xd0);
      uVar13 = FUN_1801867b0(uVar14,param_2,param_3,uVar21,iVar12,0x130,0,0);
    }
    else {
      local_f0[0] = *(undefined4 *)(param_3 + 0xe0);
      uVar13 = FUN_1801867b0(uVar14,param_2,param_3,uVar21,iVar12,0x4000,local_90,0);
    }
    uVar9 = (undefined4)uVar14;
    if ((*puVar1 >> 0xb & 1) != 0) {
      uVar11 = FUN_18020bf88(param_3 + 0x20,3,1);
      local_d0 = 0;
      local_c8 = 0;
      iVar19 = 0x4040;
      if (local_90 != 0) {
        iVar19 = 0x4000;
      }
      local_d8._0_4_ = local_7c;
      local_e0._0_4_ = 0x1a4;
      local_f0[0] = 7;
      local_e8 = uVar9;
      uVar13 = FUN_18020d408(param_3 + 0x20,param_2,0x38,uVar14 & 0xffffffff,local_f0,0x30);
      local_f0[0] = *(undefined4 *)(param_3 + 0xe0);
      FUN_1801867b0(uVar13,param_2,param_3,uVar11,iVar12,iVar19,local_90,1);
      local_e8 = uVar11;
      if ((*puVar1 >> 0xc & 1) == 0) {
        local_b8 = 0;
        local_c0 = CONCAT44(local_c0._4_4_,0x1a4);
        local_e0 = CONCAT44(local_e0._4_4_,0x1a4);
        local_c8 = CONCAT44(local_c8._4_4_,uVar9);
        local_d8 = CONCAT44(local_d8._4_4_,local_78);
        local_d0 = 0;
        local_f0[0] = 7;
        uVar13 = FUN_18020d408(param_3 + 0x20,param_2,0x32,uVar21,local_f0,0x40);
      }
      else {
        local_c0 = CONCAT44(local_c0._4_4_,0x1a4);
        local_e0 = CONCAT44(local_e0._4_4_,0x1a4);
        local_b8 = 0;
        local_d8 = CONCAT44(local_d8._4_4_,local_7c);
        local_c8 = CONCAT44(local_c8._4_4_,uVar9);
        local_d0 = CONCAT44(local_d0._4_4_,0x55);
        local_f0[0] = 7;
        uVar13 = FUN_18020d408(param_3 + 0x20,param_2,0x32,uVar21,local_f0,0x40);
      }
    }
    if ((*puVar1 >> 0xc & 1) != 0) {
      iVar20 = 0x40;
      if (local_90 != 0) {
        iVar20 = 0;
      }
      iVar19 = iVar20 + iVar19;
      local_f0[0] = *(undefined4 *)(param_3 + 0xe0);
      FUN_1801867b0(uVar13,param_2,param_3,uVar11,iVar12,iVar19,local_90,2);
      if ((*puVar1 >> 0xd & 1) == 0) {
        local_b8 = 0;
        local_c0 = CONCAT44(local_c0._4_4_,0x1a4);
        local_e0 = CONCAT44(local_e0._4_4_,0x1a4);
        local_c8 = CONCAT44(local_c8._4_4_,uVar9);
        local_d8 = CONCAT44(local_d8._4_4_,local_78);
        local_d0 = 0;
        local_f0[0] = 7;
        local_e8 = uVar11;
        uVar13 = FUN_18020d408(param_3 + 0x20,param_2,0x32,uVar21,local_f0,0x40);
      }
      else {
        local_c0 = CONCAT44(local_c0._4_4_,0x1a4);
        local_e0 = CONCAT44(local_e0._4_4_,0x1a4);
        local_b8 = 0;
        local_d8 = CONCAT44(local_d8._4_4_,local_7c);
        local_c8 = CONCAT44(local_c8._4_4_,uVar9);
        local_d0 = CONCAT44(local_d0._4_4_,0xaa);
        local_f0[0] = 7;
        local_e8 = uVar11;
        uVar13 = FUN_18020d408(param_3 + 0x20,param_2,0x32,uVar21,local_f0,0x40);
      }
    }
    if ((*puVar1 >> 0xd & 1) != 0) {
      iVar20 = 0x40;
      if (local_90 != 0) {
        iVar20 = 0;
      }
      local_f0[0] = *(undefined4 *)(param_3 + 0xe0);
      FUN_1801867b0(uVar13,param_2,param_3,uVar11,iVar12,iVar20 + iVar19,local_90,3);
      local_b8 = 0;
      local_c0 = CONCAT44(local_c0._4_4_,0x1a4);
      local_e0 = CONCAT44(local_e0._4_4_,0x1a4);
      local_d8 = CONCAT44(local_d8._4_4_,local_78);
      local_c8 = CONCAT44(local_c8._4_4_,uVar9);
      local_d0 = 0;
      local_f0[0] = 7;
      local_e8 = uVar11;
      FUN_18020d408(param_3 + 0x20,param_2,0x32,uVar21,local_f0,0x40);
    }
    if (iVar12 == local_88) {
      FUN_18018bc40(param_1,param_3,8);
    }
    else {
      FUN_18020c028(param_3 + 0x20,iVar12);
    }
    *(undefined4 *)(param_3 + 0x160) = uVar9;
    if (cVar15 != '\0') {
      local_e8 = *(uint *)(param_3 + 0xb8);
      local_d0 = 0;
      local_d8 = CONCAT44(local_d8._4_4_,0x3f800000);
      local_e0 = CONCAT44(local_e0._4_4_,0xe4);
      local_f0[0] = 8;
      FUN_18020d408(param_3 + 0x20,param_2,0x36,uVar21,local_f0,0x28);
    }
    FUN_18020c028(param_3 + 0x20,uVar11);
  }
  uVar13 = (*(code *)puVar4)(0x18021e000);
  (*extraout_x11_08)(uVar13,param_3,local_7c);
  FUN_18020c028(param_3 + 0x20,local_90);
  uVar13 = FUN_18020c028(param_3 + 0x20,local_78);
  if (((*(uint *)(*(longlong *)(param_3 + 0x1b0) + 0x44) >> 0x17 & 1) != 0) &&
     (*(int *)(param_3 + 0x160) != 0)) {
    FUN_1801869a8(uVar13,param_2,param_3);
  }
  return;
}

