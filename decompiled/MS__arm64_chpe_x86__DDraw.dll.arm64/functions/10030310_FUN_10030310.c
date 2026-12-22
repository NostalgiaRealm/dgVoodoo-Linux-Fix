/*
 * FUN_10030310 at 10030310
 * undefined FUN_10030310(void)
 * Address ranges: 10030310-100309bf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_10030310(undefined4 param_1,uint *param_2,uint param_3,undefined4 param_4,uint param_5)

{
  uint *puVar1;
  byte bVar2;
  uint uVar3;
  bool bVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  uint *local_a0;
  undefined4 uStack_9c;
  uint local_98;
  uint local_94;
  uint local_90;
  uint local_8c;
  uint local_88;
  uint local_84;
  uint local_80;
  undefined4 local_7c;
  undefined4 local_78;
  uint *local_60;
  char *local_5c;
  char *local_58;
  char *local_54;
  uint local_50;
  uint *local_4c;
  undefined4 local_48;
  uint local_44;
  
  local_4c = (uint *)(*param_2 & 0xc00);
  local_5c = (char *)((int)param_2 + 5);
  local_48 = param_4;
  local_44 = param_5;
  if ((((*local_5c == '\0') && (*(char *)((int)param_2 + 6) == '\0')) &&
      (*(char *)((int)param_2 + 7) == '\0')) && ((char)param_2[2] == '\0')) {
    if (param_5 == 0 || local_4c != (uint *)0x0) {
      param_5 = param_3;
    }
  }
  else {
    param_5 = FUN_1008f3d8(param_2 + 3,4,1);
  }
  local_60 = param_2 + 2;
  local_80 = 0;
  local_7c = 0;
  local_54 = (char *)((int)param_2 + 6);
  bVar2 = *(byte *)((int)param_2 + 0x61);
  puVar1 = param_2 + 3;
  uVar5 = 0;
  param_2[bVar2 + 0x1f] = 4;
  local_84 = bVar2 | 0x410700;
  local_88 = 0xe4;
  local_90 = 1;
  local_98 = 0x2d;
  local_a0 = puVar1;
  uStack_9c = param_1;
  local_94 = param_5;
  local_8c = param_3;
  local_58 = (char *)((int)param_2 + 7);
  local_50 = local_84;
  FUN_10090470(&local_a0,0x28);
  if ((*local_5c != '\0') || (*(char *)((int)param_2 + 7) != '\0')) {
    local_7c = 0;
    local_78 = 0;
    local_84 = 0xe4;
    local_80 = local_50;
    local_8c = 2;
    local_94 = 0x201;
    local_98 = 0x8000002d;
    local_a0 = puVar1;
    uStack_9c = param_1;
    local_90 = param_5;
    local_88 = param_3;
    FUN_10090470(&local_a0,0x2c);
  }
  if ((*local_54 != '\0') || ((char)*local_60 != '\0')) {
    local_7c = 0;
    local_78 = 0;
    local_8c = 4;
    local_84 = 0xe4;
    local_80 = local_50;
    local_94 = 0x2001;
    local_98 = 0x8000002d;
    local_a0 = puVar1;
    uStack_9c = param_1;
    local_90 = param_5;
    local_88 = param_3;
    FUN_10090470(&local_a0,0x2c);
  }
  if (((*local_5c != '\0') || (*local_58 != '\0')) &&
     ((*local_54 != '\0' || ((char)*local_60 != '\0')))) {
    local_7c = 0;
    local_78 = 0;
    local_8c = 8;
    local_84 = 0xe4;
    local_80 = local_50;
    local_94 = 0x2201;
    local_98 = 0x8000002d;
    local_a0 = puVar1;
    uStack_9c = param_1;
    local_90 = param_5;
    local_88 = param_3;
    FUN_10090470(&local_a0,0x2c);
  }
  if ((*param_2 >> 10 & 1) != 0) {
    bVar2 = *local_58 != '\0' | ((char)*local_60 != '\0') << 1;
    if (bVar2 == 0) {
      uVar5 = (param_5 & 0xc0000) + 0x40000 | param_5 & 0xff83ffff | 0x100000;
    }
    else if (bVar2 == 1) {
      uVar5 = (param_5 & 0xc0000) + 0x80000 | param_5 & 0xff83ffff | 0x200000;
    }
    else if (bVar2 == 2) {
      uVar5 = (param_5 & 0xc0000) + 0x40000 | param_5 & 0xff83ffff | 0x300000;
    }
    else if (bVar2 == 3) {
      uVar5 = FUN_1008f3d8(puVar1,4,1);
    }
    else {
      uVar5 = 0;
    }
    local_80 = 0;
    local_7c = 0;
    bVar2 = *(byte *)((int)param_2 + 0x62);
    param_2[bVar2 + 0x1f] = 4;
    local_84 = bVar2 | 0x410700;
    local_88 = 0xe4;
    local_90 = 1;
    local_98 = 0x2d;
    local_a0 = puVar1;
    uStack_9c = param_1;
    local_94 = uVar5;
    local_8c = param_3;
    local_50 = local_84;
    FUN_10090470(&local_a0,0x28);
    if ((*local_5c != '\0') || (*local_58 != '\0')) {
      local_7c = 0;
      local_78 = 0;
      local_84 = 0xe4;
      local_80 = local_50;
      local_8c = 2;
      local_94 = 0x201;
      local_98 = 0x8000002d;
      local_a0 = puVar1;
      uStack_9c = param_1;
      local_90 = uVar5;
      local_88 = param_3;
      FUN_10090470(&local_a0,0x2c);
    }
    if ((*local_54 != '\0') || ((char)*local_60 != '\0')) {
      local_7c = 0;
      local_78 = 0;
      local_8c = 4;
      local_84 = 0xe4;
      local_80 = local_50;
      local_94 = 0x2001;
      local_98 = 0x8000002d;
      local_a0 = puVar1;
      uStack_9c = param_1;
      local_90 = uVar5;
      local_88 = param_3;
      FUN_10090470(&local_a0,0x2c);
    }
    if (((*local_5c != '\0') || (*local_58 != '\0')) &&
       ((*local_54 != '\0' || ((char)*local_60 != '\0')))) {
      local_a0 = param_2 + 3;
      local_7c = 0;
      local_78 = 0;
      local_8c = 8;
      local_84 = 0xe4;
      local_80 = local_50;
      local_94 = 0x2201;
      local_98 = 0x8000002d;
      uStack_9c = param_1;
      local_90 = uVar5;
      local_88 = param_3;
      FUN_10090470(&local_a0,0x2c);
    }
  }
  if (param_3 != param_5) {
    FUN_1008f498(param_2 + 3,param_3);
  }
  if (local_4c != (uint *)0x0) {
    bVar4 = (*param_2 & 0x400) != 0;
    iVar8 = 5;
    if (bVar4) {
      iVar8 = 7;
    }
    iVar9 = 6;
    if (bVar4) {
      iVar9 = 8;
    }
    uVar7 = (uint)(*(char *)(iVar8 + (int)param_2) != '\0') |
            (uint)(*(char *)(iVar9 + (int)param_2) != '\0') << 1;
    if (uVar7 == 0) {
      uVar6 = (param_5 & 0xc0000) + 0x40000 | param_5 & 0xff83ffff | 0x100000;
    }
    else if (uVar7 == 1) {
      uVar6 = (param_5 & 0xc0000) + 0x80000 | param_5 & 0xff83ffff | 0x200000;
    }
    else if (uVar7 == 2) {
      uVar6 = (param_5 & 0xc0000) + 0x40000 | param_5 & 0xff83ffff | 0x300000;
    }
    else if (uVar7 == 3) {
      uVar6 = FUN_1008f3d8(param_2 + 3,4,1);
    }
    else {
      uVar6 = 0;
    }
    local_50 = 0x27;
    if ((*param_2 & 0x1000) == 0) {
      local_50 = 0x20;
    }
    if ((*param_2 & 0xf) - 3 < 2) {
      local_7c = 0x84;
      uVar10 = 0x7c;
    }
    else {
      local_7c = 0x80;
      uVar10 = 0x78;
    }
    uVar3 = *(byte *)(uVar7 + 0x100c15b0) | 0x100;
    local_a0 = param_2 + 3;
    uVar7 = (uint)(byte)(&DAT_100c1564)[uVar7];
    local_94 = uVar6;
    local_90 = uVar7;
    local_88 = uVar3;
    if (uVar5 == 0) {
      local_4c = param_2 + 0x14;
      local_78 = 0;
      local_84 = *local_4c;
      local_80 = 0;
      local_98 = 1;
      uStack_9c = param_1;
      local_8c = param_5;
      FUN_10090470(&local_a0,0x2c);
      local_a0 = param_2 + 3;
      local_78 = 0;
      local_80 = 0;
      local_84 = *local_4c;
      local_98 = local_50;
      uStack_9c = param_1;
      local_94 = uVar6;
      local_90 = uVar7;
      local_8c = uVar6;
      local_88 = uVar3;
      local_7c = uVar10;
      FUN_10090470(&local_a0,0x2c);
    }
    else {
      local_7c = 0;
      uStack_9c = param_1;
      local_98 = local_50;
      local_8c = param_5;
      local_84 = uVar5;
      local_80 = uVar3;
      FUN_10090470(&local_a0,0x28);
    }
    FUN_1002fa40(param_1,param_2,local_48,uVar6);
    if ((uVar6 != 0) &&
       (((uVar6 & 0xff) != (param_5 & 0xff) || ((uVar6 >> 8 & 0x3f) != (param_5 >> 8 & 0x3f))))) {
      FUN_1008f498(param_2 + 3,uVar6);
    }
    if (((uVar5 & 0xff) != (param_5 & 0xff)) || ((uVar5 >> 8 & 0x3f) != (param_5 >> 8 & 0x3f))) {
      FUN_1008f498(param_2 + 3,uVar5);
    }
  }
  uVar5 = local_44;
  if ((local_44 != 0) && (param_5 != local_44)) {
    local_88 = 0;
    local_84 = 0;
    local_90 = 1;
    local_a0 = param_2 + 3;
    local_98 = 0x36;
    local_94 = local_44;
    uStack_9c = param_1;
    local_8c = param_5;
    FUN_10090470(&local_a0,0x20);
    FUN_1008f498(param_2 + 3,param_5);
    param_5 = uVar5;
  }
  return param_5;
}

