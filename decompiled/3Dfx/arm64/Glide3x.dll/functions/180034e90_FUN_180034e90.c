/*
 * FUN_180034e90 at 180034e90
 * undefined8 __cdecl FUN_180034e90(longlong param_1, undefined8 param_2, int param_3, longlong param_4, undefined8 param_5, longlong * param_6, ulonglong param_7, undefined8 param_8)
 * Address ranges: 180034e90-18003585f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8
FUN_180034e90(longlong param_1,undefined8 param_2,int param_3,longlong param_4,undefined8 param_5,
             longlong *param_6,ulonglong param_7,undefined8 param_8)

{
  undefined1 uVar1;
  uint uVar2;
  uint uVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  bool bVar6;
  int iVar7;
  ulonglong uVar8;
  undefined8 uVar9;
  LPCSTR lpOutputString;
  ulonglong uVar10;
  ulonglong extraout_x1;
  ulonglong extraout_x1_00;
  longlong lVar11;
  longlong *plVar12;
  byte bVar13;
  uint uVar14;
  longlong lVar15;
  int iVar16;
  uint extraout_w10;
  int iVar17;
  longlong *local_300;
  undefined4 uStack_2f4;
  undefined8 *local_2f0;
  undefined8 *puStack_2e8;
  undefined8 local_2e0;
  undefined8 local_2d8;
  undefined8 local_2d0;
  undefined8 uStack_2c8;
  undefined8 uStack_2c0;
  longlong lStack_2b8;
  undefined8 *local_2b0;
  undefined8 *puStack_2a8;
  undefined8 local_2a0;
  undefined8 local_298;
  undefined8 local_290;
  undefined4 local_288;
  undefined8 local_280;
  ulonglong uStack_278;
  ulonglong local_270;
  undefined8 uStack_268;
  undefined8 local_260;
  undefined8 uStack_258;
  undefined1 *local_250;
  undefined8 local_248;
  undefined8 local_240;
  undefined8 uStack_238;
  undefined8 uStack_230;
  undefined8 local_228;
  undefined8 local_220;
  undefined8 uStack_218;
  undefined8 uStack_210;
  undefined8 uStack_208;
  undefined8 local_200;
  undefined8 uStack_1f8;
  undefined8 uStack_1f0;
  undefined8 uStack_1e8;
  undefined8 local_1e0;
  undefined8 uStack_1d8;
  undefined8 local_1d0;
  undefined8 uStack_1c8;
  undefined8 local_1c0;
  undefined8 uStack_1b8;
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  undefined8 local_1a0;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined8 local_180;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined8 local_160;
  byte bStack_158;
  undefined1 auStack_157 [7];
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined1 auStack_c8 [5];
  char local_c3;
  undefined2 local_c2;
  undefined1 uStack_c1;
  undefined8 local_c0;
  uint local_b0 [2];
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 *local_98 [4];
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined4 uStack_60;
  uint local_5c;
  
  local_250 = auStack_157 + 1;
  uStack_258 = 0;
  local_260 = 0;
  local_248 = 0x10;
  iVar7 = (int)param_5;
  uStack_278 = 0;
  uStack_268 = 0;
  local_270 = 0;
  local_240 = 0;
  uStack_218 = 0;
  uStack_208 = 0;
  uStack_210 = 0;
  uStack_1f8 = 0;
  local_200 = 0;
  uStack_1e8 = 0;
  uStack_1f0 = 0;
  uStack_1d8 = 0;
  local_1e0 = 0;
  uStack_1c8 = 0;
  local_1d0 = 0;
  uStack_1b8 = 0;
  local_1c0 = 0;
  uStack_1a8 = 0;
  uStack_1b0 = 0;
  uStack_198 = 0;
  local_1a0 = 0;
  uStack_188 = 0;
  uStack_190 = 0;
  uStack_178 = 0;
  local_180 = 0;
  uStack_168 = 0;
  uStack_170 = 0;
  bStack_158 = 0;
  auStack_157 = (undefined1  [7])0x0;
  local_160 = 0;
  uStack_148 = 0;
  uStack_150 = 0;
  uStack_138 = 0;
  local_140 = 0;
  uStack_128 = 0;
  uStack_130 = 0;
  uStack_118 = 0;
  local_120 = 0;
  uStack_108 = 0;
  uStack_110 = 0;
  uStack_f8 = 0;
  local_100 = 0;
  uStack_e8 = 0;
  uStack_f0 = 0;
  uStack_d8 = 0;
  local_e0 = 0;
  _auStack_c8 = 0;
  uStack_d0 = 0;
  local_c0 = 0;
  local_280 = 0x40;
  if (iVar7 == 0xa100 || iVar7 == 0xb000) {
    uVar14 = 0x41;
LAB_180034f40:
    local_280 = (ulonglong)uVar14;
  }
  else if (iVar7 == 0xc000) {
    uVar14 = 0x51;
    goto LAB_180034f40;
  }
  local_228 = 0x41040000110400;
  local_220 = 0x20000d00;
  lVar15 = 0;
  uStack_230 = 0x41080100410800;
  uStack_238 = 0x21080000110800;
  do {
    *(undefined1 *)((longlong)&uStack_1d8 + lVar15 + 5) = 0xff;
    *(undefined1 *)((longlong)&local_1d0 + lVar15 + 3) = 0xff;
    *(undefined1 *)((longlong)&local_1d0 + lVar15) = 0xff;
    lVar15 = lVar15 + 1;
    lVar11 = param_4;
    plVar12 = param_6;
  } while (lVar15 != 3);
  for (; param_3 != 0; param_3 = param_3 + -1) {
    FUN_18002e238(param_1,param_3 - 1,(longlong)&local_280,1);
    lVar11 = 0;
    FUN_18002e238(param_1,param_3 - 1,(longlong)&local_280,0);
  }
  FUN_18002e370(param_1,(longlong)&local_280,1);
  FUN_18002e370(param_1,(longlong)&local_280,0);
  if (local_c3 != '\0') {
    local_1c0._0_4_ = (uint)(ushort)local_1c0;
  }
  if ((*(int *)(param_1 + 0x634) != 0) && ((local_1c0._4_2_ & 0xf0) == 0xf0)) {
    bStack_158 = (byte)(1 << (ulonglong)(local_1c0._4_2_ & 0xf)) | bStack_158;
  }
  if ((*(int *)(param_1 + 0x4c) != 0) && ((local_1c0._4_2_ & 0xf0) == 0xf0)) {
    bStack_158 = (byte)(1 << (ulonglong)(local_1c0._4_2_ & 0xf)) | bStack_158;
  }
  FUN_18002e888((longlong)&local_280,0);
  FUN_18002e888((longlong)&local_280,1);
  uVar14 = *(uint *)(param_1 + 0x8c) & 0xff;
  if (uVar14 == 1) {
    bVar13 = local_240._4_1_ | 2;
LAB_18003509c:
    auStack_c8 = (undefined1  [5])CONCAT14(1,auStack_c8._0_4_);
LAB_1800350a0:
    local_240._0_5_ = CONCAT14(bVar13,(undefined4)local_240);
  }
  else {
    if (uVar14 == 2) {
      bVar13 = local_240._4_1_ | 1;
      goto LAB_18003509c;
    }
    bVar13 = local_240._4_1_;
    if (uVar14 == 3) {
      bVar13 = local_240._4_1_ | 4;
      goto LAB_1800350a0;
    }
  }
  uVar9 = _auStack_c8;
  uVar1 = uStack_c1;
  _auStack_c8 = CONCAT17(uStack_c1,0x1000000000000);
  uVar5 = _auStack_c8;
  local_c3 = SUB81(uVar9,5);
  if ((*(uint *)(param_1 + 0x8c) & 0x300) == 0x100) {
    local_c3 = 1;
  }
  local_c2 = SUB82(uVar5,6);
  auStack_c8 = SUB85(uVar9,0);
  if ((*(uint *)(param_1 + 0x78) < 8) &&
     ((0x81U >> (ulonglong)(*(uint *)(param_1 + 0x78) & 0x1f) & 1) != 0)) {
    _auStack_c8 = (uint7)_auStack_c8;
    _auStack_c8 = CONCAT17(uVar1,_auStack_c8);
  }
  bVar6 = *(int *)(param_1 + 0x74) != 0;
  iVar7 = (uint)bVar6 * 4;
  if (((*(int *)(&DAT_18006dd60 + (ulonglong)bVar6 * 0x10) != 0xff) ||
      (*(int *)(&DAT_18006dd60 + (ulonglong)(iVar7 + 1) * 4) != 0xff)) ||
     (*(int *)(&DAT_18006dd60 + (ulonglong)(iVar7 + 2) * 4) != 0xff)) {
    _auStack_c8 = CONCAT17(1,_auStack_c8);
  }
  uVar14 = *(uint *)(param_1 + 0x28) & *(uint *)(param_1 + 0x24);
  if ((uVar14 - 1 & 0xfffffffd) == 0) {
    local_240 = local_240 | 0x40000000000;
LAB_180035164:
    local_c0 = CONCAT71(local_c0._1_7_,1);
  }
  else if ((uVar14 - 2 & 0xfffffffd) == 0) {
    local_240 = CONCAT35(local_240._5_3_,CONCAT14(bVar13,(undefined4)local_240)) | 0x100000000;
    goto LAB_180035164;
  }
  local_290 = 0;
  local_288 = 0;
  uVar1 = local_c0._1_1_;
  if ((*(int *)(param_1 + 0x1c) - 0x400U & 0xfffffffb) == 0) {
    uVar1 = 1;
  }
  local_c0._0_2_ = CONCAT11(uVar1,(undefined1)local_c0);
  local_2b0 = (undefined8 *)0x43425844;
  puStack_2a8 = (undefined8 *)0x0;
  local_2a0 = 0x100000000;
  local_298 = 0x300000000;
  FUN_18005a0c8(param_6,&local_2b0,0x2c);
  *(int *)(*param_6 + 0x20) = (int)param_6[1] - (int)*param_6;
  uVar8 = FUN_18002dcc0(param_6,(longlong)&local_280);
  if ((uVar8 & 1) == 0) {
    return 1;
  }
  *(int *)(*param_6 + 0x24) = (int)param_6[1] - (int)*param_6;
  uVar8 = FUN_18002de80(param_6);
  if ((uVar8 & 1) == 0) {
    return 1;
  }
  local_2d8 = CONCAT71(local_2d8._1_7_,1);
  *(int *)(*param_6 + 0x28) = (int)param_6[1] - (int)*param_6;
  local_2e0 = 0x200;
  local_2f0 = (undefined8 *)thunk_FUN_1800631e0(0x200);
  puStack_2e8 = local_2f0;
  uVar9 = FUN_18005a378((int)local_280);
  uStack_2f4 = 0;
  uVar14 = 0x58454853;
  if ((int)uVar9 - 0x40U < 2) {
    uVar14 = 0x52444853;
  }
  local_300 = (longlong *)(ulonglong)uVar14;
  FUN_18005a0c8((longlong *)&local_2f0,&local_300,0x10);
  local_2b0 = (undefined8 *)0x0;
  puStack_2a8 = (undefined8 *)0x0;
  local_298 = CONCAT71(local_298._1_7_,1);
  iVar7 = (int)local_2f0;
  iVar16 = (int)puStack_2e8;
  local_2a0 = 0x80;
  local_2b0 = (undefined8 *)thunk_FUN_1800631e0(0x80);
  puStack_2a8 = local_2b0;
  FUN_180034570(param_1,(int *)&local_280,(longlong *)&local_2b0);
  FUN_18005a138((longlong *)&local_2b0,1,0x100003e,lVar11,param_5,plVar12,param_7,param_8);
  uVar8 = local_280 & 0xffffffff;
  if (((int)local_280 - 0x40U < 0x11) &&
     ((0x10003U >> (ulonglong)((int)local_280 - 0x40U & 0x1f) & 1) != 0)) {
LAB_1800352f0:
    uVar9 = FUN_18005a378((int)local_280);
    uVar14 = extraout_w10;
    if (0x4f < (uint)uVar9) {
      uVar14 = 0;
    }
    uVar14 = uVar14 | 0x100086a;
  }
  else {
    if ((int)local_280 == 0x30051 || ((int)local_280 - 0x51U & 0xfffcffff) != 0) {
      if ((int)local_280 == 0x20040 || ((int)local_280 - 0x10040U & 0xfffeffef) != 0)
      goto LAB_180035318;
      goto LAB_1800352f0;
    }
    uVar14 = 0x108086a;
  }
  FUN_18005a138((longlong *)&local_2f0,1,(ulonglong)uVar14,uVar8,param_5,plVar12,param_7,param_8);
  uVar8 = local_280 & 0xffffffff;
LAB_180035318:
  if ((uStack_278 & 1) != 0) {
    plVar12 = (longlong *)(ulonglong)(local_280._4_4_ & 1);
    FUN_18005a3e8((int)uVar8,(longlong *)&local_2f0,0,uVar8,0x660,(byte)(local_280._4_4_ & 1),
                  param_7,param_8);
    uVar8 = local_280 & 0xffffffff;
  }
  if (((uint)uStack_278 >> 1 & 1) != 0) {
    uVar14 = local_280._4_4_ >> 1 & 1;
    plVar12 = (longlong *)(ulonglong)uVar14;
    FUN_18005a3e8((int)uVar8,(longlong *)&local_2f0,1,uVar8,0xd40,(byte)uVar14,param_7,param_8);
    uVar8 = local_280 & 0xffffffff;
  }
  uVar10 = local_270 & 0xffffffff;
  uVar14 = 0;
  do {
    if ((1 << (ulonglong)(uVar14 & 0x1f) & (uint)uVar10) != 0) {
      uVar9 = FUN_18005a378((int)uVar8);
      uVar2 = (int)uVar9 - 0x40;
      if ((uVar2 < 0x11) && ((0x10003U >> (ulonglong)(uVar2 & 0x1f) & 1) != 0)) {
        FUN_18005a138((longlong *)&local_2f0,3,0x300005a,0x106000,(ulonglong)uVar14,plVar12,param_7,
                      param_8);
      }
      else {
        uVar10 = extraout_x1;
        if ((int)uVar9 != 0x51) goto LAB_1800353e8;
        param_8 = 0;
        param_7 = (ulonglong)uVar14;
        plVar12 = (longlong *)(ulonglong)uVar14;
        FUN_18005a138((longlong *)&local_2f0,6,0x600005a,0x306000,(ulonglong)uVar14,plVar12,param_7,
                      0);
      }
      uVar8 = local_280 & 0xffffffff;
      uVar10 = local_270 & 0xffffffff;
    }
LAB_1800353e8:
    uVar14 = uVar14 + 1;
  } while (uVar14 < 3);
  uVar10 = uStack_278 >> 0x20;
  uVar14 = 0x10;
  iVar17 = 3;
  do {
    if ((1 << (ulonglong)(uVar14 & 0x1f) & (uint)uVar10) != 0) {
      uVar9 = FUN_18005a378((int)uVar8);
      uVar2 = (int)uVar9 - 0x40;
      if ((uVar2 < 0x11) && ((0x10003U >> (ulonglong)(uVar2 & 0x1f) & 1) != 0)) {
        plVar12 = (longlong *)0x5555;
        FUN_18005a138((longlong *)&local_2f0,4,0x4001858,0x107000,(ulonglong)uVar14,0x5555,param_7,
                      param_8);
      }
      else {
        uVar10 = extraout_x1_00;
        if ((int)uVar9 != 0x51) goto LAB_180035480;
        param_8 = 0x5555;
        param_7 = (ulonglong)uVar14;
        plVar12 = (longlong *)(ulonglong)uVar14;
        FUN_18005a138((longlong *)&local_2f0,7,0x7001858,0x307000,(ulonglong)uVar14,plVar12,param_7,
                      0x5555);
      }
      uVar8 = local_280 & 0xffffffff;
      uVar10 = uStack_278 >> 0x20;
    }
LAB_180035480:
    uVar14 = uVar14 + 1;
    iVar17 = iVar17 + -1;
    if (iVar17 == 0) {
      if (((uint)uVar10 >> 8 & 1) != 0) {
        param_7 = 4;
        FUN_1800599d0((int *)&local_280,&local_2f0,8,8,8,plVar12,4,param_8);
        uVar10 = uStack_278 >> 0x20;
      }
      if (((uint)uVar10 >> 9 & 1) != 0) {
        param_7 = 4;
        FUN_1800599d0((int *)&local_280,&local_2f0,9,9,9,plVar12,4,param_8);
        uVar10 = uStack_278 >> 0x20;
      }
      if (((uint)uVar10 >> 10 & 1) != 0) {
        param_7 = 4;
        FUN_1800599d0((int *)&local_280,&local_2f0,10,10,10,plVar12,4,param_8);
        uVar10 = uStack_278 >> 0x20;
      }
      if (((uint)uVar10 >> 0xc & 1) != 0) {
        param_7 = 4;
        FUN_1800599d0((int *)&local_280,&local_2f0,0xc,0xc,0xc,plVar12,4,param_8);
        uVar10 = uStack_278 >> 0x20;
      }
      uVar14 = 0x14;
      iVar17 = 3;
      do {
        if ((1 << (ulonglong)(uVar14 & 0x1f) & (uint)uVar10) != 0) {
          param_7 = 0x10;
          FUN_1800599d0((int *)&local_280,&local_2f0,(ulonglong)uVar14,(ulonglong)uVar14,
                        (ulonglong)uVar14,plVar12,0x10,param_8);
          uVar10 = uStack_278 >> 0x20;
        }
        uVar14 = uVar14 + 1;
        iVar17 = iVar17 + -1;
      } while (iVar17 != 0);
      uVar14 = 0x18;
      iVar17 = 3;
      do {
        if ((1 << (ulonglong)(uVar14 & 0x1f) & (uint)uVar10) != 0) {
          param_7 = 0x10;
          FUN_1800599d0((int *)&local_280,&local_2f0,(ulonglong)uVar14,(ulonglong)uVar14,
                        (ulonglong)uVar14,plVar12,0x10,param_8);
          uVar10 = uStack_278 >> 0x20;
        }
        uVar14 = uVar14 + 1;
        iVar17 = iVar17 + -1;
      } while (iVar17 != 0);
      if (local_240._5_1_ != 0) {
        plVar12 = (longlong *)0x1;
        FUN_18005a138((longlong *)&local_2f0,4,0x4002064,
                      (ulonglong)((uint)local_240._5_1_ << 4 | 0x101002),0,1,param_7,param_8);
      }
      if (local_240._4_1_ != 0) {
        FUN_18005a138((longlong *)&local_2f0,3,0x3002062,
                      (ulonglong)((uint)local_240._4_1_ << 4 | 0x101002),1,plVar12,param_7,param_8);
      }
      uVar8 = 0;
      do {
        if (*(byte *)((longlong)&local_240 + uVar8) != 0) {
          FUN_18005a138((longlong *)&local_2f0,3,0x3002062,
                        (ulonglong)((uint)*(byte *)((longlong)&local_240 + uVar8) << 4 | 0x101002),
                        (ulonglong)((int)uVar8 + 3),plVar12,param_7,param_8);
        }
        uVar14 = (int)uVar8 + 1;
        uVar8 = (ulonglong)uVar14;
      } while (uVar14 < 3);
      if (local_240._3_1_ != 0) {
        FUN_18005a138((longlong *)&local_2f0,3,0x3002062,
                      (ulonglong)((uint)local_240._3_1_ << 4 | 0x101002),2,plVar12,param_7,param_8);
      }
      FUN_18005a138((longlong *)&local_2f0,3,0x3000065,0x1020f2,0,plVar12,param_7,param_8);
      uVar9 = 1;
      FUN_18005a138((longlong *)&local_2f0,3,0x3000065,0x102012,1,plVar12,param_7,param_8);
      if (local_248._1_1_ != 0) {
        FUN_18005a138((longlong *)&local_2f0,2,0x2000068,(ulonglong)local_248._1_1_,uVar9,plVar12,
                      param_7,param_8);
      }
      FUN_18005a0c8((longlong *)&local_2f0,local_2b0,(longlong)puStack_2a8 - (longlong)local_2b0);
      puVar4 = local_2f0;
      iVar17 = (int)puStack_2e8 - (int)local_2f0;
      *(int *)((longlong)local_2f0 + 4) = iVar17 + -8;
      *(uint *)((longlong)local_2f0 + 0xc) = ((uint)(iVar17 - (iVar16 - iVar7)) >> 2) + 2;
      FUN_18005a0c8(param_6,local_2f0,(longlong)puStack_2e8 - (longlong)local_2f0);
      uStack_a8 = 0xefcdab8967452301;
      local_b0[0] = 0;
      local_b0[1] = 0;
      *(int *)(*param_6 + 0x18) = (int)param_6[1] - (int)*param_6;
      local_a0 = 0x1032547698badcfe;
      lVar15 = *param_6;
      iVar7 = (int)param_6[1] - (int)lVar15;
      uVar2 = iVar7 - 0x14;
      uVar14 = uVar2 & 0xffffffc0;
      uVar3 = iVar7 * 8 - 0xa0;
      local_300 = (longlong *)CONCAT44(local_300._4_4_,uVar3);
      FUN_180062618(local_b0,(undefined1 *)(lVar15 + 0x14),uVar14);
      uVar2 = uVar2 & 0x3f;
      uVar8 = (ulonglong)uVar14 | 0x14;
      if (uVar2 < 0x38) {
        FUN_180062618(local_b0,(undefined1 *)&local_300,4);
        if (uVar2 != 0) {
          FUN_180062618(local_b0,(undefined1 *)(uVar8 + lVar15),uVar2);
        }
        thunk_FUN_180001130((undefined8 *)((longlong)local_98 + (ulonglong)(uVar2 + 4)),
                            (undefined8 *)&DAT_18006e830,(ulonglong)(0x3c - uVar2));
        local_5c = (uVar3 | 4) >> 2;
        puStack_2e8 = local_98[1];
        local_2f0 = local_98[0];
        local_2d8 = local_98[3];
        local_2e0 = local_98[2];
        lStack_2b8 = CONCAT44(local_5c,uStack_60);
        uStack_2c8 = uStack_70;
        local_2d0 = local_78;
        uStack_2c0 = uStack_68;
      }
      else {
        FUN_180062618(local_b0,(undefined1 *)(uVar8 + lVar15),uVar2);
        FUN_180062618(local_b0,&DAT_18006e830,0x40 - uVar2);
        puStack_2e8 = (undefined8 *)0x0;
        local_2d8 = 0;
        local_2e0 = 0;
        uStack_2c8 = 0;
        local_2d0 = 0;
        uStack_2c0 = 0;
        local_2f0 = (undefined8 *)(ulonglong)uVar3;
        lStack_2b8 = (ulonglong)((uVar3 | 4) >> 2) << 0x20;
      }
      FUN_180061c28((int *)&uStack_a8,(int *)&local_2f0);
      *(undefined8 *)(lVar15 + 0xc) = local_a0;
      *(undefined8 *)(lVar15 + 4) = uStack_a8;
      if (*(code **)(param_4 + 0x2d0) != (code *)0x0) {
        local_300 = (longlong *)0x0;
        iVar7 = (**(code **)(param_4 + 0x2d0))(*param_6,param_6[1] - *param_6,2,0,&local_300);
        if (-1 < iVar7) {
          lpOutputString = (LPCSTR)(**(code **)(*local_300 + 0x18))();
          OutputDebugStringA(lpOutputString);
          (**(code **)(*local_300 + 0x10))();
        }
      }
      thunk_FUN_180063220(local_2b0);
      thunk_FUN_180063220(puVar4);
      return 1;
    }
  } while( true );
}

