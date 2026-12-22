/*
 * FUN_100a4f18 at 100a4f18
 * undefined FUN_100a4f18(void)
 * Address ranges: 100a4f18-100a554f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100a4f18(int *param_1,int param_2,int param_3,int *param_4)

{
  int *piVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  int *local_a0;
  int iStack_9c;
  int local_98;
  int *piStack_94;
  undefined4 local_90;
  int *local_8c;
  int *local_88;
  int *local_84;
  int *local_80;
  undefined4 local_7c;
  undefined4 local_78;
  int *local_60;
  int *local_5c;
  undefined4 *local_58;
  int *local_54;
  int *local_50;
  
  local_5c = (int *)(param_3 + 0x1a0);
  local_54 = param_4;
  if ((*(uint *)(*local_5c + 0x44) >> 0x1a & 1) == 0) {
    if ((*(uint *)(param_3 + 0x19c) >> 1 & 1) == 0) {
      if (*(char *)(param_3 + 0x1b0) == '\0') {
        local_80 = (int *)&DAT_3f800000;
        local_7c = 0x12345678;
        local_84 = (int *)0xe4;
        local_88 = *(int **)(param_3 + 0xa8);
        local_8c = (int *)CONCAT31(local_8c._1_3_,8);
        local_90 = 3;
        piStack_94 = (int *)0x36;
        local_a0 = param_1;
        iStack_9c = param_3;
        local_98 = param_2;
        FUN_100a3000(&local_a0,0x28);
      }
    }
    else {
      local_88 = (int *)FUN_100a86a8(param_1,param_2,param_3);
      local_8c._0_1_ = 1;
      local_84 = (int *)0xff;
      local_90 = 4;
      local_80 = (int *)0x12345678;
      piStack_94 = (int *)0x36;
      local_a0 = param_1;
      iStack_9c = param_3;
      local_98 = param_2;
      FUN_100a3000(&local_a0,0x24);
      local_88 = (int *)FUN_100a86a8(param_1,param_2,param_3);
      local_80 = (int *)0x12345678;
      local_8c = (int *)CONCAT31(local_8c._1_3_,8);
      local_84 = (int *)0xff;
      local_90 = 3;
      piStack_94 = (int *)0x36;
      local_a0 = param_1;
      iStack_9c = param_3;
      local_98 = param_2;
      FUN_100a3000(&local_a0,0x24);
      *(byte *)(param_3 + 0x1af) = *(byte *)(param_3 + 0x1af) | 1;
    }
    goto LAB_100a5524;
  }
  local_58 = (undefined4 *)(param_3 + 0x154);
  piVar5 = (int *)*local_58;
  local_60 = (int *)0xaa;
  uVar4 = 0x8000000;
  piVar3 = (int *)0x0;
  if ((*(uint *)(*local_5c + 0x44) >> 0x18 & 3) - 1 < 3) {
    if (param_4 == (int *)0x0) {
      param_4 = (int *)FUN_10142218(param_3 + 0x18,1,1);
    }
    piVar3 = param_4;
    if ((*(uint *)(*local_5c + 0x44) >> 0x1b & 1) == 0) {
      if ((*(uint *)(*local_5c + 0x44) >> 0x1c & 1) != 0) {
        local_60 = (int *)0x0;
        local_8c = (int *)*local_58;
        local_80 = (int *)&DAT_000000a4;
        local_7c = 0;
        uVar4 = 0;
        local_88 = (int *)0xa4;
        local_98 = 0x10;
        local_90 = 1;
        local_a0 = (int *)(param_3 + 0x18);
        iStack_9c = param_2;
        piStack_94 = param_4;
        local_84 = local_8c;
        FUN_10143768(&local_a0,0x28);
        local_98 = 0x4b;
        local_88 = (int *)0x0;
        local_84 = (int *)0x0;
        local_90 = 1;
        local_a0 = (int *)(param_3 + 0x18);
        iStack_9c = param_2;
        piStack_94 = param_4;
        local_8c = param_4;
        FUN_10143768(&local_a0,0x20);
        piVar5 = param_4;
      }
    }
    else {
      local_60 = (int *)0x0;
      uVar4 = 0;
      piVar5 = local_54;
    }
  }
  uVar2 = *(uint *)(*local_5c + 0x44);
  if ((uVar2 >> 0x18 & 3) - 1 < 2) {
    local_78 = 0;
    local_80 = (int *)0x0;
    local_7c = 0x68;
    local_84 = *(int **)(param_3 + 0xcc);
    piVar1 = (int *)(param_3 + 0x18);
    local_8c = (int *)(uVar4 | (uint)piVar5);
    local_90 = 1;
    local_88 = local_60;
    local_98 = 0x38;
    local_a0 = piVar1;
    iStack_9c = param_2;
    piStack_94 = piVar3;
    local_50 = piVar1;
    FUN_10143768(&local_a0,0x2c);
    if ((*(uint *)(*local_5c + 0x44) & 0x3000000) == 0x2000000) {
      local_80 = (int *)0x0;
      local_7c = 0;
      local_98 = 0x38;
      local_88 = (int *)0x0;
      local_90 = 1;
      local_a0 = piVar1;
      iStack_9c = param_2;
      piStack_94 = piVar3;
      local_8c = piVar3;
      local_84 = piVar3;
      FUN_10143768(&local_a0,0x28);
    }
    piVar1 = local_50;
    local_80 = (int *)&DAT_000000e4;
    local_84 = *(int **)(param_3 + 0xa8);
    local_78 = 0;
    local_7c = 0x3fb8aa3b;
    local_90 = 1;
    local_a0 = local_50;
    local_88 = (int *)0x0;
    local_98 = 0x38;
    iStack_9c = param_2;
    piStack_94 = piVar3;
    local_8c = piVar3;
    FUN_10143768(&local_a0,0x2c);
    local_98 = 0x19;
    local_88 = (int *)0x0;
    local_84 = (int *)0x0;
    local_90 = 1;
    local_a0 = piVar1;
    iStack_9c = param_2;
    piStack_94 = piVar3;
    local_8c = piVar3;
    FUN_10143768(&local_a0,0x20);
    if (*piVar1 == 0x10040) {
      local_78 = 0;
      local_88 = (int *)&DAT_000000e4;
      local_8c = *(int **)(param_3 + 0xa8);
      local_7c = 0;
      local_84 = (int *)0x3f800000;
      local_a0 = piVar1;
      local_90 = 1;
      local_98 = 0xe;
      iStack_9c = param_2;
      piStack_94 = piVar3;
      local_80 = piVar3;
      FUN_10143768(&local_a0,0x2c);
    }
    else {
      local_88 = (int *)0x0;
      local_84 = (int *)0x0;
      local_98 = 0x81;
      local_90 = 1;
      local_a0 = piVar1;
      iStack_9c = param_2;
      piStack_94 = piVar3;
      local_8c = piVar3;
      FUN_10143768(&local_a0,0x20);
    }
LAB_100a526c:
    iVar6 = 0;
  }
  else {
    if (((uVar2 & 0x3000000) != 0) && ((uVar2 & 0x3000000) == 0x3000000)) {
      local_80 = (int *)(uVar4 | (uint)piVar5 | 0x80000000);
      local_78 = 0;
      local_5c = (int *)(param_3 + 0xcc);
      local_98 = 0;
      local_7c = local_60;
      local_88 = (int *)0x0;
      local_84 = (int *)0x64;
      local_8c = (int *)*local_5c;
      local_90 = 1;
      local_a0 = (int *)(param_3 + 0x18);
      iStack_9c = param_2;
      piStack_94 = piVar3;
      FUN_10143768(&local_a0,0x2c);
      local_78 = 0;
      local_80 = (int *)0x0;
      local_7c = 0x5c;
      local_90 = 1;
      local_84 = (int *)*local_5c;
      local_88 = (int *)0x0;
      local_98 = 0xe;
      local_a0 = (int *)(param_3 + 0x18);
      iStack_9c = param_2;
      piStack_94 = piVar3;
      local_8c = piVar3;
      FUN_10143768(&local_a0,0x2c);
      goto LAB_100a526c;
    }
    if ((*(uint *)(param_3 + 0x19c) >> 1 & 1) == 0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)FUN_100a86a8(param_1,param_2,param_3);
    }
    iVar6 = 0xff;
  }
  local_60 = (int *)(param_3 + 0x18);
  if (piVar3 == (int *)0x0) {
    local_80 = (int *)&DAT_3f800000;
    local_7c = 0x12345678;
    local_84 = (int *)0xe4;
    local_88 = *(int **)(param_3 + 0xa8);
    local_8c = (int *)CONCAT31(local_8c._1_3_,8);
    local_90 = 3;
    piStack_94 = (int *)0x36;
    local_a0 = param_1;
    iStack_9c = param_3;
    local_98 = param_2;
    FUN_100a3000(&local_a0,0x28);
LAB_100a53f0:
    if (piVar3 != *(int **)(param_3 + 0x198)) {
      FUN_101422d8(local_60,piVar3);
    }
  }
  else {
    if (*(char *)(param_3 + 100) == '\0') {
      local_8c._0_1_ = 1;
      piStack_94 = (int *)0x2036;
      local_80 = (int *)0x12345678;
      local_90 = 4;
      local_a0 = param_1;
      iStack_9c = param_3;
      local_98 = param_2;
      local_88 = piVar3;
      local_84 = (int *)iVar6;
      FUN_100a3000(&local_a0,0x24);
      local_8c = (int *)CONCAT31(local_8c._1_3_,8);
      local_90 = 3;
      local_80 = (int *)0x12345678;
      piStack_94 = (int *)0x2036;
      local_a0 = param_1;
      iStack_9c = param_3;
      local_98 = param_2;
      local_88 = piVar3;
      local_84 = (int *)iVar6;
      FUN_100a3000(&local_a0,0x24);
    }
    else {
      piStack_94 = (int *)FUN_10142218(local_60,1,1);
      local_84 = (int *)0x0;
      local_98 = 0x2036;
      local_90 = 1;
      local_a0 = local_60;
      iStack_9c = param_2;
      local_8c = piVar3;
      local_88 = (int *)iVar6;
      local_5c = piStack_94;
      FUN_10143768(&local_a0,0x20);
      local_8c._0_1_ = 1;
      local_90 = 4;
      local_80 = (int *)0x12345678;
      local_88 = local_5c;
      local_84 = (int *)0x0;
      piStack_94 = (int *)0x36;
      local_a0 = param_1;
      iStack_9c = param_3;
      local_98 = param_2;
      FUN_100a3000(&local_a0,0x24);
      local_8c = (int *)CONCAT31(local_8c._1_3_,8);
      local_80 = (int *)0x12345678;
      local_90 = 3;
      local_88 = local_5c;
      local_84 = (int *)0x0;
      piStack_94 = (int *)0x36;
      local_a0 = param_1;
      iStack_9c = param_3;
      local_98 = param_2;
      FUN_100a3000(&local_a0,0x24);
      FUN_101422d8(local_60,local_5c);
    }
    *(byte *)(param_3 + 0x1af) = *(byte *)(param_3 + 0x1af) | 1;
    if (((uint)piVar3 & 0x3f00) == 0) goto LAB_100a53f0;
  }
  if (piVar5 != (int *)*local_58) {
    FUN_101422d8(local_60,piVar5);
  }
LAB_100a5524:
  FUN_101422d8(param_3 + 0x18,local_54);
  return;
}

