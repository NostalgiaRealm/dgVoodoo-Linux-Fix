/*
 * FUN_100dc780 at 100dc780
 * undefined FUN_100dc780(void)
 * Address ranges: 100dc780-100dca7f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100dc780(undefined4 param_1,uint *param_2,uint param_3,uint param_4,int param_5,
                 uint param_6,uint param_7)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint *local_d0;
  undefined4 uStack_cc;
  undefined4 local_c8;
  uint uStack_c4;
  uint local_c0;
  uint local_bc;
  uint local_b8;
  uint local_b4;
  undefined4 local_b0;
  int local_ac;
  uint local_a8;
  uint uStack_a4;
  undefined4 local_a0;
  int iStack_9c;
  int local_98;
  int iStack_94;
  int local_90;
  uint uStack_8c;
  uint local_88;
  undefined4 uStack_84;
  uint local_70;
  uint *local_6c;
  int local_68;
  uint uStack_64;
  uint local_60;
  int local_58 [6];
  
  uVar4 = (param_7 ^ 1) << 3;
  uVar5 = param_6;
  if ((param_6 & 0x3f00) == 0x200) {
    uVar5 = param_3;
  }
  uVar3 = *param_2;
  uVar2 = param_6;
  if (param_5 != 2) {
    uVar2 = uVar5;
  }
  iStack_9c = (uVar3 >> 0x12 & 3) << 3;
  local_b4 = 7;
  if ((uVar3 & 0x4000000) == 0) {
    local_b4 = 8;
  }
  local_58[1] = (uVar3 >> 0x14 & 3) << 3;
  local_ac = 7;
  local_b0 = local_ac;
  if ((uVar3 & 0x8000000) == 0) {
    local_b0 = 8;
  }
  local_58[2] = (uVar3 >> 0x16 & 3) << 3;
  if ((uVar3 & 0x10000000) == 0) {
    local_ac = 8;
  }
  puVar1 = param_2 + 3;
  local_60 = uVar3 & 0x40000000;
  local_58[3] = (uVar3 >> 0x18 & 3) << 3;
  local_c0 = 7;
  local_a8 = local_c0;
  if ((uVar3 & 0x20000000) == 0) {
    local_a8 = 8;
  }
  local_58[0] = iStack_9c;
  if (*puVar1 < 0x50) {
    local_70 = param_4 & 0xff;
    param_4 = param_4 & 3;
    local_6c = param_2 + 0x15;
    uVar5 = 0;
    local_68 = param_5;
    uStack_64 = param_6;
    do {
      if (((param_4 != uVar5) &&
          (local_c0 = 1 << (ulonglong)(uVar5 & 0x1f), ((uVar4 & 0xff | 7) & local_c0) != 0)) &&
         ((*param_2 & 0x40000000) == 0 || uVar5 != 3)) {
        local_ac = local_58[uVar5];
        local_a8 = 0;
        local_b0 = 0xe4;
        local_b4 = *local_6c;
        local_b8 = local_70;
        local_c8 = 0x55;
        local_d0 = puVar1;
        uStack_cc = param_1;
        uStack_c4 = uVar2;
        local_bc = param_3;
        FUN_10143768(&local_d0,0x2c);
      }
      param_6 = uStack_64;
      param_5 = local_68;
      uVar5 = uVar5 + 1;
    } while (uVar5 < 4);
    local_c0 = 1 << (ulonglong)param_4;
    uVar5 = uVar4 & 0xff | 7;
    if (((local_c0 & uVar5) != 0) && ((*param_2 & 0x40000000) == 0 || param_4 != 3)) {
      local_a8 = 0;
      local_ac = local_58[param_4];
      local_b0 = 0xe4;
      local_b4 = param_2[0x15];
      local_b8 = local_70;
      local_c8 = 0x55;
      local_d0 = puVar1;
      uStack_cc = param_1;
      uStack_c4 = uVar2;
      local_bc = param_3;
      FUN_10143768(&local_d0,0x2c);
    }
    local_c0 = 7;
    if (local_60 == 0) {
      local_c0 = 0xf;
    }
    local_c0 = local_c0 & uVar5;
    local_a0 = 0xff;
    iStack_9c = 0;
    local_a8 = 0xff;
    uStack_a4 = 0xff;
    local_b0 = 0xe4;
    local_ac = 0xff;
    local_b4 = param_2[0x16];
    local_b8 = 0xe4;
    local_c8 = 1;
    local_d0 = puVar1;
    uStack_cc = param_1;
    uStack_c4 = uVar2;
    local_bc = uVar2;
    FUN_10143768(&local_d0,0x38);
  }
  else {
    local_88 = param_4 & 0xff;
    uStack_84 = 0;
    local_bc = param_2[0x16];
    local_a0 = 0xe4;
    local_b8 = 0xe4;
    local_c8 = 0x8a;
    if (local_60 == 0) {
      local_c0 = 0xf;
    }
    local_c0 = local_c0 & (uVar4 & 0xff | 7);
    local_d0 = puVar1;
    uStack_cc = param_1;
    uStack_c4 = uVar2;
    uStack_a4 = local_bc;
    local_98 = local_58[1];
    iStack_94 = local_58[2];
    local_90 = local_58[3];
    uStack_8c = param_3;
    FUN_10143768(&local_d0,0x50);
  }
  if (((*param_2 >> 0x1e & 1) != 0) && ((*param_2 >> 0xe & 1) == 0)) {
    local_b4 = 0xff;
    local_b0 = 0;
    local_bc = param_2[0x15];
    local_b8 = 0xe4;
    local_c0 = 8;
    local_c8 = 0x36;
    local_d0 = puVar1;
    uStack_cc = param_1;
    uStack_c4 = uVar2;
    FUN_10143768(&local_d0,0x24);
  }
  if (param_5 != 2) {
    FUN_100da560(param_1,param_2,param_6,(byte)uVar4 | 7,uVar2,2,param_5);
  }
  return;
}

