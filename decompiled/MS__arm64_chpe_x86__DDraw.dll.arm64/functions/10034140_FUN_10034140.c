/*
 * FUN_10034140 at 10034140
 * undefined FUN_10034140(void)
 * Address ranges: 10034140-100346cf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_10034140(undefined4 param_1,int param_2)

{
  int *piVar1;
  byte bVar2;
  int iVar3;
  uint *puVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  uint extraout_w10;
  int *local_c0;
  undefined8 *local_bc;
  uint local_b8;
  uint local_b4;
  uint local_b0;
  uint local_ac;
  uint uStack_a8;
  undefined4 local_a4;
  int local_90;
  int iStack_8c;
  undefined4 local_88;
  undefined1 local_84;
  uint *local_80;
  int *piStack_7c;
  undefined8 local_78;
  undefined4 local_70;
  undefined1 local_6c;
  byte *local_68;
  byte *local_64;
  byte *local_60;
  byte *local_5c;
  int local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_44;
  
  local_88 = 0x200;
  local_84 = 1;
  local_54 = param_1;
  local_90 = FUN_1009ed10(0x200);
  piVar1 = (int *)(param_2 + 0xc);
  iStack_8c = local_90;
  iVar6 = FUN_100907d0(*piVar1);
  uStack_44 = 0;
  local_50 = 0x58454853;
  if (iVar6 - 0x40U < 2) {
    local_50 = 0x52444853;
  }
  uStack_4c = 0;
  FUN_10090528(&local_90,&local_50,0x10);
  local_78 = 0;
  local_6c = 1;
  local_58 = iStack_8c - local_90;
  local_70 = 0x80;
  uVar7 = FUN_1009ed10(0x80);
  local_78 = CONCAT44(uVar7,uVar7);
  FUN_10033b80(&local_78,param_2);
  local_b8 = 0x3e;
  local_b4 = 0;
  local_bc = &local_78;
  local_c0 = piVar1;
  FUN_10090470(&local_c0,0x10);
  local_64 = (byte *)(param_2 + 0x5d);
  iVar6 = *piVar1;
  local_68 = (byte *)(param_2 + 0x5c);
  local_60 = (byte *)(param_2 + 0x5e);
  local_5c = (byte *)(param_2 + 0x5f);
  if ((0x10 < iVar6 - 0x40U) || ((0x10003U >> (ulonglong)(iVar6 - 0x40U & 0x1f) & 1) == 0)) {
    if (iVar6 != 0x30051 && (iVar6 - 0x51U & 0xfffcffff) == 0) {
      local_b8 = 0x108086a;
      local_c0 = &local_90;
      local_bc = (undefined8 *)0x1;
      FUN_100905b0(&local_c0,0xc);
      goto LAB_1003430c;
    }
    if (iVar6 == 0x20040 || (iVar6 - 0x10040U & 0xfffeffef) != 0) goto LAB_1003430c;
  }
  uVar8 = FUN_100907d0(iVar6);
  local_b8 = extraout_w10;
  if (0x4f < uVar8) {
    local_b8 = 0;
  }
  local_b8 = local_b8 | 0x100086a;
  local_c0 = &local_90;
  local_bc = (undefined8 *)0x1;
  FUN_100905b0(&local_c0,0xc);
LAB_1003430c:
  if ((*(uint *)(param_2 + 0x14) & 1) != 0) {
    FUN_10090840(*piVar1,&local_90);
  }
  uVar8 = 0;
  local_80 = (uint *)(param_2 + 0x18);
  piStack_7c = piVar1;
LAB_10034354:
  do {
    uVar9 = (uint)*(byte *)(uVar8 + param_2 + 0x73);
    if (uVar9 != 0) {
      local_b4 = uVar9 << 4 | 0x101002;
      if (uVar8 == 0) {
        local_b0 = 0;
        local_bc = (undefined8 *)&DAT_00000004;
        local_b8 = 0x4001064;
        local_c0 = &local_90;
        local_ac = 1;
        FUN_100905b0(&local_c0,0x18);
        uVar8 = 1;
        goto LAB_10034354;
      }
      local_b8 = 0x3001062;
      local_bc = (undefined8 *)0x3;
      local_c0 = &local_90;
      local_b0 = uVar8;
      FUN_100905b0(&local_c0,0x14);
    }
    piVar1 = piStack_7c;
    uVar8 = uVar8 + 1;
    if (1 < uVar8) {
      uVar8 = 0;
      do {
        uVar9 = (uint)*(byte *)(uVar8 + param_2 + 0x75);
        if (uVar9 != 0) {
          local_b4 = uVar9 << 4 | 0x102002;
          local_bc = (undefined8 *)0x3;
          local_b8 = 0x3000065;
          local_b0 = (uint)(byte)(&DAT_100c1586)[uVar8 * 8];
          local_c0 = &local_90;
          FUN_100905b0(&local_c0,0x14);
        }
        uVar8 = uVar8 + 1;
      } while (uVar8 < 6);
      uVar8 = 0;
      piStack_7c = (int *)param_2;
      do {
        if (((*(uint *)(param_2 + 0x20) | *(uint *)(param_2 + 0x1c)) &
            1 << (ulonglong)(uVar8 & 0x1f)) != 0) {
          iVar6 = FUN_100907d0(*piVar1);
          if ((iVar6 - 0x40U < 0x11) && ((0x10003U >> (ulonglong)(iVar6 - 0x40U & 0x1f) & 1) != 0))
          {
            local_b4 = 0x106000;
            local_b8 = 0x300005a;
            local_bc = (undefined8 *)0x3;
            local_c0 = &local_90;
            local_b0 = uVar8;
            FUN_100905b0(&local_c0,0x14);
          }
          else if (iVar6 == 0x51) {
            local_a4 = 0;
            local_bc = (undefined8 *)0x6;
            local_b8 = 0x600005a;
            local_c0 = &local_90;
            local_b4 = 0x306000;
            local_b0 = uVar8;
            local_ac = uVar8;
            uStack_a8 = uVar8;
            FUN_100905b0(&local_c0,0x20);
          }
        }
        piVar5 = piStack_7c;
        puVar4 = local_80;
        uVar8 = uVar8 + 1;
      } while (uVar8 < 2);
      bVar2 = *(byte *)((int)piStack_7c + 0x61);
      if ((*local_80 & 1 << (ulonglong)(bVar2 & 0x1f)) != 0) {
        FUN_1008fd98(piVar1,&local_90,bVar2,bVar2,bVar2);
      }
      bVar2 = *(byte *)((int)piVar5 + 0x62);
      if ((*puVar4 & 1 << (ulonglong)(bVar2 & 0x1f)) != 0) {
        FUN_1008fd98(piVar1,&local_90,bVar2,bVar2,bVar2);
      }
      bVar2 = *local_68;
      if ((*puVar4 & 1 << (ulonglong)(bVar2 & 0x1f)) != 0) {
        FUN_1008fe70(piVar1,&local_90,bVar2,bVar2,(uint)bVar2);
      }
      bVar2 = *local_64;
      if ((*puVar4 & 1 << (ulonglong)(bVar2 & 0x1f)) != 0) {
        FUN_1008fe70(piVar1,&local_90,bVar2,bVar2,(uint)bVar2);
      }
      bVar2 = *local_60;
      if ((*puVar4 & 1 << (ulonglong)(bVar2 & 0x1f)) != 0) {
        FUN_1008fe70(piVar1,&local_90,bVar2,bVar2,(uint)bVar2);
      }
      bVar2 = *local_5c;
      if ((*puVar4 & 1 << (ulonglong)(bVar2 & 0x1f)) != 0) {
        FUN_1008fe70(piVar1,&local_90,bVar2,bVar2,(uint)bVar2);
      }
      uVar8 = (uint)*(byte *)((int)piVar5 + 0x41);
      if (uVar8 != 0) {
        local_b8 = 0x2000068;
        local_bc = (undefined8 *)0x2;
        local_c0 = &local_90;
        local_b4 = uVar8;
        FUN_100905b0(&local_c0,0x10);
      }
      FUN_10090528(&local_90,(int)local_78,local_78._4_4_ - (int)local_78);
      iVar3 = local_90;
      iVar6 = iStack_8c - local_90;
      *(int *)(local_90 + 4) = iVar6 + -8;
      *(uint *)(local_90 + 0xc) = ((uint)(iVar6 - local_58) >> 2) + 2;
      FUN_10090528(local_54,local_90,iVar6);
      FUN_1009ed30((int)local_78);
      FUN_1009ed30(iVar3);
      return 1;
    }
  } while( true );
}

