/*
 * FUN_1001c6d0 at 1001c6d0
 * undefined FUN_1001c6d0(void)
 * Address ranges: 1001c6d0-1001e747
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_1001c6d0(int param_1,undefined8 *param_2,undefined8 param_3)

{
  int *piVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  byte *pbVar5;
  undefined1 auVar6 [16];
  undefined1 *puVar7;
  undefined3 uVar8;
  undefined5 uVar9;
  undefined3 uVar10;
  bool bVar11;
  uint uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  int iVar15;
  uint uVar16;
  undefined8 uVar17;
  undefined8 extraout_x1;
  byte bVar18;
  char cVar19;
  byte bVar20;
  byte bVar21;
  undefined1 uVar22;
  byte bVar23;
  code *extraout_w11;
  int extraout_w11_00;
  int extraout_w11_01;
  code *extraout_w11_02;
  uint uVar24;
  longlong lVar25;
  ulonglong uVar26;
  code *pcVar27;
  uint uVar28;
  ulonglong uVar29;
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  int *local_760;
  undefined8 *local_75c;
  undefined8 *local_758;
  uint local_754;
  uint local_750;
  uint local_74c;
  uint local_748;
  uint local_744;
  uint local_740;
  undefined4 local_73c;
  int local_738;
  undefined4 local_734;
  undefined4 local_730;
  uint local_72c;
  uint local_728;
  undefined4 local_724;
  undefined4 local_720;
  byte local_700;
  byte local_6ff [3];
  code *local_6fc;
  int local_6f8;
  int iStack_6f4;
  undefined4 local_6f0;
  undefined1 local_6ec;
  int local_6e8;
  uint local_6e4;
  undefined8 local_6e0;
  undefined8 local_6d8;
  undefined8 local_6d0;
  undefined8 uStack_6c8;
  undefined8 local_6c0;
  undefined4 local_6b8;
  uint local_6b0;
  int local_6a8;
  int iStack_6a4;
  undefined4 local_6a0;
  undefined1 local_69c;
  undefined4 local_698;
  undefined8 *local_694;
  undefined1 *local_690;
  undefined1 *puStack_68c;
  undefined8 uStack_688;
  int *local_680;
  int *local_67c;
  int local_670 [5];
  byte local_65c;
  byte local_65b;
  undefined2 local_65a;
  int local_658 [5];
  byte bStack_644;
  byte bStack_643;
  undefined2 uStack_642;
  undefined8 uStack_640;
  undefined8 uStack_638;
  undefined8 local_630;
  undefined8 uStack_628;
  undefined8 local_620;
  ulonglong uStack_618;
  undefined8 uStack_610;
  undefined8 uStack_608;
  undefined8 local_600;
  undefined4 uStack_5f8;
  uint uStack_5f4;
  undefined8 local_5f0;
  undefined1 auStack_5e8 [20];
  char local_5d4;
  char local_5d3;
  undefined1 auStack_5d2 [66];
  undefined8 local_590;
  undefined4 local_588;
  undefined8 local_580;
  undefined8 uStack_578;
  undefined8 local_570;
  undefined8 uStack_568;
  undefined8 local_560;
  undefined8 uStack_558;
  undefined8 uStack_550;
  undefined8 uStack_548;
  undefined8 local_540;
  undefined8 uStack_538;
  undefined8 uStack_530;
  undefined8 uStack_528;
  undefined8 local_520;
  undefined8 uStack_518;
  undefined8 uStack_510;
  undefined8 uStack_508;
  ulonglong local_500;
  undefined8 uStack_4f8;
  ulonglong local_4f0;
  undefined8 uStack_4e8;
  undefined8 local_4e0;
  undefined8 uStack_4d8;
  undefined8 uStack_4d0;
  ulonglong uStack_4c8;
  undefined8 local_4c0;
  undefined8 uStack_4b8;
  ulonglong local_4b0;
  undefined8 local_4a8;
  undefined8 local_4a0;
  byte abStack_251 [33];
  int local_230 [7];
  undefined8 uStack_214;
  undefined8 uStack_20c;
  undefined4 uStack_204;
  int iStack_200;
  undefined8 uStack_1fc;
  undefined8 uStack_1f4;
  undefined4 uStack_1ec;
  int iStack_1e8;
  undefined8 uStack_1e4;
  undefined8 uStack_1dc;
  undefined4 uStack_1d4;
  int iStack_1d0;
  undefined8 uStack_1cc;
  undefined8 uStack_1c4;
  undefined4 uStack_1bc;
  int iStack_1b8;
  undefined8 uStack_1b4;
  undefined8 uStack_1ac;
  undefined4 uStack_1a4;
  int iStack_1a0;
  undefined8 uStack_19c;
  undefined8 uStack_194;
  undefined4 uStack_18c;
  int iStack_188;
  undefined8 uStack_184;
  undefined8 uStack_17c;
  undefined4 uStack_174;
  int iStack_170;
  undefined8 uStack_16c;
  undefined8 uStack_164;
  undefined4 uStack_15c;
  int iStack_158;
  undefined8 uStack_154;
  undefined8 uStack_14c;
  undefined4 uStack_144;
  int iStack_140;
  undefined8 uStack_13c;
  undefined8 uStack_134;
  undefined4 uStack_12c;
  int iStack_128;
  undefined8 uStack_124;
  undefined8 uStack_11c;
  undefined4 uStack_114;
  int iStack_110;
  undefined8 uStack_10c;
  undefined8 uStack_104;
  undefined4 local_fc;
  undefined1 auStack_f8 [184];
  
  *param_2 = 0;
  if (((uint)param_3 >> 8 & 1) != 0) {
    return param_2;
  }
  local_680 = (int *)(param_1 + 8);
  local_67c = (int *)(param_1 + 4);
  iVar15 = *local_680;
  iVar3 = *local_67c;
  local_69c = 1;
  local_6a0 = 0x100;
  local_694 = param_2;
  local_6a8 = FUN_100895c0(0x100);
  piVar1 = (int *)(param_1 + 0x10);
  uVar16 = 0x10050;
  if (*(int *)(iVar3 + iVar15 * 0x1510 + 0x520) < 0xb000) {
    uVar16 = 0x10040;
  }
  local_6e4 = (uint)*(byte *)(param_1 + 0x120);
  local_690 = auStack_f8;
  local_630 = CONCAT44(puStack_68c,local_690);
  iStack_6a4 = local_6a8;
  uStack_688 = param_3;
  uStack_628 = param_3;
  FUN_10089730(auStack_5e8,0,0x398);
  local_4c0 = 0;
  local_4a8 = 0;
  uStack_4b8 = ((ulonglong)*(uint *)(param_1 + 0x5c) & 0xfffff) << 0x20;
  local_4b0 = (ulonglong)(param_1 + 0x18);
  uStack_578 = 0;
  local_580 = 0;
  uStack_568 = 0;
  local_570 = 0;
  uStack_558 = 0;
  local_560 = 0;
  uStack_548 = 0;
  uStack_550 = 0;
  uStack_538 = 0;
  local_540 = 0;
  uStack_528 = 0;
  uStack_530 = 0;
  uStack_518 = 0;
  local_520 = 0;
  uStack_508 = 0;
  uStack_510 = 0;
  uStack_4f8 = 0;
  local_500 = 0;
  uStack_4e8 = 0;
  local_4f0 = 0;
  uStack_4d8 = 0;
  local_4e0 = 0;
  uStack_4c8 = 0;
  uStack_4d0 = 0;
  local_4a0 = 0x1000000;
  uVar12 = FUN_10080020(uVar16);
  local_5d3 = uVar12 < 0x50;
  local_5d4 = '\0';
  uStack_618 = 0;
  uStack_608 = 0;
  uStack_610 = 0;
  local_5f0 = (ulonglong)CONCAT24(0x40,auStack_5d2);
  uStack_5f8 = 0;
  uStack_5f4 = 0;
  local_600 = 0;
  local_570 = CONCAT44(local_570._4_4_,0x410802);
  local_620 = (ulonglong)uVar16;
  local_590 = 0x41040000110400;
  uStack_578 = 0x11080000210800;
  local_580 = 0x31080000410800;
  local_588 = 0x20000d00;
  local_6e0 = 0x43425844;
  local_6d8 = 0;
  local_6d0 = 0x100000000;
  uStack_6c8 = 0x300000000;
  local_6c0 = 0;
  local_6b8 = 0;
  FUN_1007fd08(&local_6a8,&local_6e0,0x2c);
  uStack_688 = CONCAT35(uStack_688._5_3_,0x100000000);
  *(int *)(local_6a8 + 0x20) = iStack_6a4 - local_6a8;
  uStack_688 = CONCAT44(uStack_688._4_4_,0x800);
  local_690 = (undefined1 *)FUN_100895c0(0x800);
  if (local_4a0._3_1_ != '\0') {
    cVar19 = '\0';
    uVar16 = 0;
    do {
      if ((0x7febU >> (ulonglong)(uVar16 & 0x1f) & 1) != 0) {
        *(char *)((int)&uStack_518 + uVar16 + 4) = cVar19;
        cVar19 = cVar19 + '\x01';
      }
      uVar16 = uVar16 + 1;
    } while (uVar16 < 0xf);
  }
  local_6ec = 1;
  local_6f0 = 0x200;
  puStack_68c = local_690;
  local_6f8 = FUN_100895c0(0x200);
  iStack_6f4 = local_6f8;
  local_698 = FUN_10080090(&local_6f8,(int)local_620);
  FUN_10080310((int)local_620,&local_6f8,0);
  local_6e0 = 0;
  local_6d8 = CONCAT35(local_6d8._5_3_,0x100000080);
  uVar13 = FUN_100895c0(0x80);
  uVar17 = local_4a8;
  uVar16 = 0;
  local_4a8._2_1_ = 0;
  bVar20 = local_4a8._2_1_;
  local_6e0 = CONCAT44(uVar13,uVar13);
  uVar22 = 0;
  local_4a8._7_1_ = SUB81(uVar17,7);
  local_4a8._0_7_ = (uint7)(byte)local_4a8;
  local_4a0 = CONCAT71(local_4a0._1_7_,1);
  do {
    uVar12 = (*(uint *)((int)(uint *)local_4b0 + 0x20) & *(uint *)((int)(uint *)local_4b0 + 0xc)) >>
             (ulonglong)(uVar16 * 3 & 0x1f) & 7;
    uVar9 = local_4a8._3_5_;
    uVar10 = local_4a8._5_3_;
    if (uVar12 == 1) {
      bVar20 = 1;
      local_4a8._0_3_ = CONCAT12(1,(undefined2)local_4a8);
      local_4a8 = CONCAT53(uVar9,(undefined3)local_4a8);
      local_4a8._0_5_ = CONCAT14(1,(undefined4)local_4a8);
      local_4a8 = CONCAT35(uVar10,(undefined5)local_4a8);
    }
    else if (uVar12 == 2) {
      uVar22 = 1;
      local_4a8._0_4_ = CONCAT13(1,(undefined3)local_4a8);
    }
    else if (uVar12 == 3) {
      bVar20 = 1;
      local_4a8._0_3_ = CONCAT12(1,(undefined2)local_4a8);
      uVar8 = (undefined3)local_4a8;
      local_4a8 = CONCAT53(uVar9,(undefined3)local_4a8);
      local_4a8._0_5_ = CONCAT14(1,(undefined4)local_4a8);
      local_4a8 = CONCAT35(uVar10,(undefined5)local_4a8);
      if ((*(uint *)((int)(uint *)local_4b0 + 0x44) >> 0x1d & 1) != 0) {
        uVar22 = 1;
        local_4a8._0_4_ = CONCAT13(1,uVar8);
      }
    }
    uVar16 = uVar16 + 1;
  } while (uVar16 < 8);
  puVar2 = (uint *)((int)(uint *)local_4b0 + 0x44);
  if ((*puVar2 >> 0x1a & 1) == 0) {
    if ((uStack_4b8._4_4_ >> 1 & 1) == 0) goto LAB_1001ca10;
    bVar23 = 8;
    local_4a0 = (ulonglong)local_4a0._1_7_ << 8;
    local_4a8._0_7_ = CONCAT16(8,(undefined6)local_4a8);
  }
  else {
    if ((*puVar2 >> 0x18 & 3) - 1 < 3) {
      local_4a0 = (ulonglong)local_4a0._1_7_ << 8;
      local_4a8 = CONCAT44(local_4a8._4_4_,CONCAT13(uVar22,(undefined3)local_4a8)) | 0x2000000;
    }
    else if ((uStack_4b8._4_4_ >> 1 & 1) != 0) {
      bVar23 = 8;
      local_4a8._0_7_ = CONCAT16(8,(undefined6)local_4a8);
      goto LAB_1001ca14;
    }
LAB_1001ca10:
    bVar23 = 0;
  }
LAB_1001ca14:
  lVar25 = local_4a0;
  uVar16 = *puVar2 >> 0x1f;
  bVar18 = (byte)(*puVar2 >> 0x1f);
  if (local_6e4 != 0) {
    uVar16 = uVar16 & uStack_4b8._4_4_ >> 2;
    bVar18 = (byte)uVar16;
  }
  local_4a0 = CONCAT62(local_4a0._2_6_,CONCAT11(bVar18,(char)local_4a0));
  uVar29 = local_4a0;
  if (uVar16 == 0) {
    if ((uStack_4b8 & 0x100000000) != 0) {
      local_4a8._0_6_ = CONCAT15(0xf,(undefined5)local_4a8);
    }
    if ((uStack_4b8._4_4_ >> 1 & 1) != 0) {
      bVar23 = bVar23 | 7;
      local_4a0 = local_4a0 & 0xffffffffffffff00;
      goto LAB_1001cc30;
    }
  }
  else {
    local_4a0._2_1_ = SUB81(lVar25,2);
    uVar16 = 0;
    cVar19 = local_4a0._2_1_;
    bVar18 = (byte)local_4a8;
    local_4a0 = uVar29;
    do {
      if ((*(uint *)((int)(uint *)local_4b0 + 0x28) >> (ulonglong)(uVar16 * 3 & 0x1f) & 7) != 0) {
        if (((int)*(uint *)((int)(uint *)local_4b0 + 0x28) < 0) && ((uStack_4b8 & 0x400000000) != 0)
           ) {
          local_4a8 = CONCAT71(local_4a8._1_7_,bVar18) | 4;
          bVar21 = bVar20;
          bVar18 = bVar18 | 4;
        }
        else {
          bVar21 = bVar20 | 4;
          local_4a8 = CONCAT53(local_4a8._3_5_,CONCAT12(bVar20,(undefined2)local_4a8)) | 0x40000;
        }
        if (((*(uint *)((int)(uint *)local_4b0 + 0x24) >> (ulonglong)(uVar16 * 3 & 0x1f) & 7) != 3)
           || (((*puVar2 ^ 0xffffffff) & 0x20100000) == 0)) {
          local_4a8._0_2_ = CONCAT11(4,(byte)local_4a8);
        }
        cVar19 = '\x01';
        local_4a0._0_3_ = CONCAT12(1,(undefined2)local_4a0);
        bVar20 = bVar21;
      }
      uVar16 = uVar16 + 1;
    } while (uVar16 < 8);
    if ((cVar19 != '\0') && ((*puVar2 >> 0x14 & 1) != 0)) {
      local_4a0 = local_4a0 & 0xffffffffffffff00;
    }
    if ((uStack_4b8 & 0x100000000) != 0) {
      puVar2 = (uint *)((int)(uint *)local_4b0 + 0x2c);
      if ((*puVar2 & 3) == 1) {
        bVar20 = 7;
        local_4a8._0_6_ = CONCAT15(7,(undefined5)local_4a8);
      }
      else {
        bVar20 = 0;
      }
      if ((*puVar2 & 0xc) == 4) {
        bVar20 = 7;
        local_4a8._0_6_ = CONCAT15(7,(undefined5)local_4a8);
      }
      uVar16 = *puVar2 & 0x30;
      if (cVar19 == '\0') {
        if (uVar16 == 0x10) {
          bVar20 = bVar20 | 8;
          goto LAB_1001cb88;
        }
      }
      else {
        if (uVar16 == 0x10) {
          local_4a8._0_6_ = CONCAT15(0xf,(undefined5)local_4a8);
        }
        if (uVar16 == 0x10) {
          bVar20 = 0xf;
        }
        if ((*puVar2 & 0xc0) == 0x40) {
          bVar20 = bVar20 | 7;
LAB_1001cb88:
          local_4a8._0_6_ = CONCAT15(bVar20,(undefined5)local_4a8);
        }
      }
    }
    if ((uStack_4b8._4_4_ >> 1 & 1) != 0) {
      puVar2 = (uint *)((int)(uint *)local_4b0 + 0x2c);
      bVar20 = bVar23;
      if ((*puVar2 & 3) == 2) {
        bVar20 = bVar23 | 7;
        local_4a8 = CONCAT17(local_4a8._7_1_,CONCAT16(bVar23,(undefined6)local_4a8)) |
                    0x7000000000000;
      }
      bVar23 = bVar20;
      if ((*puVar2 & 0xc) == 8) {
        bVar23 = bVar20 | 7;
        local_4a8 = CONCAT17(local_4a8._7_1_,CONCAT16(bVar20,(undefined6)local_4a8)) |
                    0x7000000000000;
      }
      uVar16 = *puVar2 & 0x30;
      if (cVar19 == '\0') {
        if (uVar16 == 0x20) {
          bVar23 = bVar23 | 8;
          goto LAB_1001cc30;
        }
      }
      else {
        if (uVar16 == 0x20) {
          local_4a8._0_7_ = CONCAT16(0xf,(undefined6)local_4a8);
        }
        if ((*puVar2 & 0xc0) == 0x80) {
          bVar20 = 7;
          if (uVar16 == 0x20) {
            bVar20 = 0xf;
          }
          bVar23 = bVar23 | bVar20;
LAB_1001cc30:
          local_4a8._0_7_ = CONCAT16(bVar23,(undefined6)local_4a8);
        }
      }
    }
  }
  FUN_1004aca8(piVar1,&local_6e0,&local_630);
  local_740 = 0x12345678;
  local_748 = (undefined4)local_500;
  local_744 = 0xe4;
  local_74c = CONCAT31(local_74c._1_3_,0xf);
  local_754 = 0x36;
  local_750 = 1;
  local_758 = &local_6e0;
  local_75c = &local_630;
  local_760 = piVar1;
  FUN_1004a798(&local_760,0x24);
  uVar16 = (uint)uStack_628;
  local_6fc = (code *)(uVar16 & 0x3f);
  uVar16 = (uVar16 & 0x2a) >> 1 | (uVar16 & 0x15) << 1;
  lVar25 = LZCOUNT(((uVar16 & 0x33333333) >> 2 |
                   ((uVar16 & 0xcccccccc) >> 2 | (uVar16 & 0x3030303) << 2) << 4) << 0x18);
  if ((1 - ((uint)lVar25 >> 5) & 0xff) != 0) {
    uVar16 = 0;
    while( true ) {
      uVar12 = (uint)lVar25;
      pbVar5 = (byte *)((int)&local_6fc + ((int)uVar12 >> 3));
      *pbVar5 = *pbVar5 & ((byte)(1 << (ulonglong)(uVar12 & 7)) ^ 0xff);
      local_738 = uVar12 * 0x10 + 0x520;
      local_734 = 0x12345678;
      local_74c = CONCAT31(local_74c._1_3_,(char)(1 << (ulonglong)(uVar16 & 3)));
      local_750 = (uVar16 >> 2) + 0xd;
      local_740 = (uint)local_580;
      local_73c = 0xe4;
      local_748 = (undefined4)local_500;
      local_744 = 0xe4;
      local_758 = &local_6e0;
      local_754 = 0x11;
      local_75c = &local_630;
      local_760 = piVar1;
      FUN_1004a798(&local_760,0x30);
      uStack_5f4 = 1 << (ulonglong)(uVar12 & 0x1f) | uStack_5f4;
      uVar12 = ((uint)local_6fc & 0xaaaaaaaa) >> 1 | ((uint)local_6fc & 0x55555555) << 1;
      uVar12 = (uVar12 & 0xcccccccc) >> 2 | (uVar12 & 0x33333333) << 2;
      uVar12 = (uVar12 & 0xf0f0f0f0) >> 4 | (uVar12 & 0xf0f0f0f) << 4;
      uVar12 = (uVar12 & 0xff00ff00) >> 8 | (uVar12 & 0xff00ff) << 8;
      lVar25 = LZCOUNT(uVar12 >> 0x10 | uVar12 << 0x10);
      if ((1 - ((uint)lVar25 >> 5) & 0xff) == 0) break;
      uVar16 = uVar16 + 1;
    }
  }
  uVar16 = *(uint *)((int)(uint *)local_4b0 + 0x44);
  if ((((uVar16 >> 0x1a & 1) == 0) || ((uVar16 & 0x3000000) == 0)) || ((uVar16 >> 0x1b & 1) == 0)) {
    local_6b0 = 0;
  }
  else {
    local_6b0 = FUN_1007e930(&local_620,1,1);
  }
  uVar14 = FUN_1007e930(&local_620,4,1);
  uVar13 = (undefined4)local_500;
  local_73c = 0x170;
  local_738 = 0;
  uStack_4f8 = CONCAT44(uStack_4f8._4_4_,uVar14);
  local_750 = 1;
  local_74c = (undefined4)local_500;
  local_748 = 0xe4;
  local_744 = (uint)local_580;
  local_740 = 0xe4;
  local_75c = &local_6e0;
  local_758 = (undefined8 *)0x11;
  local_760 = (int *)&local_620;
  local_754 = uVar14;
  FUN_1007fc50(&local_760,0x2c);
  local_73c = 0x180;
  local_738 = 0;
  local_74c = uVar13;
  local_748 = 0xe4;
  local_744 = (uint)local_580;
  local_740 = 0xe4;
  local_750 = 2;
  local_75c = &local_6e0;
  local_758 = (undefined8 *)0x11;
  local_760 = (int *)&local_620;
  local_754 = uVar14;
  FUN_1007fc50(&local_760,0x2c);
  local_73c = 400;
  local_738 = 0;
  local_74c = uVar13;
  local_748 = 0xe4;
  local_744 = (uint)local_580;
  local_740 = 0xe4;
  local_750 = 4;
  local_75c = &local_6e0;
  local_758 = (undefined8 *)0x11;
  local_760 = (int *)&local_620;
  local_754 = uVar14;
  FUN_1007fc50(&local_760,0x2c);
  local_73c = 0x1a0;
  local_738 = 0;
  local_74c = uVar13;
  local_748 = 0xe4;
  local_744 = (uint)local_580;
  local_740 = 0xe4;
  local_750 = 8;
  local_75c = &local_6e0;
  local_758 = (undefined8 *)0x11;
  local_760 = (int *)&local_620;
  local_754 = uVar14;
  FUN_1007fc50(&local_760,0x2c);
  if (local_4a8._1_1_ == '\0') {
    FUN_1007ea50(&local_620,(undefined4)local_500);
    local_500 = local_500 & 0xffffffff00000000;
  }
  local_6fc = (code *)(*(uint *)((int)(uint *)local_4b0 + 0x44) & 0x400000);
  iVar15 = FUN_10080020((int)local_620);
  if ((iVar15 == 0x51) || (local_5d3 == '\0')) {
    local_6e8 = 0;
    if (local_6fc == (code *)0x0) goto LAB_1001ced0;
    local_74c._0_1_ = 1;
    local_738 = 0x230;
    local_734 = 0x12345678;
    local_750 = 0;
    uVar12 = 0;
    local_740 = (uint)local_580;
    local_73c = 0xe4;
    local_748 = (uint)uStack_4f8;
    local_744 = 0xe4;
    local_758 = &local_6e0;
    local_754 = 0x11;
    local_75c = &local_630;
    local_760 = piVar1;
    FUN_1004a798(&local_760,0x30);
    local_738 = 0x240;
    local_734 = 0x12345678;
    local_750 = 0;
    local_740 = (uint)local_580;
    local_73c = 0xe4;
    local_748 = (uint)uStack_4f8;
    local_744 = 0xe4;
    local_74c._0_1_ = 2;
    local_758 = &local_6e0;
    local_754 = 0x11;
    local_75c = &local_630;
    local_760 = piVar1;
    FUN_1004a798(&local_760,0x30);
    uVar16 = local_6b0;
    if (local_6b0 == 0) {
      local_738 = 0x260;
      local_734 = 0x12345678;
      local_750 = 0;
      local_740 = (uint)local_580;
      local_73c = 0xe4;
      local_748 = (uint)uStack_4f8;
      local_744 = 0xe4;
      local_74c = CONCAT31(local_74c._1_3_,8);
      local_758 = &local_6e0;
      local_754 = 0x11;
      local_75c = &local_630;
      local_760 = piVar1;
      FUN_1004a798(&local_760,0x30);
    }
    else {
      local_73c = 0x260;
      local_738 = 0;
      local_754 = local_6b0;
      local_750 = 1;
      local_744 = (uint)local_580;
      local_740 = 0xe4;
      local_74c = (uint)uStack_4f8;
      local_748 = 0xe4;
      local_75c = &local_6e0;
      local_758 = (undefined8 *)0x11;
      local_760 = (int *)&local_620;
      FUN_1007fc50(&local_760,0x2c);
      local_74c = CONCAT31(local_74c._1_3_,8);
      local_754 = 0x36;
      local_750 = 0;
      local_758 = &local_6e0;
      local_75c = &local_630;
      local_740 = 0x12345678;
      local_748 = uVar16;
      local_744 = 0;
      local_760 = piVar1;
      FUN_1004a798(&local_760,0x24);
    }
LAB_1001d12c:
    local_750 = 0;
    local_738 = 0x250;
    local_734 = 0x12345678;
    local_740 = (uint)local_580;
    local_73c = 0xe4;
    local_748 = (uint)uStack_4f8;
    local_744 = 0xe4;
    local_74c = CONCAT31(local_74c._1_3_,4);
    local_758 = &local_6e0;
    local_754 = 0x11;
    local_75c = &local_630;
    local_760 = piVar1;
    FUN_1004a798(&local_760,0x30);
  }
  else {
    local_6e8 = 1;
LAB_1001ced0:
    uVar12 = FUN_1007e930(&local_620,4,1);
    local_73c = 0x230;
    local_738 = 0;
    local_750 = 1;
    local_744 = (uint)local_580;
    local_740 = 0xe4;
    local_74c = (uint)uStack_4f8;
    local_748 = 0xe4;
    local_75c = &local_6e0;
    local_758 = (undefined8 *)0x11;
    local_760 = (int *)&local_620;
    local_754 = uVar12;
    FUN_1007fc50(&local_760,0x2c);
    local_73c = 0x240;
    local_738 = 0;
    local_744 = (uint)local_580;
    local_740 = 0xe4;
    local_74c = (uint)uStack_4f8;
    local_748 = 0xe4;
    local_750 = 2;
    local_75c = &local_6e0;
    local_758 = (undefined8 *)0x11;
    local_760 = (int *)&local_620;
    local_754 = uVar12;
    FUN_1007fc50(&local_760,0x2c);
    local_73c = 0x260;
    local_738 = 0;
    local_744 = (uint)local_580;
    local_740 = 0xe4;
    local_74c = (uint)uStack_4f8;
    local_748 = 0xe4;
    local_750 = 8;
    local_75c = &local_6e0;
    local_758 = (undefined8 *)0x11;
    local_760 = (int *)&local_620;
    local_754 = uVar12;
    FUN_1007fc50(&local_760,0x2c);
    if (local_6b0 != 0) {
      local_750 = 1;
      local_758 = (undefined8 *)0x36;
      local_754 = local_6b0;
      local_75c = &local_6e0;
      local_760 = (int *)&local_620;
      local_748 = 0xff;
      local_744 = 0;
      local_74c = uVar12;
      FUN_1007fc50(&local_760,0x20);
    }
    if (local_6fc != (code *)0x0) goto LAB_1001d12c;
    if (uVar12 == 0) {
      uVar12 = FUN_1007e930(&local_620,4,1);
    }
    local_73c = 0x250;
    local_738 = 0;
    local_744 = (uint)local_580;
    local_740 = 0xe4;
    local_74c = (uint)uStack_4f8;
    local_748 = 0xe4;
    local_750 = 4;
    local_75c = &local_6e0;
    local_758 = (undefined8 *)&DAT_00000011;
    local_760 = (int *)&local_620;
    local_754 = uVar12;
    FUN_1007fc50(&local_760,0x2c);
  }
  if (local_4a8._3_1_ == '\0') {
    FUN_1007ea50();
    uStack_4f8 = uStack_4f8 & 0xffffffff00000000;
  }
  else {
    FUN_1007e9f0(&local_620,(uint)uStack_4f8,3);
  }
  if (local_6e8 != 0) {
    uVar16 = FUN_1007e930(&local_620,2,0);
    local_73c = 0x30;
    local_738 = 0;
    local_740 = 0x1e4;
    local_750 = 3;
    local_748 = 0xff;
    local_744 = (undefined4)uStack_578;
    local_758 = (undefined8 *)0xe;
    local_75c = &local_6e0;
    local_760 = (int *)&local_620;
    local_754 = uVar16;
    local_74c = uVar12;
    FUN_1007fc50(&local_760,0x2c);
    if (local_6fc == (code *)0x0) {
      local_724 = 0;
      local_740 = 0x1e4;
      local_728 = 0x54;
      local_734 = 0x3f800000;
      local_730 = 0x3f800000;
      local_73c = 0x3f800000;
      local_738 = 0xbf800000;
      local_748 = 0x54;
      local_744 = local_590._4_4_;
      local_758 = (undefined8 *)0x32;
      local_75c = &local_6e0;
      local_760 = (int *)&local_620;
      local_750 = 3;
      local_754 = uVar12;
      local_74c = uVar16;
      local_72c = uVar12;
      FUN_1007fc50(&local_760,0x40);
    }
    else {
      local_720 = 0x12345678;
      local_73c = 0x1e4;
      local_724 = 0x154;
      local_730 = 0;
      local_72c = 0;
      local_738 = 0x3f800000;
      local_734 = 0xbf800000;
      local_740 = local_590._4_4_;
      local_754 = 0x32;
      local_750 = 0;
      local_758 = &local_6e0;
      local_75c = &local_630;
      local_744 = 0x154;
      local_74c._0_1_ = 3;
      local_760 = piVar1;
      local_748 = uVar16;
      local_728 = uVar12;
      FUN_1004a798(&local_760,0x44);
      local_74c = CONCAT31(local_74c._1_3_,8);
      local_754 = 0x36;
      local_750 = 0;
      local_758 = &local_6e0;
      local_75c = &local_630;
      local_740 = 0x12345678;
      local_744 = 0xff;
      local_760 = piVar1;
      local_748 = uVar12;
      FUN_1004a798(&local_760,0x24);
    }
    FUN_1007ea50(&local_620,uVar16);
  }
  if (local_6fc == (code *)0x0) {
    uVar13 = FUN_1007e930(&local_620,4,1);
    uVar16 = FUN_1007e930(&local_620,1,0);
    local_750 = 1;
    local_758 = (undefined8 *)0x39;
    local_75c = &local_6e0;
    local_760 = (int *)&local_620;
    local_740 = 0xff;
    local_73c = 0;
    local_748 = 0xff;
    local_754 = uVar13;
    local_74c = uVar12;
    local_744 = uVar12;
    FUN_1007fc50(&local_760,0x28);
    local_738 = 0;
    local_73c = 0xff;
    local_748 = 0xe4;
    local_744 = 0;
    local_750 = 1;
    local_74c = (uint)local_590;
    local_758 = (undefined8 *)0x1d;
    local_75c = &local_6e0;
    local_760 = (int *)&local_620;
    local_754 = uVar16;
    local_740 = uVar12;
    FUN_1007fc50(&local_760,0x2c);
    local_758 = (undefined8 *)0x3c;
    local_75c = &local_6e0;
    local_760 = (int *)&local_620;
    local_740 = 0;
    local_73c = 0;
    local_748 = 0;
    local_750 = 1;
    local_754 = uVar16;
    local_74c = uVar13;
    local_744 = uVar16;
    FUN_1007fc50(&local_760,0x28);
    local_750 = 0xf;
    local_758 = (undefined8 *)0xe;
    local_75c = &local_6e0;
    local_760 = (int *)&local_620;
    local_740 = 0xff;
    local_73c = 0;
    local_748 = 0xe4;
    local_754 = uVar13;
    local_74c = uVar12;
    local_744 = uVar12;
    FUN_1007fc50(&local_760,0x28);
    local_74c = CONCAT31(local_74c._1_3_,0xf);
    local_754 = 0x37;
    local_750 = 0;
    local_758 = &local_6e0;
    local_75c = &local_630;
    local_730 = 0x12345678;
    local_734 = 0xe4;
    local_73c = 0xe4;
    local_744 = 0;
    local_760 = piVar1;
    local_748 = uVar16;
    local_740 = uVar12;
    local_738 = uVar13;
    FUN_1004a798(&local_760,0x34);
    FUN_1007ea50(&local_620,uVar13);
  }
  FUN_1007ea50(&local_620,uVar12);
  if ((*(uint *)((int)(uint *)local_4b0 + 0x44) >> 0x1a & 1) == 0) {
    if ((uStack_4b8._4_4_ >> 1 & 1) == 0) {
      if ((char)local_4a0 == '\0') {
        local_740 = 0x3f800000;
        local_73c = 0x12345678;
        local_748 = (uint)local_590;
        local_744 = 0xe4;
        local_74c = CONCAT31(local_74c._1_3_,8);
        local_750 = 3;
        local_754 = 0x36;
        local_758 = &local_6e0;
        local_75c = &local_630;
        local_760 = piVar1;
        FUN_1004a798(&local_760,0x28);
      }
    }
    else {
      local_748 = FUN_1004e7c8(piVar1,&local_6e0,&local_630);
      local_740 = 0x12345678;
      local_74c._0_1_ = 0xf;
      local_750 = 4;
      local_758 = &local_6e0;
      local_754 = 0x36;
      local_75c = &local_630;
      local_744 = 0xff;
      local_760 = piVar1;
      FUN_1004a798(&local_760,0x24);
      local_748 = FUN_1004e7c8(piVar1,&local_6e0,&local_630);
      local_740 = 0x12345678;
      local_74c = CONCAT31(local_74c._1_3_,8);
      local_750 = 3;
      local_758 = &local_6e0;
      local_754 = 0x36;
      local_75c = &local_630;
      local_744 = 0xff;
      local_760 = piVar1;
      FUN_1004a798(&local_760,0x24);
      local_4a8 = local_4a8 | 0xf00000000000000;
    }
    goto LAB_1001da48;
  }
  uVar16 = 0;
  uVar13 = 0xaa;
  uVar29 = uStack_4f8 & 0xffffffff;
  iVar15 = (int)(uint *)local_4b0;
  if ((*(uint *)((int)(uint *)local_4b0 + 0x44) >> 0x18 & 3) - 1 < 3) {
    if (local_6b0 == 0) {
      uVar26 = FUN_1007e930(&local_620,1,1);
      uVar26 = uVar26 & 0xffffffff;
    }
    else {
      uVar26 = (ulonglong)local_6b0;
    }
    uVar16 = (uint)uVar26;
    iVar15 = (int)(uint *)local_4b0;
    if ((*(uint *)((int)(uint *)local_4b0 + 0x44) >> 0x1b & 1) == 0) {
      if ((*(uint *)((int)(uint *)local_4b0 + 0x44) >> 0x1c & 1) != 0) {
        local_750 = 1;
        local_740 = 0xa4;
        local_73c = 0;
        local_748 = 0xa4;
        local_758 = (undefined8 *)0x10;
        local_75c = &local_6e0;
        local_760 = (int *)&local_620;
        uVar13 = 0;
        local_754 = uVar16;
        local_74c = (uint)uStack_4f8;
        local_744 = (uint)uStack_4f8;
        FUN_1007fc50(&local_760,0x28);
        local_748 = 0;
        local_744 = 0;
        local_750 = 1;
        local_758 = (undefined8 *)0x4b;
        local_75c = &local_6e0;
        local_760 = (int *)&local_620;
        local_754 = uVar16;
        local_74c = uVar16;
        FUN_1007fc50(&local_760,0x20);
        uVar29 = uVar26;
        iVar15 = (int)(uint *)local_4b0;
      }
    }
    else {
      uVar13 = 0;
      uVar29 = (ulonglong)local_6b0;
    }
  }
  uVar12 = *(uint *)(iVar15 + 0x44);
  uVar28 = (uint)uVar29;
  if ((uVar12 >> 0x18 & 3) - 1 < 2) {
    local_73c = 0x68;
    local_738 = 0;
    local_750 = 1;
    local_744 = uStack_578._4_4_;
    local_740 = 0;
    local_75c = &local_6e0;
    local_758 = (undefined8 *)0x38;
    local_760 = (int *)&local_620;
    local_754 = uVar16;
    local_74c = uVar28;
    local_748 = uVar13;
    FUN_1007fc50(&local_760,0x2c);
    if ((*(uint *)((int)(uint *)local_4b0 + 0x44) & 0x3000000) == 0x2000000) {
      local_75c = &local_6e0;
      local_73c = 0;
      local_758 = (undefined8 *)0x38;
      local_760 = (int *)&local_620;
      local_740 = 0;
      local_748 = 0;
      local_750 = 1;
      local_754 = uVar16;
      local_74c = uVar16;
      local_744 = uVar16;
      FUN_1007fc50(&local_760,0x28);
    }
    local_738 = 0;
    local_748 = 0;
    local_73c = 0x3fb8aa3b;
    local_744 = (uint)local_590;
    local_740 = 0xe4;
    local_75c = &local_6e0;
    local_758 = (undefined8 *)0x38;
    local_760 = (int *)&local_620;
    local_750 = 1;
    local_754 = uVar16;
    local_74c = uVar16;
    FUN_1007fc50(&local_760,0x2c);
    local_758 = (undefined8 *)0x19;
    local_75c = &local_6e0;
    local_760 = (int *)&local_620;
    local_748 = 0;
    local_744 = 0;
    local_750 = 1;
    local_754 = uVar16;
    local_74c = uVar16;
    FUN_1007fc50(&local_760,0x20);
    if ((int)local_620 == 0x10040) {
      local_738 = 0;
      local_73c = 0;
      local_744 = 0x3f800000;
      local_750 = 1;
      local_74c = (uint)local_590;
      local_758 = (undefined8 *)0xe;
      local_75c = &local_6e0;
      local_760 = (int *)&local_620;
      local_748 = 0xe4;
      local_754 = uVar16;
      local_740 = uVar16;
      FUN_1007fc50(&local_760,0x2c);
    }
    else {
      local_748 = 0;
      local_744 = 0;
      local_758 = (undefined8 *)0x81;
      local_75c = &local_6e0;
      local_760 = (int *)&local_620;
      local_750 = 1;
      local_754 = uVar16;
      local_74c = uVar16;
      FUN_1007fc50(&local_760,0x20);
    }
LAB_1001d794:
    uVar13 = 0;
  }
  else {
    if (((uVar12 & 0x3000000) != 0) && ((uVar12 & 0x3000000) == 0x3000000)) {
      local_740 = uVar28 | 0x80000000;
      local_738 = 0;
      local_744 = 100;
      local_750 = 1;
      local_74c = uStack_578._4_4_;
      local_748 = 0;
      local_75c = &local_6e0;
      local_758 = (undefined8 *)0x0;
      local_760 = (int *)&local_620;
      local_754 = uVar16;
      local_73c = uVar13;
      FUN_1007fc50(&local_760,0x2c);
      local_740 = 0;
      local_73c = 0x5c;
      local_738 = 0;
      local_750 = 1;
      local_748 = 0;
      local_744 = uStack_578._4_4_;
      local_758 = (undefined8 *)0xe;
      local_75c = &local_6e0;
      local_760 = (int *)&local_620;
      local_754 = uVar16;
      local_74c = uVar16;
      FUN_1007fc50(&local_760,0x2c);
      goto LAB_1001d794;
    }
    if ((uStack_4b8._4_4_ >> 1 & 1) == 0) {
      uVar16 = 0;
    }
    else {
      uVar16 = FUN_1004e7c8(piVar1,&local_6e0,&local_630);
    }
    uVar13 = 0xff;
  }
  if (uVar16 == 0) {
    local_740 = 0x3f800000;
    local_73c = 0x12345678;
    local_748 = (uint)local_590;
    local_744 = 0xe4;
    local_74c = CONCAT31(local_74c._1_3_,8);
    local_750 = 3;
    local_754 = 0x36;
    local_758 = &local_6e0;
    local_75c = &local_630;
    local_760 = piVar1;
    FUN_1004a798(&local_760,0x28);
LAB_1001d920:
    if (uVar16 != (uint)uStack_4b8) {
      FUN_1007ea50(&local_620,uVar16);
    }
  }
  else {
    if (local_5d4 == '\0') {
      local_740 = 0x12345678;
      local_750 = 4;
      local_758 = &local_6e0;
      local_754 = 0x2036;
      local_75c = &local_630;
      local_74c._0_1_ = 1;
      local_760 = piVar1;
      local_748 = uVar16;
      local_744 = uVar13;
      FUN_1004a798(&local_760,0x24);
      local_740 = 0x12345678;
      local_74c = CONCAT31(local_74c._1_3_,8);
      local_750 = 3;
      local_758 = &local_6e0;
      local_754 = 0x2036;
      local_75c = &local_630;
      local_760 = piVar1;
      local_748 = uVar16;
      local_744 = uVar13;
      FUN_1004a798(&local_760,0x24);
    }
    else {
      uVar12 = FUN_1007e930(&local_620,1,1);
      local_744 = 0;
      local_750 = 1;
      local_758 = (undefined8 *)0x2036;
      local_75c = &local_6e0;
      local_760 = (int *)&local_620;
      local_754 = uVar12;
      local_74c = uVar16;
      local_748 = uVar13;
      FUN_1007fc50(&local_760,0x20);
      local_740 = 0x12345678;
      local_750 = 4;
      local_758 = &local_6e0;
      local_744 = 0;
      local_754 = 0x36;
      local_75c = &local_630;
      local_74c._0_1_ = 1;
      local_760 = piVar1;
      local_748 = uVar12;
      FUN_1004a798(&local_760,0x24);
      local_740 = 0x12345678;
      local_74c = CONCAT31(local_74c._1_3_,8);
      local_750 = 3;
      local_758 = &local_6e0;
      local_754 = 0x36;
      local_75c = &local_630;
      local_744 = 0;
      local_760 = piVar1;
      local_748 = uVar12;
      FUN_1004a798(&local_760,0x24);
      FUN_1007ea50(&local_620,uVar12);
    }
    local_4a8 = local_4a8 | 0x100000000000000;
    if ((uVar16 & 0x3f00) == 0) goto LAB_1001d920;
  }
  if (uVar28 != (uint)uStack_4f8) {
    FUN_1007ea50(&local_620,uVar29);
  }
LAB_1001da48:
  uVar17 = FUN_1007ea50(&local_620,local_6b0);
  uVar17 = FUN_1004a890(uVar17,&local_630,2);
  if (local_4a8._7_1_ != '\x0f') {
    local_74c = CONCAT31(local_74c._1_3_,local_4a8._7_1_) ^ 0xf;
    local_750 = 4;
    local_754 = 0x36;
    local_758 = &local_6e0;
    local_75c = &local_630;
    local_730 = 0x12345678;
    local_738 = 0;
    local_734 = 0;
    local_740 = 0x3f800000;
    local_73c = 0;
    local_748 = local_590._4_4_;
    local_744 = 0xe4;
    local_760 = piVar1;
    uVar17 = FUN_1004a798(&local_760,0x34);
  }
  if (local_4a0._1_1_ == '\0') {
    if ((uStack_4b8 & 0x100000000) == 0) {
      local_730 = 0x12345678;
      local_738 = 0x3f800000;
      local_734 = 0x3f800000;
      local_740 = 0x3f800000;
      local_73c = 0x3f800000;
      local_748 = local_590._4_4_;
      local_744 = 0xe4;
      local_74c = CONCAT31(local_74c._1_3_,0xf);
      local_750 = 2;
      local_754 = 0x36;
      local_758 = &local_6e0;
      local_75c = &local_630;
      local_760 = piVar1;
      FUN_1004a798(&local_760,0x34);
    }
    else {
      local_748 = FUN_1004e750(piVar1,&local_6e0,&local_630);
      local_740 = 0x12345678;
      local_74c = CONCAT31(local_74c._1_3_,0xf);
      local_750 = 2;
      local_754 = 0x36;
      local_758 = &local_6e0;
      local_75c = &local_630;
      local_744 = 0xe4;
      local_760 = piVar1;
      FUN_1004a798(&local_760,0x24);
    }
    if ((uStack_4b8._4_4_ >> 1 & 1) == 0) {
      local_730 = 0x12345678;
      local_740 = 0;
      local_73c = 0;
      local_738 = 0;
      local_734 = 0x3f800000;
      uVar22 = 0xf;
      if ((char)local_4a0 == '\0') {
        uVar22 = 7;
      }
      local_74c = CONCAT31(local_74c._1_3_,uVar22);
      local_748 = local_590._4_4_;
      local_744 = 0xe4;
      local_750 = 3;
      local_754 = 0x36;
      local_758 = &local_6e0;
      local_75c = &local_630;
      local_760 = piVar1;
      FUN_1004a798(&local_760,0x34);
    }
    else {
      local_748 = FUN_1004e7c8(piVar1,&local_6e0,&local_630);
      local_740 = 0x12345678;
      local_744 = 0xa4;
      local_74c = CONCAT31(local_74c._1_3_,7);
      local_750 = 3;
      local_754 = 0x36;
      local_758 = &local_6e0;
      local_75c = &local_630;
      local_760 = piVar1;
      FUN_1004a798(&local_760,0x24);
    }
    FUN_1004e8b8(piVar1,&local_630);
    uVar17 = FUN_1004e928(piVar1,&local_630);
  }
  uVar16 = 0;
  abStack_251[9] = 0;
  abStack_251[10] = 0;
  abStack_251[0xb] = 0;
  abStack_251[0xc] = 0;
  abStack_251[0xd] = 0;
  abStack_251[0xe] = 0;
  abStack_251[0xf] = 0;
  abStack_251[0x10] = 0;
  abStack_251[1] = 0;
  abStack_251[2] = 0;
  abStack_251[3] = 0;
  abStack_251[4] = 0;
  abStack_251[5] = 0;
  abStack_251[6] = 0;
  abStack_251[7] = 0;
  abStack_251[8] = 0;
  abStack_251[0x11] = 0;
  abStack_251[0x12] = 0;
  abStack_251[0x13] = 0;
  abStack_251[0x14] = 0;
  abStack_251[0x15] = 0;
  abStack_251[0x16] = 0;
  abStack_251[0x17] = 0;
  abStack_251[0x18] = 0;
  uVar12 = ((uint *)local_4b0)[8];
  uVar28 = ((uint *)local_4b0)[3];
  do {
    uVar24 = (uVar12 & uVar28) >> (ulonglong)(uVar16 * 3 & 0x1f) & 7;
    if (uVar24 == 1) {
      uVar24 = 9;
    }
    else if (uVar24 == 2) {
      uVar24 = 8;
    }
    else if (uVar24 == 3) {
      uVar24 = 0xb;
    }
    else {
      uVar24 = (((uint *)local_4b0)[5] & ((uint *)local_4b0)[4] & *(uint *)local_4b0) >>
               (ulonglong)(uVar16 * 3 & 0x1f) & 7;
    }
    uVar4 = uVar16 & 0x1f;
    uVar16 = uVar16 + 1;
    abStack_251[uVar24 + 1] = abStack_251[uVar24 + 1] | (byte)(1 << (ulonglong)uVar4);
    abStack_251[uVar24 + 0xd] = abStack_251[uVar24 + 0xd] + 1;
    pcVar27 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  } while (uVar16 < 8);
  iVar15 = 0xc;
LAB_1001dcfc:
  do {
    uVar29 = uStack_4c8 >> 0x20;
    while( true ) {
      local_6fc = (code *)(uint)abStack_251[iVar15];
      uVar16 = ((uint)local_6fc & 0xaaaaaaaa) >> 1 | ((uint)local_6fc & 0x55555555) << 1;
      uVar16 = (uVar16 & 0xcccccccc) >> 2 | (uVar16 & 0x33333333) << 2;
      lVar25 = LZCOUNT((uVar16 >> 4 | (uVar16 & 0xf0f0f0f) << 4) << 0x18);
      uVar16 = (uint)lVar25;
      if ((1 - (uVar16 >> 5) & 0xff) != 0) {
        pbVar5 = (byte *)((int)&local_6fc + ((int)uVar16 >> 3));
        *pbVar5 = *pbVar5 & ((byte)(1 << (ulonglong)(uVar16 & 7)) ^ 0xff);
        bVar20 = abStack_251[iVar15 + 0xc];
        while( true ) {
          uVar17 = FUN_1004ba38(piVar1,&local_6e0,&local_630,lVar25,1 < bVar20);
          uVar16 = ((uint)local_6fc & 0xaaaaaaaa) >> 1 | ((uint)local_6fc & 0x55555555) << 1;
          uVar16 = (uVar16 & 0xcccccccc) >> 2 | (uVar16 & 0x33333333) << 2;
          uVar16 = (uVar16 & 0xf0f0f0f0) >> 4 | (uVar16 & 0xf0f0f0f) << 4;
          uVar16 = (uVar16 & 0xff00ff00) >> 8 | (uVar16 & 0xff00ff) << 8;
          lVar25 = LZCOUNT(uVar16 >> 0x10 | uVar16 << 0x10);
          uVar16 = (uint)lVar25;
          if ((1 - (uVar16 >> 5) & 0xff) == 0) break;
          pbVar5 = (byte *)((int)&local_6fc + ((int)uVar16 >> 3));
          *pbVar5 = *pbVar5 & ((byte)(1 << (ulonglong)(uVar16 & 7)) ^ 0xff);
        }
        uVar29 = uStack_4c8 >> 0x20;
      }
      auVar6._8_4_ = uStack_4d0._4_4_;
      auVar6._0_8_ = uVar17;
      auVar6._12_4_ = 0;
      auVar30._8_4_ = uStack_4d0._4_4_;
      auVar30._0_8_ = uVar17;
      auVar30._12_4_ = 0;
      if (((uStack_4d0._4_4_ >> 8 & 0x3f) == 0) &&
         (auVar30 = auVar6, uStack_4d0._4_4_ != (uint)uVar29)) {
        auVar30 = FUN_1007ea50(&local_620,uStack_4d0._4_4_);
        uVar29 = uStack_4c8 >> 0x20;
      }
      uStack_4d0 = uStack_4d0 & 0xffffffff;
      (*pcVar27)(auVar30._0_8_,auVar30._8_8_,uVar29);
      uVar17 = (*extraout_w11)(piVar1,&local_630,uVar29 & 0xffffffff);
      uVar29 = 0;
      uStack_4c8 = uStack_4c8 & 0xffffffff;
      iVar3 = iVar15 + -1;
      if (iVar15 == 10) {
        uVar17 = FUN_1007ea50(&local_620,uStack_4f8._4_4_);
        uStack_4f8 = uStack_4f8 & 0xffffffff;
        iVar15 = extraout_w11_01;
        goto LAB_1001dcfc;
      }
      if (iVar15 == 0xc) break;
      iVar15 = iVar3;
      if (iVar3 == 0) {
        FUN_1004a890(uVar17,&local_630,1);
        if (local_4a0._1_1_ != '\0') {
          FUN_1004c928(piVar1,&local_6e0,&local_630,local_6e4);
          FUN_1004e8b8(piVar1,&local_630);
          uVar17 = FUN_1004e928(piVar1,&local_630);
          FUN_1004a890(uVar17,&local_630,4);
        }
        local_758 = (undefined8 *)0x3e;
        local_754 = 0;
        local_75c = &local_6e0;
        local_760 = (int *)&local_620;
        FUN_1007fc50(&local_760,0x10);
        if ((uStack_618 & 1) != 0) {
          FUN_100803f0((int)local_620,&local_6f8,0,0,0xe90,local_620._4_4_ & 1);
        }
        if (((uint)uStack_618 >> 2 & 1) != 0) {
          FUN_100803f0((int)local_620,&local_6f8,2,0,0x400,local_620._4_4_ >> 2 & 1);
        }
        uVar16 = 0;
        if (local_4a0._3_1_ == '\0') {
          if (uStack_508._4_4_ != 0) {
            local_6fc = pcVar27;
            do {
              local_75c = (undefined8 *)0x3;
              local_754 = (uint)*(byte *)((int)&uStack_528 +
                                         *(byte *)((int)&uStack_518 + uVar16 + 4) + 4) << 4 |
                          0x101002;
              local_758 = (undefined8 *)0x300005f;
              local_760 = &local_6f8;
              local_750 = uVar16;
              FUN_1007fd90(&local_760,0x14);
              uVar16 = uVar16 + 1;
              pcVar27 = local_6fc;
            } while (uVar16 < uStack_508._4_4_);
          }
        }
        else {
          local_6fc = pcVar27;
          do {
            uVar12 = (uint)*(byte *)((int)&uStack_528 + uVar16 + 4);
            if (uVar12 != 0) {
              local_754 = uVar12 << 4 | 0x101002;
              local_75c = (undefined8 *)0x3;
              local_758 = (undefined8 *)0x300005f;
              local_750 = (uint)*(byte *)((int)&uStack_518 + uVar16 + 4);
              local_760 = &local_6f8;
              FUN_1007fd90(&local_760,0x14);
            }
            uVar16 = uVar16 + 1;
            pcVar27 = local_6fc;
          } while (uVar16 < 0xf);
        }
        local_74c = 1;
        local_75c = (undefined8 *)0x4;
        local_758 = (undefined8 *)0x4000067;
        local_760 = &local_6f8;
        local_754 = 0x1020f2;
        local_750 = 0;
        FUN_1007fd90(&local_760,0x18);
        uVar16 = 1;
        do {
          local_758 = (undefined8 *)0x3000065;
          local_754 = 0x1020f2;
          local_75c = (undefined8 *)0x3;
          local_760 = &local_6f8;
          local_750 = uVar16;
          uVar17 = FUN_1007fd90(&local_760,0x14);
          uVar16 = uVar16 + 1;
        } while (uVar16 < 0xd);
        local_6ff[0] = 0;
        local_700 = 0;
        FUN_1004a548(uVar17,&local_630,local_6ff,&local_700);
        if (local_6ff[0] != 0) {
          local_754 = (uint)local_6ff[0] << 4 | 0x102002;
          local_74c = 2;
          local_750 = 0xd;
          local_75c = (undefined8 *)0x4;
          local_758 = (undefined8 *)0x4000067;
          local_760 = &local_6f8;
          FUN_1007fd90(&local_760,0x18);
        }
        if (local_700 != 0) {
          local_754 = (uint)local_700 << 4 | 0x102002;
          local_74c = 2;
          local_750 = 0xe;
          local_75c = (undefined8 *)0x4;
          local_758 = (undefined8 *)0x4000067;
          local_760 = &local_6f8;
          FUN_1007fd90(&local_760,0x18);
        }
        if (local_5f0._5_1_ != 0) {
          local_758 = (undefined8 *)0x2000068;
          local_75c = (undefined8 *)0x2;
          local_760 = &local_6f8;
          local_754 = (uint)local_5f0._5_1_;
          FUN_1007fd90(&local_760,0x10);
        }
        FUN_100800f8(&local_6f8,&local_6e0,local_698);
        iVar15 = local_6f8;
        FUN_1007fd08(&local_690,local_6f8,iStack_6f4 - local_6f8);
        FUN_100895e0((undefined4)local_6e0);
        FUN_100895e0(iVar15);
        local_6ec = 1;
        local_6e0 = 0x4e475349;
        local_6d8 = 0x800000000;
        local_6f0 = 0x210;
        local_6f8 = FUN_100895c0(0x210);
        iStack_6f4 = local_6f8;
        auVar31 = FUN_1007fd08(&local_6f8,&local_6e0,0x10);
        uVar17 = auVar31._0_8_;
        uVar16 = 0;
        local_670[2] = 0;
        local_670[3] = 0;
        local_670[0] = 0;
        local_670[1] = 0;
        local_658[0] = 0;
        local_658[1] = 0;
        local_670[4] = 0;
        local_65c = 0;
        local_65b = 0;
        local_65a = 0;
        local_658[4] = 0;
        bStack_644 = 0;
        bStack_643 = 0;
        uStack_642 = 0;
        local_658[2] = 0;
        local_658[3] = 0;
        uStack_638 = 0;
        uStack_640 = 0;
        if (local_4a0._3_1_ == '\0') {
          uVar12 = 0;
          if (uStack_508._4_4_ != 0) {
            do {
              local_6e8 = 0;
              local_6e4 = 0;
              bVar20 = *(byte *)((int)&uStack_518 + uVar16 + 4);
              local_6fc = (code *)0x3;
              local_700 = 0xf;
              FUN_1004a658(uVar17,uStack_508._4_4_,bVar20,&local_6e4,&local_6e8,&local_6fc,
                           &local_700);
              uVar13 = FUN_1007fe48(local_670,local_6e4);
              local_6e0 = CONCAT44(local_6e8,uVar13);
              local_6d8 = ZEXT48(local_6fc) << 0x20;
              local_6d0._0_5_ = CONCAT14(local_700,uVar16);
              local_6d0 = (ulonglong)
                          CONCAT15(*(undefined1 *)((int)&uStack_528 + bVar20 + 4),
                                   (undefined5)local_6d0);
              uVar17 = FUN_1007fd08(&local_6f8,&local_6e0,0x18);
              uVar16 = uVar16 + 1;
              uVar12 = uStack_508._4_4_;
            } while (uVar16 < uStack_508._4_4_);
          }
        }
        else {
          uVar28 = 0;
          do {
            local_6e8 = 0;
            local_6e4 = 0;
            local_6fc = (code *)0x3;
            local_700 = 0xf;
            uVar17 = FUN_1004a658(auVar31._0_8_,auVar31._8_8_,uVar28,&local_6e4,&local_6e8,
                                  &local_6fc,&local_700);
            auVar31._8_4_ = local_6e4;
            auVar31._0_8_ = uVar17;
            auVar31._12_4_ = 0;
            if (local_6e4 != 0) {
              uVar13 = FUN_1007fe48(local_670,local_6e4);
              local_6e0 = CONCAT44(local_6e8,uVar13);
              local_6d8 = ZEXT48(local_6fc) << 0x20;
              local_6d0._0_5_ = CONCAT14(local_700,(uint)*(byte *)((int)&uStack_518 + uVar28 + 4));
              local_6d0 = (ulonglong)
                          CONCAT15(*(undefined1 *)((int)&uStack_528 + uVar28 + 4),
                                   (undefined5)local_6d0);
              auVar31 = FUN_1007fd08(&local_6f8,&local_6e0,0x18);
              uVar16 = uVar16 + 1;
            }
            uVar28 = uVar28 + 1;
            uVar12 = uVar16;
          } while (uVar28 < 0xf);
        }
        FUN_10080178(&local_6f8,uVar12,local_670);
        iVar15 = local_6f8;
        FUN_1007fd08(&local_6a8,local_6f8,iStack_6f4 - local_6f8);
        uVar17 = FUN_100895e0(iVar15);
        local_700 = 0;
        local_6ff[0] = 0;
        *(int *)(local_6a8 + 0x24) = iStack_6a4 - local_6a8;
        uVar16 = FUN_1004a548(uVar17,&local_630,&local_700,local_6ff);
        local_6e0 = 0x4e47534f;
        uStack_1fc = 0;
        uStack_1e4 = 1;
        iVar15 = 0xd;
        if (uVar16 != 0) {
          iVar15 = 0xe;
        }
        uStack_1b4 = 0;
        uStack_19c = 1;
        uStack_214 = 8;
        local_230[3] = 3;
        local_230[4] = 0;
        if (4 < uVar16) {
          iVar15 = iVar15 + 1;
        }
        local_6d8 = CONCAT44(8,iVar15);
        local_670[0] = 0x18;
        if (uVar16 < 5) {
          local_670[0] = 0;
        }
        uStack_20c = 0x100000003;
        bVar11 = uVar16 == 0;
        local_230[0] = 0x158;
        if (bVar11) {
          local_230[0] = 0x140;
        }
        iStack_200 = 0x16d;
        if (bVar11) {
          iStack_200 = 0x155;
        }
        iStack_200 = local_670[0] + iStack_200;
        local_230[0] = local_670[0] + local_230[0];
        uStack_1f4 = 0x200000003;
        uStack_1dc = 0x300000003;
        local_230[1] = 0;
        local_230[2] = 1;
        uStack_1cc = 9;
        uStack_1c4 = 0x400000003;
        local_230[6] = 0x164;
        if (bVar11) {
          local_230[6] = 0x14c;
        }
        uStack_1ac = 0x500000003;
        local_230[6] = local_670[0] + local_230[6];
        uStack_194 = 0x600000003;
        uStack_184 = 2;
        local_230[5] = 0xf;
        uStack_17c = 0x700000003;
        uStack_204 = 0xf;
        uStack_1ec = 0xf;
        uStack_1d4 = 0xf;
        uStack_1bc = 0xf;
        uStack_1a4 = 0xf;
        uStack_18c = 0xf;
        uStack_174 = 0xf;
        uStack_15c = 0xf;
        uStack_144 = 0xf;
        uStack_12c = 0xf;
        uStack_114 = 0xf;
        uStack_10c = 7;
        local_fc = 0xf;
        uStack_104 = 0xc00000003;
        uStack_164 = 0x800000003;
        iVar15 = 0x173;
        if (bVar11) {
          iVar15 = 0x15b;
        }
        uStack_16c = 3;
        local_670[0] = local_670[0] + iVar15;
        uStack_154 = 4;
        local_670[1] = 0;
        local_670[2] = 2;
        uStack_14c = 0x900000003;
        local_670[3] = 3;
        local_670[4] = 0xd;
        uStack_13c = 5;
        local_658[1] = 1;
        local_658[2] = 2;
        uStack_134 = 0xa00000003;
        local_658[3] = 3;
        local_658[4] = 0xe;
        uStack_124 = 6;
        local_6f0 = 0x210;
        uStack_11c = 0xb00000003;
        local_65a = 0;
        uStack_642 = 0;
        local_6ec = 1;
        local_658[0] = local_670[0];
        iStack_1e8 = iStack_200;
        iStack_1d0 = local_230[6];
        iStack_1b8 = local_230[6];
        iStack_1a0 = local_230[6];
        iStack_188 = local_230[6];
        iStack_170 = local_230[6];
        iStack_158 = local_230[6];
        iStack_140 = local_230[6];
        iStack_128 = local_230[6];
        iStack_110 = local_230[6];
        local_6f8 = FUN_100895c0(0x210);
        iStack_6f4 = local_6f8;
        FUN_1007fd08(&local_6f8,&local_6e0,0x10);
        FUN_1007fd08(&local_6f8,local_230,0x138);
        bVar20 = local_6ff[0];
        local_65c = local_700;
        local_65b = ~local_700 & 0xf;
        bStack_644 = local_6ff[0];
        bStack_643 = ~local_6ff[0] & 0xf;
        if (local_700 != 0) {
          FUN_1007fd08(&local_6f8,local_670,0x18);
        }
        if (bVar20 != 0) {
          FUN_1007fd08(&local_6f8,local_658,0x18);
        }
        FUN_1007fd08(&local_6f8,s__SV_POSITION_100aacbf + 1,0xc);
        FUN_1007fd08(&local_6f8,s_TEXCOORD_100aaccc,9);
        FUN_1007fd08(&local_6f8,s_COLOR_100aacd5,6);
        if (uVar16 != 0) {
          FUN_1007fd08(&local_6f8,s_SV_CLIPDISTANCE_100aacdb,0x10);
        }
        local_698 = 0xabababab;
        FUN_1007fd08(&local_6f8,&local_698,-(iStack_6f4 - local_6f8) & 3);
        iVar15 = local_6f8;
        *(int *)(local_6f8 + 4) = (iStack_6f4 - local_6f8) + -8;
        FUN_1007fd08(&local_6a8,local_6f8,iStack_6f4 - local_6f8);
        FUN_100895e0(iVar15);
        puVar7 = local_690;
        *(int *)(local_6a8 + 0x28) = iStack_6a4 - local_6a8;
        FUN_1007fd08(&local_6a8,local_690,(int)puStack_68c - (int)local_690);
        FUN_1007feb8(&local_6a8);
        FUN_100895e0(puVar7);
        iVar15 = local_6a8;
        uVar13 = (*pcVar27)(*(undefined4 *)(*local_67c + *local_680 * 0x1510 + 0x510),extraout_x1,
                            iStack_6a4 - local_6a8);
        (*extraout_w11_02)(uVar13,iVar15);
        FUN_100895e0(iVar15);
        return local_694;
      }
    }
    uVar17 = FUN_1007ea50(&local_620,(undefined4)local_4f0);
    local_4f0 = local_4f0 & 0xffffffff00000000;
    iVar15 = extraout_w11_00;
  } while( true );
}

