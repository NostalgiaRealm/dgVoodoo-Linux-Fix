/*
 * FUN_100df008 at 100df008
 * undefined FUN_100df008(void)
 * Address ranges: 100df008-100df457
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_100df008(undefined4 param_1,int param_2)

{
  int *piVar1;
  char cVar2;
  byte bVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *pbVar6;
  uint *puVar7;
  undefined4 uVar8;
  int iVar9;
  uint uVar10;
  int *local_b0;
  undefined8 *local_ac;
  undefined4 local_a8;
  uint local_a4;
  uint uStack_a0;
  uint local_9c;
  uint uStack_98;
  undefined4 local_94;
  int local_80;
  int iStack_7c;
  undefined4 local_78;
  undefined1 local_74;
  undefined8 local_70;
  undefined4 local_68;
  undefined1 local_64;
  int local_60;
  byte *pbStack_5c;
  byte *local_58;
  byte *pbStack_54;
  uint *local_50;
  byte *local_4c;
  undefined4 local_48;
  undefined4 local_44;
  
  local_78 = 0x200;
  local_74 = 1;
  local_44 = param_1;
  local_80 = FUN_10156250(0x200);
  piVar1 = (int *)(param_2 + 0xc);
  iStack_7c = local_80;
  local_48 = FUN_10143e10(&local_80,*piVar1);
  local_70 = 0;
  local_68 = 0x80;
  local_64 = 1;
  uVar8 = FUN_10156250(0x80);
  local_70 = CONCAT44(uVar8,uVar8);
  FUN_100dea48(&local_70,param_2);
  local_a8 = 0x3e;
  local_a4 = 0;
  local_ac = &local_70;
  local_b0 = piVar1;
  FUN_10143768(&local_b0,0x10);
  local_4c = (byte *)(param_2 + 0x5d);
  uVar8 = 0x4000;
  if ((*(uint *)(param_2 + 0x18) &
      (1 << (ulonglong)(*(byte *)(param_2 + 0x5f) & 0x1f) |
      1 << (ulonglong)(*(byte *)(param_2 + 0x5e) & 0x1f) |
      1 << (ulonglong)(*local_4c & 0x1f) | 1 << (ulonglong)(*(byte *)(param_2 + 0x5c) & 0x1f))) == 0
     ) {
    uVar8 = 0;
  }
  FUN_101440c0(*piVar1,&local_80,uVar8);
  if ((*(uint *)(param_2 + 0x14) & 1) != 0) {
    FUN_101441a0(*piVar1,&local_80,0,0,0xc0,*(uint *)(param_2 + 0x10) & 1);
  }
  uVar10 = 0;
LAB_100df138:
  do {
    cVar2 = *(char *)(uVar10 + param_2 + 0x73);
    if (cVar2 != '\0') {
      if (uVar10 == 0) {
        FUN_10144388(&local_80,0);
        uVar10 = 1;
        goto LAB_100df138;
      }
      FUN_10144330(&local_80,uVar10,cVar2,2);
    }
    uVar10 = uVar10 + 1;
    if (1 < uVar10) {
      uVar10 = 0;
      do {
        cVar2 = *(char *)(uVar10 + param_2 + 0x75);
        if (cVar2 != '\0') {
          FUN_101443e0(&local_80,(&DAT_101876b6)[uVar10 * 8],cVar2);
        }
        uVar10 = uVar10 + 1;
      } while (uVar10 < 6);
      uVar10 = 0;
      local_60 = param_2;
      pbStack_5c = (byte *)(param_2 + 0x5c);
      local_58 = (byte *)(param_2 + 0x5e);
      pbStack_54 = (byte *)(param_2 + 0x5f);
      local_50 = (uint *)(param_2 + 0x18);
      do {
        if (((*(uint *)(param_2 + 0x20) | *(uint *)(param_2 + 0x1c)) &
            1 << (ulonglong)(uVar10 & 0x1f)) != 0) {
          iVar9 = FUN_10143da0(*piVar1);
          if ((iVar9 - 0x40U < 0x11) && ((0x10003U >> (ulonglong)(iVar9 - 0x40U & 0x1f) & 1) != 0))
          {
            local_a4 = 0x106000;
            local_a8 = 0x300005a;
            local_ac = (undefined8 *)0x3;
            local_b0 = &local_80;
            uStack_a0 = uVar10;
            FUN_10143b10(&local_b0,0x14);
          }
          else if (iVar9 == 0x51) {
            local_94 = 0;
            local_ac = (undefined8 *)&DAT_00000006;
            local_a8 = 0x600005a;
            local_b0 = &local_80;
            local_a4 = 0x306000;
            uStack_a0 = uVar10;
            local_9c = uVar10;
            uStack_98 = uVar10;
            FUN_10143b10(&local_b0,0x20);
          }
        }
        puVar7 = local_50;
        pbVar6 = pbStack_54;
        pbVar5 = local_58;
        pbVar4 = pbStack_5c;
        iVar9 = local_60;
        uVar10 = uVar10 + 1;
      } while (uVar10 < 2);
      bVar3 = *(byte *)(local_60 + 0x61);
      if ((*local_50 & 1 << (ulonglong)(bVar3 & 0x1f)) != 0) {
        FUN_10142420(piVar1,&local_80,bVar3,bVar3,bVar3);
      }
      bVar3 = *(byte *)(iVar9 + 0x62);
      if ((*puVar7 & 1 << (ulonglong)(bVar3 & 0x1f)) != 0) {
        FUN_10142420(piVar1,&local_80,bVar3,bVar3,bVar3);
      }
      bVar3 = *pbVar4;
      if ((*puVar7 & 1 << (ulonglong)(bVar3 & 0x1f)) != 0) {
        FUN_101424f8(piVar1,&local_80,bVar3,bVar3,(uint)bVar3);
      }
      bVar3 = *local_4c;
      if ((*puVar7 & 1 << (ulonglong)(bVar3 & 0x1f)) != 0) {
        FUN_101424f8(piVar1,&local_80,bVar3,bVar3,(uint)bVar3);
      }
      bVar3 = *pbVar5;
      if ((*puVar7 & 1 << (ulonglong)(bVar3 & 0x1f)) != 0) {
        FUN_101424f8(piVar1,&local_80,bVar3,bVar3,(uint)bVar3);
      }
      bVar3 = *pbVar6;
      if ((*puVar7 & 1 << (ulonglong)(bVar3 & 0x1f)) != 0) {
        FUN_101424f8(piVar1,&local_80,bVar3,bVar3,(uint)bVar3);
      }
      uVar10 = (uint)*(byte *)(iVar9 + 0x41);
      if (uVar10 != 0) {
        local_a8 = 0x2000068;
        local_ac = (undefined8 *)0x2;
        local_b0 = &local_80;
        local_a4 = uVar10;
        FUN_10143b10(&local_b0,0x10);
      }
      FUN_10143e78(&local_80,&local_70,local_48);
      iVar9 = local_80;
      FUN_10143a88(local_44,local_80,iStack_7c - local_80);
      FUN_10156270((undefined4)local_70);
      FUN_10156270(iVar9);
      return 1;
    }
  } while( true );
}

