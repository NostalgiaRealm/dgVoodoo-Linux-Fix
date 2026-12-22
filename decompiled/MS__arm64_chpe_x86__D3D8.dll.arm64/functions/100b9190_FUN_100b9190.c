/*
 * FUN_100b9190 at 100b9190
 * undefined FUN_100b9190(void)
 * Address ranges: 100b9190-100b9917
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_100b9190(undefined4 param_1,uint *param_2,undefined4 param_3,undefined4 param_4,
                 undefined8 param_5,uint param_6,uint param_7,uint param_8)

{
  uint *puVar1;
  uint uVar2;
  byte bVar3;
  bool bVar4;
  uint uVar5;
  bool bVar6;
  uint uVar7;
  uint uVar8;
  uint *local_c0;
  undefined4 uStack_bc;
  undefined4 local_b8;
  uint uStack_b4;
  uint *local_b0;
  uint local_ac;
  undefined4 local_a8;
  uint local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  uint local_98;
  uint local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  uint local_7c;
  undefined4 local_78;
  undefined4 local_74;
  uint local_60;
  uint *local_5c;
  uint local_58;
  uint *local_54;
  uint local_50;
  uint *local_4c;
  uint uStack_48;
  uint local_44;
  
  if (param_7 == 0 || param_6 != 1) {
    bVar6 = false;
    if (param_7 != 0) goto LAB_100b91e8;
LAB_100b91f8:
    bVar4 = false;
  }
  else {
    bVar6 = true;
LAB_100b91e8:
    if ((*param_2 >> 0x11 & 1) == 0) goto LAB_100b91f8;
    bVar4 = true;
  }
  uVar7 = param_7;
  if (!bVar4) {
    uVar7 = 0;
  }
  local_58 = param_8;
  local_50 = param_6;
  uVar7 = FUN_100b8378(param_1,param_2,param_3,param_4,uVar7);
  if (uVar7 == param_7) goto LAB_100b98e8;
  puVar1 = param_2 + 3;
  uVar8 = (uint)(*(char *)((int)param_2 + 5) != '\0') |
          (uint)(*(char *)((int)param_2 + 6) != '\0') << 1;
  uVar5 = param_2[0x17];
  param_2[(byte)uVar5 + 0x1f] = 5;
  bVar3 = *(byte *)((int)param_2 + 0x5d);
  param_2[bVar3 + 0x1f] = 5;
  if (uVar8 - 1 < 2) {
    local_54 = param_2 + 0x16;
    if (*puVar1 < 0x50) {
      local_98 = 0;
      local_a8 = 0x40;
      if (uVar8 != 1) {
        local_a8 = 0x80;
      }
      local_b0 = (uint *)0xc;
      if (uVar8 != 1) {
        local_b0 = (uint *)0xa;
      }
      local_a0 = 0xe4;
      local_9c = 8;
      local_a4 = param_2[0x15];
      local_b8 = 0x55;
      local_c0 = puVar1;
      uStack_bc = param_1;
      uStack_b4 = uVar7;
      local_ac = uVar7;
      FUN_1010b750(&local_c0,0x2c);
      local_b0 = (uint *)0x3;
      if (uVar8 != 1) {
        local_b0 = (uint *)&DAT_00000005;
      }
      local_90 = 0xff;
      local_8c = 0;
      local_98 = 0xff;
      local_94 = 0xff;
      local_a0 = 0xe4;
      local_9c = 0xff;
      local_a4 = *local_54;
      local_a8 = 0xe4;
      local_b8 = 1;
      local_c0 = puVar1;
      uStack_bc = param_1;
      uStack_b4 = uVar7;
      local_ac = uVar7;
      FUN_1010b750(&local_c0,0x38);
    }
    else {
      local_ac = *local_54;
      local_94 = local_ac;
      if (uVar8 == 1) {
        local_80 = 8;
        local_78 = 0x44;
        local_74 = 0;
        local_b0 = (uint *)0xf;
        local_b8 = 0x8a;
        local_88 = 0;
        local_84 = 8;
        local_90 = 0xe4;
        local_8c = 0;
        local_98 = 8;
        local_a0 = 8;
        local_9c = 8;
        local_a8 = 0xe4;
        local_a4 = 8;
        local_c0 = puVar1;
        uStack_bc = param_1;
        uStack_b4 = uVar7;
        local_7c = uVar7;
        FUN_1010b750(&local_c0,0x50);
      }
      else {
        local_80 = 8;
        local_78 = 0x88;
        local_74 = 0;
        local_b0 = (uint *)0xf;
        local_b8 = 0x8a;
        local_88 = 8;
        local_84 = 0;
        local_90 = 0xe4;
        local_8c = 0;
        local_98 = 8;
        local_a0 = 8;
        local_9c = 8;
        local_a8 = 0xe4;
        local_a4 = 8;
        local_c0 = puVar1;
        uStack_bc = param_1;
        uStack_b4 = uVar7;
        local_7c = uVar7;
        FUN_1010b750(&local_c0,0x50);
      }
    }
    local_c0 = (uint *)CONCAT31(local_c0._1_3_,(undefined1)local_58);
    uVar8 = FUN_100b8ea8(param_1,param_2,uVar7,param_4);
    FUN_1010a478(puVar1,uVar7);
  }
  else {
    local_5c = (uint *)(((local_58 ^ 1) & 0x1f) << 3 | 7);
    if (uVar8 == 0) {
      local_58 = (byte)uVar5 | 0x410700;
      local_60 = bVar3 | 0x410700;
      uVar8 = FUN_1010a3b8(puVar1,4,1);
      local_44 = param_7;
      if (!bVar6) {
        local_44 = uVar8;
      }
      if (*puVar1 < 0x50) {
        local_98 = 0;
        local_54 = param_2 + 0x15;
        local_a0 = 0xe4;
        local_9c = 8;
        local_a4 = *local_54;
        local_a8 = 0;
        local_b0 = (uint *)0x2;
        local_b8 = 0x55;
        local_c0 = puVar1;
        uStack_bc = param_1;
        uStack_b4 = uVar7;
        local_ac = uVar7;
        FUN_1010b750(&local_c0,0x2c);
        local_98 = 0;
        local_a0 = 0xe4;
        local_9c = 0xff;
        local_a4 = *local_54;
        local_a8 = 0;
        local_b0 = (uint *)0x1;
        local_b8 = 1;
        local_c0 = puVar1;
        uStack_bc = param_1;
        uStack_b4 = uVar7;
        local_ac = uVar7;
        FUN_1010b750(&local_c0,0x2c);
      }
      else {
        local_74 = 0;
        local_ac = param_2[0x16];
        local_78 = 0;
        local_84 = 0;
        local_80 = 0;
        local_8c = 0;
        local_88 = 8;
        local_9c = 0;
        local_98 = 0;
        local_90 = 0xe4;
        local_a8 = 0xe4;
        local_b0 = (uint *)0x3;
        local_b8 = 0x8a;
        local_a4 = 8;
        local_a0 = 8;
        local_c0 = puVar1;
        uStack_bc = param_1;
        uStack_b4 = uVar7;
        local_94 = local_ac;
        local_7c = uVar7;
        FUN_1010b750(&local_c0,0x50);
      }
      local_4c = param_2 + 0x15;
      local_90 = 0;
      local_ac = uVar7 | 0x10000000;
      local_a0 = 0xe4;
      local_9c = 0;
      local_a4 = *local_4c;
      local_54 = local_5c;
      local_98 = local_58;
      local_94 = 0xe4;
      local_a8 = 0;
      local_b8 = 0xa7;
      local_b0 = local_5c;
      local_c0 = puVar1;
      uStack_bc = param_1;
      uStack_b4 = uVar8;
      uStack_48 = local_ac;
      FUN_1010b750(&local_c0,0x34);
      local_94 = 0xe4;
      local_90 = 0;
      local_9c = 0;
      local_98 = local_60;
      local_a4 = *local_4c;
      local_b0 = local_54;
      local_ac = uStack_48;
      local_a0 = 0xe4;
      local_a8 = 1;
      local_b8 = 0xa7;
      local_c0 = puVar1;
      uStack_bc = param_1;
      uStack_b4 = uVar7;
      FUN_1010b750(&local_c0,0x34);
      uVar5 = local_44;
      local_a0 = 0x1e4;
      local_9c = 0;
      local_a8 = 0x1e4;
      local_b0 = local_54;
      local_b8 = 0;
      uStack_b4 = local_44;
      local_c0 = puVar1;
      uStack_bc = param_1;
      local_ac = uVar8;
      local_a4 = uVar7;
      FUN_1010b750(&local_c0,0x28);
      if (uVar5 == param_7) {
LAB_100b955c:
        FUN_1010a478(puVar1,uVar8);
        uVar8 = param_7;
      }
      else {
        if (param_7 == 0) {
          param_7 = uVar8;
        }
        FUN_100b7700(param_1,param_2,param_7,local_5c,uVar8,1,local_50);
      }
    }
    else if (uVar8 == 3) {
      uStack_b4 = FUN_1010a3b8(puVar1,4,1);
      local_54 = param_2 + 0x16;
      local_60 = uStack_b4;
      if (*puVar1 < 0x50) {
        local_98 = 0;
        local_a4 = param_2[0x15];
        local_a0 = 0xe4;
        local_9c = 8;
        local_a8 = 0x44;
        local_b0 = (uint *)0xc;
        local_b8 = 0x55;
        local_c0 = puVar1;
        uStack_bc = param_1;
        local_ac = uVar7;
        FUN_1010b750(&local_c0,0x2c);
        local_90 = 0xff;
        local_8c = 0;
        local_98 = 0xff;
        local_94 = 0xff;
        local_a0 = 0xe4;
        local_9c = 0xff;
        local_a4 = *local_54;
        local_a8 = 0x44;
        local_b0 = (uint *)0x3;
        local_b8 = 1;
        uStack_b4 = local_60;
        local_c0 = puVar1;
        uStack_bc = param_1;
        local_ac = uVar7;
        FUN_1010b750(&local_c0,0x38);
      }
      else {
        local_80 = 8;
        local_88 = 0;
        local_84 = 8;
        local_90 = 0xe4;
        local_8c = 0;
        local_ac = *local_54;
        local_a0 = 8;
        local_9c = 8;
        local_78 = 0x44;
        local_74 = 0;
        local_a8 = 0xe4;
        local_a4 = 8;
        local_b0 = (uint *)0xf;
        local_b8 = 0x8a;
        local_98 = 8;
        local_c0 = puVar1;
        uStack_bc = param_1;
        local_94 = local_ac;
        local_7c = uVar7;
        FUN_1010b750(&local_c0,0x50);
      }
      local_c0 = (uint *)CONCAT31(local_c0._1_3_,(undefined1)local_58);
      uVar8 = FUN_100b8ea8(param_1,param_2,local_60,param_4);
      FUN_1010a478(puVar1,local_60);
      uVar5 = *local_54;
      if (*puVar1 < 0x50) {
        local_90 = 0xff;
        local_8c = 0;
        local_98 = 0xff;
        local_94 = 0xff;
        local_a0 = 0xe4;
        local_9c = 0xff;
        local_a8 = 0xee;
        local_b0 = (uint *)0x3;
        local_b8 = 1;
        local_c0 = puVar1;
        uStack_bc = param_1;
        uStack_b4 = uVar7;
        local_ac = uVar7;
        local_a4 = uVar5;
        FUN_1010b750(&local_c0,0x38);
        local_a4 = param_2[0x15];
        local_9c = 8;
        local_98 = 0;
        local_a0 = 0xe4;
        local_a8 = 0xee;
        local_b0 = (uint *)&DAT_0000000c;
        local_b8 = 0x55;
        local_c0 = puVar1;
        uStack_bc = param_1;
        uStack_b4 = uVar7;
        local_ac = uVar7;
        FUN_1010b750(&local_c0,0x2c);
      }
      else {
        local_90 = 0xe4;
        local_8c = 0;
        local_78 = 0xee;
        local_74 = 0;
        local_b0 = (uint *)0xf;
        local_80 = 8;
        local_b8 = 0x8a;
        local_88 = 0;
        local_84 = 8;
        local_98 = 8;
        local_a0 = 8;
        local_9c = 8;
        local_a8 = 0xe4;
        local_a4 = 8;
        local_c0 = puVar1;
        uStack_bc = param_1;
        uStack_b4 = uVar7;
        local_ac = uVar5;
        local_94 = uVar5;
        local_7c = uVar7;
        FUN_1010b750(&local_c0,0x50);
      }
      local_c0._0_1_ = (undefined1)local_58;
      local_54 = (uint *)FUN_100b8ea8(param_1,param_2,uVar7,param_4);
      uVar5 = local_50;
      local_c0 = (uint *)CONCAT31(local_c0._1_3_,0x55);
      bVar6 = local_50 != 1;
      local_50 = param_7;
      if (param_7 == 0 || bVar6) {
        local_50 = uVar8;
      }
      FUN_100b7918(param_1,param_2,local_50,local_5c,local_54,uVar8,local_54,param_4);
      if (local_50 == uVar8) {
        uVar2 = param_7;
        if (param_7 == 0) {
          uVar2 = uVar8;
        }
        FUN_100b7700(param_1,param_2,uVar2,local_5c,uVar8,1,uVar5);
      }
      FUN_1010a478(puVar1,local_54);
      if (local_50 == param_7) goto LAB_100b955c;
    }
    else {
      uVar8 = 0;
    }
  }
  FUN_1010a478(puVar1,uVar7);
  uVar7 = uVar8;
LAB_100b98e8:
  FUN_1010a478(param_2 + 3,param_4);
  return uVar7;
}

