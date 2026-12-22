/*
 * FUN_180179600 at 180179600
 * undefined FUN_180179600(void)
 * Address ranges: 180179600-180179ea7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180179600(undefined8 param_1,uint *param_2,undefined8 param_3,uint param_4,
                  ulonglong param_5,ulonglong *param_6)

{
  int iVar1;
  byte bVar2;
  byte bVar3;
  bool bVar4;
  byte bVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  uint *puVar9;
  undefined1 uVar10;
  int iVar11;
  uint uVar12;
  uint extraout_w10;
  uint uVar13;
  byte bVar14;
  uint uVar15;
  ulonglong uVar16;
  undefined8 local_150;
  uint *local_148;
  uint *local_140;
  uint *local_138;
  uint *local_130;
  uint *puStack_128;
  undefined8 local_120;
  undefined8 local_f0;
  ulonglong uStack_e8;
  ulonglong local_e0;
  ulonglong uStack_d8;
  uint *local_d0;
  uint local_c0;
  uint uStack_bc;
  ulonglong uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  uint local_a0;
  uint local_90;
  byte local_8c;
  int local_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  uint local_70;
  byte local_6c;
  int local_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  uint *local_50;
  
  local_50 = param_2 + 0x108;
  bVar5 = (byte)*local_50;
  uVar13 = (uint)((param_5 & 0xffffffffffff) >> ((ulonglong)((uint)bVar5 * 3) & 0x3f)) & 7;
  if (((&DAT_180225450)[uVar13] !=
       *(char *)(*(longlong *)(param_2 + 0x40) + (ulonglong)bVar5 + 0x14f)) &&
     (*(char *)((longlong)param_2 + 0xfa) == '\0')) {
    uVar13 = 0;
  }
  if (param_6 == (ulonglong *)0x0) {
    local_c0 = 0;
    local_e0 = 0xffffffffffffffff;
    uStack_d8 = 0xffffffffffffffff;
    uStack_bc = uStack_bc & 0xffffff00;
    uVar16 = (ulonglong)uStack_bc << 0x20;
  }
  else {
    uStack_b8 = param_6[1];
    uVar16 = *param_6;
    uStack_d8 = param_6[3];
    local_e0 = param_6[2];
  }
  local_a0 = 0;
  if ((3 < uVar13 - 1 && uVar13 != 7) || (bVar4 = true, 0x50 < *param_2)) {
    bVar4 = false;
  }
  bVar2 = (byte)param_2[0xfd];
  bVar3 = (&DAT_180225448)[uVar13];
  bVar14 = (byte)param_2[0x109];
  *(undefined1 *)(param_2 + 0x109) = 0;
  *(byte *)(param_2 + 0xfd) =
       (((bVar2 >> ((ulonglong)(bVar3 >> 6) << 1) & 3) << 2 |
        bVar2 >> (ulonglong)((bVar3 >> 4 & 3) << 1) & 3) << 2 |
       bVar2 >> (ulonglong)((bVar3 >> 2 & 3) << 1) & 3) << 2 |
       bVar2 >> (ulonglong)((bVar3 & 3) << 1) & 3;
  uVar12 = (uint)bVar5;
  uVar15 = (uint)bVar14;
  local_f0 = uVar16;
  uStack_e8 = uStack_b8;
  if ((0x92U >> (ulonglong)uVar13 & 1) == 0) {
    if (uVar13 - 5 < 2) {
      iVar11 = 0x10;
      if (uVar13 != 6) {
        iVar11 = 0;
      }
      iVar11 = iVar11 + (uint)bVar5;
      local_70 = FUN_18020beb8(param_2,iVar11,uVar13 == 6,iVar11);
      puVar9 = param_2 + 0xfc;
      uStack_58 = 0xffffffff;
      uStack_54 = 0xffffffff;
      local_60 = -1;
      uStack_5c = 0xffffffff;
      uStack_78 = 0xffffffff;
      uStack_74 = 0xffffffff;
      local_80 = -1;
      uStack_7c = 0xffffffff;
      local_90 = *puVar9 | 0x10000000;
      uVar12 = 6;
      if (uVar13 != 6) {
        uVar12 = 4;
      }
      local_8c = (byte)(extraout_w10 >> (ulonglong)uVar12) & 3;
      uVar13 = (uint)(param_5 >> 0x20);
      uVar12 = uVar13 >> 0x12 & 1;
      uVar13 = (uVar13 >> 0x11 & 1) << 1 | uVar12;
      if ((uVar13 < 2) && (((byte)param_2[0xd1] >> 3 & 1) != 0)) {
        *(byte *)(param_2 + 0xd1) = (byte)param_2[0xd1] & 7;
        iVar11 = 1;
      }
      else {
        iVar11 = 0;
      }
      local_6c = bVar14;
      if (uVar12 == 0) {
        if ((uVar13 == 2) || ((param_2[0xd1] & 7) != 0)) {
          local_130 = (uint *)0x0;
          local_140 = param_2 + 300;
          local_138 = &local_90;
          local_148 = &local_70;
          local_150 = puVar9;
          FUN_18020d590(param_2,param_3,param_2[0xcc] | 0x46,param_2 + 0xd0,&local_150,0x28);
          goto LAB_180179c4c;
        }
      }
      else if (((uVar13 - 1 & 0xfffffffd) == 0) && ((uVar13 == 3 || ((param_2[0xd1] & 7) != 0)))) {
        if (*puVar9 == (uint)uVar16) {
          local_f0 = local_f0 & 0xffffffff00000000;
          uVar13 = 0;
          local_a0 = (uint)uVar16;
        }
        else {
          uVar13 = (uint)local_f0;
        }
        if (uVar13 == 0) {
          uVar7 = FUN_18020bf88(param_2,4,1);
          local_e0 = 0xffffffffffffffff;
          uStack_d8 = 0xffffffffffffffff;
          local_f0 = CONCAT44(local_f0._4_4_,uVar7);
        }
        local_f0._0_5_ = CONCAT14(0xe4,(uint)local_f0);
        local_d0 = (uint *)CONCAT44(local_d0._4_4_,iVar11);
        uVar13 = 0;
        do {
          local_120 = 0;
          local_150 = (uint *)((ulonglong)(byte)(1 << (ulonglong)(uVar13 & 0x1f)) | 0x100);
          puStack_128 = &local_90;
          local_138 = &local_70;
          local_148 = (uint *)&local_f0;
          local_140 = puVar9;
          local_130 = param_2 + 300;
          FUN_18020d590(param_2,param_3,0x80000046,(&DAT_1802252b0)[uVar13],&local_150,0x38);
          uVar13 = uVar13 + 1;
        } while (uVar13 < 4);
        local_c0 = param_2[0x2a];
        uStack_a8 = 0xffffffffffffffff;
        local_b0 = 0xffffffff3e4ccccd;
        iVar11 = (int)local_d0;
        uStack_bc = CONCAT31(uStack_bc._1_3_,0xe4);
        local_140 = &local_c0;
        local_138 = (uint *)0x0;
        local_148 = (uint *)&local_f0;
        local_150 = (uint *)&local_f0;
        FUN_18020d590(param_2,param_3,0x11,0x101,&local_150,0x20);
        local_130 = &local_90;
        puStack_128 = (uint *)0x0;
        local_140 = &local_70;
        local_150 = (uint *)&local_f0;
        local_148 = puVar9;
        local_138 = param_2 + 300;
        FUN_18020d590(param_2,param_3,0x46,0x102,&local_150,0x30);
        local_130 = (uint *)&local_f0;
        puStack_128 = (uint *)0x0;
        local_138 = (uint *)&DAT_00000100;
        local_140 = &local_c0;
        local_148 = (uint *)&local_f0;
        local_150 = (uint *)0x155;
        FUN_18020d590(param_2,param_3,0x32,param_2 + 0xd0,&local_150,0x30);
LAB_180179c4c:
        iVar1 = (int)(uint)bVar5 >> 3;
        *(byte *)((longlong)param_2 + (longlong)iVar1 + 0xb4) =
             *(byte *)((longlong)param_2 + (longlong)iVar1 + 0xb4) |
             (byte)(1 << (ulonglong)(bVar5 & 7));
      }
      if (iVar11 != 0) {
        local_c0 = param_2[0x2a];
        uStack_bc = CONCAT31(uStack_bc._1_3_,0xe4);
        local_140 = (uint *)0x0;
        local_b0 = 0xffffffff3f800000;
        uStack_a8 = 0xffffffffffffffff;
        local_150 = param_2 + 0xd0;
        local_148 = &local_c0;
        FUN_18020d590(param_2,param_3,0x36,0x108,&local_150,0x18);
      }
      goto LAB_180179e78;
    }
    uVar6 = (uint)uVar16;
    if (uVar13 != 2) {
      if (uVar13 != 3) {
        if (uVar13 == 0) {
          local_90 = param_2[0x2b];
          local_8c = 0xe4;
          local_80 = 0;
          uStack_7c = 0;
          uStack_78 = 0;
          uStack_74 = 0x3f800000;
          local_150 = &local_90;
          local_148 = (uint *)0x0;
          FUN_18020d590(param_2,param_3,0x36,param_2 + 0xd0,&local_150,0x10);
        }
        goto LAB_180179e78;
      }
      if (*(char *)(*(longlong *)(param_2 + 0x40) + (ulonglong)bVar5 + 0x14f) != '\x02')
      goto LAB_180179cb8;
      if (uVar6 == 0) {
        uVar6 = FUN_18020bf88(param_2,4,1);
        local_e0 = 0xffffffffffffffff;
        uStack_d8 = 0xffffffffffffffff;
        local_f0 = CONCAT44(local_f0._4_4_,uVar6);
      }
      local_f0._0_5_ = CONCAT14(0xb,(uint)local_f0);
      if (param_2[0xfc] != uVar6) {
        uVar7 = FUN_18020ba90((char)param_2[0xfd],0xb);
        local_148 = (uint *)0x0;
        local_150 = (uint *)(CONCAT44(local_150._4_4_,uVar7) & 0xffffffff000000ff);
        FUN_18020d590(param_2,param_3,0x36,&local_f0,&local_150,0x10);
      }
      local_c0 = param_2[0x2a];
      uStack_bc = CONCAT31(uStack_bc._1_3_,0xe4);
      uStack_a8 = 0xffffffffffffffff;
      local_b0 = 0xffffffffffffffff;
      local_148 = &local_c0;
      local_140 = (uint *)0x0;
      local_150 = (uint *)&local_f0;
      FUN_18020d590(param_2,param_3,0x36,0x104,&local_150,0x18);
      *(ulonglong *)(param_2 + 0xfe) = uStack_e8;
      *(ulonglong *)(param_2 + 0xfc) = local_f0;
      *(ulonglong *)(param_2 + 0x102) = uStack_d8;
      *(ulonglong *)(param_2 + 0x100) = local_e0;
      goto LAB_180179cec;
    }
    if ((bVar4) && ((param_2[0xd0] & 0x3f00) != 0)) {
      uVar10 = (undefined1)param_2[0xd1];
      if (uVar6 == 0) {
        uVar7 = FUN_18020bf88(param_2,4,1);
        local_e0 = 0xffffffffffffffff;
        uStack_d8 = 0xffffffffffffffff;
        local_f0 = CONCAT44(local_f0._4_4_,uVar7);
      }
      local_f0._0_5_ = CONCAT14(uVar10,(uint)local_f0);
      puVar9 = (uint *)&local_f0;
    }
    else {
      puVar9 = param_2 + 0xd0;
    }
    local_c0 = FUN_18020beb8(param_2,bVar5 + 0x10,1,uVar12 + 0x10);
    local_138 = param_2 + 0x114;
    local_130 = param_2 + 0x120;
    uStack_bc = CONCAT31(uStack_bc._1_3_,bVar14);
    local_150 = param_2 + 0xfc;
    puStack_128 = (uint *)0x0;
    uStack_a8 = 0xffffffffffffffff;
    local_b0 = 0xffffffffffffffff;
    local_140 = local_50;
    local_148 = &local_c0;
    FUN_18020d590(param_2,param_3,param_2[0xcc] | param_4,puVar9,&local_150,0x30);
    if (bVar4) {
      local_90 = param_2[0x1a];
      local_60 = (uint)bVar5 * 0x20 + 0x2c0;
      local_6c = 0xe4;
      uStack_5c = 0xffffffff;
      uStack_58 = 0xffffffff;
      local_80 = (uint)bVar5 * 0x20 + 0x2d0;
      uStack_54 = 0xffffffff;
      local_8c = 0xe4;
      uStack_7c = 0xffffffff;
      uStack_78 = 0xffffffff;
      uStack_74 = 0xffffffff;
      local_70 = local_90;
      bVar5 = FUN_18020ba90(0xe4,(char)puVar9[1]);
      local_140 = &local_70;
      local_138 = (uint *)0x0;
      local_150 = (uint *)((ulonglong)bVar5 | 0x100);
      local_148 = puVar9;
      FUN_18020d590(param_2,param_3,1,puVar9,&local_150,0x20);
      local_140 = &local_90;
      local_138 = (uint *)0x0;
      local_150 = (uint *)((ulonglong)bVar5 | 0x100);
      local_148 = puVar9;
      FUN_18020d590(param_2,param_3,0x3c,param_2 + 0xd0,&local_150,0x20);
    }
  }
  else {
LAB_180179cb8:
    if (uVar13 == 4) {
      uVar6 = uVar15 & 3;
      bVar14 = (byte)uVar6 | (byte)((uVar6 | (uVar6 | uVar15 << 2) << 2) << 2);
    }
    else if (uVar13 == 7) {
      bVar14 = bVar14 & 0xf0 | (byte)((uVar15 & 3) << 2) | bVar14 >> 2 & 3;
    }
LAB_180179cec:
    if ((bVar4) && ((param_2[0xd0] & 0x3f00) != 0)) {
      uVar10 = (undefined1)param_2[0xd1];
      if ((int)local_f0 == 0) {
        uVar7 = FUN_18020bf88(param_2,4,1);
        local_e0 = 0xffffffffffffffff;
        uStack_d8 = 0xffffffffffffffff;
        local_f0 = CONCAT44(local_f0._4_4_,uVar7);
      }
      local_f0._0_5_ = CONCAT14(uVar10,(uint)local_f0);
      local_d0 = (uint *)&local_f0;
    }
    else {
      local_d0 = param_2 + 0xd0;
    }
    iVar11 = 0x20;
    if (uVar13 != 3) {
      iVar11 = 0;
    }
    uVar7 = 2;
    if (uVar13 != 3) {
      uVar7 = 0;
    }
    local_c0 = FUN_18020beb8(param_2,iVar11 + uVar12,uVar7,iVar11 + uVar12);
    local_138 = param_2 + 0x114;
    local_130 = param_2 + 0x120;
    uStack_bc = CONCAT31(uStack_bc._1_3_,bVar14);
    local_150 = param_2 + 0xfc;
    puStack_128 = (uint *)0x0;
    uStack_a8 = 0xffffffffffffffff;
    local_b0 = 0xffffffffffffffff;
    local_140 = local_50;
    local_148 = &local_c0;
    FUN_18020d590(param_2,param_3,param_2[0xcc] | param_4,local_d0,&local_150,0x30);
    if (bVar4) {
      local_90 = param_2[0x1a];
      local_80 = (uint)bVar5 * 0x20 + 0x2c0;
      local_8c = 0xe4;
      uStack_7c = 0xffffffff;
      uStack_78 = 0xffffffff;
      local_60 = (uint)bVar5 * 0x20 + 0x2d0;
      local_6c = 0xe4;
      uStack_74 = 0xffffffff;
      uStack_5c = 0xffffffff;
      uStack_58 = 0xffffffff;
      uStack_54 = 0xffffffff;
      puVar9 = local_d0;
      local_70 = local_90;
      bVar5 = FUN_18020ba90(0xe4,(char)local_d0[1]);
      local_140 = &local_90;
      local_138 = (uint *)0x0;
      local_150 = (uint *)((ulonglong)bVar5 | 0x100);
      local_148 = puVar9;
      FUN_18020d590(param_2,param_3,1);
      local_140 = &local_70;
      local_138 = (uint *)0x0;
      local_148 = local_d0;
      local_150 = (uint *)((ulonglong)bVar5 | 0x100);
      FUN_18020d590(param_2,param_3,0x3c,param_2 + 0xd0,&local_150,0x20);
    }
  }
  *(byte *)((longlong)param_2 + (longlong)((int)uVar12 >> 3) + 0xb4) =
       *(byte *)((longlong)param_2 + (longlong)((int)uVar12 >> 3) + 0xb4) |
       (byte)(1 << (ulonglong)(uVar12 & 7));
LAB_180179e78:
  uVar8 = FUN_18020c028(param_2,local_f0 & 0xffffffff);
  FUN_18020c028(uVar8,local_a0);
  return;
}

