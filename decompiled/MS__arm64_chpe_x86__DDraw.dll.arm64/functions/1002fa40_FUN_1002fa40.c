/*
 * FUN_1002fa40 at 1002fa40
 * undefined FUN_1002fa40(void)
 * Address ranges: 1002fa40-1002fcf3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1002fa40(undefined4 param_1,uint *param_2,int param_3,uint param_4)

{
  uint *puVar1;
  uint uVar2;
  bool bVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  uint *local_90;
  undefined4 uStack_8c;
  uint local_88;
  uint uStack_84;
  uint local_80;
  uint uStack_7c;
  undefined4 local_78;
  uint uStack_74;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  int iStack_64;
  undefined4 local_60;
  undefined4 uStack_5c;
  
  bVar3 = (*param_2 & 0x400) != 0;
  iVar6 = 5;
  if (bVar3) {
    iVar6 = 7;
  }
  iVar7 = 6;
  if (bVar3) {
    iVar7 = 8;
  }
  uVar2 = (uint)(*(char *)(iVar6 + (int)param_2) != '\0') |
          (uint)(*(char *)(iVar7 + (int)param_2) != '\0') << 1;
  uStack_8c = param_1;
  if (uVar2 - 1 < 2) {
    puVar1 = param_2 + 3;
    uVar5 = FUN_1008f3d8(puVar1,1,0);
    uVar4 = 0x155;
    if (param_3 != 0) {
      local_68 = 0;
      local_60 = 0x100;
      if (uVar2 != 1) {
        local_60 = uVar4;
      }
      local_70 = 0;
      uStack_6c = 0;
      uStack_5c = 0;
      local_78 = 0xe4;
      uStack_74 = 0;
      uStack_7c = param_2[0x16];
      local_80 = 1;
      local_88 = 0x1d;
      local_90 = puVar1;
      uStack_84 = uVar5;
      iStack_64 = param_3;
      FUN_10090470(&local_90,0x38);
      local_70 = 0;
      uStack_6c = 0;
      local_80 = 2;
      if (uVar2 != 1) {
        local_80 = 4;
      }
      local_78 = 0x1e4;
      local_88 = 0x3c;
      local_90 = puVar1;
      uStack_8c = param_1;
      uStack_84 = param_4;
      uStack_7c = param_4;
      uStack_74 = uVar5;
      FUN_10090470(&local_90,0x28);
    }
    local_78 = 0;
    if (uVar2 != 1) {
      uVar4 = 0x1aa;
    }
    local_80 = 1;
    uStack_6c = 0;
    local_88 = 1;
    local_90 = puVar1;
    uStack_8c = param_1;
    uStack_84 = param_4;
    uStack_7c = param_4;
    uStack_74 = param_4;
    local_70 = uVar4;
    FUN_10090470(&local_90,0x28);
  }
  else if (uVar2 == 3) {
    puVar1 = param_2 + 3;
    uVar4 = FUN_1008f3d8(puVar1,2,0);
    if (param_3 != 0) {
      local_68 = 0;
      local_60 = 0x154;
      uStack_5c = 0;
      uStack_7c = param_2[0x16];
      local_70 = 0;
      uStack_6c = 0;
      local_78 = 0xe4;
      uStack_74 = 0;
      local_80 = 3;
      local_88 = 0x1d;
      local_90 = puVar1;
      uStack_84 = uVar4;
      iStack_64 = param_3;
      FUN_10090470(&local_90,0x38);
      local_80 = 10;
      local_88 = 0x3c;
      local_70 = 0;
      uStack_6c = 0;
      local_78 = 0xe4;
      local_90 = puVar1;
      uStack_8c = param_1;
      uStack_84 = param_4;
      uStack_7c = param_4;
      uStack_74 = uVar4;
      FUN_10090470(&local_90,0x28);
      local_70 = 0x55;
      uStack_6c = 0;
      local_80 = 0xc;
      local_78 = 0xe4;
      local_88 = 0x3c;
      local_90 = puVar1;
      uStack_8c = param_1;
      uStack_84 = param_4;
      uStack_7c = param_4;
      uStack_74 = uVar4;
      FUN_10090470(&local_90,0x28);
    }
    local_80 = 3;
    local_70 = 0xfe;
    uStack_6c = 0;
    local_78 = 0x54;
    local_88 = 1;
    local_90 = puVar1;
    uStack_8c = param_1;
    uStack_84 = param_4;
    uStack_7c = param_4;
    uStack_74 = param_4;
    FUN_10090470(&local_90,0x28);
    local_78 = 0;
    local_70 = 0x55;
    uStack_6c = 0;
    local_80 = 1;
    local_88 = 1;
    local_90 = puVar1;
    uStack_8c = param_1;
    uStack_84 = param_4;
    uStack_7c = param_4;
    uStack_74 = param_4;
    FUN_10090470(&local_90,0x28);
  }
  local_78 = 0;
  local_80 = param_4 | 0x10000000;
  local_90 = param_2 + 3;
  uStack_7c = 0;
  local_88 = ~((*param_2 >> 0xc) << 0x12) & 0x40000 | 0xd;
  uStack_84 = 0xffffffff;
  uStack_8c = param_1;
  FUN_10090470(&local_90,0x1c);
  return;
}

