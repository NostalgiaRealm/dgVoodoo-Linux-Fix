/*
 * FUN_10049e08 at 10049e08
 * undefined FUN_10049e08(void)
 * Address ranges: 10049e08-1004a53f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10049e08(undefined4 param_1,int *param_2,undefined8 param_3,uint param_4,int param_5,
                 undefined4 param_6,ulonglong param_7,int *param_8)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  byte bVar9;
  uint uVar10;
  undefined4 extraout_w10;
  uint *puVar11;
  uint uVar12;
  int *piVar13;
  int *local_d0;
  undefined4 uStack_cc;
  undefined4 local_c8;
  int *piStack_c4;
  uint local_c0;
  int *local_bc;
  uint local_b8;
  int local_b4;
  int *local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  int local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 uStack_90;
  undefined4 local_8c;
  undefined4 uStack_88;
  undefined4 local_84;
  byte *local_70;
  undefined4 local_6c;
  int local_68;
  int local_64;
  int *local_60;
  int *local_5c;
  int *local_58;
  uint local_54;
  int local_50;
  undefined4 local_4c;
  
  param_2[0x8e] = param_5;
  param_2[0x91] = 0;
  param_2[0x92] = 0;
  param_2[0x8f] = 0;
  param_2[0x90] = 0;
  local_60 = param_2 + 0x90;
  param_2[0x8c] = 0x437f0000;
  param_2[0x8d] = 0x437f0000;
  uVar12 = (uint)(param_7 >> 0x2f) & 1;
  local_50 = param_4 * 0x120;
  uVar1 = uVar12 << 1 | 1;
  local_70 = (byte *)(local_50 + 0xa94);
  local_64 = local_50 + 0xa98;
  local_5c = param_8;
  local_54 = param_4;
  local_4c = param_1;
  if (*param_2 == 0x40) {
    local_58 = param_2 + 0x23;
    piVar13 = (int *)*local_58;
    iVar6 = local_50 + 0xa90;
    piVar3 = (int *)FUN_1007e930(param_2,uVar1,1);
    if (uVar12 == 0) {
      local_6c = 0;
    }
    else {
      local_ac = 6.78228e-43;
      local_a8 = 0.0;
      local_b0 = (int *)param_2[0x25];
      local_98 = 0;
      local_a0 = 0.0;
      local_9c = 0;
      local_a4 = 1.0;
      local_b8 = 0;
      local_c0 = 3;
      local_c8 = 0;
      local_d0 = param_2;
      uStack_cc = param_6;
      piStack_c4 = piVar3;
      local_bc = piVar13;
      local_b4 = iVar6;
      FUN_1007fc50(&local_d0,0x3c);
      local_6c = 0x54;
      iVar6 = -1;
      piVar13 = piVar3;
    }
    local_68 = iVar6;
    if ((param_7 >> 0x2e & 1) != (param_7 >> 0x2d & 1)) {
      piStack_c4 = (int *)FUN_1007e930(param_2,uVar12 + 1,1);
      bVar9 = DAT_100a6c3a;
      local_a4 = 0.0;
      *local_60 = (int)piStack_c4;
      local_b8 = (uint)bVar9;
      local_b4 = local_64;
      local_ac = (float)local_6c;
      local_bc = (int *)*local_58;
      local_c8 = 0x31;
      local_d0 = param_2;
      uStack_cc = param_6;
      local_c0 = uVar1;
      local_b0 = piVar13;
      local_a8 = (float)iVar6;
      FUN_1007fc50(&local_d0,0x30);
    }
    local_a4 = 0.0;
    local_b8 = local_6c;
    local_b4 = local_68;
    local_c8 = 0x34;
    local_ac = (float)(uint)DAT_100a6c39;
    local_a8 = (float)local_70;
    local_b0 = (int *)*local_58;
    local_d0 = param_2;
    uStack_cc = param_6;
    piStack_c4 = piVar3;
    local_c0 = uVar1;
    local_bc = piVar13;
    FUN_1007fc50(&local_d0,0x30);
    goto LAB_1004a198;
  }
  piVar3 = (int *)FUN_1007e930(param_2,uVar1,1);
  FUN_1007e8c0(param_2,param_4);
  local_b4 = FUN_1007e850(param_2,param_4,0,param_4);
  local_b0 = (int *)0x55;
  local_b8 = 0x54;
  local_a8 = 0.0;
  local_a4 = 0.0;
  local_bc = local_5c;
  local_c8 = 0x6c;
  local_d0 = param_2;
  uStack_cc = param_6;
  piStack_c4 = piVar3;
  local_c0 = uVar1;
  local_ac = (float)extraout_w10;
  uVar8 = FUN_1007fc50(&local_d0,0x30);
  uVar2 = local_54;
  uVar4 = FUN_10042f58(uVar8,param_7,local_54);
  uVar4 = 1 << (ulonglong)(uVar4 & 0x1f);
  uVar10 = uVar4 & 0xff;
  if (uVar10 == 1) {
    puVar11 = (uint *)(param_2 + 7);
LAB_1004a09c:
    *puVar11 = 1 << (ulonglong)(uVar2 & 0x1f) | *puVar11;
  }
  else {
    if (uVar10 == 2) {
      puVar11 = (uint *)(param_2 + 8);
      goto LAB_1004a09c;
    }
    if ((uVar4 & 0xff) == 4) {
      puVar11 = (uint *)(param_2 + 9);
      goto LAB_1004a09c;
    }
  }
  if (uVar12 != 0) {
    local_b0 = (int *)0x1e4;
    local_b4 = param_2[0x24];
    local_a8 = 0.0;
    local_ac = 1.0;
    local_c8 = 0;
    local_b8 = 0x55;
    local_c0 = 2;
    local_d0 = param_2;
    uStack_cc = param_6;
    piStack_c4 = piVar3;
    local_bc = piVar3;
    FUN_1007fc50(&local_d0,0x2c);
  }
  if ((param_7 >> 0x2e & 1) != (param_7 >> 0x2d & 1)) {
    piStack_c4 = (int *)FUN_1007e930(param_2,uVar12 + 1,1);
    local_a8 = 0.0;
    local_ac = 1.17709e-43;
    *local_60 = (int)piStack_c4;
    local_bc = (int *)param_2[0x23];
    local_b8 = (uint)DAT_100a6c3a;
    local_b4 = local_64;
    local_c8 = 0x31;
    local_d0 = param_2;
    uStack_cc = param_6;
    local_c0 = uVar1;
    local_b0 = piVar3;
    FUN_1007fc50(&local_d0,0x2c);
  }
  local_a8 = 0.0;
  local_b0 = (int *)(uint)DAT_100a6c39;
  local_ac = (float)local_70;
  local_b4 = param_2[0x23];
  local_b8 = 0x54;
  local_c8 = 0x34;
  local_d0 = param_2;
  uStack_cc = param_6;
  piStack_c4 = piVar3;
  local_c0 = uVar1;
  local_bc = piVar3;
  FUN_1007fc50(&local_d0,0x2c);
LAB_1004a198:
  local_c0 = 7;
  if ((param_7 & 0x800000000000) == 0) {
    local_c0 = 1;
  }
  local_70 = (byte *)(param_2 + 0x23);
  local_a8 = 0.0;
  local_b0 = (int *)(uint)DAT_100a6c3a;
  local_ac = (float)local_64;
  local_b4 = *(int *)local_70;
  local_b8 = 4;
  local_c8 = 0x33;
  local_d0 = param_2;
  uStack_cc = param_6;
  piStack_c4 = piVar3;
  local_bc = piVar3;
  FUN_1007fc50(&local_d0,0x2c);
  local_c0 = uVar12 << 1 | 1;
  local_b8 = 0x54;
  local_b4 = 0;
  local_c8 = 0x1c;
  local_d0 = param_2;
  uStack_cc = param_6;
  piStack_c4 = piVar3;
  local_bc = piVar3;
  FUN_1007fc50(&local_d0,0x20);
  if ((param_7 >> 0x2e & 1) != (param_7 >> 0x2d & 1)) {
    piStack_c4 = (int *)param_2[0x90];
    uVar1 = uVar12 << 1 | 1;
    local_b4 = *(int *)local_70;
    local_ac = (float)(local_50 + 0xaa8);
    local_a0 = (float)(local_50 + 0xaac);
    local_a4 = 3.57331e-43;
    local_c8 = 0x37;
    local_9c = 0;
    local_b0 = (int *)(uint)DAT_100a6c3a;
    local_b8 = 0x154;
    local_d0 = param_2;
    uStack_cc = param_6;
    local_c0 = uVar1;
    local_bc = piStack_c4;
    local_a8 = (float)local_b4;
    FUN_1007fc50(&local_d0,0x38);
    local_ac = 1.4013e-45;
    local_a8 = 0.0;
    local_b0 = (int *)0xe4;
    piStack_c4 = (int *)*local_60;
    local_b4 = param_2[0x24];
    local_b8 = 0x154;
    local_c8 = 0x27;
    local_d0 = param_2;
    uStack_cc = param_6;
    local_c0 = uVar1;
    local_bc = piStack_c4;
    FUN_1007fc50(&local_d0,0x2c);
  }
  uVar7 = local_4c;
  uVar1 = local_54;
  if (((param_7 & 0x8000000) == 0) || ((param_7 >> 0x28 & 1) != 0)) {
    bVar9 = 0xf;
  }
  else {
    bVar9 = 7;
  }
  local_70 = (byte *)(param_2 + 0x93);
  *local_70 = bVar9;
  param_2[0x8f] = (int)piVar3;
  uVar5 = FUN_10047cd8(local_4c,param_2,local_54,local_5c,0,param_6,param_7);
  iVar6 = FUN_10048f88(uVar7,param_2,uVar1,uVar5,piVar3,0,param_6,param_7);
  if (uVar12 != 0) {
    uVar5 = FUN_10047cd8(uVar7,param_2,uVar1,local_5c,1,param_6,param_7);
    uVar7 = FUN_10048f88(uVar7,param_2,uVar1,uVar5,piVar3,1,param_6,param_7);
    local_c0 = 4;
    local_c8 = 0x1a;
    local_b8 = 0xaa;
    local_b4 = 0;
    local_d0 = param_2;
    uStack_cc = param_6;
    piStack_c4 = piVar3;
    local_bc = piVar3;
    uVar8 = FUN_1007fc50(&local_d0,0x20);
    local_c8 = CONCAT31(local_c8._1_3_,0xaa);
    local_d0 = piVar3;
    FUN_10047c30(uVar8,param_2,param_6,iVar6,0xf,uVar7,iVar6,uVar7);
    FUN_1007ea50(param_2,uVar7);
  }
  local_ac = 1.0 / (float)param_2[0x8c];
  local_b4 = param_2[0x25];
  local_a0 = 1.0 / (float)param_2[0x8d];
  local_c0 = (uint)*local_70;
  piStack_c4 = (int *)iVar6;
  local_bc = (int *)iVar6;
  if ((param_7 >> 0x24 & 0xf) == 0) {
    local_9c = 0;
    local_c8 = 0x38;
    local_b0 = (int *)0xe4;
    local_b8 = 0xe4;
    local_d0 = param_2;
    uStack_cc = param_6;
    local_a8 = local_ac;
    local_a4 = local_ac;
    FUN_1007fc50(&local_d0,0x38);
  }
  else {
    local_a0 = local_a0 + local_a0;
    local_ac = local_ac + local_ac;
    local_84 = 0;
    local_98 = 0xe4;
    local_b0 = (int *)0xe4;
    local_b8 = 0xe4;
    local_8c = 0xbf800000;
    uStack_88 = 0xbf800000;
    local_94 = 0xbf800000;
    uStack_90 = 0xbf800000;
    local_c8 = 0x32;
    local_d0 = param_2;
    uStack_cc = param_6;
    local_a8 = local_ac;
    local_a4 = local_ac;
    local_9c = local_b4;
    FUN_1007fc50(&local_d0,0x50);
  }
  if ((*local_70 == 7) && ((param_7 >> 0x30 & 1) == 0)) {
    local_bc = (int *)param_2[0x24];
    local_b0 = (int *)0x0;
    local_b4 = 0x3f800000;
    local_b8 = 0xe4;
    local_c0 = 8;
    local_c8 = 0x36;
    local_d0 = param_2;
    uStack_cc = param_6;
    piStack_c4 = (int *)iVar6;
    FUN_1007fc50(&local_d0,0x24);
  }
  FUN_1007ea50(param_2,param_2[0x90]);
  FUN_1007ea50(param_2,piVar3);
  return;
}

