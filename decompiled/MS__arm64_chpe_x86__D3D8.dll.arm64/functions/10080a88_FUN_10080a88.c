/*
 * FUN_10080a88 at 10080a88
 * undefined FUN_10080a88(void)
 * Address ranges: 10080a88-1008101f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10080a88(undefined8 param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  uint *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined8 uVar7;
  byte bVar8;
  undefined4 *extraout_w11;
  undefined4 *extraout_w11_00;
  undefined4 *extraout_w11_01;
  undefined4 *extraout_w11_02;
  undefined4 *extraout_w11_03;
  uint uVar9;
  undefined4 *local_120;
  undefined4 uStack_11c;
  undefined4 local_118;
  uint *local_114;
  uint *local_110;
  uint local_10c;
  uint *local_108;
  uint *local_104;
  uint local_100;
  uint local_fc;
  undefined4 local_f8;
  undefined4 uStack_f4;
  undefined4 local_f0;
  undefined4 uStack_ec;
  undefined4 local_e8;
  undefined4 *local_d0;
  undefined4 *local_cc;
  uint local_c0;
  undefined1 local_bc;
  undefined4 local_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  uint local_a0;
  undefined1 local_9c;
  undefined8 local_90;
  undefined8 uStack_88;
  uint auStack_70 [12];
  
  piVar1 = (int *)(param_2 + 0x10);
  if ((*(byte *)(*piVar1 + 0x441) & 0xc) != 0xc) {
    FUN_100879c0(param_1,param_2,*(undefined4 *)(param_2 + 0x1e8),~*(byte *)(*piVar1 + 0x441) & 0xc,
                 &local_a0);
    local_c0 = *(uint *)(param_2 + 0xac);
    local_b0 = 0;
    local_bc = 0xe4;
    local_120 = (undefined4 *)(param_2 + 0x18);
    uStack_ac = 0;
    uStack_a8 = 0;
    uStack_a4 = 0x3f800000;
    local_110 = &local_c0;
    local_10c = 0;
    local_114 = &local_a0;
    local_118 = 0x36;
    uStack_11c = param_3;
    param_1 = FUN_1010b8f0(&local_120,0x18);
  }
  puVar2 = (uint *)(param_2 + 0x1e8);
  puVar3 = (undefined4 *)(param_2 + 0x18);
  uVar7 = FUN_10089b28(param_1,param_2,param_3,*puVar2);
  if ((*puVar2 & 0x3f00) == 0) {
    uVar7 = FUN_1010a478(puVar3,*puVar2);
    *puVar2 = 0;
  }
  if ((*(char *)(param_2 + 0xc9) != '\0') && (*(char *)(*piVar1 + 0x442) != '\0')) {
    local_cc = (undefined4 *)(param_2 + 0xac);
    uVar9 = *(uint *)(param_2 + 0x1ec);
    uVar5 = FUN_1010a3b8(puVar3,4,1);
    local_f8 = 0;
    local_d0 = (undefined4 *)(param_2 + 0x234);
    uVar4 = (uVar9 & 0xc0000) + 0x40000 | uVar9 & 0xff83ffff | 0x300000;
    local_100 = 0;
    local_fc = 0x14;
    local_104 = (uint *)*local_d0;
    local_10c = uVar9 | 0x80000000;
    local_118 = 0;
    local_110 = (uint *)0x1;
    local_108 = (uint *)0x0;
    local_120 = puVar3;
    uStack_11c = param_3;
    local_114 = (uint *)uVar5;
    FUN_1010b750(&local_120,0x2c);
    local_100 = 0;
    local_fc = 0x10;
    local_f8 = 0;
    local_110 = (uint *)0x6;
    local_104 = (uint *)*local_d0;
    local_108 = (uint *)0x0;
    local_118 = 0x38;
    local_120 = puVar3;
    uStack_11c = param_3;
    local_114 = (uint *)uVar5;
    local_10c = uVar9;
    FUN_1010b750(&local_120,0x2c);
    local_100 = 0xaa;
    local_fc = 0;
    local_108 = (uint *)0xaa;
    local_110 = (uint *)0x4;
    local_118 = 0x38;
    local_120 = puVar3;
    uStack_11c = param_3;
    local_114 = (uint *)uVar5;
    local_10c = uVar5;
    local_104 = (uint *)uVar5;
    FUN_1010b750(&local_120,0x28);
    local_f0 = 0;
    uStack_ec = 0;
    local_100 = 0xe4;
    local_fc = 0;
    local_110 = (uint *)0x6;
    local_104 = (uint *)*local_cc;
    local_f8 = 0x3fb8aa3b;
    uStack_f4 = 0x3fb8aa3b;
    local_108 = (uint *)0xa5;
    local_118 = 0x38;
    local_120 = puVar3;
    uStack_11c = param_3;
    local_114 = (uint *)uVar5;
    local_10c = uVar5;
    FUN_1010b750(&local_120,0x38);
    local_108 = (uint *)0xa5;
    local_104 = (uint *)0x0;
    local_118 = 0x2019;
    local_110 = (uint *)0x6;
    local_120 = puVar3;
    uStack_11c = param_3;
    local_114 = (uint *)uVar5;
    local_10c = uVar5;
    FUN_1010b750(&local_120,0x20);
    local_f8 = 0;
    local_100 = 0;
    local_fc = 0x18;
    local_110 = (uint *)0x1;
    local_104 = (uint *)*local_d0;
    local_108 = (uint *)0x0;
    local_118 = 0xe;
    local_120 = puVar3;
    uStack_11c = param_3;
    local_114 = (uint *)uVar5;
    local_10c = uVar5;
    FUN_1010b750(&local_120,0x2c);
    iVar6 = FUN_1010be10(*puVar3);
    if (iVar6 == 0x40) {
      local_10c = *(undefined4 *)(param_2 + 0xa8);
      local_fc = 0xa5;
      local_f8 = 0;
      local_104 = (uint *)0x3f800000;
      local_108 = (uint *)0xe4;
      local_110 = (uint *)0x6;
      local_118 = 0x200e;
      local_120 = puVar3;
      uStack_11c = param_3;
      local_114 = (uint *)uVar5;
      local_100 = uVar5;
      FUN_1010b750(&local_120,0x2c);
    }
    else {
      local_108 = (uint *)0xa5;
      local_104 = (uint *)0x0;
      local_118 = 0x2081;
      local_110 = (uint *)0x6;
      local_120 = puVar3;
      uStack_11c = param_3;
      local_114 = (uint *)uVar5;
      local_10c = uVar5;
      FUN_1010b750(&local_120,0x20);
    }
    local_e8 = 0;
    local_f0 = 2;
    uStack_ec = 0;
    local_f8 = 3;
    uStack_f4 = 1;
    local_fc = 0x1e4;
    local_100 = *local_cc;
    local_104 = (uint *)0x1c;
    local_10c = *local_d0;
    local_108 = (uint *)0x0;
    local_110 = (uint *)0x7;
    local_118 = 0x20;
    local_120 = puVar3;
    uStack_11c = param_3;
    local_114 = (uint *)uVar4;
    FUN_1010b750(&local_120,0x3c);
    local_100 = 0;
    local_118 = 0x37;
    local_f8 = 0;
    uStack_f4 = 0;
    local_108 = (uint *)0x0;
    local_110 = (uint *)0x1;
    local_120 = puVar3;
    uStack_11c = param_3;
    local_114 = (uint *)uVar5;
    local_10c = uVar4;
    local_104 = (uint *)uVar5;
    local_fc = uVar9;
    FUN_1010b750(&local_120,0x30);
    local_100 = 0x55;
    local_108 = (uint *)0x55;
    local_f8 = 0;
    uStack_f4 = 0;
    local_110 = (uint *)0x1;
    local_118 = 0x37;
    local_120 = puVar3;
    uStack_11c = param_3;
    local_114 = (uint *)uVar5;
    local_10c = uVar4;
    local_104 = (uint *)uVar5;
    local_fc = uVar5;
    uVar7 = FUN_1010b750(&local_120,0x30);
    FUN_100879c0(uVar7,param_2,*(undefined4 *)(param_2 + 0x1bc),1,auStack_70);
    local_9c = 0xaa;
    local_104 = &local_c0;
    local_100 = 0;
    local_108 = &local_c0;
    local_10c = 0x1aa;
    local_110 = &local_a0;
    local_114 = auStack_70;
    local_118 = 0x37;
    local_bc = 0;
    uStack_a8 = 0xffffffff;
    uStack_a4 = 0xffffffff;
    local_b0 = 0xffffffff;
    uStack_ac = 0xffffffff;
    uStack_88 = 0xffffffffffffffff;
    local_90 = 0xffffffffffffffff;
    local_120 = puVar3;
    uStack_11c = param_3;
    local_c0 = uVar5;
    local_a0 = uVar4;
    FUN_1010b8f0(&local_120,0x24);
    uVar7 = FUN_1010a478(puVar3,uVar5);
  }
  bVar8 = 0xe;
  if (*(char *)(*piVar1 + 0x443) != '\0') {
    bVar8 = 0;
  }
  uVar7 = FUN_10081028(uVar7,param_2,param_3,4,bVar8 | *(char *)(*piVar1 + 0x442) == '\0');
  uVar7 = FUN_10081028(uVar7,param_2,param_3,2,~*(byte *)(*piVar1 + 0x444));
  uVar7 = FUN_10081028(uVar7,param_2,param_3,3,~*(byte *)(*piVar1 + 0x445));
  uVar9 = 0;
  do {
    uVar7 = FUN_10081028(uVar7,param_2,param_3,uVar9 + 5,~*(byte *)(*piVar1 + uVar9 + 0x446));
    uVar4 = *(uint *)(param_2 + uVar9 * 4 + 0x1fc);
    if ((uVar4 & 0x3f00) == 0) {
      uVar7 = FUN_1010a478(puVar3,uVar4);
      *extraout_w11 = 0;
    }
    uVar9 = uVar9 + 1;
  } while (uVar9 < 8);
  if ((*(uint *)(param_2 + 0x1ec) & 0x3f00) == 0) {
    FUN_1010a478(puVar3,*(uint *)(param_2 + 0x1ec));
    *extraout_w11_00 = 0;
  }
  if ((*(uint *)(param_2 + 0x1f0) & 0x3f00) == 0) {
    FUN_1010a478(puVar3,*(uint *)(param_2 + 0x1f0));
    *extraout_w11_01 = 0;
  }
  if ((*(uint *)(param_2 + 500) & 0x3f00) == 0) {
    FUN_1010a478(puVar3,*(uint *)(param_2 + 500));
    *extraout_w11_02 = 0;
  }
  if ((*(uint *)(param_2 + 0x1f8) & 0x3f00) == 0) {
    FUN_1010a478(puVar3,*(uint *)(param_2 + 0x1f8));
    *extraout_w11_03 = 0;
  }
  return;
}

