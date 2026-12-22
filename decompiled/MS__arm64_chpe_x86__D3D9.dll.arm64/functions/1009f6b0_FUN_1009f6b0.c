/*
 * FUN_1009f6b0 at 1009f6b0
 * undefined FUN_1009f6b0(void)
 * Address ranges: 1009f6b0-1009f7df
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1009f6b0(undefined8 param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  uint uStack_64;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 local_40 [4];
  
  local_60 = 0;
  uStack_5c = 1;
  local_68 = 0x4000067;
  uStack_64 = 0x1020f2;
  uStack_6c = 4;
  local_70 = param_2;
  FUN_10143b10(&local_70,0x18);
  uVar5 = 1;
  do {
    FUN_101443e0(param_2,uVar5,0xf);
    uVar5 = uVar5 + 1;
  } while (uVar5 < 0xd);
  local_40[0] = *(undefined4 *)(param_3 + 8);
  iVar4 = 0;
  uVar5 = 0;
  do {
    iVar3 = (int)uVar5 >> 3;
    uVar1 = uVar5 & 7;
    uVar5 = uVar5 + 1;
    if ((*(byte *)((int)local_40 + iVar3) >> (ulonglong)uVar1 & 1) != 0) {
      iVar4 = iVar4 + 1;
    }
  } while (uVar5 < 6);
  bVar2 = *(byte *)(iVar4 + 0x10187400);
  if (*(byte *)(iVar4 + 0x10187408) != 0) {
    uStack_64 = (uint)*(byte *)(iVar4 + 0x10187408) << 4 | 0x102002;
    local_60 = 0xd;
    uStack_5c = 2;
    local_68 = 0x4000067;
    uStack_6c = 4;
    local_70 = param_2;
    FUN_10143b10(&local_70,0x18);
  }
  if (bVar2 != 0) {
    uStack_64 = (uint)bVar2 << 4 | 0x102002;
    local_60 = 0xe;
    uStack_5c = 2;
    local_68 = 0x4000067;
    uStack_6c = 4;
    local_70 = param_2;
    FUN_10143b10(&local_70,0x18);
  }
  return;
}

