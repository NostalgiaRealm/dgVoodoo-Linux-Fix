/*
 * FUN_100ba3c8 at 100ba3c8
 * undefined FUN_100ba3c8(void)
 * Address ranges: 100ba3c8-100baa6b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_100ba3c8(undefined4 param_1,uint *param_2,uint param_3,uint param_4,int param_5,int param_6,
                byte param_7)

{
  uint *puVar1;
  int iVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  int iVar6;
  int iVar7;
  char *pcVar8;
  char *pcVar9;
  ulonglong uVar10;
  uint uVar11;
  uint *local_a0;
  undefined4 uStack_9c;
  undefined4 local_98;
  char *pcStack_94;
  uint local_90;
  char *pcStack_8c;
  undefined4 local_88;
  undefined4 uStack_84;
  uint local_70;
  uint local_6c;
  uint local_68;
  int local_64;
  int local_60;
  int local_5c;
  int local_58;
  uint local_54;
  int local_50;
  char *local_4c;
  char *local_48;
  
  bVar4 = (param_7 ^ 1) << 3;
  bVar5 = bVar4 | 7;
  bVar3 = *(byte *)((int)param_2 + 0x61);
  iVar7 = 0;
  pcVar8 = (char *)0x0;
  uVar11 = 4;
  if ((*param_2 & 0xf) == 4) {
    uVar11 = 5;
  }
  param_2[bVar3 + 0x1f] = uVar11;
  local_54 = bVar3 | 0x410700;
  local_4c = (char *)((int)param_2 + 6);
  local_50 = 2;
  local_48 = (char *)((int)param_2 + 5);
  local_68 = (uint)(*local_48 != '\0') | (uint)(*local_4c != '\0') << 1;
  if ((param_6 == 0) || ((*param_2 >> 0xb & 1) != 0)) {
    local_60 = 0;
  }
  else {
    local_60 = 1;
  }
  local_70 = param_4;
  local_6c = param_3;
  local_64 = param_6;
  local_5c = param_5;
  if ((local_68 != 0) ||
     (FUN_100b79c8(param_2,param_3,param_4), iVar6 = local_64, local_60 == 0 || local_5c != 2)) {
    iVar6 = FUN_1010a3b8(param_2 + 3,4,1);
  }
  iVar2 = iVar6;
  if (iVar6 == local_64) {
    iVar2 = 0;
  }
  puVar1 = param_2 + 3;
  local_58 = iVar2;
  FUN_100ba020(param_1,param_2,0,iVar6,bVar5,local_6c,local_54);
  if (local_68 == 0) {
    local_6c = 0;
    local_70 = 0;
  }
  if ((*param_2 >> 0xb & 1) != 0) {
    iVar7 = FUN_1010a3b8(puVar1,4,1);
    FUN_100ba178(param_1,param_2,iVar2,iVar7,1,0,iVar7);
  }
  if (*local_48 != '\0') {
    if ((local_68 == 1 && local_6c != 0) && ((local_6c & 0x3f00) == 0)) {
      FUN_1010a478(puVar1,local_6c);
    }
    uVar10 = 1;
    pcVar8 = (char *)FUN_1010a3b8(puVar1,4,1);
    FUN_100ba020(param_1,param_2,uVar10 & 0xffffffff,pcVar8,bVar5,local_6c,local_54);
    if ((*param_2 >> 0xb & 1) != 0) {
      if (iVar7 == 0) {
        iVar7 = FUN_1010a3b8(puVar1,4,1);
      }
      FUN_100ba178(param_1,param_2,pcVar8,iVar7,2,0x55,0);
    }
    iVar2 = local_58;
    local_88 = 0xe4;
    uStack_84 = 0;
    uVar11 = bVar4 | 7;
    pcStack_8c = (char *)local_58;
    local_98 = 0x56;
    pcStack_94 = (char *)local_58;
    local_a0 = puVar1;
    uStack_9c = param_1;
    local_90 = uVar11;
    FUN_1010b750(&local_a0,0x20);
    local_88 = 0xe4;
    uStack_84 = 0;
    local_98 = 0x56;
    local_a0 = puVar1;
    uStack_9c = param_1;
    pcStack_94 = pcVar8;
    local_90 = uVar11;
    pcStack_8c = pcVar8;
    FUN_1010b750(&local_a0,0x20);
    local_a0 = (uint *)((uint)local_a0 & 0xffffff00);
    local_50 = 1;
    iVar6 = local_64;
    if ((local_68 != 1 || local_60 == 0) || local_5c != 1) {
      iVar6 = iVar2;
    }
    FUN_100b7918(param_1,param_2,iVar6,bVar5,pcVar8,iVar2,pcVar8,local_70);
    if ((local_68 == 1 && local_70 != 0) && ((local_70 & 0x3f00) == 0)) {
      FUN_1010a478(puVar1,local_70);
    }
  }
  if (*local_4c != '\0') {
    if ((local_68 == 2 && local_6c != 0) && ((local_6c & 0x3f00) == 0)) {
      FUN_1010a478(puVar1,local_6c);
    }
    if (pcVar8 == (char *)0x0) {
      pcVar8 = (char *)FUN_1010a3b8(puVar1,4,1);
    }
    FUN_100ba020(param_1,param_2,2,pcVar8,bVar5,local_6c,local_54);
    if ((*param_2 >> 0xb & 1) != 0) {
      if (iVar7 == 0) {
        iVar7 = FUN_1010a3b8(puVar1,4,1);
      }
      FUN_100ba178(param_1,param_2,pcVar8,iVar7,4,0xaa,0);
    }
    iVar2 = local_58;
    if (*local_48 == '\0') {
      local_88 = 0xe4;
      uStack_84 = 0;
      pcStack_8c = (char *)local_58;
      local_98 = 0x56;
      pcStack_94 = (char *)local_58;
      local_a0 = puVar1;
      uStack_9c = param_1;
      local_90 = (uint)bVar5;
      FUN_1010b750(&local_a0,0x20);
      local_88 = 0xe4;
      uStack_84 = 0;
      local_98 = 0x56;
      local_a0 = puVar1;
      uStack_9c = param_1;
      pcStack_94 = pcVar8;
      local_90 = (uint)bVar5;
      pcStack_8c = pcVar8;
      FUN_1010b750(&local_a0,0x20);
      local_a0 = (uint *)((uint)local_a0 & 0xffffff00);
      local_50 = 1;
      iVar6 = local_64;
      if (local_60 == 0 || local_5c != 1) {
        iVar6 = iVar2;
      }
      FUN_100b7918(param_1,param_2,iVar2,0xf,pcVar8,iVar2,pcVar8,local_70);
      if ((local_70 != 0) && ((local_70 & 0x3f00) == 0)) {
        FUN_1010a478(puVar1,local_70);
      }
    }
  }
  if ((*local_48 != '\0') && (*local_4c != '\0')) {
    if ((local_6c != 0) && ((local_6c & 0x3f00) == 0)) {
      FUN_1010a478(puVar1,local_6c);
    }
    pcVar9 = (char *)FUN_1010a3b8(puVar1,4,1);
    local_4c = pcVar9;
    FUN_100ba020(param_1,param_2,3,pcVar9,bVar5,local_6c,local_54);
    if ((*param_2 >> 0xb & 1) != 0) {
      FUN_100ba178(param_1,param_2,pcVar9,iVar7,8,0xff,0);
    }
    local_88 = 0xe4;
    uStack_84 = 0;
    local_90 = 0xf;
    local_98 = 0x56;
    local_a0 = puVar1;
    uStack_9c = param_1;
    pcStack_94 = pcVar8;
    pcStack_8c = pcVar8;
    FUN_1010b750(&local_a0,0x20);
    pcVar9 = local_4c;
    local_88 = 0xe4;
    uStack_84 = 0;
    local_90 = 0xf;
    pcStack_8c = local_4c;
    local_98 = 0x56;
    pcStack_94 = local_4c;
    local_a0 = puVar1;
    uStack_9c = param_1;
    FUN_1010b750(&local_a0,0x20);
    local_50 = 1;
    local_a0 = (uint *)((uint)local_a0 & 0xffffff00);
    FUN_100b7918(param_1,param_2,pcVar8,0xf,pcVar9,pcVar8,pcVar9,local_70);
    FUN_1010a478(puVar1,pcVar9);
    iVar6 = local_64;
    if (local_60 == 0 || local_5c != 1) {
      iVar6 = local_58;
    }
    local_a0 = (uint *)CONCAT31(local_a0._1_3_,0x55);
    FUN_100b7918(param_1,param_2,local_58,0xf,pcVar8,local_58,pcVar8,local_70);
    if ((local_70 != 0) && ((local_70 & 0x3f00) == 0)) {
      FUN_1010a478(puVar1,local_70);
    }
  }
  if ((*param_2 >> 0xb & 1) != 0) {
    FUN_100b7d60(param_1,param_2,iVar7,0,local_70,iVar7);
  }
  if ((iVar6 != local_64) && (local_50 != local_5c)) {
    iVar6 = local_64;
    if (local_64 == 0) {
      iVar6 = local_58;
    }
    FUN_100b7700(param_1,param_2,iVar6,bVar5,local_58,local_50,local_5c);
  }
  if (local_58 != iVar6) {
    FUN_1010a478(puVar1,local_58);
  }
  FUN_1010a478(puVar1,pcVar8);
  FUN_1010a478(puVar1,iVar7);
  return iVar6;
}

