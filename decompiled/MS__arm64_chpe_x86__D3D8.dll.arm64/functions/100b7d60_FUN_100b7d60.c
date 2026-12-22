/*
 * FUN_100b7d60 at 100b7d60
 * undefined FUN_100b7d60(void)
 * Address ranges: 100b7d60-100b7f57
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100b7d60(undefined4 param_1,uint *param_2,uint param_3,uint param_4,undefined4 param_5,
                 uint param_6)

{
  uint uVar1;
  bool bVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  uint *local_90;
  undefined4 uStack_8c;
  undefined4 local_88;
  uint uStack_84;
  uint local_80;
  uint uStack_7c;
  uint local_78;
  uint uStack_74;
  uint local_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  undefined4 local_50;
  uint *local_4c;
  uint *local_48;
  undefined4 local_44;
  
  bVar2 = (*param_2 & 0x400) != 0;
  iVar5 = 5;
  if (bVar2) {
    iVar5 = 7;
  }
  iVar6 = 6;
  if (bVar2) {
    iVar6 = 8;
  }
  uVar4 = (uint)(*(char *)(iVar5 + (int)param_2) != '\0') |
          (uint)(*(char *)(iVar6 + (int)param_2) != '\0') << 1;
  local_44 = param_5;
  uVar3 = param_6;
  if (param_6 == 0) {
    uVar3 = FUN_100b7a10(param_2,param_3,uVar4);
  }
  local_50 = 0x27;
  if ((*param_2 & 0x1000) == 0) {
    local_50 = 0x20;
  }
  if ((*param_2 & 0xf) - 3 < 2) {
    uStack_6c = 0x84;
    uVar7 = 0x7c;
  }
  else {
    uStack_6c = 0x80;
    uVar7 = 0x78;
  }
  local_90 = param_2 + 3;
  uVar1 = *(byte *)(uVar4 + 0x1014bbb0) | 0x100;
  uVar4 = (uint)(byte)(&DAT_1014bb6c)[uVar4];
  uStack_8c = param_1;
  uStack_84 = uVar3;
  local_80 = uVar4;
  uStack_7c = param_3;
  local_78 = uVar1;
  local_4c = local_90;
  if (param_4 == 0) {
    local_48 = param_2 + 0x14;
    uStack_74 = *local_48;
    local_68 = 0;
    local_70 = 0;
    local_88 = 1;
    FUN_1010b750(&local_90,0x2c);
    local_68 = 0;
    local_70 = 0;
    uStack_74 = *local_48;
    local_90 = local_4c;
    local_88 = local_50;
    uStack_8c = param_1;
    uStack_84 = uVar3;
    local_80 = uVar4;
    uStack_7c = uVar3;
    local_78 = uVar1;
    uStack_6c = uVar7;
    FUN_1010b750(&local_90,0x2c);
  }
  else {
    uStack_6c = 0;
    local_88 = local_50;
    uStack_74 = param_4;
    local_70 = uVar1;
    FUN_1010b750(&local_90,0x28);
  }
  FUN_100b7aa8(param_1,param_2,local_44,uVar3);
  if ((param_6 != uVar3) &&
     (((uVar3 & 0xff) != (param_3 & 0xff) || ((uVar3 >> 8 & 0x3f) != (param_3 >> 8 & 0x3f))))) {
    FUN_1010a478(local_4c,uVar3);
  }
  return;
}

