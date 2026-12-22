/*
 * FUN_1008d968 at 1008d968
 * undefined FUN_1008d968(void)
 * Address ranges: 1008d968-1008db97
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1008d968(undefined8 param_1,int param_2,int param_3,int param_4,int param_5,
                 undefined4 param_6,undefined4 param_7,ulonglong param_8,char param_9,
                 undefined4 param_10,char param_11)

{
  uint uVar1;
  bool bVar2;
  ulonglong uVar3;
  int iVar4;
  int local_a0;
  undefined4 uStack_9c;
  undefined4 local_98;
  int iStack_94;
  undefined4 local_90;
  int local_8c;
  undefined4 local_88;
  int local_84;
  int local_80;
  undefined4 local_7c;
  int iStack_78;
  undefined4 local_74;
  undefined4 uStack_70;
  int local_6c;
  undefined4 uStack_68;
  undefined4 local_64;
  int local_50;
  uint local_4c;
  undefined4 local_48;
  uint uStack_44;
  
  uVar3 = (param_8 & 0xffffffffffff) >> ((ulonglong)(uint)(param_3 * 3) & 0x3f);
  uStack_44 = (uint)uVar3 & 7;
  iVar4 = 0;
  local_a0 = iVar4;
  local_50 = param_4;
  local_48 = param_6;
  if ((uVar3 & 7) != 0) {
    bVar2 = (param_8 >> 0x33 & 1) != 0;
    local_4c = (uint)(bVar2 && uStack_44 == 1);
    if ((param_8 >> 0x3e & 1) == 0 && (!bVar2 || uStack_44 != 1)) {
      local_a0 = param_4;
      if (param_9 != '\0') {
        local_84 = *(int *)(param_2 + 0xa4);
        local_64 = 0;
        uStack_68 = 0xe4;
        local_74 = 0;
        uStack_70 = 0;
        local_7c = 0x3f800000;
        iStack_78 = 0x3f800000;
        local_80 = 0xe4;
        local_88 = 0x54;
        local_8c = *(int *)(param_2 + 0x210);
        local_90 = 0xf;
        local_98 = 0x32;
        local_a0 = param_2;
        uStack_9c = param_7;
        iStack_94 = param_5;
        local_6c = param_4;
        param_1 = FUN_10143768(&local_a0,0x40);
        local_a0 = iVar4;
      }
    }
    else {
      local_90 = 0xf;
      local_80 = 0xff;
      local_7c = 0;
      local_98 = 0xe;
      local_88 = 0xe4;
      local_a0 = param_2;
      uStack_9c = param_7;
      iStack_94 = param_5;
      local_8c = param_4;
      local_84 = param_4;
      param_1 = FUN_10143768(&local_a0,0x28);
      if (local_4c == 0) {
        local_74 = 0xe4;
        uStack_70 = 0;
        local_84 = param_3 * 0x40 + 0xfc;
        local_7c = 0xe4;
        local_8c = *(int *)(param_2 + 0x6c);
        local_88 = 0xff;
        local_90 = 0xf;
        local_98 = 0x37;
        local_a0 = param_2;
        uStack_9c = param_7;
        iStack_94 = param_5;
        local_80 = param_5;
        iStack_78 = param_4;
        param_1 = FUN_10143768(&local_a0,0x34);
      }
      local_a0 = iVar4;
      if (param_9 != '\0') {
        local_98 = 0;
        local_84 = *(int *)(param_2 + 0x210);
        local_80 = 0x54;
        local_7c = 0;
        local_88 = 0x54;
        local_90 = 3;
        local_a0 = param_2;
        uStack_9c = param_7;
        iStack_94 = param_5;
        local_8c = param_5;
        param_1 = FUN_10143768(&local_a0,0x28);
        local_a0 = iVar4;
      }
    }
  }
  uVar1 = uStack_44;
  local_98 = CONCAT31(local_98._1_3_,0xe4);
  FUN_1008c260(param_1,param_2,uStack_44,param_3,param_5,local_48,param_8,param_7);
  if ((uVar1 != 0) && (param_11 != '\0')) {
    local_80 = 0xaa;
    local_7c = 0;
    local_84 = *(undefined4 *)(param_2 + 0x210);
    local_88 = 0xa4;
    local_90 = 7;
    local_98 = 0x38;
    local_a0 = param_2;
    uStack_9c = param_7;
    iStack_94 = param_5;
    local_8c = param_5;
    FUN_10143768(&local_a0,0x28);
  }
  return;
}

