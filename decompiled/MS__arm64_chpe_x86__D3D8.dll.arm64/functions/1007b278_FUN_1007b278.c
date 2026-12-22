/*
 * FUN_1007b278 at 1007b278
 * undefined FUN_1007b278(void)
 * Address ranges: 1007b278-1007bc63
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1007b278(undefined8 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  uint *puVar2;
  undefined4 *puVar3;
  char *pcVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  bool bVar7;
  int *piVar8;
  uint uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined8 uVar12;
  ulonglong extraout_x1;
  ulonglong extraout_x1_00;
  ulonglong extraout_x1_01;
  ulonglong extraout_x1_02;
  ulonglong extraout_x1_03;
  ulonglong uVar13;
  char cVar14;
  undefined4 *extraout_w11;
  int local_100;
  undefined4 uStack_fc;
  undefined4 local_f8;
  uint local_f4;
  uint local_f0;
  uint local_ec;
  undefined4 local_e8;
  undefined4 local_e4;
  uint local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 *local_b0;
  undefined8 *local_ac;
  undefined4 *local_a8;
  int *local_a4;
  int *local_a0;
  undefined4 *local_9c;
  int *local_98;
  undefined8 *local_94;
  undefined4 *local_90;
  uint *local_8c;
  int local_88;
  undefined4 *local_84;
  undefined8 *local_80;
  undefined4 *local_7c;
  undefined4 local_78;
  undefined4 uStack_74;
  char *local_70;
  undefined4 *local_6c;
  undefined4 *local_68;
  undefined4 *local_64;
  undefined4 *local_60;
  undefined4 *local_5c;
  undefined4 *local_58;
  undefined4 *local_54;
  uint *local_50;
  
  uStack_74 = (undefined4)param_1;
  local_94 = (undefined8 *)(param_4 + 0x424);
  local_80 = (undefined8 *)(param_4 + 0x42c);
  *local_94 = 0;
  local_90 = (undefined4 *)(param_4 + 0x420);
  local_84 = (undefined4 *)(param_4 + 0x430);
  local_98 = (int *)(param_4 + 0x428);
  *(undefined4 *)(param_4 + 0x43c) = 0;
  local_a0 = (int *)(param_4 + 0x434);
  local_a4 = (int *)(param_4 + 0x41c);
  local_a0[0] = 0;
  local_a0[1] = 0;
  cVar14 = *(char *)(param_4 + 0x4a0);
  local_a4[0] = 0;
  local_a4[1] = 0;
  iVar1 = param_4 + 0x18;
  *local_80 = 0;
  local_78 = param_3;
  if (cVar14 == '\0') {
    uVar12 = FUN_1007fc08();
  }
  else {
    uVar12 = FUN_1007e8f0(param_1,param_4);
  }
  piVar8 = local_a4;
  local_b0 = (undefined4 *)(param_4 + 0x3f4);
  local_ac = (undefined8 *)(param_4 + 0x3f0);
  *(undefined8 *)(param_4 + 0x3f8) = 0x41040000110400;
  *local_ac = 0x11080300410803;
  local_9c = (undefined4 *)(param_4 + 0x3fc);
  *(undefined8 *)(param_4 + 0x400) = 0x11040020000d00;
  *(undefined4 *)(param_4 + 0x408) = 0x110400;
  puVar2 = (uint *)(param_4 + 0x404);
  puVar3 = (undefined4 *)(param_4 + 0x3f8);
  local_8c = puVar2;
  if ((*(char *)(param_4 + 0x49d) == '\0') || (*local_a4 == 0)) {
    local_88 = 0;
  }
  else {
    uVar13 = 1;
    local_88 = 1;
    uVar9 = FUN_1010a3b8(iVar1,1,1);
    *puVar2 = uVar9;
    uVar10 = FUN_1010a3b8(iVar1,3,uVar13 & 0xffffffff);
    local_a8 = (undefined4 *)uVar10;
    uVar11 = FUN_1010a3b8(iVar1,extraout_x1 & 0xffffffff,1);
    local_dc = 0x80;
    local_d8 = 0;
    local_e4 = *(undefined4 *)local_ac;
    local_e0 = 0xe4;
    local_e8 = 0xa4;
    local_ec = *piVar8;
    local_f0 = 1;
    local_f8 = 0x10;
    local_100 = iVar1;
    uStack_fc = param_2;
    local_f4 = uVar10;
    FUN_1010b750(&local_100,0x2c);
    local_dc = 0x80;
    local_d8 = 0;
    local_e4 = *(undefined4 *)local_ac;
    local_e0 = 0xe4;
    local_e8 = 0xa4;
    local_ec = *local_90;
    local_f0 = 2;
    local_f8 = 0x10;
    local_100 = iVar1;
    uStack_fc = param_2;
    local_f4 = uVar10;
    FUN_1010b750(&local_100,0x2c);
    local_dc = 0x80;
    local_d8 = 0;
    local_e4 = *(undefined4 *)local_ac;
    local_e0 = 0xe4;
    local_e8 = 0xa4;
    local_ec = *(uint *)local_94;
    local_f0 = 4;
    local_f8 = 0x10;
    local_100 = iVar1;
    uStack_fc = param_2;
    local_f4 = uVar10;
    FUN_1010b750(&local_100,0x2c);
    local_e4 = 8;
    local_e0 = 0;
    local_ec = *local_b0;
    local_e8 = 0xe4;
    local_f0 = 7;
    local_f8 = 0x56;
    local_100 = iVar1;
    uStack_fc = param_2;
    local_f4 = uVar11;
    FUN_1010b750(&local_100,0x24);
    local_e0 = 0x1a4;
    local_dc = 0;
    local_e8 = 0x1a4;
    local_f0 = 7;
    local_f8 = 0xe;
    local_100 = iVar1;
    uStack_fc = param_2;
    local_f4 = uVar11;
    local_ec = uVar11;
    local_e4 = uVar10;
    FUN_1010b750(&local_100,0x28);
    local_cc = 0;
    local_f0 = 1;
    local_d4 = 0x3eaaaaab;
    local_d0 = 0x3eaaaaab;
    local_e4 = *local_9c;
    local_dc = 0x3eaaaaab;
    local_d8 = 0x3eaaaaab;
    local_e0 = 0xe4;
    local_e8 = 0x1a4;
    local_f8 = 0x10;
    local_100 = iVar1;
    uStack_fc = param_2;
    local_f4 = uVar11;
    local_ec = uVar11;
    FUN_1010b750(&local_100,0x38);
    puVar2 = local_8c;
    local_e4 = *puVar3;
    local_dc = 0;
    local_d8 = 0;
    local_e8 = 0;
    local_e0 = 0xe4;
    local_f4 = *local_8c;
    local_f0 = 1;
    local_f8 = 0x1d;
    local_100 = iVar1;
    uStack_fc = param_2;
    local_ec = uVar11;
    FUN_1010b750(&local_100,0x2c);
    local_d8 = 0xe4;
    local_d4 = 0x94;
    local_f4 = *puVar2;
    local_d0 = 0;
    local_e8 = 0;
    local_dc = *local_b0;
    local_f0 = 1;
    local_e0 = 0;
    local_f8 = 0x37;
    local_100 = iVar1;
    uStack_fc = param_2;
    local_ec = local_f4;
    local_e4 = uVar11;
    FUN_1010b750(&local_100,0x34);
    local_e0 = 0xe4;
    local_dc = 0x94;
    local_f4 = *puVar2;
    local_d8 = 0;
    local_e4 = *local_b0;
    local_f0 = 1;
    local_e8 = 0;
    local_f8 = 0x33;
    local_100 = iVar1;
    uStack_fc = param_2;
    local_ec = local_f4;
    FUN_1010b750(&local_100,0x2c);
    local_e0 = 0xe4;
    local_dc = 0x90;
    local_f4 = *puVar2;
    local_d8 = 0;
    local_e4 = *local_b0;
    local_f0 = 1;
    local_e8 = 0;
    local_f8 = 0x34;
    local_100 = iVar1;
    uStack_fc = param_2;
    local_ec = local_f4;
    FUN_1010b750(&local_100,0x2c);
    local_f4 = *puVar2;
    local_e4 = 0;
    local_e8 = 0;
    local_f0 = 1;
    local_f8 = 0x1c;
    local_100 = iVar1;
    uStack_fc = param_2;
    local_ec = local_f4;
    FUN_1010b750(&local_100,0x20);
    FUN_1010a478(iVar1,uVar11);
    uVar12 = FUN_1010a478(iVar1,local_a8);
  }
  local_50 = (uint *)(param_4 + 0x498);
  if (1 < *local_50) {
    local_f4 = FUN_1010a3b8(iVar1,3,1);
    puVar2 = (uint *)(param_4 + 0x40c);
    *puVar2 = local_f4;
    if (local_88 == 0) {
      local_e8 = 0;
      local_e4 = 0;
      local_f8 = 0x36;
      local_f0 = 1;
      local_ec = 0x102500;
      local_100 = iVar1;
      uStack_fc = param_2;
      FUN_1010b750(&local_100,0x20);
    }
    else {
      local_d0 = 0xfffffffa;
      local_cc = 0;
      local_e4 = *puVar3;
      local_e0 = 0xe4;
      local_dc = 6;
      local_ec = *local_8c;
      local_d4 = 0xe4;
      local_e8 = 0;
      local_f0 = 1;
      local_f8 = 0x23;
      local_100 = iVar1;
      uStack_fc = param_2;
      local_d8 = local_e4;
      FUN_1010b750(&local_100,0x38);
      local_f4 = *puVar2;
      local_dc = 0;
      local_e4 = 0x102500;
      local_e0 = 0;
      local_e8 = 0x100;
      local_f0 = 1;
      local_f8 = 0x1e;
      local_100 = iVar1;
      uStack_fc = param_2;
      local_ec = local_f4;
      FUN_1010b750(&local_100,0x28);
      local_d4 = 0xe4;
      local_d0 = 0xffffffff;
      local_d8 = *puVar3;
      local_f4 = *puVar2;
      local_cc = 0;
      local_dc = 0x100;
      local_ec = 0x40400900;
      local_e8 = 0;
      local_f0 = 2;
      local_f8 = 0x27;
      local_e4 = 0;
      local_100 = iVar1;
      uStack_fc = param_2;
      local_e0 = local_f4;
      FUN_1010b750(&local_100,0x38);
      local_e8 = 0;
      local_f0 = *puVar2 | 0x10000000;
      local_ec = 1;
      local_f4 = 0xffffffff;
      local_f8 = 0x4001f;
      local_100 = iVar1;
      uStack_fc = param_2;
      FUN_1010b750(&local_100,0x1c);
    }
    local_f4 = *puVar2;
    local_d0 = 0xffffffff;
    local_cc = 0;
    local_d8 = *puVar3;
    local_dc = 0x100;
    local_d4 = 0xe4;
    local_e8 = 0x1e4;
    local_e4 = 0;
    local_ec = 0x40400900;
    local_f0 = 7;
    local_f8 = 0x36;
    local_100 = iVar1;
    uStack_fc = param_2;
    local_e0 = local_f4;
    uVar12 = FUN_1010b750(&local_100,0x38);
  }
  uVar9 = (uint)*(undefined8 *)(param_4 + 0x480);
  if ((((uVar9 >> 9 & 1) == 0) || (*local_a4 == 0)) || (*local_a0 == 0)) {
    bVar7 = false;
  }
  else {
    bVar7 = true;
  }
  local_70 = (char *)(param_4 + 0x49e);
  *local_70 = bVar7;
  if (((uVar9 >> 10 & 1) == 0) || (*local_98 == 0)) {
    cVar14 = '\0';
  }
  else {
    cVar14 = '\x01';
  }
  pcVar4 = (char *)(param_4 + 0x49f);
  *pcVar4 = cVar14;
  if (bVar7) {
    uVar13 = 1;
    *(int *)(param_4 + 0x440) = *local_a4;
    *(undefined4 *)(param_4 + 0x444) = *local_90;
    *(undefined4 *)(param_4 + 0x448) = *(undefined4 *)local_94;
    uVar10 = FUN_1010a3b8(iVar1,3,1);
    *(undefined4 *)(param_4 + 0x44c) = uVar10;
    uVar10 = FUN_1010a3b8(iVar1,extraout_x1_00 & 0xffffffff,uVar13 & 0xffffffff);
    *(undefined4 *)(param_4 + 0x450) = uVar10;
    uVar13 = 1;
    uVar10 = FUN_1010a3b8(iVar1,3,1);
    *(undefined4 *)(param_4 + 0x454) = uVar10;
    uVar10 = FUN_1010a3b8(iVar1,extraout_x1_01 & 0xffffffff,uVar13 & 0xffffffff);
    *(undefined4 *)(param_4 + 0x458) = uVar10;
    uVar13 = 1;
    uVar10 = FUN_1010a3b8(iVar1,3,1);
    *(undefined4 *)(param_4 + 0x45c) = uVar10;
    uVar10 = FUN_1010a3b8(iVar1,extraout_x1_02 & 0xffffffff,uVar13 & 0xffffffff);
    *(undefined4 *)(param_4 + 0x460) = uVar10;
    uVar12 = FUN_1010a3b8(iVar1,3,1);
    *(int *)(param_4 + 0x464) = (int)uVar12;
  }
  local_60 = (undefined4 *)(param_4 + 0x440);
  local_64 = (undefined4 *)(param_4 + 0x444);
  local_68 = (undefined4 *)(param_4 + 0x448);
  local_a8 = (undefined4 *)(param_4 + 0x464);
  local_ac = (undefined8 *)(param_4 + 0x460);
  local_b0 = (undefined4 *)(param_4 + 0x45c);
  local_7c = (undefined4 *)(param_4 + 0x458);
  local_a0 = (int *)(param_4 + 0x454);
  local_9c = (undefined4 *)(param_4 + 0x450);
  local_6c = (undefined4 *)(param_4 + 0x44c);
  if (*pcVar4 != '\0') {
    uVar13 = 1;
    *(int *)(param_4 + 0x468) = *local_98;
    *(undefined4 *)(param_4 + 0x46c) = *(undefined4 *)local_80;
    *(undefined4 *)(param_4 + 0x470) = *local_84;
    uVar10 = FUN_1010a3b8(iVar1,3,1);
    *(undefined4 *)(param_4 + 0x474) = uVar10;
    uVar10 = FUN_1010a3b8(iVar1,extraout_x1_03 & 0xffffffff,uVar13 & 0xffffffff);
    *(undefined4 *)(param_4 + 0x478) = uVar10;
    uVar12 = FUN_1010a3b8(iVar1,3,1);
    *(int *)(param_4 + 0x47c) = (int)uVar12;
  }
  local_54 = (undefined4 *)(param_4 + 0x468);
  local_58 = (undefined4 *)(param_4 + 0x46c);
  local_5c = (undefined4 *)(param_4 + 0x470);
  puVar3 = (undefined4 *)(param_4 + 0x47c);
  puVar5 = (undefined4 *)(param_4 + 0x478);
  puVar6 = (undefined4 *)(param_4 + 0x474);
  uVar12 = FUN_1007bc98(uVar12,param_2,param_4);
  piVar8 = local_a4;
  if (*pcVar4 != '\0') {
    uVar12 = FUN_1007c280(uVar12,param_2,param_4,*puVar6,*local_a4,*(undefined4 *)local_94,*local_98
                          ,*local_84);
    uVar12 = FUN_1007c280(uVar12,param_2,param_4,*puVar5,*(undefined4 *)(param_4 + 0x420),
                          *(undefined4 *)(param_4 + 0x424),*(undefined4 *)(param_4 + 0x42c),
                          *(undefined4 *)(param_4 + 0x430));
    FUN_1007c280(uVar12,param_2,param_4,*puVar3,*local_90,*piVar8,*(undefined4 *)local_80,
                 *(undefined4 *)(param_4 + 0x428));
  }
  FUN_1007c518(uStack_74,param_2,local_78,param_4);
  if (*local_70 != '\0') {
    FUN_1010a478(iVar1,*(undefined4 *)(param_4 + 0x44c));
    FUN_1010a478(iVar1,*local_9c);
    FUN_1010a478(iVar1,*local_a0);
    FUN_1010a478(iVar1,*local_7c);
    FUN_1010a478(iVar1,*local_b0);
    FUN_1010a478(iVar1,*(undefined4 *)local_ac);
    FUN_1010a478(iVar1,*local_a8);
  }
  *local_a8 = 0;
  *(undefined4 *)local_ac = 0;
  *local_b0 = 0;
  *local_7c = 0;
  *local_a0 = 0;
  *local_9c = 0;
  *local_6c = 0;
  *local_68 = 0;
  *local_64 = 0;
  *local_60 = 0;
  if (*pcVar4 != '\0') {
    FUN_1010a478(iVar1,*puVar6);
    FUN_1010a478(iVar1,*puVar5);
    FUN_1010a478(iVar1,*puVar3);
  }
  *puVar3 = 0;
  uVar10 = *(undefined4 *)(param_4 + 0x40c);
  *puVar5 = 0;
  *puVar6 = 0;
  *local_5c = 0;
  *local_58 = 0;
  *local_54 = 0;
  FUN_1010a478(iVar1,uVar10);
  puVar2 = local_8c;
  *extraout_w11 = 0;
  if ((*local_8c & 0x3f00) == 0) {
    FUN_1010a478(iVar1,*local_8c);
    *puVar2 = 0;
  }
  if ((local_88 != 0) && (1 < *local_50)) {
    local_f8 = 0x15;
    local_f4 = 0;
    local_100 = iVar1;
    uStack_fc = param_2;
    FUN_1010b750(&local_100,0x10);
  }
  return;
}

