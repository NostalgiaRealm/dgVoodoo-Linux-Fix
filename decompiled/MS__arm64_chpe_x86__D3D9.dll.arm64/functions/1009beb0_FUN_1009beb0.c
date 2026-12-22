/*
 * FUN_1009beb0 at 1009beb0
 * undefined FUN_1009beb0(void)
 * Address ranges: 1009beb0-1009c1d7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8
FUN_1009beb0(undefined4 param_1,undefined4 param_2,int param_3,int param_4,int param_5,uint param_6)

{
  int *piVar1;
  byte *pbVar2;
  byte bVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int *local_c0;
  int *local_bc;
  undefined4 local_b8;
  uint local_b4;
  uint local_b0;
  uint uStack_ac;
  uint local_a8;
  uint uStack_a4;
  undefined4 local_a0;
  undefined4 uStack_9c;
  int local_80;
  int local_7c;
  uint local_78;
  undefined4 local_74;
  undefined4 local_70;
  int local_68 [3];
  undefined1 local_5c;
  int local_58;
  int iStack_54;
  undefined4 local_50;
  undefined1 local_4c;
  
  local_50 = 0x200;
  local_4c = 1;
  local_70 = param_2;
  local_58 = FUN_10156250(0x200);
  piVar1 = (int *)(param_3 + 0x18);
  iStack_54 = local_58;
  uVar5 = FUN_10143e10(&local_58,*piVar1);
  local_68[0] = 0;
  local_68[1] = 0;
  local_68[2] = 0x80;
  local_5c = 1;
  local_68[1] = FUN_10156250(0x80);
  local_68[0] = local_68[1];
  FUN_101440c0(*piVar1,&local_58,0);
  uVar8 = 0;
  if (param_6 != 0) {
    do {
      bVar3 = *(byte *)(uVar8 + param_4);
      if (bVar3 != 0x11) {
        FUN_10144290(&local_58,*(undefined1 *)(param_3 + (uint)bVar3 * 4 + 0xdc),
                     *(undefined1 *)(param_5 + (uint)bVar3));
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < param_6);
    uVar8 = 0;
    do {
      FUN_101443e0(&local_58,uVar8,*(undefined1 *)((uint)*(byte *)(uVar8 + param_4) + param_5));
      uVar8 = uVar8 + 1;
    } while (uVar8 < param_6);
    uVar8 = 0;
    local_80 = param_4;
    local_7c = param_5;
    local_78 = param_6;
    local_74 = uVar5;
    do {
      bVar3 = *(byte *)(uVar8 + local_80);
      if (bVar3 == 0x11) {
        uVar6 = FUN_10142218(piVar1,1,1);
        uVar7 = FUN_100a2670(param_1,local_68,param_3,3,7);
        local_b0 = 1;
        local_b8 = 0x10;
        local_bc = local_68;
        local_a0 = 0xa4;
        uStack_9c = 0;
        local_a8 = 0xa4;
        local_c0 = piVar1;
        local_b4 = uVar6;
        uStack_ac = uVar7;
        uStack_a4 = uVar7;
        FUN_10143768(&local_c0,0x28);
        local_a8 = 0;
        uStack_a4 = 0;
        local_b0 = 1;
        local_b8 = 0x44;
        local_bc = local_68;
        local_c0 = piVar1;
        local_b4 = uVar6;
        uStack_ac = uVar6;
        FUN_10143768(&local_c0,0x20);
        local_a0 = 0;
        uStack_9c = 0;
        local_b0 = 7;
        local_b8 = 0x38;
        local_bc = local_68;
        local_a8 = 0xa4;
        local_c0 = piVar1;
        local_b4 = uVar8 | 0x410200;
        uStack_ac = uVar7;
        uStack_a4 = uVar6;
        FUN_10143768(&local_c0,0x28);
        if ((uVar7 & 0x3f00) == 0) {
          FUN_101422d8(piVar1,uVar7);
        }
      }
      else {
        pbVar2 = (byte *)((uint)bVar3 + local_7c);
        uVar6 = FUN_100a2670(param_1,local_68,param_3,bVar3,*pbVar2);
        local_b0 = (uint)*pbVar2;
        local_a8 = (uint)(byte)(&DAT_101873d0)[local_b0];
        uStack_a4 = 0;
        local_b8 = 0x36;
        local_bc = local_68;
        local_c0 = piVar1;
        local_b4 = uVar8 | 0x410200;
        uStack_ac = uVar6;
        FUN_10143768(&local_c0,0x20);
      }
      FUN_101422d8(piVar1,uVar6);
      uVar8 = uVar8 + 1;
      uVar5 = local_74;
    } while (uVar8 < local_78);
  }
  local_b8 = 0x100003e;
  local_bc = (int *)0x1;
  local_c0 = local_68;
  FUN_10143b10(&local_c0,0xc);
  if (*(byte *)(param_3 + 0x4d) != 0) {
    local_b8 = 0x2000068;
    local_bc = (int *)0x2;
    local_c0 = &local_58;
    local_b4 = (uint)*(byte *)(param_3 + 0x4d);
    FUN_10143b10(&local_c0,0x10);
  }
  FUN_10143e78(&local_58,local_68,uVar5);
  iVar4 = local_58;
  FUN_10143a88(local_70,local_58,iStack_54 - local_58);
  FUN_10156270(local_68[0]);
  FUN_10156270(iVar4);
  return 1;
}

