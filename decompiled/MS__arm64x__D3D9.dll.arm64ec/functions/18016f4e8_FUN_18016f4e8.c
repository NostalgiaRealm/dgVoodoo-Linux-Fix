/*
 * FUN_18016f4e8 at 18016f4e8
 * undefined FUN_18016f4e8(void)
 * Address ranges: 18016f4e8-18016fa2f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18016f4e8(undefined8 param_1,longlong param_2,longlong param_3,char param_4)

{
  longlong lVar1;
  undefined8 *puVar2;
  uint uVar3;
  undefined8 uVar4;
  ulonglong uVar6;
  ulonglong uVar7;
  uint uVar8;
  longlong lVar9;
  longlong lVar10;
  uint uVar11;
  ulonglong uVar12;
  ulonglong extraout_x12;
  ulonglong extraout_x12_00;
  undefined8 extraout_x12_01;
  longlong extraout_x12_02;
  longlong extraout_x12_03;
  longlong extraout_x12_04;
  longlong extraout_x12_05;
  int iVar13;
  uint extraout_w15;
  ulonglong uVar14;
  ulonglong extraout_x15;
  ulonglong extraout_x15_00;
  ulonglong extraout_x15_01;
  longlong extraout_x15_02;
  int iVar15;
  uint uVar16;
  ulonglong uVar17;
  ulonglong uVar18;
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  uint local_40;
  uint local_3c [3];
  longlong lVar5;
  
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
    FUN_18016ed80(param_1,param_2,uVar17,param_3,0);
    FUN_18016ed80(param_1,param_2,uVar17,param_3,1);
    uVar8 = (int)uVar17 + 1;
    uVar17 = (ulonglong)uVar8;
  } while (uVar8 < 8);
  iVar15 = (int)uVar17;
  uVar12 = 0x10;
  if (param_4 != '\0' && iVar15 == 1) {
    uVar8 = 0x20;
    if ((*(uint *)(param_2 + (ulonglong)(iVar15 - 1) * 4) & 0x70000000) != 0x50000000) {
      uVar8 = 0x10;
    }
    uVar12 = (ulonglong)uVar8;
  }
  uVar11 = (uint)uVar12;
  uVar8 = 0;
  local_40 = 0;
  local_3c[0] = 0;
  uVar7 = 0;
  uVar14 = 0xffffffff;
  iVar13 = -1;
  uVar4 = 1;
  uVar18 = uVar17;
  if (iVar15 != 0) {
LAB_18016f5f4:
    uVar16 = (int)uVar18 - 1;
    uVar6 = (ulonglong)uVar16;
    if ((*(ushort *)(puVar2 + uVar6 * 2) & 0xf0) != uVar11) goto code_r0x00018016f60c;
    local_40 = 1 << (ulonglong)(uVar16 & 0x1f);
    lVar9 = param_3 + 2;
    uVar8 = local_40;
    do {
      auVar19._8_8_ = param_3;
      auVar19._0_8_ = uVar4;
      uVar16 = (uint)uVar18;
      uVar11 = uVar16 - 1;
      if (((int)uVar4 << (ulonglong)(uVar11 & 0x1f) & uVar8) != 0) {
        lVar10 = 0;
        do {
          auVar19 = FUN_18016f298(auVar19._0_8_,auVar19._8_8_,
                                  lVar9 + (lVar10 + (ulonglong)uVar11 * 8 + 0x80) * 2,&local_40,
                                  local_3c);
          lVar5 = auVar19._8_8_;
          lVar10 = lVar10 + 1;
        } while (lVar10 != 3);
        lVar10 = lVar5 + (ulonglong)uVar11 * 0x10;
        lVar1 = lVar5 + (ulonglong)uVar11 * 0x10;
        if ((*(short *)(lVar10 + 0x108) == 0x90) || (*(short *)(lVar10 + 0x10a) == 0x90)) {
          local_40 = auVar19._0_4_ << (ulonglong)(uVar16 - 2 & 0x1f) | local_40;
        }
        uVar12 = extraout_x12;
        uVar14 = extraout_x15;
        uVar8 = local_40;
        if (((*(short *)(lVar1 + 0x10c) != 0) || (*(short *)(lVar10 + 0x10e) != 0)) &&
           (((auVar19._0_4_ << (ulonglong)(uVar16 & 0x1f) & local_40) == 0 ||
            ((lVar5 = lVar5 + uVar18 * 0x10, *(short *)(lVar5 + 0x108) == 0 &&
             (*(short *)(lVar5 + 0x10a) == 0)))))) {
          *(undefined2 *)(lVar1 + 0x10e) = 0;
          *(undefined2 *)(lVar1 + 0x10c) = 0;
          *(undefined2 *)(lVar1 + 0x104) = 0;
        }
      }
      param_3 = auVar19._8_8_;
      uVar4 = auVar19._0_8_;
      uVar18 = (ulonglong)uVar11;
    } while (uVar11 != 0);
    uVar7 = (ulonglong)local_3c[0];
    goto LAB_18016f6f0;
  }
  uVar6 = 0xffffffff;
  goto LAB_18016f790;
code_r0x00018016f60c:
  uVar18 = uVar6;
  if (uVar16 == 0) goto code_r0x00018016f614;
  goto LAB_18016f5f4;
code_r0x00018016f614:
  uVar6 = 0xffffffff;
LAB_18016f6f0:
  auVar20._8_8_ = param_3;
  auVar20._0_8_ = uVar4;
  iVar13 = (int)uVar14;
  uVar11 = (uint)uVar12;
  do {
    uVar3 = (int)uVar17 - 1;
    uVar16 = (int)uVar4 << (ulonglong)(uVar3 & 0x1f);
    if ((uVar11 & 0xff) == (uint)(*(ushort *)(param_3 + 0x180 + (ulonglong)uVar3 * 0x10) & 0xf0)) {
      local_3c[0] = uVar16 | (uint)uVar7;
      uVar7 = (ulonglong)local_3c[0];
      uVar14 = (ulonglong)uVar3;
LAB_18016f734:
      lVar9 = param_3 + 2;
      do {
        uVar8 = (int)uVar17 - 1;
        uVar17 = (ulonglong)uVar8;
        if ((auVar20._0_4_ << (ulonglong)(uVar8 & 0x1f) & (uint)uVar7) != 0) {
          lVar5 = uVar17 * 8;
          lVar10 = 0;
          do {
            auVar20 = FUN_18016f298(auVar20._0_8_,auVar20._8_8_,lVar9 + (lVar10 + lVar5 + 0xc0) * 2,
                                    &local_40,local_3c);
            lVar10 = lVar10 + 1;
          } while (lVar10 != 3);
          uVar7 = (ulonglong)local_3c[0];
          uVar12 = extraout_x12_00;
          uVar14 = extraout_x15_00;
        }
        param_3 = auVar20._8_8_;
        uVar4 = auVar20._0_8_;
        iVar13 = (int)uVar14;
        uVar11 = (uint)uVar12;
        uVar8 = local_40;
      } while ((int)uVar17 != 0);
      break;
    }
    if ((uVar16 & (uint)uVar7) != 0) goto LAB_18016f734;
    uVar17 = (ulonglong)uVar3;
  } while (uVar3 != 0);
LAB_18016f790:
  uVar16 = (uint)uVar6;
  if (uVar11 == 0x20) {
    if (uVar16 != 0xffffffff) {
      *(undefined2 *)(param_3 + ((longlong)(int)uVar16 + 0x10) * 0x10) = 0x10;
    }
    if (iVar13 != -1) {
      *(undefined2 *)(param_3 + ((longlong)iVar13 + 0x18) * 0x10) = 0x110;
    }
  }
  uVar17 = 0;
  do {
    uVar11 = (int)uVar4 << (ulonglong)((uint)uVar17 & 0x1f);
    if ((uVar11 & uVar8) == 0) {
      *(undefined2 *)(puVar2 + uVar17 * 2) = 0;
    }
    if ((uVar11 & (uint)uVar7) == 0) {
      *(undefined2 *)(param_3 + 0x180 + uVar17 * 0x10) = 0;
    }
    uVar11 = (uint)uVar17 + 1;
    uVar17 = (ulonglong)uVar11;
  } while (uVar11 < 8);
  uVar17 = FUN_18016f300(uVar4,puVar2,uVar8,uVar6 & 0xffffffff,
                         *(uint *)(param_2 + (uVar6 & 0xffffffff) * 4) & 0x1f,0);
  uVar12 = FUN_18016f300(uVar17,extraout_x12_01,uVar7 & 0xffffffff,extraout_x15_01 & 0xffffffff,
                         *(uint *)(param_2 + (extraout_x15_01 & 0xffffffff) * 4) >> 5 & 0x1f,1);
  if ((uVar17 & 0xff) != 0) {
    lVar9 = 0;
    do {
      lVar10 = lVar9 + 1;
      *(undefined2 *)(puVar2 + lVar9 * 2) = 0;
      lVar9 = lVar10;
    } while (lVar10 != 8);
    uVar16 = 0xffffffff;
  }
  uVar8 = extraout_w15;
  if ((uVar12 & 1) != 0) {
    lVar9 = 0;
    do {
      lVar10 = lVar9 * 0x10;
      lVar9 = lVar9 + 1;
      *(undefined2 *)(extraout_x12_02 + lVar10) = 0;
    } while (lVar9 != 8);
    uVar8 = 0xffffffff;
  }
  if (uVar16 != 0xffffffff) {
    if ((((*(uint *)(param_2 + (ulonglong)uVar16 * 4) & 0x1f) == 2) &&
        ((*(uint *)(param_2 + 0x24) >> (ulonglong)((uVar16 & 7) << 2) & 0xf) == 0)) &&
       (lVar9 = ((longlong)(int)uVar16 + 0x10) * 0x10,
       *(short *)(lVar9 + param_3) == *(short *)(param_3 + (longlong)(int)uVar16 * 0x10 + 0x104))) {
      *(undefined2 *)(lVar9 + param_3) = 0;
    }
    if ((((*(uint *)(param_2 + (ulonglong)uVar16 * 4) & 0x1f) == 3) &&
        ((*(uint *)(param_2 + 0x28) >> (ulonglong)((uVar16 & 7) << 2) & 0xf) == 0)) &&
       (lVar9 = ((longlong)(int)uVar16 + 0x10) * 0x10,
       *(short *)(lVar9 + param_3) == *(short *)(param_3 + (longlong)(int)uVar16 * 0x10 + 0x106))) {
      *(undefined2 *)(lVar9 + param_3) = 0;
    }
  }
  if (uVar8 != 0xffffffff) {
    if ((((*(uint *)(param_2 + (ulonglong)uVar8 * 4) & 0x3e0) - 0x20 & 0xffffffdf) == 0) &&
       (lVar9 = ((longlong)(int)uVar8 + 0x18) * 0x10,
       *(short *)(lVar9 + param_3) == *(short *)(param_3 + (longlong)(int)uVar8 * 0x10 + 0x184))) {
      *(undefined2 *)(lVar9 + param_3) = 0;
    }
    if (((*(uint *)(param_2 + (ulonglong)uVar8 * 4) & 0x3e0) == 0x60) &&
       (lVar9 = ((longlong)(int)uVar8 + 0x18) * 0x10,
       *(short *)(lVar9 + param_3) == *(short *)(param_3 + (longlong)(int)uVar8 * 0x10 + 0x186))) {
      *(undefined2 *)(lVar9 + param_3) = 0;
    }
  }
  uVar17 = 0;
  do {
    FUN_18016f3b8();
    FUN_18016f3b8();
    lVar9 = extraout_x12_03;
    if (*(short *)(extraout_x12_03 + 0x100) != 0) {
      do {
        FUN_18016f3b8();
      } while (extraout_x15_02 != 2);
      FUN_18016f3b8();
      FUN_18016f3b8();
      lVar9 = extraout_x12_04;
    }
    iVar15 = (int)uVar17;
    if (*(short *)(lVar9 + 0x180) != 0) {
      do {
        FUN_18016f3b8();
        iVar15 = (int)uVar17;
      } while (extraout_x12_05 != 2);
    }
    uVar17 = (ulonglong)(iVar15 + 1U);
  } while (iVar15 + 1U < 8);
  return;
}

