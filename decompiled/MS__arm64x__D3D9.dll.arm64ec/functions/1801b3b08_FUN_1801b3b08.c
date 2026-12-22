/*
 * FUN_1801b3b08 at 1801b3b08
 * undefined FUN_1801b3b08(void)
 * Address ranges: 1801b3b08-1801b432b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_1801b3b08(undefined8 param_1,uint *param_2,undefined8 param_3,undefined4 param_4,
                  undefined8 param_5,int param_6,uint param_7,uint param_8)

{
  uint uVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  undefined1 uVar5;
  bool bVar6;
  uint uVar7;
  undefined4 uVar8;
  uint uVar9;
  uint *puVar10;
  uint uVar11;
  uint local_f0 [2];
  uint local_e8;
  undefined8 local_e0;
  uint local_d8;
  undefined4 local_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  uint local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 local_90;
  uint local_88;
  undefined8 local_80;
  undefined8 local_78;
  
  if (param_7 == 0 || param_6 != 1) {
    bVar6 = false;
    if (param_7 != 0) goto LAB_1801b3b5c;
LAB_1801b3b6c:
    uVar9 = 0;
  }
  else {
    bVar6 = true;
LAB_1801b3b5c:
    uVar9 = param_7;
    if ((*param_2 >> 0x11 & 1) == 0) goto LAB_1801b3b6c;
  }
  uVar7 = FUN_1801b2d00(param_1,param_2,param_3,param_4,uVar9);
  puVar10 = param_2 + 4;
  uVar9 = uVar7;
  if (uVar7 == param_7) goto LAB_1801b4304;
  uVar9 = (uint)(*(char *)((longlong)param_2 + 5) != '\0') |
          (uint)(*(char *)((longlong)param_2 + 6) != '\0') << 1;
  uVar11 = param_2[0x1a];
  param_2[(ulonglong)(byte)uVar11 + 0x22] = 5;
  bVar2 = *(byte *)((longlong)param_2 + 0x69);
  param_2[(ulonglong)bVar2 + 0x22] = 5;
  uVar5 = (undefined1)param_8;
  if (uVar9 - 1 < 2) {
    if (param_2[4] < 0x50) {
      local_c0 = 0;
      local_e0._0_4_ = 0x40;
      if (uVar9 != 1) {
        local_e0._0_4_ = 0x80;
      }
      local_f0[0] = 0xc;
      if (uVar9 != 1) {
        local_f0[0] = 10;
      }
      local_c8._0_4_ = 8;
      local_d0 = 0xe4;
      local_d8 = param_2[0x18];
      local_e8 = uVar7;
      FUN_18020d408(puVar10,param_1,0x55,uVar7,local_f0,0x38);
      local_d8 = param_2[0x19];
      local_a8 = 0;
      local_f0[0] = 3;
      if (uVar9 != 1) {
        local_f0[0] = 5;
      }
      local_b0 = CONCAT44(local_b0._4_4_,0xff);
      local_b8 = 0xff;
      local_c0 = CONCAT44(local_c0._4_4_,0xff);
      local_c8 = CONCAT44(local_c8._4_4_,0xff);
      local_d0 = 0xe4;
      local_e0 = CONCAT44(local_e0._4_4_,0xe4);
      local_e8 = uVar7;
      FUN_18020d408(param_2 + 4,param_1,1,uVar7,local_f0,0x50);
    }
    else {
      local_e8 = param_2[0x19];
      local_b8 = local_e8;
      if (uVar9 == 1) {
        local_78 = 0;
        local_80 = CONCAT44(local_80._4_4_,0x44);
        local_b0 = CONCAT44(local_b0._4_4_,0xe4);
        local_e0 = CONCAT44(local_e0._4_4_,0xe4);
        local_f0[0] = 0xf;
        local_90 = CONCAT44(local_90._4_4_,8);
        local_98 = CONCAT44(local_98._4_4_,8);
        local_a8 = 0;
        local_a0 = 0;
        local_c0 = CONCAT44(local_c0._4_4_,8);
        local_c8 = CONCAT44(local_c8._4_4_,8);
        local_d0 = 8;
        local_d8 = 8;
        local_88 = uVar7;
        FUN_18020d408(puVar10,param_1,0x8a,uVar7,local_f0,0x80);
      }
      else {
        local_78 = 0;
        local_80 = CONCAT44(local_80._4_4_,0x88);
        local_b0 = CONCAT44(local_b0._4_4_,0xe4);
        local_e0 = CONCAT44(local_e0._4_4_,0xe4);
        local_f0[0] = 0xf;
        local_90 = CONCAT44(local_90._4_4_,8);
        local_98 = 0;
        local_a0 = CONCAT44(local_a0._4_4_,8);
        local_a8 = 0;
        local_c0 = CONCAT44(local_c0._4_4_,8);
        local_c8 = CONCAT44(local_c8._4_4_,8);
        local_d0 = 8;
        local_d8 = 8;
        local_88 = uVar7;
        FUN_18020d408(puVar10,param_1,0x8a,uVar7,local_f0,0x80);
      }
    }
    local_f0[0] = CONCAT31(local_f0[0]._1_3_,uVar5);
    uVar9 = FUN_1801b37d8(param_1,param_2,uVar7,param_4);
    FUN_18020c028(param_2 + 4,uVar7);
  }
  else {
    uVar3 = (param_8 ^ 1) << 3;
    uVar4 = uVar3 | 7;
    if (uVar9 == 0) {
      uVar9 = FUN_18020bf88(puVar10,4,1);
      uVar1 = param_7;
      if (!bVar6) {
        uVar1 = uVar9;
      }
      if (param_2[4] < 0x50) {
        local_c0 = 0;
        local_c8._0_4_ = 8;
        local_d0 = 0xe4;
        local_d8 = param_2[0x18];
        local_e0 = 0;
        local_f0[0] = 2;
        local_e8 = uVar7;
        FUN_18020d408(param_2 + 4,param_1,0x55,uVar7,local_f0,0x38);
        local_c8 = CONCAT44(local_c8._4_4_,0xff);
        local_d0 = 0xe4;
        local_d8 = param_2[0x18];
        local_c0 = 0;
        local_e0 = 0;
        local_f0[0] = 1;
        local_e8 = uVar7;
        FUN_18020d408(param_2 + 4,param_1,1,uVar7,local_f0,0x38);
      }
      else {
        local_e8 = param_2[0x19];
        local_b0 = CONCAT44(local_b0._4_4_,0xe4);
        local_e0 = CONCAT44(local_e0._4_4_,0xe4);
        local_f0[0] = 3;
        local_80 = 0;
        local_78 = 0;
        local_98 = 0;
        local_90 = 0;
        local_a0 = CONCAT44(local_a0._4_4_,8);
        local_a8 = 0;
        local_c8 = 0;
        local_c0 = 0;
        local_d0 = 8;
        local_d8 = 8;
        local_b8 = local_e8;
        local_88 = uVar7;
        FUN_18020d408(param_2 + 4,param_1,0x8a,uVar7,local_f0,0x80);
      }
      local_b0 = 0;
      local_b8 = 0xe4;
      local_d0 = 0xe4;
      local_d8 = param_2[0x18];
      local_c0 = CONCAT44(local_c0._4_4_,(uint)(byte)uVar11) | 0x410700;
      local_c8 = 0;
      local_e0 = 0;
      uVar11 = uVar3 & 0xff | 7;
      local_f0[0] = uVar11;
      local_e8 = uVar7 | 0x10000000;
      FUN_18020d408(param_2 + 4,param_1,0xa7,uVar9,local_f0,0x48);
      local_b8 = 0xe4;
      local_d0 = 0xe4;
      local_d8 = param_2[0x18];
      local_b0 = 0;
      local_c8 = 0;
      local_c0 = CONCAT44(local_c0._4_4_,(uint)bVar2) | 0x410700;
      local_e0._0_4_ = 1;
      local_f0[0] = uVar11;
      local_e8 = uVar7 | 0x10000000;
      FUN_18020d408(param_2 + 4,param_1,0xa7,uVar7,local_f0,0x48);
      local_c8 = 0;
      local_d0 = 0x1e4;
      local_e0 = CONCAT44(local_e0._4_4_,0x1e4);
      local_f0[0] = uVar3 & 0xff | 7;
      local_e8 = uVar9;
      local_d8 = uVar7;
      FUN_18020d408(param_2 + 4,param_1,0,uVar1,local_f0,0x30);
      if (uVar1 == param_7) {
LAB_1801b3ef4:
        FUN_18020c028(param_2 + 4,uVar9);
        uVar9 = param_7;
      }
      else {
        if (param_7 == 0) {
          param_7 = uVar9;
        }
        FUN_1801b2058(param_1,param_2,param_7,uVar4,uVar9,1,param_6);
      }
    }
    else if (uVar9 == 3) {
      uVar8 = FUN_18020bf88(puVar10,4,1);
      if (param_2[4] < 0x50) {
        local_c0 = 0;
        local_d0 = 0xe4;
        local_d8 = param_2[0x18];
        local_c8._0_4_ = 8;
        local_e0._0_4_ = 0x44;
        local_f0[0] = 0xc;
        local_e8 = uVar7;
        FUN_18020d408(param_2 + 4,param_1,0x55,uVar8,local_f0,0x38);
        local_b0 = CONCAT44(local_b0._4_4_,0xff);
        local_b8 = 0xff;
        local_c0 = CONCAT44(local_c0._4_4_,0xff);
        local_c8 = CONCAT44(local_c8._4_4_,0xff);
        local_d0 = 0xe4;
        local_d8 = param_2[0x19];
        local_a8 = 0;
        local_e0 = CONCAT44(local_e0._4_4_,0x44);
        local_f0[0] = 3;
        local_e8 = uVar7;
        FUN_18020d408(param_2 + 4,param_1,1,uVar8,local_f0,0x50);
      }
      else {
        local_e8 = param_2[0x19];
        local_80 = CONCAT44(local_80._4_4_,0x44);
        local_b0 = CONCAT44(local_b0._4_4_,0xe4);
        local_e0 = CONCAT44(local_e0._4_4_,0xe4);
        local_f0[0] = 0xf;
        local_78 = 0;
        local_90 = CONCAT44(local_90._4_4_,8);
        local_98 = CONCAT44(local_98._4_4_,8);
        local_a8 = 0;
        local_a0 = 0;
        local_c0 = CONCAT44(local_c0._4_4_,8);
        local_c8 = CONCAT44(local_c8._4_4_,8);
        local_d0 = 8;
        local_d8 = 8;
        local_b8 = local_e8;
        local_88 = uVar7;
        FUN_18020d408(param_2 + 4,param_1,0x8a,uVar8,local_f0,0x80);
      }
      local_f0[0] = CONCAT31(local_f0[0]._1_3_,uVar5);
      uVar9 = FUN_1801b37d8(param_1,param_2,uVar8,param_4);
      FUN_18020c028(param_2 + 4,uVar8);
      uVar11 = param_2[0x19];
      if (param_2[4] < 0x50) {
        local_a8 = 0;
        local_b0 = CONCAT44(local_b0._4_4_,0xff);
        local_b8 = 0xff;
        local_c0 = CONCAT44(local_c0._4_4_,0xff);
        local_c8._0_4_ = 0xff;
        local_d0 = 0xe4;
        local_e0._0_4_ = 0xee;
        local_f0[0] = 3;
        local_e8 = uVar7;
        local_d8 = uVar11;
        FUN_18020d408(param_2 + 4,param_1,1,uVar7,local_f0,0x50);
        local_d0 = 0xe4;
        local_d8 = param_2[0x18];
        local_c0 = 0;
        local_c8 = CONCAT44(local_c8._4_4_,8);
        local_e0 = CONCAT44(local_e0._4_4_,0xee);
        local_f0[0] = 0xc;
        local_e8 = uVar7;
        FUN_18020d408(param_2 + 4,param_1,0x55,uVar7,local_f0,0x38);
      }
      else {
        local_78 = 0;
        local_80 = CONCAT44(local_80._4_4_,0xee);
        local_b0 = CONCAT44(local_b0._4_4_,0xe4);
        local_e0 = CONCAT44(local_e0._4_4_,0xe4);
        local_f0[0] = 0xf;
        local_90 = CONCAT44(local_90._4_4_,8);
        local_98 = CONCAT44(local_98._4_4_,8);
        local_a8 = 0;
        local_a0 = 0;
        local_c0 = CONCAT44(local_c0._4_4_,8);
        local_c8 = CONCAT44(local_c8._4_4_,8);
        local_d0 = 8;
        local_d8 = 8;
        local_e8 = uVar11;
        local_b8 = uVar11;
        local_88 = uVar7;
        FUN_18020d408(param_2 + 4,param_1,0x8a,uVar7,local_f0,0x80);
      }
      local_f0[0]._0_1_ = uVar5;
      uVar8 = FUN_1801b37d8(param_1,param_2,uVar7,param_4);
      local_f0[0] = CONCAT31(local_f0[0]._1_3_,0x55);
      uVar11 = param_7;
      if (param_7 == 0 || param_6 != 1) {
        uVar11 = uVar9;
      }
      FUN_1801b22b8(param_1,param_2,uVar11,uVar4,uVar8,uVar9,uVar8,param_4);
      if (uVar11 == uVar9) {
        uVar3 = param_7;
        if (param_7 == 0) {
          uVar3 = uVar9;
        }
        FUN_1801b2058(param_1,param_2,uVar3,uVar4,uVar9,1,param_6);
      }
      FUN_18020c028(param_2 + 4,uVar8);
      if (uVar11 == param_7) goto LAB_1801b3ef4;
    }
    else {
      uVar9 = 0;
    }
  }
  puVar10 = (uint *)FUN_18020c028(param_2 + 4,uVar7);
LAB_1801b4304:
  FUN_18020c028(puVar10,param_4);
  return uVar9;
}

