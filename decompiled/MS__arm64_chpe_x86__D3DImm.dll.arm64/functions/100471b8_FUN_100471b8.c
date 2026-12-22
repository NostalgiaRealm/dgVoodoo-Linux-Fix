/*
 * FUN_100471b8 at 100471b8
 * undefined FUN_100471b8(void)
 * Address ranges: 100471b8-10047817
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8
FUN_100471b8(ulonglong param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4,
            undefined4 param_5,ulonglong param_6)

{
  undefined8 *puVar1;
  uint *puVar2;
  uint *puVar3;
  byte *pbVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  undefined8 uVar8;
  uint uVar9;
  undefined4 uVar10;
  longlong extraout_x10;
  undefined4 *local_a0;
  undefined4 uStack_9c;
  undefined4 local_98;
  uint local_94;
  undefined4 local_90;
  uint local_8c;
  uint local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 uStack_70;
  undefined4 local_6c;
  undefined4 *local_50;
  undefined4 local_4c;
  undefined8 *local_48;
  
  FUN_10041f90(param_1,param_3,param_5,param_6);
  puVar1 = (undefined8 *)(param_3 + 0x7e);
  *(undefined8 *)(param_3 + 0x80) = 0;
  puVar2 = param_3 + 0x82;
  *puVar2 = 0;
  *puVar1 = 0;
  local_48 = puVar1;
  uVar8 = FUN_10046cf8(param_1 & 0xffffffff,param_2,param_3,param_5,param_6);
  FUN_10044050(uVar8,param_3,param_5);
  uVar9 = *puVar2;
  if (uVar9 == 0) {
    uVar9 = 0x410103;
    *puVar2 = 0x410103;
  }
  else if ((uVar9 & 0x3f00) == 0) {
    FUN_1007ea50(param_3,uVar9);
  }
  uVar5 = FUN_1007e930(param_3,3,0);
  uVar10 = *(undefined4 *)puVar1;
  local_4c = uVar10;
  uVar6 = FUN_100802a8(*(undefined1 *)((int)param_3 + 499),7);
  local_90 = 7;
  local_88 = uVar6 & 0xff | 0x100;
  local_80 = 0x1a4;
  local_7c = 0;
  local_98 = 0x2000;
  local_a0 = param_3;
  uStack_9c = param_5;
  local_94 = uVar5;
  local_8c = uVar9;
  local_84 = uVar10;
  FUN_1007fc50(&local_a0,0x28);
  local_74 = 0xa4;
  uStack_70 = 0;
  local_7c = 0xa4;
  local_84 = 0x9c;
  local_88 = 0xff;
  local_8c = param_3[0x17];
  local_90 = 7;
  local_98 = 0x37;
  local_a0 = param_3;
  uStack_9c = param_5;
  local_94 = uVar10;
  local_80 = uVar5;
  local_78 = uVar10;
  uVar8 = FUN_1007fc50(&local_a0,0x34);
  uVar8 = FUN_10042210(uVar8,param_3,param_5,*(undefined4 *)puVar1,param_6);
  FUN_100424e0(uVar8,param_3,param_5,*(undefined4 *)puVar1,param_6);
  if ((param_6 >> 0x3b & 1) != 0) {
    uVar10 = *(undefined4 *)puVar1;
    uVar5 = FUN_1007e930(param_3,4,0);
    local_98 = 0x2036;
    local_88 = 0xe4;
    local_84 = 0;
    local_90 = 0xf;
    local_a0 = param_3;
    uStack_9c = param_5;
    local_94 = uVar5;
    local_8c = uVar10;
    FUN_1007fc50(&local_a0,0x20);
    local_50 = param_3 + 0x25;
    local_84 = *local_50;
    local_6c = 0;
    local_74 = 0x437f0000;
    uStack_70 = 0x437f0000;
    local_7c = 0x437f0000;
    local_78 = 0x437f0000;
    local_88 = 0xe4;
    local_98 = 0x38;
    local_80 = 0xe4;
    local_90 = 0xf;
    local_a0 = param_3;
    uStack_9c = param_5;
    local_94 = uVar5;
    local_8c = uVar5;
    FUN_1007fc50(&local_a0,0x38);
    local_98 = 0x1c;
    local_88 = 0xe4;
    local_84 = 0;
    local_90 = 0xf;
    local_a0 = param_3;
    uStack_9c = param_5;
    local_94 = uVar5;
    local_8c = uVar5;
    FUN_1007fc50(&local_a0,0x20);
    local_80 = 0xe4;
    local_7c = 0xb0;
    local_84 = param_3[0x14];
    local_78 = 0;
    local_90 = 0xf;
    local_88 = 0xe4;
    local_98 = 1;
    local_a0 = param_3;
    uStack_9c = param_5;
    local_94 = uVar5;
    local_8c = uVar5;
    FUN_1007fc50(&local_a0,0x2c);
    local_98 = 0x56;
    local_88 = 0xe4;
    local_84 = 0;
    local_90 = 0xf;
    local_a0 = param_3;
    uStack_9c = param_5;
    local_94 = uVar5;
    local_8c = uVar5;
    FUN_1007fc50(&local_a0,0x20);
    local_6c = 0;
    local_80 = 0xe4;
    local_90 = 0xf;
    local_84 = *local_50;
    local_74 = 0x3b808081;
    uStack_70 = 0x3b808081;
    local_7c = 0x3b808081;
    local_78 = 0x3b808081;
    local_88 = 0xe4;
    local_98 = 0x38;
    local_a0 = param_3;
    uStack_9c = param_5;
    local_94 = uVar10;
    local_8c = uVar5;
    FUN_1007fc50(&local_a0,0x38);
  }
  local_88 = 0xe4;
  local_84 = 0;
  local_94 = 0x410200;
  local_90 = 0xf;
  local_98 = 0x2036;
  local_8c = local_4c;
  local_a0 = param_3;
  uStack_9c = param_5;
  FUN_1007fc50(&local_a0,0x20);
  local_98 = 0x3e;
  local_94 = 0;
  local_a0 = param_3;
  uStack_9c = param_5;
  FUN_1007fc50(&local_a0,0x10);
  puVar2 = param_3 + 3;
  uVar10 = 0x4000;
  if ((*puVar2 & 0xc000000) == 0) {
    uVar10 = 0;
  }
  FUN_10080310(*param_3,param_4,uVar10);
  if ((param_3[2] & 1) != 0) {
    FUN_100803f0(*param_3,param_4,0,0,0xe90,param_3[1] & 1);
  }
  uVar8 = FUN_100803f0(*param_3,param_4,3,1,0x440,0);
  uVar9 = 0;
  puVar3 = param_3 + 0x27;
  do {
    if (*(char *)((int)param_3 + uVar9 + 0x1e6) != '\0') {
      pbVar4 = (byte *)(((int)uVar9 >> 3) + (int)puVar3);
      *pbVar4 = *pbVar4 | (byte)(1 << (ulonglong)(uVar9 & 7));
    }
    uVar9 = uVar9 + 1;
  } while (uVar9 < 8);
  if ((*puVar2 & 0x101) == 0) {
    *puVar3 = *puVar3 & 0xfffffffe;
  }
  FUN_100427b8(uVar8,param_3,param_4,param_6);
  if ((*puVar2 >> 0x18 & 1) != 0) {
    iVar7 = FUN_10080020(*param_3);
    if ((iVar7 - 0x40U < 0x11) && ((0x10003U >> (ulonglong)(iVar7 - 0x40U & 0x1f) & 1) != 0)) {
      uStack_9c = 4;
      local_8c = 0x5555;
      if (extraout_x10 == 0) {
        local_8c = 0x4444;
      }
      local_90 = 0x18;
      local_94 = 0x107000;
      local_98 = 0x4001858;
      local_a0 = param_4;
      FUN_1007fd90(&local_a0,0x18);
    }
    else if (iVar7 == 0x51) {
      local_84 = 0x5555;
      if (extraout_x10 == 0) {
        local_84 = 0x4444;
      }
      local_80 = 0;
      local_88 = 0x19;
      local_90 = 0x18;
      local_8c = 0x18;
      local_94 = 0x307000;
      local_98 = 0x7001858;
      uStack_9c = 7;
      local_a0 = param_4;
      FUN_1007fd90(&local_a0,0x24);
    }
  }
  if ((*puVar2 >> 0x1a & 1) != 0) {
    FUN_1007eb98(param_3,param_4,0x1a,0x1a,0x1a);
  }
  if ((*puVar2 >> 0x1b & 1) != 0) {
    FUN_1007eb98(param_3,param_4,0x1b,0x1b,0x1b);
  }
  if (*(byte *)(param_3 + 0xf) != 0) {
    uStack_9c = 4;
    local_94 = (uint)*(byte *)(param_3 + 0xf) << 4 | 0x101002;
    local_90 = 0;
    local_8c = 1;
    local_98 = 0x4002064;
    local_a0 = param_4;
    FUN_1007fd90(&local_a0,0x18);
  }
  if (*(char *)((int)param_3 + 0x3d) != '\0') {
    FUN_100804e0(param_4,1,*(char *)((int)param_3 + 0x3d),2);
  }
  uVar9 = (uint)(param_6 >> 0x20);
  if (*(char *)((int)param_3 + 0x3e) != '\0') {
    FUN_100804e0(param_4,2,*(char *)((int)param_3 + 0x3e),(uVar9 >> 0x16 & 1 ^ 1) + 1);
  }
  if (*(char *)((int)param_3 + 0x3f) != '\0') {
    FUN_100804e0(param_4,3,*(char *)((int)param_3 + 0x3f),(uVar9 >> 0x16 & 1 ^ 1) + 1);
  }
  if (*(char *)(param_3 + 0x10) != '\0') {
    FUN_100804e0(param_4,4,*(char *)(param_3 + 0x10),2);
  }
  uVar9 = 0;
  do {
    if (*(char *)((int)param_3 + uVar9 + 0x1e6) != '\0') {
      FUN_100804e0(param_4,uVar9 + 5,0xf,2);
    }
    uVar9 = uVar9 + 1;
  } while (uVar9 < 8);
  local_94 = 0x1020f2;
  local_90 = 0;
  local_98 = 0x3000065;
  uStack_9c = 3;
  local_a0 = param_4;
  FUN_1007fd90(&local_a0,0x14);
  if (*(byte *)((int)param_3 + 0x35) != 0) {
    local_98 = 0x2000068;
    uStack_9c = 2;
    local_a0 = param_4;
    local_94 = (uint)*(byte *)((int)param_3 + 0x35);
    FUN_1007fd90(&local_a0,0x10);
  }
  FUN_1007ea50(param_3,*(undefined4 *)local_48);
  return 1;
}

