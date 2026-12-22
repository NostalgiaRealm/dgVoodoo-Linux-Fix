/*
 * FUN_1008895a at 1008895a
 * undefined4 __fastcall FUN_1008895a(int param_1)
 * Address ranges: 1008895a-10088b49
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint __fastcall FUN_1008895a(int param_1)

{
  void *this;
  int *piVar1;
  undefined4 *puVar2;
  uint *puVar3;
  uint uVar4;
  int *piVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  void *local_9c;
  undefined4 local_98;
  int local_94 [6];
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined8 local_64;
  undefined4 local_5c;
  uint local_58 [2];
  undefined8 local_50;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined2 local_3c;
  undefined2 local_3a;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_1c [6];
  
  puVar2 = FUN_1008f469(*(void **)(param_1 + 0x10),local_94 + 5);
  iVar8 = *(int *)(param_1 + 0x10);
  puVar9 = local_1c;
  for (iVar7 = 5; iVar7 != 0; iVar7 = iVar7 + -1) {
    *puVar9 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar9 = puVar9 + 1;
  }
  local_98 = *(undefined4 *)(&DAT_100d3158 + iVar8 * 4);
  uVar6 = local_1c[1];
  switch(iVar8) {
  case 0:
  case 1:
  case 2:
  case 3:
  case 4:
  case 5:
  case 6:
  case 7:
  case 8:
  case 9:
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
    local_1c[0] = 0x1b;
    *(undefined1 *)(param_1 + 0x19) = 1;
    uVar6 = 0x1c;
  }
  iVar8 = *(int *)(*(int *)(param_1 + 0x30) + 0x34) * 0x1700;
  this = *(void **)(*(int *)(param_1 + 0x30) + 0x1cf20);
  local_94[1] = 0;
  local_94[2] = 0;
  local_94[3] = 0;
  local_94[4] = 0;
  local_48 = *(undefined4 *)(param_1 + 4);
  local_40 = *(undefined4 *)(param_1 + 8);
  local_3c = *(undefined2 *)(param_1 + 0xc);
  local_3a = *(undefined2 *)(param_1 + 0x14);
  local_30 = 0;
  local_2c = 0;
  local_28 = 0;
  local_9c = (void *)(iVar8 + 0x1c80 + (int)this);
  local_94[0] = 1;
  local_58[0] = 4;
  local_50 = 0;
  local_44 = 0;
  local_34 = 1;
  local_38 = local_1c[0];
  puVar3 = FUN_100c8c8f(local_9c,local_94,0,local_58);
  *(uint **)(param_1 + 0x34) = puVar3;
  if (puVar3 == (uint *)0x0) {
    puVar3 = (uint *)FUN_100c8e16(this,*(int *)(*(int *)(param_1 + 0x30) + 0x34),local_94,0,local_58
                                  ,0,0);
    *(uint **)(param_1 + 0x34) = puVar3;
  }
  uVar4 = (uint)puVar3 & 0xffffff00;
  if (puVar3 != (uint *)0x0) {
    uVar4 = FUN_100baa7f(*(void **)(iVar8 + 0x1cd8 + (int)this),2);
    *(uint *)(param_1 + 0x38) = uVar4;
    if (uVar4 == 0xffffffff) {
      uVar4 = FUN_100cb141(local_9c,*(undefined4 *)(param_1 + 0x34));
      *(undefined4 *)(param_1 + 0x34) = 0;
      uVar4 = uVar4 & 0xffffff00;
    }
    else {
      local_78 = local_98;
      local_7c = 8;
      local_64 = 0;
      local_5c = 0;
      local_70 = 0;
      local_6c = 0xffffffff;
      local_68 = 0;
      iVar7 = *(int *)(*(int *)(param_1 + 0x30) + 0x34);
      local_94[5] = uVar6;
      piVar5 = FUN_100bad8a(*(void **)(iVar8 + 0x1cd8 + (int)this),(int *)&local_9c,uVar4,0);
      piVar1 = *(int **)(iVar7 * 0x18 + 0x520 + (int)this);
      uVar6 = (**(code **)(*piVar1 + 0x48))
                        (piVar1,*(undefined4 *)(param_1 + 0x34),local_94 + 5,*piVar5);
      uVar4 = CONCAT31((int3)((uint)uVar6 >> 8),1);
    }
  }
  return uVar4;
}

