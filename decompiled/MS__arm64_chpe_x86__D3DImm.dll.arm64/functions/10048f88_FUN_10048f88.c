/*
 * FUN_10048f88 at 10048f88
 * undefined FUN_10048f88(void)
 * Address ranges: 10048f88-10049df3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_10048f88(undefined8 param_1,int param_2,int param_3,int *param_4,undefined4 param_5,
                      uint param_6,undefined4 param_7,ulonglong param_8)

{
  uint uVar1;
  int iVar2;
  bool bVar3;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  undefined8 uVar11;
  ulonglong uVar12;
  undefined4 *puVar13;
  undefined8 *extraout_w11;
  undefined8 local_e0;
  int *local_d8;
  int *piStack_d4;
  undefined8 local_d0;
  int *local_c8;
  int *local_c4;
  int *local_c0;
  undefined4 *local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 uStack_ac;
  undefined4 *local_90;
  int *local_8c;
  uint local_88;
  undefined4 *local_84;
  int *local_80;
  int *local_7c;
  int *local_78;
  int *local_74;
  uint local_70;
  undefined4 local_6c;
  ulonglong local_68;
  ulonglong local_60;
  undefined4 *local_58;
  ulonglong local_50;
  
  local_70 = param_6 & 0xff;
  local_80 = (int *)0x1;
  if (((param_8 >> 0x2e & 1) == 0) && ((param_8 >> 0x2d & 1) == 0)) {
    bVar3 = true;
  }
  else {
    bVar3 = false;
  }
  local_78 = (int *)0x1;
  if (!bVar3) {
    local_78 = (int *)0x4;
  }
  local_84 = (undefined4 *)param_5;
  local_68 = param_8;
  piVar5 = (int *)FUN_1007e930(param_2,local_78,1);
  if (!bVar3) {
    local_e0 = CONCAT44(param_7,param_2);
    local_c8 = (int *)0xff;
    local_c4 = (int *)0x0;
    local_d0 = CONCAT44(param_4,8);
    local_d8 = (int *)0x36;
    piStack_d4 = piVar5;
    FUN_1007fc50(&local_e0,0x20);
  }
  uVar4 = local_70;
  local_e0 = CONCAT44(param_7,param_2);
  uVar1 = local_70 & 3;
  local_c8 = (int *)((uVar1 | (uVar1 | (local_70 & 3) << 2) << 2) << 2 | uVar1);
  local_c4 = (int *)0x0;
  local_d8 = (int *)0x36;
  local_d0 = CONCAT44(local_84,8);
  piStack_d4 = param_4;
  local_7c = local_c8;
  FUN_1007fc50(&local_e0,0x20);
  local_8c = (int *)0x0;
  local_88 = 0;
  local_74 = (int *)0x0;
  iVar2 = param_3 * 0x120;
  local_60 = local_68 & 0xc000000;
  if (local_60 == 0xc000000) {
    local_84 = (undefined4 *)iVar2;
    if (uVar4 == 0) {
      uVar9 = (ulonglong)*(uint *)(param_2 + 0x238);
    }
    else {
      uVar9 = FUN_1007e930(param_2,4,1);
      uVar9 = uVar9 & 0xffffffff;
    }
    uVar10 = FUN_1007e930(param_2,4,1);
    uVar12 = local_68;
    local_90 = (undefined4 *)uVar10;
    local_e0 = CONCAT71(local_e0._1_7_,local_80._0_1_);
    local_d0 = local_68;
    local_d8 = (int *)param_7;
    FUN_100487a0(uVar10,param_2,param_4,0xf4,uVar9,0x410718,uVar10 & 0xffffffff,piVar5);
    if (!bVar3) {
      local_8c = (int *)FUN_1007e930(param_2,4,1);
      local_d0 = uVar12;
      local_e0 = CONCAT71(local_e0._1_7_,2);
      local_d8 = (int *)param_7;
      FUN_100487a0(local_8c,param_2,param_4,0xf6,local_8c,0x410718,local_90,piVar5);
      local_e0 = CONCAT44(param_7,param_2);
      local_d0 = CONCAT44(piVar5,2);
      local_c8 = (int *)0xff;
      local_c4 = (int *)0x0;
      local_d8 = (int *)0x36;
      piStack_d4 = param_4;
      FUN_1007fc50(&local_e0,0x20);
      uVar10 = FUN_1007e930(param_2,4,1);
      local_88 = (uint)uVar10;
      local_d0 = uVar12;
      local_e0._0_1_ = 4;
      local_d8 = (int *)param_7;
      uVar11 = FUN_100487a0(uVar10,param_2,param_4,0xf4,uVar10 & 0xffffffff,0x410718,local_90,piVar5
                           );
      local_d0 = uVar12;
      local_e0 = CONCAT71(local_e0._1_7_,8);
      local_d8 = (int *)param_7;
      local_74 = param_4;
      FUN_100487a0(uVar11,param_2,param_4,0xf6,param_4,0x410718,local_90,piVar5);
      param_4 = (int *)0x0;
    }
    FUN_1007ea50(param_2,local_90);
    local_90 = (undefined4 *)((int)local_84 + 0xaec);
    local_84 = (undefined4 *)((int)local_84 + 0xacc);
  }
  else {
    local_84 = (undefined4 *)(iVar2 + 0xb08);
    local_c0 = (int *)0x0;
    local_bc = (undefined4 *)0x0;
    local_90 = (undefined4 *)(iVar2 + 0xb0c);
    local_e0 = CONCAT44(param_7,param_2);
    local_d0 = CONCAT44(param_4,local_80);
    local_c8 = (int *)0xf4;
    local_c4 = (int *)0x410718;
    local_d8 = (int *)0x2d;
    uVar9 = 0;
    piStack_d4 = piVar5;
    FUN_1007fc50(&local_e0,0x28);
    if (!bVar3) {
      local_c0 = (int *)0x0;
      local_bc = (undefined4 *)0x0;
      local_d8 = (int *)0x2d;
      local_c8 = (int *)0xf6;
      local_c4 = (int *)0x410718;
      local_d0 = CONCAT44(param_4,2);
      local_e0 = CONCAT44(param_7,param_2);
      piStack_d4 = piVar5;
      FUN_1007fc50(&local_e0,0x28);
      local_e0 = CONCAT44(param_7,param_2);
      local_d0 = CONCAT44(piVar5,2);
      local_c8 = (int *)0xff;
      local_c4 = (int *)0x0;
      local_d8 = (int *)0x36;
      piStack_d4 = param_4;
      FUN_1007fc50(&local_e0,0x20);
      local_c0 = (int *)0x0;
      local_bc = (undefined4 *)0x0;
      local_d8 = (int *)0x2d;
      local_c8 = (int *)0xf4;
      local_c4 = (int *)0x410718;
      local_d0 = CONCAT44(param_4,4);
      local_e0 = CONCAT44(param_7,param_2);
      piStack_d4 = piVar5;
      FUN_1007fc50(&local_e0,0x28);
      local_c0 = (int *)0x0;
      local_bc = (undefined4 *)0x0;
      local_d8 = (int *)0x2d;
      local_c8 = (int *)0xf6;
      local_c4 = (int *)0x410718;
      local_d0 = CONCAT44(param_4,8);
      local_e0 = CONCAT44(param_7,param_2);
      piStack_d4 = piVar5;
      FUN_1007fc50(&local_e0,0x28);
    }
  }
  FUN_1007ea50(param_2,param_4);
  piVar6 = piVar5;
  if (local_60 != 0xc000000) {
    piVar6 = (int *)FUN_1007e930(param_2,local_78,1);
  }
  local_58 = (undefined4 *)(param_2 + 0x8c);
  local_e0 = CONCAT44(param_7,param_2);
  local_c4 = (int *)*local_58;
  local_c8 = (int *)0x0;
  if (!bVar3) {
    local_c8 = (int *)0xe4;
  }
  local_bc = local_90;
  local_b8 = 0;
  local_78 = local_80;
  if (!bVar3) {
    local_78 = (int *)0xf;
  }
  local_c0 = (int *)0xff;
  local_d0 = CONCAT44(piVar5,local_78);
  local_d8 = local_80;
  piStack_d4 = piVar6;
  local_6c = local_c8;
  FUN_1007fc50(&local_e0,0x2c);
  local_b8 = 0;
  local_e0 = CONCAT44(param_7,param_2);
  local_50 = local_68 >> 0x31;
  local_60 = local_68 >> 0x30 & 1;
  local_d8 = (int *)0x20;
  if ((local_50 & 1) != 0 || local_60 != 0) {
    local_d8 = (int *)0x27;
  }
  local_d0._0_4_ = local_78;
  local_c0 = (int *)(uint)*(byte *)(((uint)local_84 >> 2 & 3) + 0x100a6c38);
  local_bc = local_84;
  local_c4 = (int *)*local_58;
  local_c8 = (int *)local_6c;
  piStack_d4 = piVar6;
  local_d0._4_4_ = piVar6;
  uVar12 = FUN_1007fc50(&local_e0,0x2c);
  if (*(int **)(param_2 + 0x240) != (int *)0x0) {
    local_e0 = CONCAT44(param_7,param_2);
    piStack_d4 = *(int **)(param_2 + 0x244);
    local_c0 = local_7c;
    local_bc = (undefined4 *)0x0;
    local_c8 = (int *)0x154;
    local_d0._0_4_ = (int *)0x3;
    local_d8 = local_80;
    local_c4 = *(int **)(param_2 + 0x240);
    local_d0._4_4_ = piStack_d4;
    uVar12 = FUN_1007fc50(&local_e0,0x28);
  }
  puVar13 = (undefined4 *)(param_2 + 0x244);
  if (local_60 == 0) {
    if (!bVar3) {
      piStack_d4 = (int *)FUN_1007e930(param_2,2,0);
      local_bc = (undefined4 *)0x0;
      local_b8 = 0;
      local_b0 = 0x154;
      uStack_ac = 0;
      local_b4 = *puVar13;
      local_c4 = (int *)0x0;
      local_c0 = (int *)0x0;
      local_e0 = CONCAT44(param_7,param_2);
      local_c8 = (int *)0xe4;
      local_d0 = CONCAT44(*(undefined4 *)(param_2 + 0x94),3);
      local_d8 = (int *)0x1d;
      local_90 = piStack_d4;
      FUN_1007fc50(&local_e0,0x38);
      local_d0 = CONCAT44(piVar6,10);
      local_c0 = (int *)0x0;
      local_bc = (undefined4 *)0x0;
      local_d8 = (int *)0x3c;
      local_c8 = (int *)0xe4;
      local_c4 = local_90;
      local_e0 = CONCAT44(param_7,param_2);
      piStack_d4 = piVar6;
      FUN_1007fc50(&local_e0,0x28);
      local_e0 = CONCAT44(param_7,param_2);
      local_d0 = CONCAT44(piVar6,0xc);
      local_c0 = (int *)0x55;
      local_bc = (undefined4 *)0x0;
      local_c8 = (int *)0xe4;
      local_c4 = local_90;
      local_d8 = (int *)0x3c;
      piStack_d4 = piVar6;
      FUN_1007fc50(&local_e0,0x28);
      local_c0 = (int *)0xfe;
      local_bc = (undefined4 *)0x0;
      local_c8 = (int *)0x54;
      local_d0 = CONCAT44(piVar6,3);
      local_d8 = local_80;
      local_e0 = CONCAT44(param_7,param_2);
      piStack_d4 = piVar6;
      local_c4 = piVar6;
      FUN_1007fc50(&local_e0,0x28);
      local_c8 = (int *)0x0;
      local_c0 = (int *)0x55;
      local_bc = (undefined4 *)0x0;
      local_e0 = CONCAT44(param_7,param_2);
      local_d0 = CONCAT44(piVar6,local_80);
      local_d8 = local_80;
      piStack_d4 = piVar6;
      local_c4 = piVar6;
      FUN_1007fc50(&local_e0,0x28);
    }
    local_d0._0_4_ = (int *)((uint)piVar6 | 0x10000000);
    local_c8 = (int *)0x0;
    local_d0._4_4_ = (int *)0x0;
    local_e0 = CONCAT44(param_7,param_2);
    local_d8 = (int *)(~((int)local_50 << 0x12) & 0x40000U | 0xd);
    piStack_d4 = (int *)0xffffffff;
    uVar12 = FUN_1007fc50(&local_e0,0x1c);
    if (piVar6 != piVar5) {
      uVar12 = FUN_1007ea50(param_2,piVar6);
    }
    piVar6 = (int *)0x0;
  }
  uVar10 = local_68;
  local_90 = (undefined4 *)(param_2 + 0x244);
  if ((local_68 & 0xc000000) == 0) {
    if (local_70 == 0) {
      uVar9 = (ulonglong)*(uint *)(param_2 + 0x238);
    }
    else {
      uVar12 = FUN_1007e930(param_2,4,1);
      uVar9 = uVar12 & 0xffffffff;
    }
    local_e0 = CONCAT44(local_e0._4_4_,param_7);
    FUN_100489c0(uVar12,param_2,param_3,uVar9,piVar5,0,0x41071a,piVar6);
    if (bVar3) goto LAB_10049da0;
    piVar8 = (int *)FUN_1007e930(param_2,4,1);
    local_7c = piVar8;
    local_e0._0_4_ = param_7;
    uVar11 = FUN_100489c0(piVar8,param_2,param_3,piVar8,piVar5,1,0x41071a,piVar6);
    local_d8 = (int *)((uint)local_d8 & 0xffffff00);
    local_e0._0_4_ = *local_90;
    uVar11 = FUN_10047c30(uVar11,param_2,param_7,uVar9,0xf,piVar8,uVar9,piVar8);
    local_e0 = CONCAT44(local_e0._4_4_,param_7);
    piVar7 = (int *)FUN_100489c0(uVar11,param_2,param_3,piVar8,piVar5,2,0x41071a,piVar6);
    piVar8 = piVar5;
    if (piVar5 == (int *)0x0) {
      piVar7 = (int *)FUN_1007e930(param_2,4,1);
      piVar8 = piVar7;
    }
    local_e0._0_4_ = param_7;
    FUN_100489c0(piVar7,param_2,param_3,piVar8,piVar5,3,0x41071a,piVar6);
    piVar5 = (int *)0x0;
    uVar11 = FUN_1007ea50(param_2,piVar6);
    piVar7 = local_7c;
    local_d8 = (int *)((uint)local_d8 & 0xffffff00);
    local_e0._0_4_ = *local_90;
    uVar11 = FUN_10047c30(uVar11,param_2,param_7,local_7c,0xf,piVar8,local_7c,piVar8);
    local_d8 = (int *)CONCAT31(local_d8._1_3_,0x55);
    local_e0 = CONCAT44(local_e0._4_4_,*local_90);
    FUN_10047c30(uVar11,param_2,param_7,uVar9,0xf,piVar8,uVar9,piVar7);
    FUN_1007ea50(param_2,piVar8);
  }
  else {
    if ((local_68 & 0xc000000) != 0x4000000) {
      if ((local_68 & 0xc000000) == 0x8000000) {
        if (local_60 == 0) {
          local_88 = (uint)*(byte *)(param_2 + 0x24c);
        }
        else {
          local_88 = 0xf;
        }
        if (local_70 == 0) {
          uVar9 = (ulonglong)*(uint *)(param_2 + 0x238);
        }
        else {
          uVar12 = FUN_1007e930(param_2,4,1);
          uVar9 = uVar12 & 0xffffffff;
        }
        uVar10 = local_68;
        local_e0 = local_68;
        FUN_10048ba0(uVar12,param_2,param_3,uVar9,piVar5,0,piVar6,param_7);
        if (!bVar3) {
          local_8c = (int *)FUN_1007e930(param_2,4,1);
          local_e0 = uVar10;
          uVar11 = FUN_10048ba0(local_8c,param_2,param_3,local_8c,piVar5,1,piVar6,param_7);
          local_84 = (undefined4 *)(param_2 + 0x244);
          local_d8 = (int *)((uint)local_d8 & 0xffffff00);
          local_e0 = CONCAT44(local_e0._4_4_,*local_84);
          uVar11 = FUN_10047c30(uVar11,param_2,param_7,uVar9,local_88,local_8c,uVar9,local_8c);
          local_e0 = uVar10;
          piVar7 = (int *)FUN_10048ba0(uVar11,param_2,param_3,local_8c,piVar5,2,piVar6,param_7);
          piVar8 = piVar5;
          if (piVar5 == (int *)0x0) {
            piVar7 = (int *)FUN_1007e930(param_2,4,1);
            piVar8 = piVar7;
          }
          local_e0 = local_68;
          FUN_10048ba0(piVar7,param_2,param_3,piVar8,piVar5,3,piVar6,param_7);
          piVar5 = (int *)0x0;
          uVar11 = FUN_1007ea50(param_2,piVar6);
          local_d8 = (int *)((uint)local_d8 & 0xffffff00);
          local_e0._0_4_ = *local_84;
          uVar11 = FUN_10047c30(uVar11,param_2,param_7,local_8c,local_88,piVar8,local_8c,piVar8);
          local_d8 = (int *)CONCAT31(local_d8._1_3_,0x55);
          local_e0 = CONCAT44(local_e0._4_4_,*local_84);
          FUN_10047c30(uVar11,param_2,param_7,uVar9,local_88,piVar8,uVar9,local_8c);
          FUN_1007ea50(param_2,piVar8);
LAB_10049930:
          FUN_1007ea50(param_2,local_8c);
        }
      }
      else {
        if ((local_68 & 0xc000000) != 0xc000000) goto LAB_10049da0;
        if (local_60 == 0) {
          local_90 = (undefined4 *)(uint)*(byte *)(param_2 + 0x24c);
        }
        else {
          local_90 = (undefined4 *)0xf;
        }
        uVar11 = FUN_10048ea0(uVar12,param_2,param_3,uVar9,piVar6,0,param_7,local_68);
        if (!bVar3) {
          uVar11 = FUN_10048ea0(uVar11,param_2,param_3,local_8c,piVar6,1,param_7,uVar10);
          puVar13 = (undefined4 *)(param_2 + 0x244);
          local_d8 = (int *)((uint)local_d8 & 0xffffff00);
          local_e0._0_4_ = *puVar13;
          uVar11 = FUN_10047c30(uVar11,param_2,param_7,uVar9,local_90,local_8c,uVar9,local_8c);
          uVar11 = FUN_10048ea0(uVar11,param_2,param_3,local_88,piVar6,2,param_7,uVar10);
          FUN_10048ea0(uVar11,param_2,param_3,local_74,piVar6,3,param_7,uVar10);
          uVar11 = FUN_1007ea50(param_2,piVar6);
          local_e0._0_4_ = *puVar13;
          local_d8 = (int *)((uint)local_d8 & 0xffffff00);
          uVar11 = FUN_10047c30(uVar11,param_2,param_7,local_8c,local_90,local_74,local_88,local_74)
          ;
          local_d8 = (int *)CONCAT31(local_d8._1_3_,0x55);
          local_e0 = CONCAT44(local_e0._4_4_,*puVar13);
          FUN_10047c30(uVar11,param_2,param_7,uVar9,local_90,local_8c,uVar9,local_8c);
          FUN_1007ea50(param_2,local_74);
          FUN_1007ea50(param_2,local_88);
          goto LAB_10049930;
        }
      }
      if (local_60 != 0) {
        *(undefined1 *)(param_2 + 0x24c) = 0xf;
      }
      goto LAB_10049da0;
    }
    if (local_70 == 0) {
      uVar9 = (ulonglong)*(uint *)(param_2 + 0x238);
    }
    else {
      uVar9 = FUN_1007e930(param_2,4,1);
      uVar9 = uVar9 & 0xffffffff;
    }
    piStack_d4 = (int *)FUN_1007e930(param_2,4,1);
    local_c0 = (int *)0xe4;
    local_bc = (undefined4 *)0x8;
    local_7c = (int *)(param_2 + 0x90);
    local_c4 = (int *)*local_7c;
    local_b8 = 0;
    local_e0 = CONCAT44(param_7,param_2);
    local_d0 = CONCAT44(piVar5,local_78);
    local_d8 = (int *)0x55;
    local_c8 = (int *)local_6c;
    local_8c = piStack_d4;
    FUN_1007fc50(&local_e0,0x2c);
    local_b8 = 0;
    local_c0 = (int *)0xe4;
    local_bc = (undefined4 *)0xff;
    local_c4 = (int *)*local_7c;
    local_d8 = local_80;
    local_d0._0_4_ = local_78;
    local_c8 = (int *)local_6c;
    piStack_d4 = piVar5;
    local_d0._4_4_ = piVar5;
    local_e0._0_4_ = param_2;
    local_e0._4_4_ = param_7;
    uVar11 = FUN_1007fc50(&local_e0,0x2c);
    local_d0._0_4_ = local_8c;
    if (!bVar3) {
      local_d0._0_4_ = (int *)0x0;
    }
    local_e0 = CONCAT44(local_e0._4_4_,0x41071b);
    local_d8 = piVar6;
    local_c8 = (int *)param_7;
    FUN_10048a68(uVar11,param_2,param_3,uVar9,piVar5,local_8c,0,0x41071a);
    piVar7 = local_8c;
    if (!bVar3) {
      piVar8 = (int *)FUN_1007e930(param_2,4,1);
      local_d0._0_4_ = (int *)0x0;
      local_e0._0_4_ = 0x41071b;
      local_d8 = piVar6;
      local_c8 = (int *)param_7;
      local_7c = piVar8;
      uVar11 = FUN_10048a68(piVar8,param_2,param_3,piVar8,piVar5,local_8c,1,0x41071a);
      local_d8 = (int *)((uint)local_d8 & 0xffffff00);
      local_e0._0_4_ = *local_90;
      uVar11 = FUN_10047c30(uVar11,param_2,param_7,uVar9,0xf,piVar8,uVar9,piVar8);
      local_d0 = ZEXT48(local_d0._4_4_) << 0x20;
      local_e0 = CONCAT44(local_e0._4_4_,0x41071b);
      local_d8 = piVar6;
      local_c8 = (int *)param_7;
      piVar7 = (int *)FUN_10048a68(uVar11,param_2,param_3,piVar8,piVar5,local_8c,2,0x41071a);
      piVar8 = piVar5;
      if (piVar5 == (int *)0x0) {
        piVar7 = (int *)FUN_1007e930(param_2,4,1);
        piVar8 = piVar7;
      }
      local_e0._0_4_ = 0x41071b;
      local_d0._0_4_ = local_8c;
      local_d8 = piVar6;
      local_c8 = (int *)param_7;
      FUN_10048a68(piVar7,param_2,param_3,piVar8,piVar5,local_8c,3,0x41071a);
      piVar5 = (int *)0x0;
      uVar11 = FUN_1007ea50(param_2,piVar6);
      piVar6 = local_7c;
      local_d8 = (int *)((uint)local_d8 & 0xffffff00);
      local_e0._0_4_ = *(undefined4 *)(param_2 + 0x244);
      uVar11 = FUN_10047c30(uVar11,param_2,param_7,local_7c,0xf,piVar8,local_7c,piVar8);
      local_d8 = (int *)CONCAT31(local_d8._1_3_,0x55);
      local_e0 = CONCAT44(local_e0._4_4_,*(undefined4 *)(param_2 + 0x244));
      FUN_10047c30(uVar11,param_2,param_7,uVar9,0xf,piVar8,uVar9,piVar6);
      FUN_1007ea50(param_2,piVar8);
      FUN_1007ea50(param_2,piVar6);
      piVar7 = local_8c;
    }
  }
  FUN_1007ea50(param_2,piVar7);
LAB_10049da0:
  FUN_1007ea50(param_2,piVar5);
  FUN_1007ea50(param_2,*(undefined4 *)(param_2 + 0x244));
  FUN_1007ea50(param_2,*(undefined4 *)(param_2 + 0x248));
  *extraout_w11 = 0;
  return uVar9;
}

