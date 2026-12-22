/*
 * FUN_100333b0 at 100333b0
 * undefined FUN_100333b0(void)
 * Address ranges: 100333b0-100336a7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4
FUN_100333b0(undefined4 param_1,uint *param_2,undefined4 param_3,undefined4 param_4,
            undefined1 param_5)

{
  uint *puVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint *local_90;
  undefined4 uStack_8c;
  undefined4 local_88;
  int iStack_84;
  uint local_80;
  uint local_7c;
  undefined4 local_78;
  uint local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 uStack_68;
  char *local_50;
  uint *local_4c;
  
  puVar1 = param_2 + 3;
  uVar2 = FUN_1008f3d8(puVar1,4,1);
  local_50 = (char *)((int)param_2 + 5);
  if ((((*local_50 == '\0') && (*(char *)((int)param_2 + 6) == '\0')) &&
      (*(char *)((int)param_2 + 7) == '\0')) && ((char)param_2[2] == '\0')) {
    iVar3 = 0;
  }
  else {
    iVar3 = FUN_1008f3d8(puVar1,2,1);
  }
  *(byte *)(param_2 + 0x1d) = (byte)param_2[0x1d] | 3;
  local_6c = 0x68;
  uStack_68 = 0;
  local_4c = param_2 + 0x13;
  local_70 = 0xe4;
  local_74 = *local_4c;
  local_7c = 0x210101;
  local_78 = 4;
  local_80 = 3;
  local_88 = 0x33;
  local_90 = puVar1;
  uStack_8c = param_1;
  iStack_84 = uVar2;
  FUN_10090470(&local_90,0x2c);
  if (iVar3 != 0) {
    if ((*local_50 == '\0') && (*(char *)((int)param_2 + 7) == '\0')) {
      uVar4 = 0;
    }
    else {
      uVar4 = 1;
    }
    if ((*(char *)((int)param_2 + 6) == '\0') && ((char)param_2[2] == '\0')) {
      local_80 = 0;
    }
    else {
      local_80 = 2;
    }
    local_80 = local_80 | uVar4;
    local_78 = 4;
    local_74 = 0;
    local_88 = 0x1a;
    local_90 = puVar1;
    uStack_8c = param_1;
    iStack_84 = iVar3;
    local_7c = uVar2;
    FUN_10090470(&local_90,0x20);
  }
  if ((char)param_2[0x26] != '\0') {
    local_80 = 3;
    local_78 = 4;
    local_74 = 0;
    local_88 = 0x1b;
    local_90 = puVar1;
    uStack_8c = param_1;
    iStack_84 = uVar2;
    local_7c = uVar2;
    FUN_10090470(&local_90,0x20);
  }
  local_74 = 0x60;
  local_70 = 0;
  local_78 = 0x10;
  local_7c = *local_4c;
  local_80 = 0xc;
  local_88 = 0x36;
  local_90 = puVar1;
  uStack_8c = param_1;
  iStack_84 = uVar2;
  FUN_10090470(&local_90,0x24);
  uVar4 = *param_2 & 0xf;
  if (uVar4 - 3 < 2) {
    uVar2 = FUN_10032360(param_1,param_2,uVar2,iVar3,param_4,param_3,param_5);
  }
  else {
    if (uVar4 - 6 < 2) {
      return 0;
    }
    if (uVar4 == 0) {
      uVar2 = FUN_100309c8(param_1,param_2,uVar2,iVar3);
    }
    else if (uVar4 == 1) {
      uVar2 = FUN_10031128(param_1,param_2,uVar2,iVar3,0,param_4,param_3,param_5);
    }
    else if (uVar4 == 2) {
      uVar2 = FUN_10031bb8(param_1,param_2,uVar2,iVar3);
    }
    else {
      if (uVar4 != 5) {
        return 0;
      }
      uVar2 = FUN_10032af8(param_1,param_2,uVar2,iVar3,param_4,param_3,param_5);
    }
  }
  return uVar2;
}

