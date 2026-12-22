/*
 * FUN_1009bd60 at 1009bd60
 * undefined FUN_1009bd60(void)
 * Address ranges: 1009bd60-1009be9f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1009bd60(undefined8 param_1,undefined4 param_2,int param_3,int param_4,uint param_5,
                uint param_6,uint param_7)

{
  int iVar1;
  undefined4 *puVar2;
  byte bVar3;
  uint uVar4;
  int local_80;
  undefined4 uStack_7c;
  undefined4 local_78;
  int iStack_74;
  uint local_70;
  uint uStack_6c;
  uint local_68;
  undefined4 uStack_64;
  undefined4 local_60;
  int iStack_5c;
  uint local_58;
  undefined4 uStack_54;
  
  iVar1 = param_3 + 0x18;
  if (param_4 == 0) {
    param_4 = FUN_10142218(iVar1,4,1);
  }
  local_60 = 0;
  iStack_5c = 0;
  local_70 = param_5 & 0xff;
  puVar2 = (undefined4 *)(param_3 + 0x4a0);
  bVar3 = (&DAT_101873d0)[local_70];
  uVar4 = param_7 & 0xff | 0x100;
  uStack_6c = param_6 | 0x420100;
  uStack_64 = *puVar2;
  local_78 = 0x38;
  local_80 = iVar1;
  uStack_7c = param_2;
  iStack_74 = param_4;
  local_68 = uVar4;
  FUN_10143768(&local_80,0x28);
  uStack_6c = param_6 | 0x424100;
  local_60 = 0x55;
  uStack_64 = *puVar2;
  uStack_54 = 0;
  local_78 = 0x32;
  local_80 = iVar1;
  uStack_7c = param_2;
  iStack_74 = param_4;
  local_70 = param_5 & 0xff;
  local_68 = uVar4;
  iStack_5c = param_4;
  local_58 = bVar3 | 0x100;
  FUN_10143768(&local_80,0x30);
  uStack_6c = param_6 | 0x428100;
  uStack_54 = 0;
  local_60 = 0xaa;
  uStack_64 = *puVar2;
  local_78 = 0x32;
  local_80 = iVar1;
  uStack_7c = param_2;
  iStack_74 = param_4;
  local_70 = param_5 & 0xff;
  local_68 = uVar4;
  iStack_5c = param_4;
  local_58 = bVar3 | 0x100;
  FUN_10143768(&local_80,0x30);
  return param_4;
}

