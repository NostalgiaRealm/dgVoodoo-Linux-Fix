/*
 * FUN_10054ee8 at 10054ee8
 * undefined FUN_10054ee8(void)
 * Address ranges: 10054ee8-10055627
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10054ee8(int param_1,int param_2,int *param_3,undefined4 param_4,uint param_5,uint param_6,
                 byte param_7)

{
  uint uVar1;
  int iVar2;
  bool bVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int *local_b0;
  undefined4 uStack_ac;
  undefined4 local_a8;
  int *local_a4;
  undefined4 local_a0;
  int *local_9c;
  undefined4 local_98;
  int *local_94;
  int local_90;
  int *local_8c;
  int local_88;
  undefined4 local_84;
  int local_80;
  undefined4 uStack_7c;
  int *local_60;
  int *local_5c;
  int *local_58;
  int *local_54;
  uint *local_50;
  int local_4c;
  int *local_48;
  uint local_44;
  
  local_50 = (uint *)(param_6 & 0xff);
  local_4c = param_1;
  local_a4 = (int *)FUN_100765f0(param_3,(uint)param_7 * 2 + 2,1);
  param_3[0x18] = (int)local_a4;
  local_9c = (int *)(param_2 + 3U | 0x410100);
  local_90 = 0xaa;
  local_8c = (int *)0x0;
  local_98 = 0x1a4;
  local_a0 = 3;
  local_a8 = 0xe;
  local_b0 = param_3;
  uStack_ac = param_4;
  local_94 = local_9c;
  FUN_10077800(&local_b0,0x28);
  if ((param_5 & 1) != 0) {
    FUN_10053b40(param_2,param_3,param_4);
  }
  iVar2 = param_2 * 0x180;
  local_48 = (int *)(iVar2 + local_4c);
  iVar5 = local_48[0x51];
  local_60 = (int *)(uint)(local_48[0x4f] != local_48[0x50] && param_7 != 0);
  if ((iVar5 == 0) ||
     ((local_50 == (uint *)0x0 && local_60 == (int *)0x0 &&
      ((float)local_48[0x48] == (float)local_48[0x49] || param_7 == 0)))) {
    bVar3 = false;
  }
  else {
    bVar3 = true;
  }
  if (param_7 != 0 || bVar3) {
    piVar4 = (int *)FUN_100765f0(param_3,1,1);
  }
  else {
    piVar4 = (int *)0x0;
    bVar3 = false;
  }
  local_54 = param_3 + 0x1a;
  *local_54 = (int)piVar4;
  if (iVar5 == 0) {
    if ((param_7 & 1) == 0) goto LAB_100555d8;
    local_94 = (int *)(iVar2 + 300);
    local_90 = 0;
    local_98 = 0xe4;
    local_9c = (int *)param_3[0x10];
    local_a0 = 1;
    local_a8 = 0x36;
    local_b0 = param_3;
    uStack_ac = param_4;
    local_a4 = piVar4;
    FUN_10077800(&local_b0,0x24);
    goto LAB_100555c0;
  }
  if (!bVar3) {
    if ((param_7 & 1) == 0) goto LAB_100555d8;
    local_94 = (int *)(iVar2 + 0x120);
    local_90 = 0;
    local_98 = 0xe4;
    local_9c = (int *)param_3[0x10];
    local_a0 = 1;
    local_a8 = 0x1c;
    local_b0 = param_3;
    uStack_ac = param_4;
    local_a4 = piVar4;
    FUN_10077800(&local_b0,0x24);
    goto LAB_100555c0;
  }
  if (local_60 == (int *)0x0) {
    iVar5 = 0;
  }
  else {
    iVar5 = FUN_100765f0(param_3,1,1);
  }
  local_58 = param_3 + 0x17;
  piVar4 = param_3 + 0x19;
  *local_58 = iVar5;
  if (*param_3 == 0x40) {
    iVar5 = FUN_100765f0(param_3,1,1);
    *piVar4 = iVar5;
    if (local_60 != (int *)0x0) {
      local_84 = 0;
      local_9c = (int *)param_3[0x10];
      local_94 = (int *)(iVar2 + 0x11c);
      local_88 = iVar2 + 0x120;
      local_8c = (int *)0xe4;
      local_98 = 0xe4;
      local_a4 = (int *)*local_58;
      local_a0 = 1;
      local_a8 = 0x1d;
      local_b0 = param_3;
      uStack_ac = param_4;
      local_90 = (int)local_9c;
      FUN_10077800(&local_b0,0x30);
    }
    local_84 = 0;
    local_9c = (int *)param_3[0x10];
    local_94 = (int *)(iVar2 + 0x11c);
    local_88 = iVar2 + 0x120;
    local_8c = (int *)0xe4;
    local_a4 = (int *)*piVar4;
    local_98 = 0xe4;
    local_a0 = 1;
    local_a8 = 0x34;
    local_b0 = param_3;
    uStack_ac = param_4;
    local_90 = (int)local_9c;
    FUN_10077800(&local_b0,0x30);
  }
  else {
    local_5c = param_3 + 0x10;
    FUN_10053a08(param_2,param_3,param_4);
    local_8c = (int *)(iVar2 + 0x11c);
    local_a4 = (int *)*piVar4;
    local_88 = 0;
    local_90 = 0xe4;
    local_a0 = 1;
    local_a8 = 0;
    local_94 = (int *)*local_5c;
    local_98 = 0;
    local_b0 = param_3;
    uStack_ac = param_4;
    local_9c = local_a4;
    FUN_10077800(&local_b0,0x2c);
    if (local_60 != (int *)0x0) {
      local_8c = (int *)(iVar2 + 0x120);
      local_88 = 0;
      local_94 = (int *)*local_5c;
      local_90 = 0xe4;
      local_9c = (int *)*piVar4;
      local_98 = 0;
      local_a4 = (int *)*local_58;
      local_a0 = 1;
      local_a8 = 0x1d;
      local_b0 = param_3;
      uStack_ac = param_4;
      FUN_10077800(&local_b0,0x2c);
    }
    local_8c = (int *)(iVar2 + 0x120);
    local_a4 = (int *)*piVar4;
    local_88 = 0;
    local_90 = 0xe4;
    local_a0 = 1;
    local_94 = (int *)*local_5c;
    local_98 = 0;
    local_a8 = 0x34;
    local_b0 = param_3;
    uStack_ac = param_4;
    local_9c = local_a4;
    FUN_10077800(&local_b0,0x2c);
  }
  local_60 = param_3 + 0x10;
  local_a4 = (int *)*piVar4;
  local_88 = 0;
  local_5c = (int *)(param_2 * 0x180);
  local_8c = (int *)(iVar2 + 0x124);
  local_90 = 0xe4;
  local_94 = (int *)*local_60;
  local_a0 = 1;
  local_98 = 0;
  local_a8 = 0x33;
  local_b0 = param_3;
  uStack_ac = param_4;
  local_9c = local_a4;
  FUN_10077800(&local_b0,0x2c);
  if (((param_7 & 1) != 0) && (local_a4 = (int *)*local_58, local_a4 != (int *)0x0)) {
    local_a0 = 1;
    local_80 = (int)local_5c + 0x140;
    local_94 = (int *)*local_60;
    local_8c = (int *)((int)local_5c + 0x13c);
    uStack_7c = 0;
    local_90 = 0xe4;
    local_98 = 0x100;
    local_a8 = 0x37;
    local_84 = 0xe4;
    local_b0 = param_3;
    uStack_ac = param_4;
    local_9c = local_a4;
    local_88 = (int)local_94;
    FUN_10077800(&local_b0,0x38);
  }
  local_9c = (int *)*piVar4;
  local_94 = (int *)0x0;
  local_98 = 0;
  local_a4 = (int *)*local_54;
  local_a0 = 1;
  local_a8 = 0x1c;
  local_b0 = param_3;
  uStack_ac = param_4;
  FUN_10077800(&local_b0,0x20);
  piVar6 = (int *)*piVar4;
  local_60 = (int *)local_48[0x52];
  uVar1 = (uint)local_60 & 1;
  local_44 = uVar1;
  if (((uint)local_50 & 1) == 0) {
LAB_1005548c:
    FUN_100766b0(param_3,piVar6);
  }
  else {
    local_98 = 0;
    local_94 = (int *)0x0;
    local_50 = (uint *)(param_3 + param_2 + 0x1b);
    *local_50 = (uint)piVar6;
    local_9c = (int *)*piVar4;
    local_a0 = 1;
    local_a8 = 0x1a;
    local_b0 = param_3;
    uStack_ac = param_4;
    local_a4 = piVar6;
    FUN_10077800(&local_b0,0x20);
    if (uVar1 != 0) {
      local_58 = (int *)FUN_100765f0(param_3,1,1);
      piVar6 = (int *)FUN_100765f0(param_3,1,1);
      local_48 = param_3 + 0x14;
      local_88 = 0;
      local_8c = (int *)0x3f800000;
      local_a8 = 0;
      local_a4 = local_58;
      local_90 = 0;
      local_9c = (int *)(*local_50 | 0x80000000);
      local_94 = (int *)*local_48;
      local_a0 = 1;
      local_98 = 0;
      local_b0 = param_3;
      uStack_ac = param_4;
      FUN_10077800(&local_b0,0x2c);
      local_88 = 0;
      local_90 = 0;
      local_8c = (int *)0x1;
      local_a8 = 1;
      local_94 = (int *)*local_48;
      local_98 = 0;
      local_9c = (int *)*local_54;
      local_a0 = 1;
      local_b0 = param_3;
      uStack_ac = param_4;
      local_a4 = piVar6;
      FUN_10077800(&local_b0,0x2c);
      local_84 = 0;
      local_98 = 0;
      local_a4 = (int *)*local_50;
      local_94 = local_58;
      local_90 = 0;
      local_88 = 0;
      local_a0 = 1;
      local_a8 = 0x37;
      local_b0 = param_3;
      uStack_ac = param_4;
      local_9c = piVar6;
      local_8c = local_a4;
      FUN_10077800(&local_b0,0x30);
      FUN_100766b0(param_3,local_58);
      goto LAB_1005548c;
    }
  }
  *piVar4 = 0;
  if ((param_7 & 1) == 0) {
LAB_100555d8:
    FUN_100766b0(param_3,param_3[0x18]);
    FUN_100766b0(param_3,param_3[0x1a]);
    param_3[0x18] = 0;
    param_3[0x1a] = 0;
    return;
  }
  uVar1 = (local_44 & 0x7f) << 1 | (uint)(((uint)local_60 & 2) != 0);
  if (uVar1 - 1 < 2) {
    local_88 = 0;
    local_90 = 0;
    local_8c = (int *)0x1;
    local_a4 = (int *)*local_54;
    local_94 = (int *)param_3[0x14];
    local_a0 = 1;
    local_98 = 0;
    local_a8 = 0x1e;
    local_b0 = param_3;
    uStack_ac = param_4;
    local_9c = local_a4;
    FUN_10077800(&local_b0,0x2c);
    if (uVar1 != 2) goto LAB_1005557c;
    local_88 = 0;
    local_a4 = (int *)param_3[0x1a];
    local_90 = 0;
    local_8c = (int *)0xfffffffe;
    local_94 = (int *)param_3[0x14];
    local_a0 = 1;
    local_98 = 0;
    local_a8 = 1;
    local_b0 = param_3;
    uStack_ac = param_4;
    local_9c = local_a4;
    FUN_10077800(&local_b0,0x2c);
  }
  else if (uVar1 == 3) {
    local_88 = 0;
    local_a4 = (int *)param_3[0x1a];
    local_90 = 0;
    local_8c = (int *)0x1;
    local_94 = (int *)param_3[0x14];
    local_a0 = 1;
    local_98 = 0;
    local_a8 = 0x3c;
    local_b0 = param_3;
    uStack_ac = param_4;
    local_9c = local_a4;
    FUN_10077800(&local_b0,0x2c);
  }
  else {
LAB_1005557c:
    if (uVar1 == 0) goto LAB_100555c0;
  }
  local_88 = 0;
  local_a4 = (int *)param_3[0x1a];
  local_a0 = 1;
  local_8c = (int *)((int)local_5c + 0x128);
  local_90 = 0xe4;
  local_94 = (int *)param_3[0x10];
  local_98 = 0;
  local_a8 = 0x54;
  local_b0 = param_3;
  uStack_ac = param_4;
  local_9c = local_a4;
  FUN_10077800(&local_b0,0x2c);
LAB_100555c0:
  FUN_10053cf0(local_4c,param_2,param_3,param_4);
  return;
}

