/*
 * FUN_18006a728 at 18006a728
 * undefined FUN_18006a728(void)
 * Address ranges: 18006a728-18006c627
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint * FUN_18006a728(undefined8 param_1,uint *param_2,longlong param_3,uint *param_4,
                    undefined8 param_5)

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  byte bVar6;
  uint uVar7;
  bool bVar8;
  bool bVar9;
  byte bVar10;
  undefined1 uVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  undefined4 uVar15;
  uint uVar16;
  uint *puVar17;
  undefined8 uVar18;
  uint *puVar19;
  uint *puVar20;
  uint *puVar21;
  uint *puVar22;
  char cVar23;
  char cVar24;
  ulonglong uVar25;
  longlong lVar26;
  ulonglong uVar27;
  uint *in_stack_fffffffffffffea0;
  uint7 uVar28;
  undefined4 uVar29;
  undefined8 in_stack_fffffffffffffeb8;
  undefined8 uVar30;
  undefined4 uVar31;
  uint local_110;
  undefined4 uStack_10c;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  uint local_f0;
  byte local_ec;
  undefined8 local_e0;
  undefined8 uStack_d8;
  uint local_d0;
  uint uStack_cc;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  longlong lStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  uint local_90 [4];
  ulonglong local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  
  uVar15 = (undefined4)((ulonglong)in_stack_fffffffffffffeb8 >> 0x20);
  param_2[0xd0] = 0;
  param_2[0x13c] = 0xffffffff;
  uVar12 = *param_4;
  uVar16 = uVar12 & 0xffff;
  uVar27 = (ulonglong)uVar16;
  uVar28 = (uint7)((ulonglong)in_stack_fffffffffffffea0 >> 8);
  puVar17 = param_4;
  local_b0 = param_2;
  lStack_a8 = param_3;
  if (uVar16 - 0x16 < 3) {
    uVar12 = param_2[0xcc] | 0x10;
    if ((param_4[1] >> 0x10 & 1) != 0) {
      puVar17 = (uint *)FUN_180069238(param_1,param_4 + 1,0x10000,2,0,param_2,param_3,0,
                                      (ulonglong)uVar28 << 8);
      in_stack_fffffffffffffea0 = param_2 + 0x108;
      param_1 = FUN_1800f14a0(param_2,param_3,uVar12,0x101,param_2 + 0xd0,
                              ((byte)((byte)param_2[0xfd] >> 4) & 3) << 6 |
                              (byte)param_2[0xfd] & 0x3f | 0x100,param_2 + 0xfc,
                              ((byte)((byte)param_2[0x109] >> 4) & 3) << 6 |
                              (byte)param_2[0x109] & 0x3f | 0x100,in_stack_fffffffffffffea0,0);
    }
    puVar22 = param_2 + 0x108;
    if ((param_4[1] >> 0x11 & 1) != 0) {
      puVar17 = (uint *)FUN_180069238(param_1,param_4 + 1,0x20000,2,1,param_2,param_3,0,
                                      (ulonglong)in_stack_fffffffffffffea0 & 0xffffffffffffff00);
      in_stack_fffffffffffffea0 = puVar22;
      param_1 = FUN_1800f14a0(param_2,param_3,uVar12,0x102,param_2 + 0xd0,
                              ((byte)((byte)param_2[0xfd] >> 4) & 3) << 6 |
                              (byte)param_2[0xfd] & 0x3f | 0x100,param_2 + 0xfc,
                              ((byte)((byte)param_2[0x109] >> 4) & 3) << 6 |
                              (byte)param_2[0x109] & 0x3f | 0x100,puVar22,0);
    }
    if (((param_4[1] >> 0x12 & 1) != 0) && (uVar16 - 0x16 < 2)) {
      puVar17 = (uint *)FUN_180069238(param_1,param_4 + 1,0x40000,2,2,param_2,param_3,0,
                                      (ulonglong)in_stack_fffffffffffffea0 & 0xffffffffffffff00);
      in_stack_fffffffffffffea0 = puVar22;
      param_1 = FUN_1800f14a0(param_2,param_3,uVar12,0x104,param_2 + 0xd0,
                              ((byte)((byte)param_2[0xfd] >> 4) & 3) << 6 |
                              (byte)param_2[0xfd] & 0x3f | 0x100,param_2 + 0xfc,
                              ((byte)((byte)param_2[0x109] >> 4) & 3) << 6 |
                              (byte)param_2[0x109] & 0x3f | 0x100,puVar22,0);
    }
    if (((param_4[1] >> 0x13 & 1) != 0) && (uVar16 == 0x16)) {
      puVar17 = (uint *)FUN_180069238(param_1,param_4 + 1,0x80000,2,3,param_2,param_3,0,
                                      (ulonglong)in_stack_fffffffffffffea0 & 0xffffffffffffff00);
      FUN_1800f14a0(param_2,param_3,uVar12,0x108,param_2 + 0xd0,
                    ((byte)((byte)param_2[0xfd] >> 4) & 3) << 6 | (byte)param_2[0xfd] & 0x3f | 0x100
                    ,param_2 + 0xfc,
                    ((byte)((byte)param_2[0x109] >> 4) & 3) << 6 | (byte)param_2[0x109] & 0x3f |
                    0x100,puVar22,0);
    }
    goto LAB_18006c578;
  }
  if ((uVar16 < 0x24) && ((0x800000002U >> (uVar27 & 0x3f) & 1) != 0)) {
    param_2[0x13c] = 0;
    puVar17 = (uint *)FUN_180069238(param_1,param_4 + 1,0xf0000,1,0,param_2,param_3,0,
                                    CONCAT71(uVar28,uVar16 == 0x23));
    uVar16 = param_2[0x13c];
    if ((uVar16 == 0xffffffff) || (uVar16 == 0)) {
      FUN_1800f14a0(param_2,param_3,param_2[0xcc] | 0x36,param_2 + 0xd0,param_2 + 0xfc,0);
    }
    else {
      local_110 = param_2[0xc3];
      uVar11 = (undefined1)(uVar16 >> 0x10);
      if (local_110 == 0) {
        local_110 = FUN_1800eff78(param_2,4,1);
        param_2[0xc3] = local_110;
      }
      uStack_10c = CONCAT31(uStack_10c._1_3_,uVar11);
      uStack_f8 = 0xffffffffffffffff;
      local_100 = 0xffffffffffffffff;
      bVar10 = FUN_1800f1a98(0xe4,(char)param_2[0xd1]);
      if ((param_2[0x13c] & 0xf000000) == 0xd000000) {
        FUN_1800f14a0(param_2,param_3,param_2[0xcc] | 0x37,param_2 + 0xd0,&local_110,
                      (ulonglong)bVar10 | 0x100,param_2 + 0xd0,param_2 + 0xfc,0);
      }
      else {
        FUN_1800f14a0(param_2,param_3,param_2[0xcc] | 0x37,param_2 + 0xd0,&local_110,param_2 + 0xfc,
                      (ulonglong)bVar10 | 0x100,param_2 + 0xd0,0);
      }
    }
LAB_18006a8a4:
    param_2[0x13c] = 0xffffffff;
    goto LAB_18006c578;
  }
  if (uVar16 - 2 < 2) {
    puVar17 = (uint *)FUN_180069238(param_1,param_4 + 1,0xf0000,2,0,param_2,param_3,0,
                                    (ulonglong)uVar28 << 8);
    if (uVar16 == 3) {
      param_2[0x108] = param_2[0x108] ^ 0x80000000;
    }
    uVar16 = param_2[0xcc];
LAB_18006c354:
    puVar21 = param_2 + 0xfc;
    puVar22 = param_2 + 0x108;
LAB_18006c35c:
    puVar20 = param_2 + 0xd0;
  }
  else {
    if (uVar16 - 8 < 2) {
      puVar17 = (uint *)FUN_180069238(param_1,param_4 + 1,0xf0000,2,0,param_2,param_3,0,
                                      (ulonglong)uVar28 << 8);
      bVar9 = uVar16 == 8;
      uVar16 = 0x10;
LAB_18006c2d0:
      if (!bVar9) {
        uVar16 = uVar16 + 1;
      }
      uVar16 = uVar16 | param_2[0xcc];
      goto LAB_18006c354;
    }
    if (uVar16 - 10 < 2) {
      puVar17 = (uint *)FUN_180069238(param_1,param_4 + 1,0xf0000,2,0,param_2,param_3,0,
                                      (ulonglong)uVar28 << 8);
      bVar9 = uVar16 == 10;
      uVar16 = 0x33;
      goto LAB_18006c2d0;
    }
    if (uVar16 - 0x14 < 2) {
      uVar12 = param_2[0xcc] | 0x11;
      if ((param_4[1] >> 0x10 & 1) != 0) {
        in_stack_fffffffffffffea0 = (uint *)((ulonglong)uVar28 << 8);
        puVar17 = (uint *)FUN_180069238(param_1,param_4 + 1,0x10000,2,0,param_2,param_3,0,
                                        in_stack_fffffffffffffea0);
        param_1 = FUN_1800f14a0(param_2,param_3,uVar12,0x101,param_2 + 0xd0,param_2 + 0xfc,
                                param_2 + 0x108,0);
      }
      if ((param_4[1] >> 0x11 & 1) != 0) {
        in_stack_fffffffffffffea0 =
             (uint *)((ulonglong)in_stack_fffffffffffffea0 & 0xffffffffffffff00);
        puVar17 = (uint *)FUN_180069238(param_1,param_4 + 1,0x20000,2,1,param_2,param_3,0,
                                        in_stack_fffffffffffffea0);
        param_1 = FUN_1800f14a0(param_2,param_3,uVar12,0x102,param_2 + 0xd0,param_2 + 0xfc,
                                param_2 + 0x108,0);
      }
      if ((param_4[1] >> 0x12 & 1) != 0) {
        in_stack_fffffffffffffea0 =
             (uint *)((ulonglong)in_stack_fffffffffffffea0 & 0xffffffffffffff00);
        puVar17 = (uint *)FUN_180069238(param_1,param_4 + 1,0x40000,2,2,param_2,param_3,0,
                                        in_stack_fffffffffffffea0);
        param_1 = FUN_1800f14a0(param_2,param_3,uVar12,0x104,param_2 + 0xd0,param_2 + 0xfc,
                                param_2 + 0x108,0);
      }
      if (((param_4[1] >> 0x13 & 1) == 0) || (uVar16 != 0x14)) goto LAB_18006c578;
      uVar27 = (ulonglong)in_stack_fffffffffffffea0 & 0xffffffffffffff00;
      puVar17 = (uint *)FUN_180069238(param_1,param_4 + 1,0x80000,2,3,param_2,param_3,0,uVar27);
      puVar20 = param_2 + 0x108;
      puVar22 = param_2 + 0xfc;
      puVar21 = param_2 + 0xd0;
      puVar19 = (uint *)0x108;
LAB_18006b4a4:
      FUN_1800f14a0(param_2,param_3,uVar12,puVar19,puVar21,puVar22,puVar20,0,uVar27);
      goto LAB_18006c578;
    }
    if (uVar16 < 0x27) {
      if ((0x4008000000U >> (uVar27 & 0x3f) & 1) == 0) goto LAB_18006aac0;
      if (3 < param_2[0x13e]) goto LAB_18006c578;
      *(undefined1 *)((longlong)param_2 + (ulonglong)param_2[0x13e] + 0x50c) = 0;
      if (param_2[(ulonglong)param_2[0x13e] + 0xb9] == 0) {
        uVar12 = FUN_1800eff78(param_2,4,1);
        param_2[(ulonglong)param_2[0x13e] + 0xb9] = uVar12;
      }
      uVar12 = param_2[0x13e];
      uVar14 = param_2[(ulonglong)uVar12 + 0xb9];
      param_2[0x13e] = uVar12 + 1;
      if (uVar16 == 0x1b) {
        uVar16 = param_4[2];
        param_4 = param_4 + 1;
        param_2[(ulonglong)uVar12 + 0x13f] = param_2[0x13d];
        param_2[0x13d] = param_2[0x13e];
        param_2[(ulonglong)(param_2[0x13e] - 1) + 0xbd] = 0xffffffff;
      }
      else {
        uVar16 = param_4[1];
      }
      uVar16 = uVar16 & 0x7ff;
      uVar29 = (undefined4)((ulonglong)in_stack_fffffffffffffea0 >> 0x20);
      if (((char)param_2[0x3e] == '\0') ||
         (lVar26 = *(longlong *)(param_2 + 0x40) + 0x1a0,
         *(char *)(*(longlong *)(param_2 + 0x40) + (ulonglong)uVar16 + 400) == '\0')) {
        uVar30 = CONCAT44(uVar15,0xff);
        uVar18 = CONCAT44(uVar29,param_2[0x2b]);
        FUN_1800f1318(param_2,param_3,0x25,uVar14,7,param_2[0x22],0xe4,(ulonglong)uVar16 << 4,uVar18
                      ,0xe4,0xff,uVar30,0x7f,0,0);
        uVar15 = (undefined4)((ulonglong)uVar18 >> 0x20);
        uVar31 = (undefined4)((ulonglong)uVar30 >> 0x20);
      }
      else {
        uVar16 = uVar16 * 4;
        uVar31 = 0;
        iVar2 = *(int *)(lVar26 + (ulonglong)(uVar16 + 3) * 4);
        iVar3 = *(int *)(lVar26 + (ulonglong)(uVar16 + 2) * 4);
        iVar4 = *(int *)(lVar26 + (ulonglong)(uVar16 + 1) * 4);
        iVar5 = *(int *)(lVar26 + (ulonglong)uVar16 * 4);
        iVar13 = 0;
        if (iVar2 < 0) {
          iVar13 = iVar2;
        }
        iVar2 = 0x7f;
        if (iVar3 < 0x7f) {
          iVar2 = iVar3;
        }
        iVar3 = 0xff;
        if (iVar4 < 0xff) {
          iVar3 = iVar4;
        }
        iVar4 = 0xff;
        if (iVar5 < 0xff) {
          iVar4 = iVar5;
        }
        uVar18 = CONCAT44(uVar29,iVar3);
        FUN_1800f1318(param_2,param_3,0x36,uVar14,7,param_2[0x2b],0xe4,iVar4,uVar18,iVar2,iVar13,0);
        uVar15 = (undefined4)((ulonglong)uVar18 >> 0x20);
      }
      FUN_1800f1318(param_2,param_3,0x24,uVar14,7,uVar14,0xa4,param_2[0x2b],CONCAT44(uVar15,0xe4),0,
                    0,CONCAT44(uVar31,0xffffff80),0,0);
      FUN_1800f1318(param_2,param_3,0x30,0);
      uVar14 = uVar14 | 0x10000000;
      uVar18 = 3;
LAB_18006ae2c:
      FUN_1800f1318(param_2,param_3,uVar18,0xffffffff,uVar14,0,0);
LAB_18006aeac:
      puVar17 = param_4 + 2;
      goto LAB_18006c578;
    }
    if (uVar16 < 0x28) {
LAB_18006aac0:
      if ((0x8020000000U >> (uVar27 & 0x3f) & 1) == 0) goto LAB_18006abc4;
      if (param_2[0x13e] < 5) {
        uVar12 = param_2[0x13e] - 1;
        param_2[0x13e] = uVar12;
        uVar12 = param_2[(ulonglong)uVar12 + 0xb9];
        uVar18 = 0;
        FUN_1800f1318(param_2,param_3,0x1e,uVar12,1,uVar12,0,param_2[0x2a],0xe4,0xffffffff,0);
        if (uVar16 == 0x1d) {
          FUN_1800f1318(param_2,param_3,0x1e,uVar12,2,uVar12,0x55,uVar12,0xaa,0,uVar18);
          param_2[0x13d] = param_2[(ulonglong)param_2[0x13e] + 0x13f];
        }
        FUN_1800f1318(param_2,param_3,0x16,0);
        if (*(char *)((longlong)param_2 + (ulonglong)param_2[0x13e] + 0x50c) == '\0') {
          func_0x00018020c028(param_2,uVar12);
          param_2[(ulonglong)param_2[0x13e] + 0xb9] = 0;
        }
        uVar16 = param_2[0x13e];
        if (uVar16 != 0) {
          *(byte *)((longlong)param_2 + (ulonglong)(uVar16 - 1) + 0x50c) =
               *(byte *)((longlong)param_2 + (ulonglong)(uVar16 - 1) + 0x50c) |
               *(byte *)((longlong)param_2 + (ulonglong)uVar16 + 0x50c);
        }
      }
LAB_18006ba58:
      puVar17 = param_4 + 1;
      goto LAB_18006c578;
    }
LAB_18006abc4:
    if (uVar16 - 0x5b < 2) {
      puVar17 = (uint *)FUN_180069238(param_1,param_4 + 1,0xf0000,1,0,param_2,param_3,0,
                                      (ulonglong)uVar28 << 8);
      uVar12 = 0xb;
      if (uVar16 != 0x5b) {
        uVar12 = 0xc;
      }
      uVar16 = param_2[0xcc];
LAB_18006b1bc:
      uVar12 = uVar12 | uVar16;
      puVar22 = param_2 + 0xfc;
      puVar21 = param_2 + 0xd0;
      goto LAB_18006b1d0;
    }
    if (uVar16 == 0x1e) {
      uVar18 = 0x2c;
LAB_18006ae1c:
      uVar14 = param_4[1] & 0x7ff | 0x20410a00;
      goto LAB_18006ae2c;
    }
    if (uVar16 == 0x20) {
      puVar17 = (uint *)FUN_180069238(param_1,param_4 + 1,0xf0000,2,0,param_2,param_3,0,
                                      CONCAT71(uVar28,1));
      local_f0 = param_2[0x2a];
      local_ec = 0xe4;
      local_e0 = 0xffffffff00000000;
      uStack_d8 = 0xffffffffffffffff;
      uVar15 = FUN_1800eff78(param_2,4,0);
      local_b0._0_5_ = CONCAT14(1,uVar15);
      uStack_98 = 0xffffffffffffffff;
      local_a0 = 0xffffffffffffffff;
      FUN_1800f14a0(param_2,param_3,0x2f,&local_b0,param_2 + 0xfc,0);
      FUN_1800f14a0(param_2,param_3,0x38,&local_b0,0x100,&local_b0,param_2 + 0x108,0);
      FUN_1800f14a0(param_2,param_3,0x39,0x102,&local_b0,0x100,&local_b0,0x100,&local_b0,0);
      FUN_1800f14a0(param_2,param_3,0x37,&local_b0,0x155,&local_b0,&local_f0,0x100,&local_b0,0);
      puVar22 = (uint *)&local_b0;
      puVar21 = (uint *)&DAT_00000100;
      uVar16 = param_2[0xcc] | 0x19;
      goto LAB_18006c35c;
    }
    if (uVar16 == 0x21) {
      puVar17 = (uint *)FUN_180069238(param_1,param_4 + 1,0xf0000,2,0,param_2,param_3,0,
                                      (ulonglong)uVar28 << 8);
      local_110 = FUN_1800eff78(param_2,4,0);
      bVar10 = (byte)param_2[0x109];
      uStack_10c = CONCAT31(uStack_10c._1_3_,7);
      uStack_f8 = 0xffffffffffffffff;
      local_100 = 0xffffffffffffffff;
      FUN_1800f14a0(param_2,param_3,0x38,&local_110,
                    ((byte)((byte)param_2[0xfd] >> 4) & 3) << 6 | (byte)param_2[0xfd] & 0x3f | 0x100
                    ,param_2 + 0x108,
                    ((bVar10 & 0xc | bVar10 >> 2 & 3) << 2 | bVar10 & 3) << 2 | bVar10 >> 4 & 3 |
                    0x100,param_2 + 0x108,0);
      bVar10 = (byte)param_2[0x109];
      local_110 = local_110 ^ 0x80000000;
      bVar6 = (byte)param_2[0xfd];
      FUN_1800f14a0(param_2,param_3,param_2[0xcc] | 0x32,param_2 + 0xd0,
                    ((bVar6 & 3 | (bVar6 & 3) << 2) << 2 | bVar6 >> 4 & 3) << 2 | bVar6 >> 2 & 3 |
                    0x100,param_2 + 0x108,
                    ((bVar10 & 0xc | bVar10 >> 2 & 3) << 2 | bVar10 & 3) << 2 | bVar10 >> 4 & 3 |
                    0x100,param_2 + 0x108,0x152,&local_110,0);
      goto LAB_18006c578;
    }
    if (uVar16 == 0x24) {
      puVar17 = (uint *)FUN_180069238(param_1,param_4 + 1,0xf0000,1,0,param_2,param_3,0,
                                      (ulonglong)uVar28 << 8);
      local_110 = FUN_1800eff78(param_2,4,0);
      uStack_10c = CONCAT31(uStack_10c._1_3_,1);
      local_f0 = param_2[0x2a];
      uStack_f8 = 0xffffffffffffffff;
      local_100 = 0xffffffffffffffff;
      local_ec = 0xe4;
      local_e0 = 0xffffffff7f800000;
      uStack_d8 = 0xffffffffffffffff;
      FUN_1800f14a0(param_2,param_3,0x10,&local_110,param_2 + 0xfc,param_2 + 0xfc,0);
      FUN_1800f14a0(param_2,param_3,0x44,&local_110,0x100,&local_110,0);
      FUN_1800f14a0(param_2,param_3,0x27,0x102,&local_110,0x100,&local_110,&local_f0,0);
      uVar27 = 0;
      FUN_1800f14a0(param_2,param_3,1,&local_110,0x100,&local_110,0x155,&local_110,0);
      puVar20 = param_2 + 0xfc;
      puVar22 = &local_110;
      puVar21 = (uint *)&DAT_00000100;
      uVar12 = param_2[0xcc] | 0x38;
LAB_18006b4a0:
      puVar19 = param_2 + 0xd0;
      goto LAB_18006b4a4;
    }
    if (uVar16 != 0x25) {
      if (uVar16 == 0x28) {
        bVar10 = (byte)param_2[0x14c];
        uVar12 = param_4[1];
        cVar23 = *(char *)((longlong)param_2 + (ulonglong)bVar10 + 0x510);
        uVar14 = (uVar12 & 0x1800 | uVar12 >> 0x14 & 0x7ff) >> 8;
        uVar16 = uVar12 & 0xf000000;
        if (uVar14 == 0xe) {
          uVar14 = uVar12 & 0x7ff;
          if (((char)param_2[0x3e] == '\0') ||
             (*(char *)(*(longlong *)(param_2 + 0x40) + (ulonglong)uVar14 + 0x2a0) == '\0')) {
            uVar15 = 0x4001f;
            if (uVar16 == 0xd000000) {
              uVar15 = 0x1f;
            }
            FUN_1800f1318(param_2,param_3,uVar15,0xffffffff,param_2[0x1e] | 0x10000000,uVar12 & 3,
                          (uVar14 >> 2) * 0x10 + 0xe80,0);
            bVar10 = (char)param_2[0x14c] + 1;
            *(byte *)(param_2 + 0x14c) = bVar10;
            *(char *)((longlong)param_2 + (ulonglong)bVar10 + 0x510) = cVar23;
          }
          else {
            if ((cVar23 != '\x02') &&
               (cVar23 = '\x01',
               *(int *)(*(longlong *)(param_2 + 0x40) + (ulonglong)uVar14 * 4 + 0x2b0) == 0)) {
              cVar23 = '\x02';
            }
            *(byte *)(param_2 + 0x14c) = bVar10 + 1;
            *(char *)((longlong)param_2 + (ulonglong)(byte)(bVar10 + 1) + 0x510) = cVar23;
            *(bool *)(param_3 + 0x18) = cVar23 != '\x02';
          }
        }
        else if (uVar14 == 0x13) {
          uVar14 = param_2[0xc3];
          if (uVar14 == 0) {
            uVar14 = FUN_1800eff78(param_2,4,1,param_4,param_5,uVar12 >> 0x10 & 3);
            param_2[0xc3] = uVar14;
          }
          uVar15 = 0x4001f;
          if (uVar16 == 0xd000000) {
            uVar15 = 0x1f;
          }
          FUN_1800f1318(param_2,param_3,uVar15,0xffffffff,uVar14 | 0x10000000);
          uVar11 = 2;
          if (cVar23 != '\x02') {
            uVar11 = 0;
          }
          bVar10 = (char)param_2[0x14c] + 1;
          *(byte *)(param_2 + 0x14c) = bVar10;
          *(undefined1 *)((longlong)param_2 + (ulonglong)bVar10 + 0x510) = uVar11;
        }
        goto LAB_18006aeac;
      }
      if (uVar16 == 0x29) {
        puVar17 = (uint *)FUN_180069628(param_1,param_4 + 1,2,0,param_2,param_3,0,0);
        local_d0 = FUN_18006a618(puVar17,uVar12,param_2,param_3,0);
        local_d0 = local_d0 | 0x10000000;
        uStack_cc = uStack_cc & 0xffffff00;
        uStack_b8 = 0xffffffffffffffff;
        local_c0 = 0xffffffffffffffff;
        FUN_1800f14a0(param_2,param_3,0x4001f,param_2 + 0x134,&local_d0,0);
        bVar10 = (byte)param_2[0x14c];
        cVar23 = *(char *)((longlong)param_2 + (ulonglong)bVar10 + 0x510);
        *(byte *)(param_2 + 0x14c) = bVar10 + 1;
        uVar11 = 2;
        if (cVar23 != '\x02') {
          uVar11 = 0;
        }
        *(undefined1 *)((longlong)param_2 + (ulonglong)(byte)(bVar10 + 1) + 0x510) = uVar11;
        goto LAB_18006c578;
      }
      if (uVar16 == 0x2a) {
        uVar27 = (ulonglong)(byte)param_2[0x14c];
        cVar23 = *(char *)((longlong)param_2 + uVar27 + 0x510);
        if (cVar23 == '\0') {
          uVar18 = 0x12;
LAB_18006ba48:
          FUN_1800f1318(param_2,param_3,uVar18,0);
          goto LAB_18006ba58;
        }
        cVar24 = '\x01';
        if (cVar23 == '\x01') {
          cVar24 = '\x02';
        }
        if (*(char *)((longlong)param_2 + uVar27 + 0x50f) != '\x02') {
          cVar23 = cVar24;
        }
        *(char *)((longlong)param_2 + uVar27 + 0x510) = cVar23;
      }
      else {
        if (uVar16 != 0x2b) {
          if (uVar16 == 0x2c) {
            uVar18 = 2;
            goto LAB_18006ba48;
          }
          if (uVar16 == 0x2d) {
            puVar17 = (uint *)FUN_180069628(param_1,param_4 + 1,2,0,param_2,param_3,0,0);
            local_d0 = FUN_18006a618(puVar17,uVar12,param_2,param_3,0);
            local_d0 = local_d0 | 0x10000000;
            uStack_cc = uStack_cc & 0xffffff00;
            puVar22 = &local_d0;
            uStack_b8 = 0xffffffffffffffff;
            local_c0 = 0xffffffffffffffff;
            puVar21 = param_2 + 0x134;
            uVar12 = 0x40003;
LAB_18006b1d0:
            FUN_1800f14a0(param_2,param_3,uVar12,puVar21,puVar22,0);
            goto LAB_18006c578;
          }
          if (uVar16 == 0x41) {
            puVar17 = (uint *)FUN_180069d10(param_1,uVar12,param_4 + 1,param_2,param_3);
            cVar23 = (char)param_2[0xd1];
            if (cVar23 != '\0') {
              if (param_2[0x13c] - 1 < 0xfffffffe) {
                lVar26 = 1;
                if ((param_2[0x13c] & 0xf000000) == 0xd000000) {
                  lVar26 = 2;
                }
              }
              else {
                lVar26 = 0;
              }
              local_110 = FUN_1800eff78(param_2,4,0);
              local_f0 = param_2[0x2a];
              uStack_10c = CONCAT31(uStack_10c._1_3_,cVar23);
              local_ec = 0xe4;
              local_e0 = 0xffffffff00000000;
              uStack_d8 = 0xffffffffffffffff;
              uStack_f8 = 0xffffffffffffffff;
              local_100 = 0xffffffffffffffff;
              FUN_1800f14a0(param_2,param_3,(&DAT_180225438)[lVar26],&local_110,param_2 + 0xfc,
                            &local_f0,0);
              iVar13 = (&DAT_180225428)[lVar26];
              if (iVar13 != -1) {
                uVar11 = FUN_1800f1a98(param_2[0x13c] >> 0x10 & 0xff,(char)param_2[0xd1]);
                local_d0 = param_2[0xc3];
                if (local_d0 == 0) {
                  local_d0 = FUN_1800eff78(param_2,4,1);
                  param_2[0xc3] = local_d0;
                }
                uStack_cc = CONCAT31(uStack_cc._1_3_,uVar11);
                uStack_b8 = 0xffffffffffffffff;
                local_c0 = 0xffffffffffffffff;
                FUN_1800f14a0(param_2,param_3,iVar13,&local_110,
                              (ulonglong)(byte)param_2[0xfd] | 0x100,&local_110,&local_d0,0);
              }
              local_90[0] = (uint)(byte)param_2[0xd1];
              uVar16 = (local_90[0] & 0xaaaaaaaa) >> 1 | (local_90[0] & 0x55555555) << 1;
              uVar16 = (uVar16 & 0xcccccccc) >> 2 | (uVar16 & 0x33333333) << 2;
              uVar27 = LZCOUNT((uVar16 >> 4 | (uVar16 & 0xf0f0f0f) << 4) << 0x18);
              uVar16 = (uint)uVar27;
              if ((1 - (uVar16 >> 5) & 0xff) != 0) {
                *(byte *)((longlong)local_90 + (longlong)((int)uVar16 >> 3)) =
                     *(byte *)((longlong)local_90 + (longlong)((int)uVar16 >> 3)) &
                     ((byte)(1 << (ulonglong)(uVar16 & 7)) ^ 0xff);
                uVar25 = uVar27;
                local_b0 = puVar17;
                while( true ) {
                  if ((uint)uVar25 != uVar16) {
                    FUN_1800f14a0(param_2,param_3,(&DAT_180225418)[lVar26],
                                  (ulonglong)(byte)(1 << (ulonglong)(uVar16 & 0x1f)) | 0x100,
                                  &local_110,(ulonglong)(byte)(&DAT_180225424)[uVar25] | 0x100,
                                  &local_110,(ulonglong)(byte)(&DAT_180225424)[uVar27] | 0x100,
                                  &local_110,0);
                  }
                  uVar12 = (local_90[0] & 0xaaaaaaaa) >> 1 | (local_90[0] & 0x55555555) << 1;
                  uVar12 = (uVar12 & 0xcccccccc) >> 2 | (uVar12 & 0x33333333) << 2;
                  uVar12 = (uVar12 & 0xf0f0f0f0) >> 4 | (uVar12 & 0xf0f0f0f) << 4;
                  uVar12 = (uVar12 & 0xff00ff00) >> 8 | (uVar12 & 0xff00ff) << 8;
                  uVar25 = LZCOUNT(uVar12 >> 0x10 | uVar12 << 0x10);
                  uVar12 = (uint)uVar25;
                  puVar17 = local_b0;
                  if ((1 - (uVar12 >> 5) & 0xff) == 0) break;
                  *(byte *)((longlong)local_90 + (longlong)((int)uVar12 >> 3)) =
                       *(byte *)((longlong)local_90 + (longlong)((int)uVar12 >> 3)) &
                       ((byte)(1 << (ulonglong)(uVar12 & 7)) ^ 0xff);
                }
              }
              local_110 = local_110 | 0x10000000;
              FUN_1800f14a0(param_2,param_3,((&DAT_180225408)[lVar26] & 1) << 0x12 | 0xd,
                            param_2 + 0x134,uVar27 | 0x100,&local_110,0);
            }
            goto LAB_18006a8a4;
          }
          if (uVar16 != 0x42) {
            if (uVar16 != 0x58) {
              if (uVar16 == 0x5a) {
                uVar27 = (ulonglong)uVar28 << 8;
                puVar17 = (uint *)FUN_180069238(param_1,param_4 + 1,0xf0000,3,0,param_2,param_3,0,
                                                uVar27);
                local_ec = (byte)param_2[0xd1];
                local_f0 = FUN_1800eff78(param_2,4,0);
                uStack_d8 = 0xffffffffffffffff;
                local_e0 = 0xffffffffffffffff;
                FUN_1800f14a0(param_2,param_3,0xf,&local_f0,param_2 + 0xfc,param_2 + 0x108,0);
                bVar10 = FUN_1800f1a98(0xe4,(char)param_2[0xd1]);
                uVar12 = param_2[0xcc];
                puVar22 = &local_f0;
                puVar21 = (uint *)((ulonglong)bVar10 | 0x100);
              }
              else {
                if (uVar16 != 4) {
                  if (uVar16 == 5) {
                    puVar17 = (uint *)FUN_180069238(param_1,param_4 + 1,0xf0000,2,0,param_2,param_3,
                                                    0,(ulonglong)uVar28 << 8);
                    uVar16 = param_2[0xcc] | 0x38;
                    goto LAB_18006c354;
                  }
                  if (uVar16 == 6) {
                    puVar17 = (uint *)FUN_180069238(param_1,param_4 + 1,0xf0000,1,0,param_2,param_3,
                                                    0,(ulonglong)uVar28 << 8);
                    local_110 = FUN_1800eff78(param_2,4,0);
                    uStack_10c = CONCAT31(uStack_10c._1_3_,2);
                    local_d0 = param_2[0x2b];
                    uStack_f8 = 0xffffffffffffffff;
                    local_100 = 0xffffffffffffffff;
                    local_b0 = (uint *)CONCAT35(local_b0._5_3_,0xe400000000);
                    local_b0 = (uint *)CONCAT44(local_b0._4_4_,local_d0);
                    local_a0 = 0;
                    uStack_98 = 0;
                    uStack_cc = CONCAT31(uStack_cc._1_3_,0xe4);
                    uStack_b8 = 0x7cf0bdc27cf0bdc2;
                    local_c0 = 0x7cf0bdc27cf0bdc2;
                    uStack_78 = *(undefined8 *)(param_2 + 0xfe);
                    uStack_68 = *(undefined8 *)(param_2 + 0x102);
                    uStack_70 = *(undefined8 *)(param_2 + 0x100);
                    uStack_58 = *(undefined8 *)(param_2 + 0x106);
                    local_60 = *(undefined8 *)(param_2 + 0x104);
                    local_80 = *(ulonglong *)(param_2 + 0xfc) & 0xffffffff7fffffff | 0x8000000;
                    FUN_1800f14a0(param_2,param_3,0x31,&local_110,&local_b0,&local_80,0);
                    iVar13 = func_0x00018020b860(*param_2);
                    if (iVar13 - 0x40U < 2) {
                      local_f0 = param_2[0x2a];
                      local_ec = 0xe4;
                      local_e0 = 0xffffffff3f800000;
                      uStack_d8 = 0xffffffffffffffff;
                      FUN_1800f14a0(param_2,param_3,0xe,0x101,&local_110,&local_f0,param_2 + 0xfc,0)
                      ;
                    }
                    else {
                      FUN_1800f14a0(param_2,param_3,0x81,0x101,&local_110,param_2 + 0xfc,0);
                    }
                    FUN_1800f14a0(param_2,param_3,param_2[0xcc] | 0x37,param_2 + 0xd0,0x155,
                                  &local_110,0x100,&local_110,&local_d0,0);
                    goto LAB_18006c578;
                  }
                  if (uVar16 == 7) {
                    puVar17 = (uint *)FUN_180069238(param_1,param_4 + 1,0xf0000,1,0,param_2,param_3,
                                                    1,CONCAT71(uVar28,1));
                    local_110 = FUN_1800eff78(param_2,4,0);
                    local_f0 = param_2[0x2a];
                    uStack_10c = CONCAT31(uStack_10c._1_3_,2);
                    uStack_f8 = 0xffffffffffffffff;
                    local_100 = 0xffffffffffffffff;
                    uStack_d8 = 0xffffffffffffffff;
                    local_e0 = 0xffffffff7cf0bdc2;
                    local_b0._0_5_ = CONCAT14(0xe4,local_f0);
                    local_a0 = 0xffffffff7f800000;
                    uStack_98 = 0xffffffffffffffff;
                    local_ec = 0xe4;
                    FUN_1800f14a0(param_2,param_3,0x44,&local_110,param_2 + 0xfc,0);
                    FUN_1800f14a0(param_2,param_3,0x20,0x101,&local_110,0x155,&local_110,&local_b0,0
                                 );
                    FUN_1800f14a0(param_2,param_3,param_2[0xcc] | 0x37,param_2 + 0xd0,0x100,
                                  &local_110,&local_f0,0x155,&local_110,0);
                    goto LAB_18006c578;
                  }
                  if (uVar16 == 0xe) {
                    puVar17 = (uint *)FUN_180069238(param_1,param_4 + 1,0xf0000,1,0,param_2,param_3,
                                                    0,(ulonglong)uVar28 << 8);
                    uVar16 = 0x19;
                  }
                  else {
                    if (uVar16 == 0xf) {
                      puVar17 = (uint *)FUN_180069238(param_1,param_4 + 1,0xf0000,1,0,param_2,
                                                      param_3,1,CONCAT71(uVar28,1));
                      local_110 = FUN_1800eff78(param_2,4,0);
                      local_f0 = param_2[0x2a];
                      uStack_10c = CONCAT31(uStack_10c._1_3_,2);
                      uStack_f8 = 0xffffffffffffffff;
                      local_100 = 0xffffffffffffffff;
                      uStack_d8 = 0xffffffffffffffff;
                      local_e0 = 0xfffffffffcf0bdc2;
                      local_b0._0_5_ = CONCAT14(0xe4,local_f0);
                      local_a0 = 0xffffffffff800000;
                      uStack_98 = 0xffffffffffffffff;
                      local_ec = 0xe4;
                      FUN_1800f14a0(param_2,param_3,0x2f,&local_110,param_2 + 0xfc,0);
                      FUN_1800f14a0(param_2,param_3,0x20,0x101,&local_110,0x155,&local_110,&local_b0
                                    ,0);
                      FUN_1800f14a0(param_2,param_3,param_2[0xcc] | 0x37,param_2 + 0xd0,0x100,
                                    &local_110,&local_f0,0x155,&local_110,0);
                      goto LAB_18006c578;
                    }
                    if (uVar16 == 0x12) {
                      puVar17 = (uint *)FUN_180069238(param_1,param_4 + 1,0xf0000,3,0,param_2,
                                                      param_3,0,(ulonglong)uVar28 << 8);
                      uVar11 = (undefined1)param_2[0xd1];
                      local_110 = FUN_1800eff78(param_2,4,0);
                      uStack_10c = CONCAT31(uStack_10c._1_3_,uVar11);
                      uStack_f8 = 0xffffffffffffffff;
                      local_100 = 0xffffffffffffffff;
                      param_2[0x114] = param_2[0x114] ^ 0x80000000;
                      FUN_1800f14a0(param_2,param_3,0,&local_110,param_2 + 0x108,param_2 + 0x114,0);
                      param_2[0x114] = param_2[0x114] ^ 0x80000000;
                      bVar10 = FUN_1800f1a98(0xe4,(char)param_2[0xd1]);
                      FUN_1800f14a0(param_2,param_3,param_2[0xcc] | 0x32,param_2 + 0xd0,
                                    param_2 + 0xfc,(ulonglong)bVar10 | 0x100,&local_110,
                                    param_2 + 0x114,0);
                      goto LAB_18006c578;
                    }
                    if (uVar16 != 0x13) {
                      if (uVar16 == 0x5d) {
                        puVar17 = (uint *)FUN_180069238(param_1,param_4 + 1,0xf0000,4,0,param_2,
                                                        param_3,0,(ulonglong)uVar28 << 8);
                        uVar18 = 0x49;
                      }
                      else {
                        if (uVar16 == 0x5e) {
                          puVar17 = (uint *)FUN_180069238(param_1,param_4 + 1,0xf0000,2,0,param_2,
                                                          param_3,0,(ulonglong)uVar28 << 8);
                          FUN_18006a618(puVar17,uVar12,param_2,param_3,1);
                          goto LAB_18006c578;
                        }
                        if (uVar16 != 0x5f) {
                          if (uVar16 != 0x60) {
                            if (uVar16 != 0x19) {
                              if (uVar16 == 0x1a) {
                                uVar12 = param_4[2];
                                uVar14 = (uVar12 & 0x1800 | uVar12 >> 0x14 & 0x7ff) >> 8;
                                uVar16 = uVar12 & 0xf000000;
                                if (uVar14 == 0xe) {
                                  uVar14 = uVar12 & 0x7ff;
                                  uVar7 = param_4[1] & 0x7ff | 0x20410a00;
                                  if (((char)param_2[0x3e] == '\0') ||
                                     (*(char *)(*(longlong *)(param_2 + 0x40) + (ulonglong)uVar14 +
                                               0x2a0) == '\0')) {
                                    FUN_18006c680(&local_b0);
                                    uVar15 = 0x40005;
                                    if (uVar16 == 0xd000000) {
                                      uVar15 = 5;
                                    }
                                    FUN_1800f1318(param_2,param_3,uVar15,0xffffffff,
                                                  param_2[0x1e] | 0x10000000,uVar12 & 3,
                                                  (uVar14 >> 2) * 0x10 + 0xe80,uVar7,0,0);
                                  }
                                  else {
                                    bVar8 = *(int *)(*(longlong *)(param_2 + 0x40) +
                                                     (ulonglong)uVar14 * 4 + 0x2b0) == 0;
                                    bVar9 = !bVar8;
                                    if (uVar16 == 0xd000000) {
                                      bVar9 = bVar8;
                                    }
                                    if (bVar9) {
                                      FUN_18006c680(&local_b0);
                                      FUN_1800f1318(param_2,param_3,4,0xffffffff,uVar7,0,0);
                                    }
                                  }
                                }
                                else if (uVar14 == 0x13) {
                                  FUN_18006c680(&local_b0);
                                  uVar12 = param_2[0xc3];
                                  if (uVar12 == 0) {
                                    uVar12 = FUN_1800eff78(param_2,4,1);
                                    param_2[0xc3] = uVar12;
                                  }
                                  uVar15 = 0x40005;
                                  if (uVar16 == 0xd000000) {
                                    uVar15 = 5;
                                  }
                                  FUN_1800f1318(param_2,param_3,uVar15,0xffffffff,
                                                uVar12 | 0x10000000);
                                }
                                puVar17 = param_4 + 3;
                              }
                              goto LAB_18006c578;
                            }
                            FUN_18006c680(&local_b0);
                            uVar18 = 4;
                            goto LAB_18006ae1c;
                          }
                          local_f0 = param_2[0xc3];
                          uVar16 = param_4[1] & 0xf000000;
                          local_ec = (byte)(param_4[1] >> 0x10) & 3;
                          if (local_f0 == 0) {
                            local_f0 = FUN_1800eff78(param_2,4,1);
                            param_2[0xc3] = local_f0;
                          }
                          local_f0 = local_f0 | 0x10000000;
                          uVar15 = 0x40003;
                          if (uVar16 == 0xd000000) {
                            uVar15 = 3;
                          }
                          uStack_d8 = 0xffffffffffffffff;
                          local_e0 = 0xffffffffffffffff;
                          FUN_1800f14a0(param_2,param_3,uVar15,param_2 + 0x134,&local_f0,0);
                          goto LAB_18006aeac;
                        }
                        puVar17 = (uint *)FUN_180069238(param_1,param_4 + 1,0xf0000,2,0,param_2,
                                                        param_3,0,(ulonglong)uVar28 << 8);
                        puVar22 = param_2 + 0x114;
                        local_d0 = 0;
                        uVar18 = 0x48;
                        uStack_cc = uStack_cc & 0xffffff00;
                        *(undefined8 *)(param_2 + 0x116) = *(undefined8 *)(param_2 + 0xfe);
                        *(undefined8 *)puVar22 = *(undefined8 *)(param_2 + 0xfc);
                        *(undefined8 *)(param_2 + 0x11a) = *(undefined8 *)(param_2 + 0x102);
                        *(undefined8 *)(param_2 + 0x118) = *(undefined8 *)(param_2 + 0x100);
                        *(undefined8 *)(param_2 + 0x11e) = *(undefined8 *)(param_2 + 0x106);
                        *(undefined8 *)(param_2 + 0x11c) = *(undefined8 *)(param_2 + 0x104);
                        *puVar22 = *puVar22 | 0x10000000;
                        *(undefined1 *)(param_2 + 0x115) = 3;
                        *(undefined8 *)(param_2 + 0x122) = uStack_c8;
                        *(ulonglong *)(param_2 + 0x120) = (ulonglong)uStack_cc << 0x20;
                        param_2[0x126] = 0xffffffff;
                        param_2[0x127] = 0xffffffff;
                        param_2[0x124] = 0xffffffff;
                        param_2[0x125] = 0xffffffff;
                      }
                      puVar22 = (uint *)0x0;
                      goto LAB_18006b790;
                    }
                    puVar17 = (uint *)FUN_180069238(param_1,param_4 + 1,0xf0000,1,0,param_2,param_3,
                                                    0,(ulonglong)uVar28 << 8);
                    uVar16 = 0x1a;
                  }
                  uVar12 = param_2[0xcc];
                  goto LAB_18006b1bc;
                }
                uVar27 = (ulonglong)uVar28 << 8;
                puVar17 = (uint *)FUN_180069238(param_1,param_4 + 1,0xf0000,3,0,param_2,param_3,0,
                                                uVar27);
                puVar22 = param_2 + 0x108;
                puVar21 = param_2 + 0xfc;
                uVar12 = param_2[0xcc] | 0x32;
              }
              puVar20 = param_2 + 0x114;
              goto LAB_18006b4a0;
            }
            puVar17 = (uint *)FUN_180069238(param_1,param_4 + 1,0xf0000,3,0,param_2,param_3,0,
                                            (ulonglong)uVar28 << 8);
            if ((param_2[0xfc] & 0x88000000) != 0x8000000) {
              local_ec = (byte)param_2[0xd1];
              local_f0 = FUN_1800eff78(param_2,4,0);
              uStack_d8 = 0xffffffffffffffff;
              local_e0 = 0xffffffffffffffff;
              uVar27 = func_0x00018020baf0((char)param_2[0xd1]);
              FUN_18005fe70(0,uVar27,&local_d0,param_2,uVar27 & 0xffffffff);
              FUN_1800f14a0(param_2,param_3,0x1d,&local_f0,param_2 + 0xfc,&local_d0,0);
              bVar10 = FUN_1800f1a98(0xe4,(char)param_2[0xd1]);
              FUN_1800f14a0(param_2,param_3,param_2[0xcc] | 0x37,param_2 + 0xd0,
                            (ulonglong)bVar10 | 0x100,&local_f0,param_2 + 0x108,param_2 + 0x114,0);
              goto LAB_18006c578;
            }
            puVar22 = param_2 + 0xfc;
            puVar21 = param_2 + 0xd0;
            uVar12 = param_2[0xcc] | 0x36;
            goto LAB_18006b1d0;
          }
          puVar17 = (uint *)FUN_180069238(param_1,param_4 + 1,0xf0000,2,0,param_2,param_3,0,
                                          (ulonglong)uVar28 << 8);
          if ((uVar12 >> 0x10 & 1) == 0) {
            puVar21 = param_2 + 0x114;
            local_d0 = 0;
            puVar20 = param_2 + 0x120;
            uStack_cc = uStack_cc & 0xffffff00;
            puVar22 = (uint *)0x0;
            if ((uVar12 >> 0x11 & 1) == 0) {
              *(undefined8 *)(param_2 + 0x122) = uStack_c8;
              *(ulonglong *)puVar20 = (ulonglong)uStack_cc << 0x20;
              param_2[0x126] = 0xffffffff;
              param_2[0x127] = 0xffffffff;
              param_2[0x124] = 0xffffffff;
              param_2[0x125] = 0xffffffff;
              *(undefined8 *)(param_2 + 0x116) = *(undefined8 *)(param_2 + 0x122);
              *(undefined8 *)puVar21 = *(undefined8 *)puVar20;
              *(undefined8 *)(param_2 + 0x11a) = *(undefined8 *)(param_2 + 0x126);
              *(undefined8 *)(param_2 + 0x118) = *(undefined8 *)(param_2 + 0x124);
              goto LAB_18006b78c;
            }
            uVar18 = 0x4a;
            *(undefined8 *)(param_2 + 0x116) = *(undefined8 *)(param_2 + 0xfe);
            *(undefined8 *)puVar21 = *(undefined8 *)(param_2 + 0xfc);
            *(undefined8 *)(param_2 + 0x11a) = *(undefined8 *)(param_2 + 0x102);
            *(undefined8 *)(param_2 + 0x118) = *(undefined8 *)(param_2 + 0x100);
            *(undefined8 *)(param_2 + 0x11e) = *(undefined8 *)(param_2 + 0x106);
            *(undefined8 *)(param_2 + 0x11c) = *(undefined8 *)(param_2 + 0x104);
            *puVar21 = *puVar21 | 0x10000000;
            *(undefined1 *)(param_2 + 0x115) = 3;
            *(undefined8 *)(param_2 + 0x122) = uStack_c8;
            *(ulonglong *)puVar20 = (ulonglong)uStack_cc << 0x20;
            param_2[0x126] = 0xffffffff;
            param_2[0x127] = 0xffffffff;
            param_2[0x124] = 0xffffffff;
            param_2[0x125] = 0xffffffff;
          }
          else {
            local_110 = FUN_1800eff78(param_2,4,1);
            uStack_10c = CONCAT31(uStack_10c._1_3_,0xe4);
            uStack_f8 = 0xffffffffffffffff;
            local_100 = 0xffffffffffffffff;
            uVar16 = (uint)(byte)((byte)param_2[0xfd] >> 6);
            FUN_1800f14a0(param_2,param_3,0xe,0x10f,&local_110,param_2 + 0xfc,
                          (byte)param_2[0xfd] & 0xc0 | (uVar16 | uVar16 << 2) << 2 | uVar16 | 0x100,
                          param_2 + 0xfc,0);
            uStack_cc = uStack_cc & 0xffffff00;
            puVar22 = &local_110;
            *(undefined8 *)(param_2 + 0xfe) = uStack_108;
            *(ulonglong *)(param_2 + 0xfc) = CONCAT44(uStack_10c,local_110);
            *(undefined8 *)(param_2 + 0x102) = uStack_f8;
            *(undefined8 *)(param_2 + 0x100) = local_100;
            *(undefined8 *)(param_2 + 0x122) = uStack_c8;
            *(ulonglong *)(param_2 + 0x120) = (ulonglong)uStack_cc << 0x20;
            param_2[0x126] = 0xffffffff;
            param_2[0x127] = 0xffffffff;
            param_2[0x124] = 0xffffffff;
            param_2[0x125] = 0xffffffff;
            *(undefined8 *)(param_2 + 0x116) = *(undefined8 *)(param_2 + 0x122);
            *(undefined8 *)(param_2 + 0x114) = *(undefined8 *)(param_2 + 0x120);
            *(undefined8 *)(param_2 + 0x11a) = *(undefined8 *)(param_2 + 0x126);
            *(undefined8 *)(param_2 + 0x118) = *(undefined8 *)(param_2 + 0x124);
LAB_18006b78c:
            local_d0 = 0;
            uVar18 = 0x45;
          }
LAB_18006b790:
          FUN_180069e38(param_1,param_2,param_3,uVar18,param_5,puVar22);
          goto LAB_18006c578;
        }
        if (*(char *)((longlong)param_2 + (ulonglong)(byte)param_2[0x14c] + 0x510) == '\0') {
          FUN_1800f1318(param_2,param_3,0x15,0);
        }
        bVar10 = (char)param_2[0x14c] - 1;
        *(byte *)(param_2 + 0x14c) = bVar10;
        cVar23 = *(char *)((longlong)param_2 + (ulonglong)bVar10 + 0x510);
      }
      *(bool *)(param_3 + 0x18) = cVar23 != '\x02';
      goto LAB_18006ba58;
    }
    uVar15 = 1;
    if (*(char *)(*(longlong *)(param_2 + 0x40) + 0x126d) != '\x03') {
      uVar15 = 3;
    }
    puVar17 = (uint *)FUN_180069238(param_1,param_4 + 1,0xf0000,uVar15,0,param_2,param_3,0,
                                    (ulonglong)uVar28 << 8);
    uVar16 = param_2[0xcc] | 0x4d;
    if ((param_4[1] & 0xf0000) == 0x10000) {
      local_d0 = param_2[0x2c];
      uStack_cc = (uint)uStack_cc._1_3_ << 8;
      puVar22 = param_2 + 0xfc;
      puVar21 = param_2 + 0xd0;
      uStack_b8 = 0xffffffffffffffff;
      local_c0 = 0xffffffffffffffff;
      puVar20 = &local_d0;
    }
    else {
      if ((param_4[1] & 0xf0000) != 0x20000) {
        FUN_1800f14a0(param_2,param_3,uVar16,0x102,param_2 + 0xd0,0x101,param_2 + 0xd0,
                      param_2 + 0xfc,0);
        goto LAB_18006c578;
      }
      local_d0 = param_2[0x2c];
      uStack_cc = (uint)uStack_cc._1_3_ << 8;
      puVar22 = param_2 + 0xfc;
      puVar21 = &local_d0;
      uStack_b8 = 0xffffffffffffffff;
      local_c0 = 0xffffffffffffffff;
      puVar20 = param_2 + 0xd0;
    }
  }
  FUN_1800f14a0(param_2,param_3,uVar16,puVar20,puVar21,puVar22,0);
LAB_18006c578:
  if (param_2[0x13c] != 0xffffffff) {
    uVar16 = param_2[0xc3];
    uVar11 = (undefined1)(param_2[0x13c] >> 0x10);
    if (uVar16 == 0) {
      uVar16 = FUN_1800eff78(param_2,4,1);
      param_2[0xc3] = uVar16;
    }
    uStack_cc = CONCAT31(uStack_cc._1_3_,uVar11);
    uStack_b8 = 0xffffffffffffffff;
    local_c0 = 0xffffffffffffffff;
    bVar9 = (param_2[0x13c] & 0xf000000) == 0xd000000;
    lVar26 = 0x3a0;
    if (bVar9) {
      lVar26 = 0x3d0;
    }
    lVar1 = 0x3d0;
    if (bVar9) {
      lVar1 = 0x3a0;
    }
    local_d0 = uVar16;
    FUN_1800f14a0(param_2,param_3,0x37,param_2 + 0xdc,&local_d0,(longlong)param_2 + lVar1,
                  (longlong)param_2 + lVar26,0);
    func_0x00018020c028(param_2,param_2[0xd0]);
    param_2[0xd0] = 0;
  }
  return puVar17;
}

