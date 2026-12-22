/*
 * FUN_180069e38 at 180069e38
 * undefined FUN_180069e38(void)
 * Address ranges: 180069e38-18006a5f3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180069e38(undefined8 param_1,uint *param_2,undefined8 param_3,uint param_4,
                  ulonglong param_5,ulonglong *param_6)

{
  byte bVar1;
  byte bVar2;
  bool bVar3;
  undefined1 uVar4;
  byte bVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  uint *puVar9;
  uint uVar10;
  int iVar11;
  uint extraout_w10;
  uint *puVar12;
  uint uVar13;
  byte bVar14;
  uint uVar15;
  ulonglong uVar16;
  uint uVar17;
  uint extraout_s16;
  uint *puVar18;
  undefined8 local_d0;
  ulonglong uStack_c8;
  ulonglong local_c0;
  ulonglong uStack_b8;
  uint local_b0;
  byte local_ac;
  int local_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  uint local_90;
  byte local_8c;
  int local_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  uint local_70;
  uint uStack_6c;
  ulonglong uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  
  bVar5 = (byte)param_2[0x108];
  uVar13 = (uint)((param_5 & 0xffffffffffff) >> ((ulonglong)((uint)bVar5 * 3) & 0x3f)) & 7;
  uVar6 = (uint)bVar5;
  if (((&DAT_180225450)[uVar13] !=
       *(char *)(*(longlong *)(param_2 + 0x40) + (ulonglong)bVar5 + 0x14f)) &&
     (*(char *)((longlong)param_2 + 0xfa) == '\0')) {
    uVar13 = 0;
  }
  if (param_6 == (ulonglong *)0x0) {
    local_70 = 0;
    local_c0 = 0xffffffffffffffff;
    uStack_b8 = 0xffffffffffffffff;
    uStack_6c = uStack_6c & 0xffffff00;
    local_d0 = (ulonglong)uStack_6c << 0x20;
  }
  else {
    uStack_68 = param_6[1];
    local_d0 = *param_6;
    uStack_b8 = param_6[3];
    local_c0 = param_6[2];
  }
  uVar17 = 0;
  puVar12 = (uint *)&local_d0;
  if ((3 < uVar13 - 1 && uVar13 != 7) || (bVar3 = true, 0x50 < *param_2)) {
    bVar3 = false;
  }
  bVar1 = (byte)param_2[0xfd];
  bVar2 = (&DAT_180225448)[uVar13];
  bVar14 = (byte)param_2[0x109];
  *(undefined1 *)(param_2 + 0x109) = 0;
  *(byte *)(param_2 + 0xfd) =
       (((bVar1 >> ((ulonglong)(bVar2 >> 6) << 1) & 3) << 2 |
        bVar1 >> (ulonglong)((bVar2 >> 4 & 3) << 1) & 3) << 2 |
       bVar1 >> (ulonglong)((bVar2 >> 2 & 3) << 1) & 3) << 2 |
       bVar1 >> (ulonglong)((bVar2 & 3) << 1) & 3;
  uVar15 = (uint)bVar5;
  uVar10 = (uint)bVar14;
  uStack_c8 = uStack_68;
  if ((0x92U >> (ulonglong)uVar13 & 1) == 0) {
    if (uVar13 - 5 < 2) {
      iVar11 = 0x10;
      if (uVar13 != 6) {
        iVar11 = 0;
      }
      local_b0 = func_0x00018020beb8(param_2,iVar11 + uVar6,uVar13 == 6,iVar11 + uVar6);
      local_90 = param_2[0xfc] | 0x10000000;
      uStack_98 = 0xffffffff;
      uStack_94 = 0xffffffff;
      local_a0 = -1;
      uStack_9c = 0xffffffff;
      uVar10 = 6;
      if (uVar13 != 6) {
        uVar10 = 4;
      }
      uStack_78 = 0xffffffff;
      uStack_74 = 0xffffffff;
      local_80 = -1;
      uStack_7c = 0xffffffff;
      local_8c = (byte)(extraout_w10 >> (ulonglong)uVar10) & 3;
      uVar13 = (uint)(param_5 >> 0x20);
      uVar10 = uVar13 >> 0x12 & 1;
      uVar13 = (uVar13 >> 0x11 & 1) << 1 | uVar10;
      if ((uVar13 < 2) && (((byte)param_2[0xd1] >> 3 & 1) != 0)) {
        *(byte *)(param_2 + 0xd1) = (byte)param_2[0xd1] & 7;
        bVar3 = true;
      }
      else {
        bVar3 = false;
      }
      local_ac = bVar14;
      if (uVar10 == 0) {
        if ((uVar13 == 2) || ((param_2[0xd1] & 7) != 0)) {
          FUN_1800f14a0(param_2,param_3,param_2[0xcc] | 0x46,param_2 + 0xd0,param_2 + 0xfc,&local_b0
                        ,param_2 + 300,&local_90,0);
          goto LAB_18006a3c8;
        }
      }
      else if (((uVar13 - 1 & 0xfffffffd) == 0) && ((uVar13 == 3 || ((param_2[0xd1] & 7) != 0)))) {
        if (param_2[0xfc] == extraout_s16) {
          iVar11 = 0;
          local_d0 = local_d0 & 0xffffffff00000000;
          uVar17 = extraout_s16;
        }
        else {
          iVar11 = (int)local_d0;
        }
        if (iVar11 == 0) {
          uVar7 = FUN_1800eff78(param_2,4,1);
          local_c0 = 0xffffffffffffffff;
          uStack_b8 = 0xffffffffffffffff;
          local_d0 = CONCAT44(local_d0._4_4_,uVar7);
        }
        local_d0._0_5_ = CONCAT14(0xe4,(uint)local_d0);
        uVar13 = 0;
        puVar12 = param_2 + 300;
        do {
          uVar8 = 0;
          puVar18 = puVar12;
          puVar9 = &local_90;
          FUN_1800f14a0(param_2,param_3,0x80000046,(&DAT_1802252b0)[uVar13],
                        (ulonglong)(byte)(1 << (ulonglong)(uVar13 & 0x1f)) | 0x100,&local_d0,
                        param_2 + 0xfc,&local_b0,puVar12,&local_90,0);
          uVar13 = uVar13 + 1;
        } while (uVar13 < 4);
        local_70 = param_2[0x2a];
        uStack_58 = 0xffffffffffffffff;
        local_60 = 0xffffffff3e4ccccd;
        uStack_6c = CONCAT31(uStack_6c._1_3_,0xe4);
        FUN_1800f14a0(param_2,param_3,0x11,0x101,&local_d0,&local_d0,&local_70,0,puVar18,puVar9,
                      uVar8);
        FUN_1800f14a0(param_2,param_3,0x46,0x102,&local_d0,param_2 + 0xfc,&local_b0,puVar12,
                      &local_90,0);
        FUN_1800f14a0(param_2,param_3,0x32,param_2 + 0xd0,0x155,&local_d0,&local_70,0x100,&local_d0,
                      0);
LAB_18006a3c8:
        *(byte *)((longlong)param_2 + (longlong)((int)uVar6 >> 3) + 0xb4) =
             *(byte *)((longlong)param_2 + (longlong)((int)uVar6 >> 3) + 0xb4) |
             (byte)(1 << (ulonglong)(uVar6 & 7));
      }
      if (bVar3) {
        local_70 = param_2[0x2a];
        uStack_6c = CONCAT31(uStack_6c._1_3_,0xe4);
        local_60 = 0xffffffff3f800000;
        uStack_58 = 0xffffffffffffffff;
        FUN_1800f14a0(param_2,param_3,0x36,0x108,param_2 + 0xd0,&local_70,0);
      }
      goto LAB_18006a5c0;
    }
    uVar6 = (uint)local_d0;
    if (uVar13 != 2) {
      if (uVar13 != 3) {
        if (uVar13 == 0) {
          local_90 = param_2[0x2b];
          local_8c = 0xe4;
          local_80 = 0;
          uStack_7c = 0;
          uStack_78 = 0;
          uStack_74 = 0x3f800000;
          FUN_1800f14a0(param_2,param_3,0x36,param_2 + 0xd0,&local_90,0);
        }
        goto LAB_18006a5c0;
      }
      if (*(char *)(*(longlong *)(param_2 + 0x40) + (ulonglong)bVar5 + 0x14f) != '\x02')
      goto LAB_18006a428;
      if (uVar6 == 0) {
        uVar6 = FUN_1800eff78(param_2,4,1);
        local_c0 = 0xffffffffffffffff;
        uStack_b8 = 0xffffffffffffffff;
        local_d0 = CONCAT44(local_d0._4_4_,uVar6);
      }
      local_d0._0_5_ = CONCAT14(0xb,(uint)local_d0);
      if (param_2[0xfc] != uVar6) {
        uVar4 = FUN_1800f1a98((char)param_2[0xfd],0xb);
        FUN_1800f14a0(param_2,param_3,0x36,&local_d0,uVar4,0);
      }
      local_70 = param_2[0x2a];
      uStack_6c = CONCAT31(uStack_6c._1_3_,0xe4);
      uStack_58 = 0xffffffffffffffff;
      local_60 = 0xffffffffffffffff;
      FUN_1800f14a0(param_2,param_3,0x36,0x104,&local_d0,&local_70,0);
      *(ulonglong *)(param_2 + 0xfe) = uStack_c8;
      *(ulonglong *)(param_2 + 0xfc) = local_d0;
      *(ulonglong *)(param_2 + 0x102) = uStack_b8;
      *(ulonglong *)(param_2 + 0x100) = local_c0;
      goto LAB_18006a45c;
    }
    if ((bVar3) && ((param_2[0xd0] & 0x3f00) != 0)) {
      uVar4 = (undefined1)param_2[0xd1];
      if (uVar6 == 0) {
        uVar7 = FUN_1800eff78(param_2,4,1);
        local_c0 = 0xffffffffffffffff;
        uStack_b8 = 0xffffffffffffffff;
        local_d0 = CONCAT44(local_d0._4_4_,uVar7);
      }
      local_d0._0_5_ = CONCAT14(uVar4,(uint)local_d0);
      puVar12 = (uint *)&local_d0;
    }
    else {
      puVar12 = param_2 + 0xd0;
    }
    local_70 = func_0x00018020beb8(param_2,uVar15 + 0x10,1,uVar15 + 0x10);
    puVar18 = param_2 + 0x120;
    uStack_6c = CONCAT31(uStack_6c._1_3_,bVar14);
    uStack_58 = 0xffffffffffffffff;
    local_60 = 0xffffffffffffffff;
    uVar8 = 0;
    FUN_1800f14a0(param_2,param_3,param_2[0xcc] | param_4,puVar12,param_2 + 0xfc,&local_70,
                  param_2 + 0x108,param_2 + 0x114,puVar18,0);
    if (bVar3) {
      local_b0 = param_2[0x1a];
      local_a0 = (uint)bVar5 * 0x20 + 0x2c0;
      local_ac = 0xe4;
      uStack_9c = 0xffffffff;
      uStack_98 = 0xffffffff;
      local_80 = (uint)bVar5 * 0x20 + 0x2d0;
      uStack_94 = 0xffffffff;
      local_8c = 0xe4;
      uStack_7c = 0xffffffff;
      uStack_78 = 0xffffffff;
      uStack_74 = 0xffffffff;
      local_90 = local_b0;
      bVar5 = FUN_1800f1a98(0xe4,(char)puVar12[1]);
      uVar16 = (ulonglong)bVar5 | 0x100;
      FUN_1800f14a0(param_2,param_3,1,puVar12,uVar16,puVar12,&local_b0,0,puVar18,uVar8);
      puVar9 = &local_90;
      goto LAB_18006a580;
    }
  }
  else {
LAB_18006a428:
    if (uVar13 == 4) {
      uVar6 = uVar10 & 3;
      bVar14 = (byte)uVar6 | (byte)((uVar6 | (uVar6 | uVar10 << 2) << 2) << 2);
    }
    else if (uVar13 == 7) {
      bVar14 = bVar14 & 0xf0 | (byte)((uVar10 & 3) << 2) | bVar14 >> 2 & 3;
    }
LAB_18006a45c:
    if ((bVar3) && ((param_2[0xd0] & 0x3f00) != 0)) {
      uVar4 = (undefined1)param_2[0xd1];
      if ((int)local_d0 == 0) {
        uVar7 = FUN_1800eff78(param_2,4,1);
        local_c0 = 0xffffffffffffffff;
        uStack_b8 = 0xffffffffffffffff;
        local_d0 = CONCAT44(local_d0._4_4_,uVar7);
      }
      local_d0._0_5_ = CONCAT14(uVar4,(uint)local_d0);
    }
    else {
      puVar12 = param_2 + 0xd0;
    }
    iVar11 = 0x20;
    if (uVar13 != 3) {
      iVar11 = 0;
    }
    uVar7 = 2;
    if (uVar13 != 3) {
      uVar7 = 0;
    }
    local_70 = func_0x00018020beb8(param_2,iVar11 + uVar15,uVar7,iVar11 + uVar15);
    puVar18 = param_2 + 0x120;
    uStack_6c = CONCAT31(uStack_6c._1_3_,bVar14);
    uStack_58 = 0xffffffffffffffff;
    local_60 = 0xffffffffffffffff;
    uVar8 = 0;
    FUN_1800f14a0(param_2,param_3,param_2[0xcc] | param_4,puVar12,param_2 + 0xfc,&local_70,
                  param_2 + 0x108,param_2 + 0x114,puVar18,0);
    if (bVar3) {
      local_b0 = param_2[0x1a];
      local_80 = (uint)bVar5 * 0x20 + 0x2c0;
      local_8c = 0xe4;
      uStack_7c = 0xffffffff;
      uStack_78 = 0xffffffff;
      local_a0 = (uint)bVar5 * 0x20 + 0x2d0;
      uStack_74 = 0xffffffff;
      local_ac = 0xe4;
      uStack_9c = 0xffffffff;
      uStack_98 = 0xffffffff;
      uStack_94 = 0xffffffff;
      local_90 = local_b0;
      bVar5 = FUN_1800f1a98(0xe4,(char)puVar12[1]);
      uVar16 = (ulonglong)bVar5 | 0x100;
      FUN_1800f14a0(param_2,param_3,1,puVar12,uVar16,puVar12,&local_90,0,puVar18,uVar8);
      puVar9 = &local_b0;
LAB_18006a580:
      FUN_1800f14a0(param_2,param_3,0x3c,param_2 + 0xd0,uVar16,puVar12,puVar9,0,puVar18,uVar8);
    }
  }
  *(byte *)((longlong)param_2 + (longlong)((int)uVar15 >> 3) + 0xb4) =
       *(byte *)((longlong)param_2 + (longlong)((int)uVar15 >> 3) + 0xb4) |
       (byte)(1 << (ulonglong)(uVar15 & 7));
LAB_18006a5c0:
  uVar8 = func_0x00018020c028(param_2,local_d0 & 0xffffffff);
  func_0x00018020c028(uVar8,uVar17);
  return;
}

