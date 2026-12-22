/*
 * FUN_1009d5a8 at 1009d5a8
 * undefined FUN_1009d5a8(void)
 * Address ranges: 1009d5a8-1009d957
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1009d5a8(undefined4 param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  char *pcVar2;
  byte *pbVar3;
  int *piVar4;
  uint *puVar5;
  char cVar6;
  int *piVar7;
  undefined4 uVar8;
  uint uVar9;
  undefined8 uVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  int *local_b0;
  undefined8 *local_ac;
  undefined4 local_a8;
  uint local_a4;
  undefined4 local_a0;
  uint uStack_9c;
  undefined4 local_98;
  uint uStack_94;
  undefined4 local_90;
  undefined4 uStack_8c;
  int *local_70;
  undefined4 local_6c;
  undefined4 local_68;
  int local_60;
  int iStack_5c;
  undefined4 local_58;
  undefined1 local_54;
  undefined8 local_50;
  undefined4 local_48;
  undefined1 local_44;
  
  local_58 = 0x200;
  local_54 = 1;
  local_68 = param_2;
  local_60 = FUN_10156250(0x200);
  piVar1 = (int *)(param_3 + 0x18);
  iStack_5c = local_60;
  local_6c = FUN_10143e10(&local_60,*piVar1);
  uVar10 = FUN_101440c0(*piVar1,&local_60,0);
  pcVar2 = (char *)(param_3 + 0x52e);
  if (*pcVar2 != '\0') {
    pbVar3 = (byte *)(*(int *)(param_3 + 0x518) + *(int *)(param_3 + 0x10) + 0x10);
    *(byte *)(param_3 + 0x52c) = *pbVar3;
    *pbVar3 = *pbVar3 | 7;
  }
  piVar4 = (int *)(param_3 + 0x10);
  puVar5 = (uint *)(param_3 + 0x518);
  FUN_100ac138(uVar10,&local_60,param_3);
  if (*pcVar2 != '\0') {
    *(undefined1 *)(*puVar5 + *piVar4 + 0x10) = *(undefined1 *)(param_3 + 0x52c);
  }
  uVar13 = 0;
  iVar11 = 0;
  local_70 = piVar4;
  do {
    cVar6 = ((char *)(*piVar4 + uVar13))[0x10];
    if ((cVar6 != '\0') && (*(char *)(*piVar4 + uVar13) != -1)) {
      FUN_101443e0(&local_60,iVar11,cVar6);
      iVar11 = iVar11 + 1;
    }
    piVar7 = local_70;
    uVar13 = uVar13 + 1;
  } while (uVar13 < 0x10);
  if (*pcVar2 != '\0') {
    FUN_101443e0(&local_60,iVar11,7);
  }
  local_50 = 0;
  local_48 = 0x80;
  local_44 = 1;
  uVar8 = FUN_10156250(0x80);
  uVar13 = 0;
  local_50 = CONCAT44(uVar8,uVar8);
  uVar12 = 0;
  local_70 = (int *)pcVar2;
  do {
    pcVar2 = (char *)(*piVar7 + uVar12);
    if ((pcVar2[0x10] != '\0') && (*pcVar2 != -1)) {
      FUN_100a8d40(param_1,param_3,&local_50,uVar12,0xf,uVar13 | 0x410200);
      uVar13 = uVar13 + 1;
    }
    uVar12 = uVar12 + 1;
  } while (uVar12 < 0x10);
  if ((char)*local_70 != '\0') {
    *(undefined1 *)(*puVar5 + *piVar7 + 0x10) = 7;
    uVar9 = FUN_10142218(piVar1,4,1);
    uVar12 = *puVar5;
    if (*(byte *)(uVar12 + param_3 + 0xca) - 2 < 2) {
      uVar12 = uVar12 | 0x410100;
    }
    else {
      FUN_100a8d40(param_1,param_3,&local_50,uVar12,7,uVar9);
      uVar12 = uVar9;
    }
    local_a8 = 0x10;
    local_ac = &local_50;
    local_90 = 0xa4;
    uStack_8c = 0;
    local_98 = 0xa4;
    local_a0 = 8;
    local_b0 = piVar1;
    local_a4 = uVar9;
    uStack_9c = uVar12;
    uStack_94 = uVar12;
    FUN_10143768(&local_b0,0x28);
    local_a0 = 8;
    local_a8 = 0x44;
    local_ac = &local_50;
    local_98 = 0xff;
    uStack_94 = 0;
    local_b0 = piVar1;
    local_a4 = uVar9;
    uStack_9c = uVar9;
    FUN_10143768(&local_b0,0x20);
    local_90 = 0xff;
    uStack_8c = 0;
    local_a0 = 7;
    local_a8 = 0x38;
    local_ac = &local_50;
    local_98 = 0xa4;
    local_b0 = piVar1;
    local_a4 = uVar13 | 0x310200;
    uStack_9c = uVar12;
    uStack_94 = uVar9;
    FUN_10143768(&local_b0,0x28);
    FUN_101422d8(piVar1,uVar9);
  }
  local_a8 = 0x3e;
  local_a4 = 0;
  local_ac = &local_50;
  local_b0 = piVar1;
  FUN_10143768(&local_b0,0x10);
  if (*(byte *)(param_3 + 0x4d) != 0) {
    local_a8 = 0x2000068;
    local_ac = (undefined8 *)0x2;
    local_b0 = &local_60;
    local_a4 = (uint)*(byte *)(param_3 + 0x4d);
    FUN_10143b10(&local_b0,0x10);
  }
  FUN_10143e78(&local_60,&local_50,local_6c);
  iVar11 = local_60;
  FUN_10143a88(local_68,local_60,iStack_5c - local_60);
  FUN_10156270((undefined4)local_50);
  FUN_10156270(iVar11);
  return 1;
}

