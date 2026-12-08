/*
 * FUN_10095e30 at 10095e30
 * undefined FUN_10095e30(void)
 * Address ranges: 10095e30-10095f1f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10095e30(undefined8 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined8 uVar1;
  uint uVar2;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  uint uStack_64;
  undefined4 local_60;
  undefined4 uStack_5c;
  byte local_40;
  byte local_3f [15];
  
  local_60 = 0;
  uStack_5c = 1;
  local_68 = 0x4000067;
  uStack_64 = 0x1020f2;
  uStack_6c = 4;
  local_70 = param_2;
  FUN_101230b8(&local_70,0x18);
  uVar2 = 1;
  do {
    uVar1 = FUN_101239a8(param_2,uVar2,0xf);
    uVar2 = uVar2 + 1;
  } while (uVar2 < 0xd);
  local_40 = 0;
  local_3f[0] = 0;
  FUN_10095a00(uVar1,param_3,&local_40,local_3f);
  if (local_40 != 0) {
    uStack_64 = (uint)local_40 << 4 | 0x102002;
    local_60 = 0xd;
    uStack_5c = 2;
    local_68 = 0x4000067;
    uStack_6c = 4;
    local_70 = param_2;
    FUN_101230b8(&local_70,0x18);
  }
  if (local_3f[0] != 0) {
    uStack_64 = (uint)local_3f[0] << 4 | 0x102002;
    local_60 = 0xe;
    uStack_5c = 2;
    local_68 = 0x4000067;
    uStack_6c = 4;
    local_70 = param_2;
    FUN_101230b8(&local_70,0x18);
  }
  return;
}

