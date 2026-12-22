/*
 * FUN_10083140 at 10083140
 * undefined FUN_10083140(void)
 * Address ranges: 10083140-100836c3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10083140(undefined4 *param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint *puVar3;
  byte *pbVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 *local_b0;
  int iStack_ac;
  undefined4 local_a8;
  uint uStack_a4;
  undefined4 local_a0;
  uint local_9c;
  uint local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 local_80;
  undefined4 uStack_7c;
  uint local_78;
  undefined4 uStack_74;
  undefined4 local_70;
  undefined4 *local_50;
  int local_4c;
  int local_48;
  undefined4 *local_44;
  
  puVar1 = (undefined4 *)(param_3 + 0x18);
  local_50 = param_1;
  local_4c = param_4;
  uVar7 = FUN_1010a3b8(puVar1,4,1);
  local_44 = (undefined4 *)(param_3 + 0x14c);
  local_9c = *local_44;
  puVar2 = (undefined4 *)(param_3 + 0xc0);
  puVar3 = (uint *)(param_3 + 0x154);
  local_8c = 0x170;
  local_88 = 0;
  local_94 = *puVar2;
  local_98 = 0xe4;
  *puVar3 = uVar7;
  local_a0 = 1;
  local_90 = 0xe4;
  local_a8 = 0x11;
  local_b0 = puVar1;
  iStack_ac = param_2;
  uStack_a4 = uVar7;
  local_48 = local_9c;
  FUN_1010b750(&local_b0,0x2c);
  local_90 = 0xe4;
  local_8c = 0x180;
  local_94 = *puVar2;
  local_88 = 0;
  local_a8 = 0x11;
  local_98 = 0xe4;
  local_a0 = 2;
  local_9c = local_48;
  local_b0 = puVar1;
  iStack_ac = param_2;
  uStack_a4 = uVar7;
  FUN_1010b750(&local_b0,0x2c);
  local_90 = 0xe4;
  local_8c = 400;
  local_94 = *puVar2;
  local_88 = 0;
  local_a8 = 0x11;
  local_98 = 0xe4;
  local_a0 = 4;
  local_9c = local_48;
  local_b0 = puVar1;
  iStack_ac = param_2;
  uStack_a4 = uVar7;
  FUN_1010b750(&local_b0,0x2c);
  local_90 = 0xe4;
  local_8c = 0x1a0;
  local_94 = *puVar2;
  local_88 = 0;
  local_a8 = 0x11;
  local_98 = 0xe4;
  local_a0 = 8;
  local_9c = local_48;
  local_b0 = puVar1;
  iStack_ac = param_2;
  uStack_a4 = uVar7;
  FUN_1010b750(&local_b0,0x2c);
  if (*(char *)(param_3 + 0x1a5) == '\0') {
    FUN_1010a478(puVar1,*local_44);
    *local_44 = 0;
  }
  iVar8 = FUN_1010be10(*puVar1);
  if ((iVar8 == 0x51) || (*(char *)(param_3 + 0x65) == '\0')) {
    local_a0 = 0;
    local_88 = 0x230;
    uStack_84 = 0x12345678;
    local_90 = *puVar2;
    local_b0 = local_50;
    local_9c._0_1_ = 1;
    local_8c = 0xe4;
    local_98 = *puVar3;
    uVar7 = 0;
    uStack_a4 = 0x11;
    local_94 = 0xe4;
    iStack_ac = param_3;
    local_a8 = param_2;
    FUN_10081828(&local_b0,0x30);
    local_a0 = 0;
    local_88 = 0x240;
    uStack_84 = 0x12345678;
    local_90 = *puVar2;
    uStack_a4 = 0x11;
    local_b0 = local_50;
    local_8c = 0xe4;
    local_98 = *puVar3;
    local_94 = 0xe4;
    local_9c._0_1_ = 2;
    iStack_ac = param_3;
    local_a8 = param_2;
    FUN_10081828(&local_b0,0x30);
    if (local_4c == 0) {
      local_8c = 0xe4;
      local_88 = 0x260;
      uStack_84 = 0x12345678;
      local_94 = 0xe4;
      local_9c = CONCAT31(local_9c._1_3_,8);
      local_b0 = local_50;
      local_a0 = 0;
      uStack_a4 = 0x11;
      iStack_ac = param_3;
      local_a8 = param_2;
      local_98 = *puVar3;
      local_90 = *puVar2;
      FUN_10081828(&local_b0,0x30);
    }
    else {
      local_98 = 0xe4;
      local_a0 = 1;
      local_8c = 0x260;
      local_88 = 0;
      local_90 = 0xe4;
      local_a8 = 0x11;
      uStack_a4 = local_4c;
      local_b0 = puVar1;
      iStack_ac = param_2;
      local_9c = *puVar3;
      local_94 = *puVar2;
      FUN_1010b750(&local_b0,0x2c);
      local_a0 = 0;
      local_9c = CONCAT31(local_9c._1_3_,8);
      local_90 = 0x12345678;
      local_b0 = local_50;
      local_98 = local_4c;
      local_94 = 0;
      uStack_a4 = 0x36;
      iStack_ac = param_3;
      local_a8 = param_2;
      FUN_10081828(&local_b0,0x24);
    }
    local_48 = 0;
  }
  else {
    uVar7 = FUN_1010a3b8(puVar1,4,1);
    local_88 = 0;
    local_90 = 0xe4;
    local_8c = 0x230;
    local_94 = *puVar2;
    local_a8 = 0x11;
    local_98 = 0xe4;
    local_9c = *puVar3;
    local_a0 = 1;
    local_b0 = puVar1;
    iStack_ac = param_2;
    uStack_a4 = uVar7;
    FUN_1010b750(&local_b0,0x2c);
    local_8c = 0x240;
    local_88 = 0;
    local_94 = *puVar2;
    local_a8 = 0x11;
    local_90 = 0xe4;
    local_9c = *puVar3;
    local_98 = 0xe4;
    local_a0 = 2;
    local_b0 = puVar1;
    iStack_ac = param_2;
    uStack_a4 = uVar7;
    FUN_1010b750(&local_b0,0x2c);
    local_8c = 0x260;
    local_88 = 0;
    local_94 = *puVar2;
    local_a8 = 0x11;
    local_90 = 0xe4;
    local_9c = *puVar3;
    local_98 = 0xe4;
    local_a0 = 8;
    local_b0 = puVar1;
    iStack_ac = param_2;
    uStack_a4 = uVar7;
    FUN_1010b750(&local_b0,0x2c);
    local_48 = 1;
    if (local_4c != 0) {
      local_a0 = 1;
      local_a8 = 0x36;
      uStack_a4 = local_4c;
      local_98 = 0xff;
      local_94 = 0;
      local_b0 = puVar1;
      iStack_ac = param_2;
      local_9c = uVar7;
      FUN_1010b750(&local_b0,0x20);
      local_48 = 1;
    }
  }
  local_a0 = 0;
  local_88 = 0x250;
  uStack_84 = 0x12345678;
  local_90 = *puVar2;
  local_b0 = local_50;
  uStack_a4 = 0x11;
  local_8c = 0xe4;
  local_98 = *puVar3;
  local_94 = 0xe4;
  local_9c = CONCAT31(local_9c._1_3_,4);
  iStack_ac = param_3;
  local_a8 = param_2;
  FUN_10081828(&local_b0,0x30);
  uVar5 = *puVar3;
  if (*(char *)(param_3 + 0x1a7) == '\0') {
    FUN_1010a478(puVar1,uVar5);
    *puVar3 = 0;
  }
  else if (uVar5 != 0) {
    uVar6 = uVar5 >> 0x12 & 3;
    pbVar4 = (byte *)(*(int *)(param_3 + 0x48) + (uVar5 & 0xff));
    *pbVar4 = *pbVar4 & ((byte)((1 << (ulonglong)(uVar5 >> 0x14 & 7)) + 0xff << (ulonglong)uVar6) ^
                        0xff);
    pbVar4 = (byte *)(*(int *)(param_3 + 0x48) + (uVar5 & 0xff));
    *pbVar4 = (byte)(7 << (ulonglong)uVar6) | *pbVar4;
  }
  if (local_48 != 0) {
    uVar9 = FUN_1010a3b8(puVar1,2,0);
    local_88 = 0;
    local_90 = 0x1e4;
    local_8c = 0x30;
    local_94 = *(undefined4 *)(param_3 + 200);
    local_a0 = 3;
    local_98 = 0xff;
    local_a8 = 0xe;
    local_b0 = puVar1;
    iStack_ac = param_2;
    uStack_a4 = uVar9;
    local_9c = uVar7;
    FUN_1010b750(&local_b0,0x2c);
    local_90 = *(undefined4 *)(param_3 + 0xac);
    uStack_74 = 0x154;
    local_70 = 0x12345678;
    local_b0 = local_50;
    local_8c = 0x1e4;
    uStack_a4 = 0x32;
    local_80 = 0;
    uStack_7c = 0;
    local_88 = 0x3f800000;
    uStack_84 = 0xbf800000;
    local_94 = 0x154;
    local_9c._0_1_ = 3;
    local_a0 = 0;
    iStack_ac = param_3;
    local_a8 = param_2;
    local_98 = uVar9;
    local_78 = uVar7;
    FUN_10081828(&local_b0,0x44);
    local_94 = 0xff;
    local_9c = CONCAT31(local_9c._1_3_,8);
    local_90 = 0x12345678;
    local_b0 = local_50;
    local_a0 = 0;
    uStack_a4 = 0x36;
    iStack_ac = param_3;
    local_a8 = param_2;
    local_98 = uVar7;
    FUN_10081828(&local_b0,0x24);
    FUN_1010a478(puVar1,uVar9);
  }
  FUN_1010a478(puVar1,uVar7);
  return;
}

