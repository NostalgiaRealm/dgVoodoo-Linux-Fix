/*
 * FUN_180060af8 at 180060af8
 * undefined FUN_180060af8(void)
 * Address ranges: 180060af8-18006103f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180060af8(undefined8 param_1,longlong param_2,longlong param_3,char param_4)

{
  longlong lVar1;
  undefined8 *puVar2;
  uint uVar3;
  undefined8 uVar4;
  uint uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  longlong lVar8;
  uint uVar9;
  longlong lVar10;
  longlong lVar11;
  uint uVar12;
  ulonglong uVar13;
  ulonglong extraout_x12;
  ulonglong extraout_x12_00;
  undefined8 extraout_x12_01;
  longlong extraout_x12_02;
  longlong extraout_x12_03;
  longlong extraout_x12_04;
  longlong extraout_x12_05;
  int iVar14;
  uint extraout_w13;
  ulonglong uVar15;
  ulonglong extraout_x13;
  ulonglong extraout_x13_00;
  ulonglong extraout_x13_01;
  longlong extraout_x13_02;
  int extraout_w14;
  ulonglong extraout_x14;
  longlong extraout_x14_00;
  longlong extraout_x15;
  longlong extraout_x15_00;
  int iVar16;
  ulonglong uVar17;
  ulonglong uVar18;
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  uint local_40;
  uint local_3c [3];
  
  *(undefined8 *)(param_3 + 0x540) = 0x800030;
  puVar2 = (undefined8 *)(param_3 + 0x100);
  *(undefined4 *)(param_3 + 0x548) = 0x1800130;
  *(undefined8 *)(param_3 + 0x108) = 0;
  *puVar2 = 0;
  *(undefined8 *)(param_3 + 0x118) = 0;
  *(undefined8 *)(param_3 + 0x110) = 0;
  *(undefined8 *)(param_3 + 0x128) = 0;
  *(undefined8 *)(param_3 + 0x120) = 0;
  *(undefined8 *)(param_3 + 0x138) = 0;
  *(undefined8 *)(param_3 + 0x130) = 0;
  *(undefined8 *)(param_3 + 0x148) = 0;
  *(undefined8 *)(param_3 + 0x140) = 0;
  *(undefined8 *)(param_3 + 0x158) = 0;
  *(undefined8 *)(param_3 + 0x150) = 0;
  uVar17 = 0;
  *(undefined8 *)(param_3 + 0x168) = 0;
  *(undefined8 *)(param_3 + 0x160) = 0;
  *(undefined8 *)(param_3 + 0x178) = 0;
  *(undefined8 *)(param_3 + 0x170) = 0;
  *(undefined8 *)(param_3 + 0x188) = 0;
  *(undefined8 *)(param_3 + 0x180) = 0;
  *(undefined8 *)(param_3 + 0x198) = 0;
  *(undefined8 *)(param_3 + 400) = 0;
  *(undefined8 *)(param_3 + 0x1a8) = 0;
  *(undefined8 *)(param_3 + 0x1a0) = 0;
  *(undefined8 *)(param_3 + 0x1b8) = 0;
  *(undefined8 *)(param_3 + 0x1b0) = 0;
  *(undefined8 *)(param_3 + 0x1c8) = 0;
  *(undefined8 *)(param_3 + 0x1c0) = 0;
  *(undefined8 *)(param_3 + 0x1d8) = 0;
  *(undefined8 *)(param_3 + 0x1d0) = 0;
  *(undefined8 *)(param_3 + 0x1e8) = 0;
  *(undefined8 *)(param_3 + 0x1e0) = 0;
  *(undefined8 *)(param_3 + 0x1f8) = 0;
  *(undefined8 *)(param_3 + 0x1f0) = 0;
  *(undefined8 *)(param_3 + 0x208) = 0;
  *(undefined8 *)(param_3 + 0x200) = 0;
  *(undefined4 *)(param_3 + 0x210) = 0;
  do {
    *(undefined2 *)(param_3 + 0x54c) = *(undefined2 *)(param_3 + 0x540);
    *(undefined2 *)(param_3 + 0x54e) = *(undefined2 *)(param_3 + 0x542);
    if ((*(uint *)(param_2 + uVar17 * 4) & 0x1f) < 2) break;
    FUN_1800605f0(param_1,param_2,uVar17,param_3,0);
    FUN_1800605f0(param_1,param_2,uVar17,param_3,1);
    uVar9 = (int)uVar17 + 1;
    uVar17 = (ulonglong)uVar9;
  } while (uVar9 < 8);
  iVar16 = (int)uVar17;
  uVar13 = 0x10;
  if (param_4 != '\0' && iVar16 == 1) {
    uVar9 = 0x20;
    if ((*(uint *)(param_2 + (ulonglong)(iVar16 - 1) * 4) & 0x70000000) != 0x50000000) {
      uVar9 = 0x10;
    }
    uVar13 = (ulonglong)uVar9;
  }
  uVar12 = (uint)uVar13;
  uVar9 = 0;
  local_40 = 0;
  local_3c[0] = 0;
  uVar7 = 0;
  uVar15 = 0xffffffff;
  iVar14 = -1;
  uVar4 = 1;
  uVar18 = uVar17;
  if (iVar16 != 0) {
LAB_180060c04:
    uVar5 = (int)uVar18 - 1;
    uVar6 = (ulonglong)uVar5;
    if ((*(ushort *)(puVar2 + uVar6 * 2) & 0xf0) != uVar12) goto code_r0x000180060c1c;
    local_40 = 1 << (ulonglong)(uVar5 & 0x1f);
    lVar10 = param_3 + 2;
    uVar9 = local_40;
    do {
      auVar19._8_8_ = param_3;
      auVar19._0_8_ = uVar4;
      uVar12 = (uint)uVar18;
      uVar7 = (ulonglong)(uVar12 - 1);
      if (((int)uVar4 << (ulonglong)(uVar12 - 1 & 0x1f) & uVar9) != 0) {
        lVar11 = 0;
        do {
          auVar19 = func_0x00018016f298(auVar19._0_8_,auVar19._8_8_,
                                        lVar10 + (lVar11 + uVar7 * 8 + 0x80) * 2,&local_40,local_3c)
          ;
          lVar8 = auVar19._8_8_;
          lVar11 = extraout_x15 + 1;
        } while (lVar11 != 3);
        lVar11 = lVar8 + (extraout_x14 & 0xffffffff) * 0x10;
        lVar1 = lVar8 + (extraout_x14 & 0xffffffff) * 0x10;
        if ((*(short *)(lVar11 + 0x108) == 0x90) || (*(short *)(lVar11 + 0x10a) == 0x90)) {
          local_40 = auVar19._0_4_ << (ulonglong)(uVar12 - 2 & 0x1f) | local_40;
        }
        uVar13 = extraout_x12;
        uVar15 = extraout_x13;
        uVar7 = extraout_x14;
        uVar9 = local_40;
        if (((*(short *)(lVar1 + 0x10c) != 0) || (*(short *)(lVar11 + 0x10e) != 0)) &&
           (((auVar19._0_4_ << (ulonglong)(uVar12 & 0x1f) & local_40) == 0 ||
            ((lVar8 = lVar8 + uVar18 * 0x10, *(short *)(lVar8 + 0x108) == 0 &&
             (*(short *)(lVar8 + 0x10a) == 0)))))) {
          *(undefined2 *)(lVar1 + 0x10e) = 0;
          *(undefined2 *)(lVar1 + 0x10c) = 0;
          *(undefined2 *)(lVar1 + 0x104) = 0;
        }
      }
      param_3 = auVar19._8_8_;
      uVar4 = auVar19._0_8_;
      uVar18 = uVar7 & 0xffffffff;
    } while ((int)uVar7 != 0);
    uVar7 = (ulonglong)local_3c[0];
    goto LAB_180060d00;
  }
  uVar6 = 0xffffffff;
  goto LAB_180060da0;
code_r0x000180060c1c:
  uVar18 = uVar6;
  if (uVar5 == 0) goto code_r0x000180060c24;
  goto LAB_180060c04;
code_r0x000180060c24:
  uVar6 = 0xffffffff;
LAB_180060d00:
  auVar20._8_8_ = param_3;
  auVar20._0_8_ = uVar4;
  iVar14 = (int)uVar15;
  uVar12 = (uint)uVar13;
  do {
    uVar3 = (int)uVar17 - 1;
    uVar5 = (int)uVar4 << (ulonglong)(uVar3 & 0x1f);
    if ((uVar12 & 0xff) == (uint)(*(ushort *)(param_3 + 0x180 + (ulonglong)uVar3 * 0x10) & 0xf0)) {
      local_3c[0] = uVar5 | (uint)uVar7;
      uVar7 = (ulonglong)local_3c[0];
      uVar15 = (ulonglong)uVar3;
LAB_180060d44:
      lVar10 = param_3 + 2;
      do {
        uVar9 = (int)uVar17 - 1;
        uVar17 = (ulonglong)uVar9;
        if ((auVar20._0_4_ << (ulonglong)(uVar9 & 0x1f) & (uint)uVar7) != 0) {
          lVar11 = uVar17 * 8 + 0xc0;
          lVar8 = 0;
          do {
            auVar20 = func_0x00018016f298(auVar20._0_8_,auVar20._8_8_,lVar10 + (lVar8 + lVar11) * 2,
                                          &local_40,local_3c);
            lVar8 = lVar8 + 1;
            lVar10 = extraout_x14_00;
            lVar11 = extraout_x15_00;
          } while (lVar8 != 3);
          uVar7 = (ulonglong)local_3c[0];
          uVar13 = extraout_x12_00;
          uVar15 = extraout_x13_00;
        }
        param_3 = auVar20._8_8_;
        uVar4 = auVar20._0_8_;
        iVar14 = (int)uVar15;
        uVar12 = (uint)uVar13;
        uVar9 = local_40;
      } while ((int)uVar17 != 0);
      break;
    }
    if ((uVar5 & (uint)uVar7) != 0) goto LAB_180060d44;
    uVar17 = (ulonglong)uVar3;
  } while (uVar3 != 0);
LAB_180060da0:
  uVar5 = (uint)uVar6;
  if (uVar12 == 0x20) {
    if (uVar5 != 0xffffffff) {
      *(undefined2 *)(param_3 + ((longlong)(int)uVar5 + 0x10) * 0x10) = 0x10;
    }
    if (iVar14 != -1) {
      *(undefined2 *)(param_3 + ((longlong)iVar14 + 0x18) * 0x10) = 0x110;
    }
  }
  uVar17 = 0;
  do {
    uVar12 = (int)uVar4 << (ulonglong)((uint)uVar17 & 0x1f);
    if ((uVar12 & uVar9) == 0) {
      *(undefined2 *)(puVar2 + uVar17 * 2) = 0;
    }
    if ((uVar12 & (uint)uVar7) == 0) {
      *(undefined2 *)(param_3 + 0x180 + uVar17 * 0x10) = 0;
    }
    uVar12 = (uint)uVar17 + 1;
    uVar17 = (ulonglong)uVar12;
  } while (uVar12 < 8);
  uVar4 = func_0x00018016f300(uVar4,puVar2,uVar9,uVar6 & 0xffffffff,
                              *(uint *)(param_2 + (uVar6 & 0xffffffff) * 4) & 0x1f,0);
  uVar17 = func_0x00018016f300(uVar4,extraout_x12_01,uVar7 & 0xffffffff,extraout_x13_01 & 0xffffffff
                               ,*(uint *)(param_2 + (extraout_x13_01 & 0xffffffff) * 4) >> 5 & 0x1f,
                               1);
  if (extraout_w14 != 0) {
    lVar10 = 0;
    do {
      lVar11 = lVar10 + 1;
      *(undefined2 *)(puVar2 + lVar10 * 2) = 0;
      lVar10 = lVar11;
    } while (lVar11 != 8);
    uVar5 = 0xffffffff;
  }
  uVar9 = extraout_w13;
  if ((uVar17 & 1) != 0) {
    lVar10 = 0;
    do {
      lVar11 = lVar10 * 0x10;
      lVar10 = lVar10 + 1;
      *(undefined2 *)(extraout_x12_02 + lVar11) = 0;
    } while (lVar10 != 8);
    uVar9 = 0xffffffff;
  }
  if (uVar5 != 0xffffffff) {
    if ((((*(uint *)(param_2 + (ulonglong)uVar5 * 4) & 0x1f) == 2) &&
        ((*(uint *)(param_2 + 0x24) >> (ulonglong)((uVar5 & 7) << 2) & 0xf) == 0)) &&
       (lVar10 = ((longlong)(int)uVar5 + 0x10) * 0x10,
       *(short *)(lVar10 + param_3) == *(short *)(param_3 + (longlong)(int)uVar5 * 0x10 + 0x104))) {
      *(undefined2 *)(lVar10 + param_3) = 0;
    }
    if ((((*(uint *)(param_2 + (ulonglong)uVar5 * 4) & 0x1f) == 3) &&
        ((*(uint *)(param_2 + 0x28) >> (ulonglong)((uVar5 & 7) << 2) & 0xf) == 0)) &&
       (lVar10 = ((longlong)(int)uVar5 + 0x10) * 0x10,
       *(short *)(lVar10 + param_3) == *(short *)(param_3 + (longlong)(int)uVar5 * 0x10 + 0x106))) {
      *(undefined2 *)(lVar10 + param_3) = 0;
    }
  }
  if (uVar9 != 0xffffffff) {
    if ((((*(uint *)(param_2 + (ulonglong)uVar9 * 4) & 0x3e0) - 0x20 & 0xffffffdf) == 0) &&
       (lVar10 = ((longlong)(int)uVar9 + 0x18) * 0x10,
       *(short *)(lVar10 + param_3) == *(short *)(param_3 + (longlong)(int)uVar9 * 0x10 + 0x184))) {
      *(undefined2 *)(lVar10 + param_3) = 0;
    }
    if (((*(uint *)(param_2 + (ulonglong)uVar9 * 4) & 0x3e0) == 0x60) &&
       (lVar10 = ((longlong)(int)uVar9 + 0x18) * 0x10,
       *(short *)(lVar10 + param_3) == *(short *)(param_3 + (longlong)(int)uVar9 * 0x10 + 0x186))) {
      *(undefined2 *)(lVar10 + param_3) = 0;
    }
  }
  uVar17 = 0;
  do {
    func_0x00018016f3b8();
    func_0x00018016f3b8();
    lVar10 = extraout_x12_03;
    if (*(short *)(extraout_x12_03 + 0x100) != 0) {
      do {
        func_0x00018016f3b8();
      } while (extraout_x13_02 != 2);
      func_0x00018016f3b8();
      func_0x00018016f3b8();
      lVar10 = extraout_x12_04;
    }
    iVar16 = (int)uVar17;
    if (*(short *)(lVar10 + 0x180) != 0) {
      do {
        func_0x00018016f3b8();
        iVar16 = (int)uVar17;
      } while (extraout_x12_05 != 2);
    }
    uVar17 = (ulonglong)(iVar16 + 1U);
  } while (iVar16 + 1U < 8);
  return;
}

