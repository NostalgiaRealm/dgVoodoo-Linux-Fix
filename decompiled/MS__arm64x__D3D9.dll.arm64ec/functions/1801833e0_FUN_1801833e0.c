/*
 * FUN_1801833e0 at 1801833e0
 * undefined FUN_1801833e0(void)
 * Address ranges: 1801833e0-18018383f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1801833e0(undefined8 param_1,longlong param_2,undefined8 param_3)

{
  uint uVar1;
  uint *puVar2;
  ulonglong uVar3;
  undefined8 uVar4;
  ulonglong uVar5;
  uint local_a0 [2];
  undefined4 local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined4 local_80;
  undefined4 local_78;
  undefined4 local_70;
  undefined4 local_68;
  undefined4 local_60;
  undefined4 local_58;
  undefined8 local_50;
  
  puVar2 = (uint *)(param_2 + 0x280);
  FUN_18018ec20();
  if ((*puVar2 & 0x3f00) == 0) {
    FUN_18020c028(param_2 + 0x20);
    *puVar2 = 0;
  }
  uVar3 = FUN_18020bf88(param_2 + 0x20,4,1);
  uVar5 = uVar3 & 0xffffffff;
  if ((*(int *)(param_2 + 0x288) != 0 || *(int *)(param_2 + 0x28c) != 0) ||
      *(int *)(param_2 + 0x290) != 0) {
    local_50 = 0;
    local_58 = 0;
    local_78 = 0xe4;
    local_90 = 0;
    uStack_88 = 0x260;
    local_a0[0] = (uint)(*(int *)(param_2 + 0x288) != 0) |
                  (uint)(*(int *)(param_2 + 0x28c) != 0) << 1 |
                  (uint)(*(int *)(param_2 + 0x290) != 0) << 2;
    local_60 = 4;
    local_68 = 2;
    local_70 = 1;
    local_80 = *(undefined4 *)(param_2 + 0xbc);
    local_98 = *(undefined4 *)(param_2 + 0x2d8);
    uVar3 = FUN_18020d408(param_2 + 0x20,param_3,1,uVar5,local_a0,0x58);
  }
  uVar4 = FUN_180183840(uVar3,param_2,param_3,*(undefined4 *)(param_2 + 0x288),uVar5,0,2);
  uVar4 = FUN_180183840(uVar4,param_2,param_3,*(undefined4 *)(param_2 + 0x28c),uVar5,0x55,3);
  uVar4 = FUN_180183840(uVar4,param_2,param_3,*(undefined4 *)(param_2 + 0x290),uVar5,0xaa,4);
  if (((*(int *)(param_2 + 0x294) != 0 || *(int *)(param_2 + 0x298) != 0) ||
      *(int *)(param_2 + 0x29c) != 0) || *(int *)(param_2 + 0x2a0) != 0) {
    local_50 = 0;
    local_78 = 0xe4;
    local_90 = 0;
    uStack_88 = 0x260;
    local_a0[0] = (uint)(*(int *)(param_2 + 0x294) != 0) |
                  (uint)(*(int *)(param_2 + 0x298) != 0) << 1 |
                  (uint)(*(int *)(param_2 + 0x29c) != 0) << 2 |
                  (uint)(*(int *)(param_2 + 0x2a0) != 0) << 3;
    local_58 = 0x40;
    local_60 = 0x20;
    local_68 = 0x10;
    local_70 = 8;
    local_80 = *(undefined4 *)(param_2 + 0xbc);
    local_98 = *(undefined4 *)(param_2 + 0x2d8);
    uVar4 = FUN_18020d408(param_2 + 0x20,param_3,1,uVar5,local_a0,0x58);
  }
  uVar4 = FUN_180183840(uVar4,param_2,param_3,*(undefined4 *)(param_2 + 0x294),uVar5,0,5);
  uVar4 = FUN_180183840(uVar4,param_2,param_3,*(undefined4 *)(param_2 + 0x298),uVar5,0x55,6);
  uVar4 = FUN_180183840(uVar4,param_2,param_3,*(undefined4 *)(param_2 + 0x29c),uVar5,0xaa,7);
  uVar4 = FUN_180183840(uVar4,param_2,param_3,*(undefined4 *)(param_2 + 0x2a0),uVar5,0xff,8);
  if (((*(int *)(param_2 + 0x2a4) != 0 || *(int *)(param_2 + 0x2a8) != 0) ||
      *(int *)(param_2 + 0x2ac) != 0) || *(int *)(param_2 + 0x2b0) != 0) {
    local_50 = 0;
    local_78 = 0xe4;
    local_90 = 0;
    uStack_88 = 0x260;
    local_a0[0] = (uint)(*(int *)(param_2 + 0x2a4) != 0) |
                  (uint)(*(int *)(param_2 + 0x2a8) != 0) << 1 |
                  (uint)(*(int *)(param_2 + 0x2ac) != 0) << 2 |
                  (uint)(*(int *)(param_2 + 0x2b0) != 0) << 3;
    local_58 = 0x400;
    local_60 = 0x200;
    local_68 = 0x100;
    local_70 = 0x80;
    local_80 = *(undefined4 *)(param_2 + 0xbc);
    local_98 = *(undefined4 *)(param_2 + 0x2d8);
    uVar4 = FUN_18020d408(param_2 + 0x20,param_3,1,uVar5,local_a0,0x58);
  }
  uVar4 = FUN_180183840(uVar4,param_2,param_3,*(undefined4 *)(param_2 + 0x2a4),uVar5,0,9);
  uVar4 = FUN_180183840(uVar4,param_2,param_3,*(undefined4 *)(param_2 + 0x2a8),uVar5,0x55,10);
  uVar4 = FUN_180183840(uVar4,param_2,param_3,*(undefined4 *)(param_2 + 0x2ac),uVar5,0xaa,0xb);
  FUN_180183840(uVar4,param_2,param_3,*(undefined4 *)(param_2 + 0x2b0),uVar5,0xff,0xc);
  FUN_18020c028(param_2 + 0x20,uVar5);
  if ((*(uint *)(param_2 + 0x290) & 0x3f00) == 0) {
    FUN_18020c028(param_2 + 0x20);
    *(undefined4 *)(param_2 + 0x290) = 0;
  }
  if ((*(uint *)(param_2 + 0x288) & 0x3f00) == 0) {
    FUN_18020c028(param_2 + 0x20);
    *(undefined4 *)(param_2 + 0x288) = 0;
  }
  if ((*(uint *)(param_2 + 0x28c) & 0x3f00) == 0) {
    FUN_18020c028(param_2 + 0x20);
    *(undefined4 *)(param_2 + 0x28c) = 0;
  }
  uVar3 = 5;
  do {
    if ((puVar2[uVar3] & 0x3f00) == 0) {
      FUN_18020c028(param_2 + 0x20);
      puVar2[uVar3 & 0xffffffff] = 0;
    }
    uVar1 = (int)uVar3 + 1;
    uVar3 = (ulonglong)uVar1;
  } while (uVar1 != 0xd);
  return;
}

