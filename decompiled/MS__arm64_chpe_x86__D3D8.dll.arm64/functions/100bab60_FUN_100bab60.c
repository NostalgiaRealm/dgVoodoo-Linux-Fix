/*
 * FUN_100bab60 at 100bab60
 * undefined FUN_100bab60(void)
 * Address ranges: 100bab60-100bb40b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_100bab60(undefined4 param_1,uint *param_2,uint param_3,uint param_4,int param_5,
                 uint param_6,ulonglong param_7)

{
  uint *puVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  ulonglong extraout_x1;
  byte bVar6;
  byte bVar7;
  uint *local_b0;
  undefined4 uStack_ac;
  undefined4 local_a8;
  uint local_a4;
  uint local_a0;
  uint local_9c;
  uint local_98;
  uint local_94;
  uint local_90;
  undefined4 local_8c;
  undefined4 uStack_88;
  uint local_70;
  undefined4 local_6c;
  uint local_68;
  uint local_64;
  uint local_60;
  char *local_5c;
  int local_58;
  int local_54;
  int local_50;
  uint local_4c;
  uint local_48;
  char *local_44;
  
  if (((param_7 & 1) == 0) || ((*param_2 >> 10 & 1) != 0)) {
    local_50 = 0xf;
    local_68 = 0xf;
  }
  else {
    local_50 = 7;
    local_68 = 7;
  }
  bVar7 = *(byte *)((int)param_2 + 0x61);
  param_2[bVar7 + 0x1f] = 5;
  local_48 = bVar7 | 0x410700;
  if ((*param_2 >> 10 & 1) == 0) {
    local_60 = 0;
  }
  else {
    bVar7 = *(byte *)((int)param_2 + 0x62);
    param_2[bVar7 + 0x1f] = 5;
    local_60 = bVar7 | 0x410700;
  }
  local_44 = (char *)((int)param_2 + 6);
  if ((*local_44 == '\0') && ((char)param_2[2] == '\0')) {
    bVar7 = 0;
  }
  else {
    bVar7 = 2;
  }
  local_5c = (char *)((int)param_2 + 5);
  if ((*local_5c == '\0') && (*(char *)((int)param_2 + 7) == '\0')) {
    bVar6 = 0;
  }
  else {
    bVar6 = 1;
  }
  bVar6 = bVar6 | bVar7;
  if ((param_6 == 0) || ((*param_2 >> 10 & 1) != 0)) {
    local_58 = 0;
  }
  else {
    local_58 = 1;
  }
  local_70 = param_6;
  local_54 = param_5;
  if ((bVar6 == 0) && ((*param_2 >> 10 & 1) == 0)) {
    cVar2 = FUN_100b79c8(param_2,param_3,param_4);
LAB_100bacb0:
    uVar3 = local_70;
    if (local_58 != 0 && local_54 == 1) goto LAB_100bacdc;
  }
  else {
    cVar2 = '\0';
    if (bVar6 == 0) goto LAB_100bacb0;
  }
  uVar3 = FUN_1010a3b8(param_2 + 3,4,1);
LAB_100bacdc:
  puVar1 = param_2 + 3;
  local_90 = 0xe4;
  local_8c = 0;
  local_98 = 0xe4;
  local_94 = local_48;
  local_64 = uVar3;
  if (uVar3 == local_70) {
    local_64 = 0;
  }
  local_a0 = local_68;
  local_a8 = 0x2d;
  local_b0 = puVar1;
  uStack_ac = param_1;
  local_a4 = uVar3;
  local_9c = param_3;
  FUN_1010b750(&local_b0,0x28);
  if (cVar2 != '\0') {
    param_3 = 0;
  }
  if (cVar2 != '\0') {
    param_4 = 0;
  }
  if ((*param_2 >> 10 & 1) == 0) {
    local_6c = 0;
  }
  else {
    if (bVar6 == 0) {
      FUN_100b79c8(param_2,param_3,param_4);
      param_4 = 0;
      param_3 = 0;
    }
    local_6c = FUN_1010a3b8(puVar1,4,1);
    uVar4 = FUN_1010a3b8(puVar1,extraout_x1 & 0xffffffff,0);
    local_90 = 0xe4;
    local_8c = 0;
    local_98 = 0xe4;
    local_94 = local_60;
    local_a0 = 0xf;
    local_a8 = 0x2d;
    local_b0 = puVar1;
    uStack_ac = param_1;
    local_a4 = uVar4;
    local_9c = param_3;
    FUN_1010b750(&local_b0,0x28);
    FUN_100baa78(param_1,param_2,local_64,uVar4,local_6c,1);
  }
  if ((*local_5c != '\0') || (uVar4 = 0, *(char *)((int)param_2 + 7) != '\0')) {
    if ((bVar6 == 1) && ((*param_2 >> 10 & 1) == 0)) {
      if ((param_3 != 0) && ((param_3 & 0x3f00) == 0)) {
        FUN_1010a478(puVar1,param_3);
      }
      param_3 = 0;
    }
    uVar4 = FUN_1010a3b8(puVar1,4,1);
    local_8c = 0xe4;
    uStack_88 = 0;
    local_94 = 0xe4;
    local_90 = local_48;
    local_9c = local_68;
    local_a4 = 0x201;
    local_a8 = 0x8000002d;
    local_b0 = puVar1;
    uStack_ac = param_1;
    local_a0 = uVar4;
    local_98 = param_3;
    FUN_1010b750(&local_b0,0x2c);
    if ((*param_2 >> 10 & 1) != 0) {
      if (bVar6 == 1) {
        FUN_100b79c8(param_2,param_3,param_4);
        param_4 = 0;
        param_3 = 0;
      }
      local_a0 = FUN_1010a3b8(puVar1,4,0);
      local_8c = 0xe4;
      uStack_88 = 0;
      local_94 = 0xe4;
      local_90 = local_60;
      local_9c = 0xf;
      local_a4 = 0x201;
      local_a8 = 0x8000002d;
      local_b0 = puVar1;
      uStack_ac = param_1;
      local_98 = param_3;
      local_4c = local_a0;
      FUN_1010b750(&local_b0,0x2c);
      FUN_100baa78(param_1,param_2,uVar4,local_4c,local_6c,2);
    }
    if (*local_5c != '\0') {
      local_b0 = (uint *)((uint)local_b0 & 0xffffff00);
      uVar3 = local_70;
      if ((bVar6 != 1 || local_58 == 0) || local_54 != 1) {
        uVar3 = local_64;
      }
      FUN_100b7918(param_1,param_2,uVar3,local_50,uVar4,local_64,uVar4,param_4);
    }
    if ((bVar6 == 1) && ((*param_2 >> 10 & 1) == 0)) {
      if ((param_4 != 0) && ((param_4 & 0x3f00) == 0)) {
        FUN_1010a478(puVar1,param_4);
      }
      param_4 = 0;
    }
  }
  if ((*local_44 != '\0') || ((char)param_2[2] != '\0')) {
    if ((bVar6 == 2) && ((*param_2 >> 10 & 1) == 0)) {
      if ((param_3 != 0) && ((param_3 & 0x3f00) == 0)) {
        FUN_1010a478(puVar1,param_3);
      }
      param_3 = 0;
    }
    if (uVar4 == 0) {
      uVar4 = FUN_1010a3b8(puVar1,4,1);
    }
    local_8c = 0xe4;
    uStack_88 = 0;
    local_94 = 0xe4;
    local_90 = local_48;
    local_9c = local_68;
    local_a4 = 0x2001;
    local_a8 = 0x8000002d;
    local_b0 = puVar1;
    uStack_ac = param_1;
    local_a0 = uVar4;
    local_98 = param_3;
    FUN_1010b750(&local_b0,0x2c);
    if ((*param_2 >> 10 & 1) != 0) {
      if (bVar6 == 2) {
        FUN_100b79c8(param_2,param_3,param_4);
      }
      local_a0 = FUN_1010a3b8(puVar1,4,0);
      local_8c = 0xe4;
      uStack_88 = 0;
      local_94 = 0xe4;
      local_90 = local_60;
      local_9c = 0xf;
      local_a4 = 0x2001;
      local_a8 = 0x8000002d;
      local_b0 = puVar1;
      uStack_ac = param_1;
      local_98 = param_3;
      local_4c = local_a0;
      FUN_1010b750(&local_b0,0x2c);
      FUN_100baa78(param_1,param_2,uVar4,local_4c,local_6c,4);
    }
    if ((*local_5c == '\0') && (*local_44 != '\0')) {
      local_b0 = (uint *)((uint)local_b0 & 0xffffff00);
      uVar3 = local_70;
      if (local_58 == 0 || local_54 != 1) {
        uVar3 = local_64;
      }
      FUN_100b7918(param_1,param_2,local_64,local_50,uVar4,local_64,uVar4,param_4);
    }
    if ((bVar6 == 2) && ((*param_2 >> 10 & 1) == 0)) {
      if ((param_4 != 0) && ((param_4 & 0x3f00) == 0)) {
        FUN_1010a478(puVar1,param_4);
      }
      param_4 = 0;
    }
  }
  if (((*local_5c != '\0') && (*local_44 != '\0')) ||
     ((*(char *)((int)param_2 + 7) != '\0' && ((char)param_2[2] != '\0')))) {
    if ((*param_2 >> 10 & 1) == 0) {
      if ((param_3 != 0) && ((param_3 & 0x3f00) == 0)) {
        FUN_1010a478(puVar1,param_3);
      }
      param_3 = 0;
    }
    uVar5 = FUN_1010a3b8(puVar1,4,1);
    local_8c = 0xe4;
    uStack_88 = 0;
    local_94 = 0xe4;
    local_90 = local_48;
    local_9c = local_68;
    local_a4 = 0x2201;
    local_a8 = 0x8000002d;
    local_b0 = puVar1;
    uStack_ac = param_1;
    local_a0 = uVar5;
    local_98 = param_3;
    FUN_1010b750(&local_b0,0x2c);
    if ((*param_2 >> 10 & 1) != 0) {
      if ((param_3 != 0) && ((param_3 & 0x3f00) == 0)) {
        FUN_1010a478(puVar1,param_3);
      }
      local_a0 = FUN_1010a3b8(puVar1,4,0);
      local_8c = 0xe4;
      uStack_88 = 0;
      local_94 = 0xe4;
      local_90 = local_60;
      local_9c = 0xf;
      local_a4 = 0x2201;
      local_a8 = 0x8000002d;
      local_b0 = puVar1;
      uStack_ac = param_1;
      local_98 = param_3;
      local_4c = local_a0;
      FUN_1010b750(&local_b0,0x2c);
      FUN_100baa78(param_1,param_2,uVar4,local_4c,local_6c,8);
    }
    FUN_1010a478(puVar1,uVar5);
    if ((*local_5c != '\0') && (*(char *)((int)param_2 + 6) != '\0')) {
      local_b0 = (uint *)((uint)local_b0 & 0xffffff00);
      FUN_100b7918(param_1,param_2,uVar4,0xf,uVar5,uVar4,uVar5,param_4);
      uVar3 = local_70;
      if (local_58 == 0 || local_54 != 1) {
        uVar3 = local_64;
      }
      local_b0 = (uint *)CONCAT31(local_b0._1_3_,0x55);
      FUN_100b7918(param_1,param_2,local_64,0xf,uVar4,local_64,uVar4,param_4);
    }
    if ((*param_2 >> 10 & 1) == 0) {
      if ((param_4 != 0) && ((param_4 & 0x3f00) == 0)) {
        FUN_1010a478(param_2 + 3,param_4);
      }
      param_4 = 0;
    }
  }
  if ((((*param_2 >> 10 & 1) != 0) && (FUN_100b7aa8(param_1,param_2,param_4,local_6c), param_4 != 0)
      ) && ((param_4 & 0x3f00) == 0)) {
    FUN_1010a478(param_2 + 3,param_4);
  }
  if (uVar3 != local_70) {
    if (local_54 == 1) {
      if (local_70 != 0) {
        local_98 = 0xe4;
        if (local_50 != 0xf) {
          local_98 = 0xa4;
        }
        local_94 = 0;
        local_b0 = param_2 + 3;
        local_a0 = local_68;
        local_a8 = 0x36;
        local_a4 = local_70;
        uStack_ac = param_1;
        local_9c = uVar3;
        FUN_1010b750(&local_b0,0x20);
      }
    }
    else {
      uVar3 = local_70;
      if (local_70 == 0) {
        uVar3 = local_64;
      }
      FUN_100b7700(param_1,param_2,uVar3,local_50,local_64,1,local_54);
    }
  }
  if (local_64 != uVar3) {
    FUN_1010a478(param_2 + 3,local_64);
  }
  FUN_1010a478(param_2 + 3,uVar4);
  FUN_1010a478(param_2 + 3,local_6c);
  return uVar3;
}

