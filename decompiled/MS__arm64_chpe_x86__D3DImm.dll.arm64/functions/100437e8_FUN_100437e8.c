/*
 * FUN_100437e8 at 100437e8
 * undefined FUN_100437e8(void)
 * Address ranges: 100437e8-10043da7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100437e8(undefined4 param_1,int param_2,uint param_3)

{
  uint *puVar1;
  undefined8 *puVar2;
  uint uVar3;
  uint uVar4;
  undefined8 uVar5;
  uint uVar6;
  int iVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  int iVar11;
  ulonglong uVar12;
  int iVar13;
  int extraout_w12;
  int extraout_w12_00;
  int extraout_w12_01;
  ulonglong uVar14;
  ulonglong extraout_x12;
  int extraout_w13;
  int extraout_w13_00;
  short *extraout_w13_01;
  int extraout_w13_02;
  int extraout_w13_03;
  int extraout_w14;
  short *extraout_w14_00;
  short *extraout_w14_01;
  short *psVar15;
  int extraout_w15;
  int extraout_w15_00;
  int extraout_w15_01;
  uint uVar16;
  undefined1 auVar17 [16];
  uint local_50;
  undefined8 *local_4c [3];
  
  *(undefined8 *)(param_3 + 0x2d0) = 0x800030;
  local_4c[0] = (undefined8 *)(param_3 + 0xe4);
  *(undefined4 *)(param_3 + 0x2d8) = 0x1800130;
  *(undefined8 *)(param_3 + 0xec) = 0;
  *local_4c[0] = 0;
  *(undefined8 *)(param_3 + 0xfc) = 0;
  *(undefined8 *)(param_3 + 0xf4) = 0;
  *(undefined8 *)(param_3 + 0x10c) = 0;
  *(undefined8 *)(param_3 + 0x104) = 0;
  *(undefined8 *)(param_3 + 0x11c) = 0;
  *(undefined8 *)(param_3 + 0x114) = 0;
  *(undefined8 *)(param_3 + 300) = 0;
  *(undefined8 *)(param_3 + 0x124) = 0;
  *(undefined8 *)(param_3 + 0x13c) = 0;
  *(undefined8 *)(param_3 + 0x134) = 0;
  uVar4 = 0;
  *(undefined8 *)(param_3 + 0x14c) = 0;
  *(undefined8 *)(param_3 + 0x144) = 0;
  *(undefined8 *)(param_3 + 0x15c) = 0;
  *(undefined8 *)(param_3 + 0x154) = 0;
  *(undefined8 *)(param_3 + 0x16c) = 0;
  *(undefined8 *)(param_3 + 0x164) = 0;
  *(undefined8 *)(param_3 + 0x17c) = 0;
  *(undefined8 *)(param_3 + 0x174) = 0;
  *(undefined8 *)(param_3 + 0x18c) = 0;
  *(undefined8 *)(param_3 + 0x184) = 0;
  *(undefined8 *)(param_3 + 0x19c) = 0;
  *(undefined8 *)(param_3 + 0x194) = 0;
  *(undefined8 *)(param_3 + 0x1ac) = 0;
  *(undefined8 *)(param_3 + 0x1a4) = 0;
  *(undefined8 *)(param_3 + 0x1bc) = 0;
  *(undefined8 *)(param_3 + 0x1b4) = 0;
  *(undefined8 *)(param_3 + 0x1cc) = 0;
  *(undefined8 *)(param_3 + 0x1c4) = 0;
  *(undefined8 *)(param_3 + 0x1dc) = 0;
  *(undefined8 *)(param_3 + 0x1d4) = 0;
  *(undefined8 *)(param_3 + 0x1ec) = 0;
  *(undefined8 *)(param_3 + 0x1e4) = 0;
  *(undefined4 *)(param_3 + 500) = 0;
  do {
    *(undefined2 *)(param_3 + 0x2dc) = *(undefined2 *)(param_3 + 0x2d0);
    *(undefined2 *)(param_3 + 0x2de) = *(undefined2 *)(param_3 + 0x2d2);
    if ((*(uint *)(param_2 + uVar4 * 4) & 0x1f) < 2) break;
    FUN_10043020(param_1,param_2,uVar4,param_3,0);
    FUN_10043020(param_1,param_2,uVar4,param_3,1);
    uVar4 = uVar4 + 1;
  } while (uVar4 < 8);
  puVar2 = local_4c[0];
  uVar8 = (ulonglong)uVar4;
  local_50 = 0;
  local_4c[0] = (undefined8 *)0x0;
  uVar6 = 0;
  uVar12 = 0;
  uVar10 = 0xffffffff;
  uVar3 = 1;
  uVar9 = (ulonglong)uVar4;
  if (uVar4 != 0) {
    do {
      iVar7 = (int)uVar9;
      uVar4 = iVar7 - 1;
      uVar14 = (ulonglong)uVar4;
      if ((*(ushort *)(param_3 + iVar7 * 0x10 + 0xd4) & 0xf0) == 0x10) {
        uVar6 = 1 << (ulonglong)(uVar4 & 0x1f);
        uVar10 = (ulonglong)uVar4;
        local_50 = uVar6;
        if (iVar7 != 0) {
          uVar4 = iVar7 << 4;
          do {
            uVar10 = (ulonglong)uVar4;
            uVar16 = (uint)uVar9;
            if ((uVar3 << (ulonglong)(uVar16 - 1 & 0x1f) & uVar6) != 0) {
              iVar7 = uVar16 << 3;
              do {
                param_3 = FUN_10043570(uVar3,param_3,param_3 + iVar7 * 2 + 0xd6,&local_50,local_4c);
                uVar4 = (uint)uVar10;
                iVar7 = extraout_w14 + 1;
                uVar3 = param_3;
              } while (extraout_w13 != 1);
              iVar7 = uVar4 + param_3;
              if ((*(short *)(iVar7 + 0xdc) == 0x90) || (*(short *)(iVar7 + 0xde) == 0x90)) {
                local_50 = param_3 << (ulonglong)(uVar16 - 2 & 0x1f) | local_50;
              }
              psVar15 = (short *)(param_3 + (uVar16 + 0xe) * 0x10);
              uVar14 = extraout_x12;
              uVar6 = local_50;
              if (((*psVar15 != 0) || (*(short *)(iVar7 + 0xe2) != 0)) &&
                 (((param_3 << (ulonglong)(uVar16 & 0x1f) & local_50) == 0 ||
                  ((iVar13 = param_3 + uVar16 * 0x10, *(short *)(iVar13 + 0xec) == 0 &&
                   (*(short *)(iVar13 + 0xee) == 0)))))) {
                *psVar15 = 0;
                *(undefined2 *)(iVar7 + 0xe2) = 0;
                *(undefined2 *)(uVar4 + param_3 + 0xd8) = 0;
              }
            }
            uVar9 = (ulonglong)(uVar16 - 1);
            uVar4 = uVar4 - 0x10;
          } while (uVar16 - 1 != 0);
          uVar12 = ZEXT48(local_4c[0]);
          uVar10 = uVar14 & 0xffffffff;
        }
        break;
      }
      uVar9 = uVar14;
    } while (uVar4 != 0);
LAB_10043a2c:
    uVar9 = uVar8 & 0xffffffff;
    uVar16 = (int)uVar8 - 1;
    uVar4 = uVar3 << (ulonglong)(uVar16 & 0x1f);
    if ((*(ushort *)(param_3 + (int)uVar8 * 0x10 + 0x154) & 0xf0) != 0x10) {
      if ((uVar4 & (uint)uVar12) != 0) goto LAB_10043a7c;
      uVar8 = (ulonglong)uVar16;
      if (uVar16 == 0) goto LAB_10043acc;
      goto LAB_10043a2c;
    }
    local_4c[0] = (undefined8 *)(uVar4 | (uint)uVar12);
    uVar12 = ZEXT48(local_4c[0]);
LAB_10043a7c:
    do {
      iVar7 = (int)uVar9;
      if ((uVar3 << (ulonglong)(iVar7 - 1U & 0x1f) & (uint)uVar12) != 0) {
        iVar13 = iVar7 << 3;
        iVar11 = 3;
        do {
          uVar3 = FUN_10043570(uVar3,param_3,param_3 + iVar13 * 2 + 0x156,&local_50,local_4c);
          iVar7 = (int)uVar9;
          iVar13 = extraout_w12 + 1;
          iVar11 = iVar11 + -1;
          param_3 = uVar3;
        } while (iVar11 != 0);
        uVar12 = ZEXT48(local_4c[0]);
      }
      uVar9 = (ulonglong)(iVar7 - 1U);
      uVar6 = local_50;
    } while (iVar7 - 1U != 0);
  }
LAB_10043acc:
  iVar7 = (int)uVar10;
  uVar4 = 0;
  do {
    uVar16 = uVar3 << (ulonglong)(uVar4 & 0x1f);
    if ((uVar16 & uVar6) == 0) {
      *(undefined2 *)(uVar4 * 0x10 + param_3 + 0xe4) = 0;
    }
    if ((uVar16 & (uint)uVar12) == 0) {
      *(undefined2 *)(uVar4 * 0x10 + param_3 + 0x164) = 0;
    }
    uVar4 = uVar4 + 1;
  } while (uVar4 < 8);
  uVar5 = FUN_100435e0(uVar3,puVar2,uVar6,uVar10 & 0xffffffff,*(uint *)(param_2 + iVar7 * 4) & 0x1f,
                       0);
  uVar4 = FUN_100435e0(uVar5,param_3 + 0x164,uVar12 & 0xffffffff,extraout_w12_00,
                       *(uint *)(param_2 + extraout_w12_00 * 4) >> 5 & 0x1f,1);
  if (extraout_w13_00 != 0) {
    uVar6 = 0;
    do {
      iVar7 = uVar6 * 0x10;
      uVar6 = uVar6 + 1;
      *(undefined2 *)(param_3 + iVar7 + 0xe4) = 0;
    } while (uVar6 < 8);
    iVar7 = -1;
  }
  iVar13 = extraout_w12_01;
  if ((uVar4 & 1) != 0) {
    uVar6 = 0;
    do {
      iVar13 = uVar6 * 0x10;
      uVar6 = uVar6 + 1;
      *(undefined2 *)(param_3 + iVar13 + 0x164) = 0;
    } while (uVar6 < 8);
    iVar13 = -1;
  }
  if (iVar7 != -1) {
    uVar6 = iVar7 * 4;
    if ((((*(uint *)(uVar6 + param_2) & 0x1f) == 2) &&
        ((*(uint *)(param_2 + 0x24) >> (ulonglong)(uVar6 & 0x1f) & 0xf) == 0)) &&
       (iVar11 = param_3 + iVar7 * 0x10, psVar15 = (short *)(iVar11 + 0xe4),
       *psVar15 == *(short *)(iVar11 + 0xe8))) {
      *psVar15 = 0;
    }
    if ((((*(uint *)(uVar6 + param_2) & 0x1f) == 3) &&
        ((*(uint *)(param_2 + 0x28) >> (ulonglong)(uVar6 & 0x1f) & 0xf) == 0)) &&
       (iVar7 = param_3 + iVar7 * 0x10, psVar15 = (short *)(iVar7 + 0xe4),
       *psVar15 == *(short *)(iVar7 + 0xea))) {
      *psVar15 = 0;
    }
  }
  if (iVar13 != -1) {
    puVar1 = (uint *)(param_2 + iVar13 * 4);
    if ((((*puVar1 & 0x3e0) - 0x20 & 0xffffffdf) == 0) &&
       (iVar7 = param_3 + iVar13 * 0x10, psVar15 = (short *)(iVar7 + 0x164),
       *psVar15 == *(short *)(iVar7 + 0x168))) {
      *psVar15 = 0;
    }
    if (((*puVar1 & 0x3e0) == 0x60) &&
       (iVar7 = param_3 + iVar13 * 0x10, psVar15 = (short *)(iVar7 + 0x164),
       *psVar15 == *(short *)(iVar7 + 0x16a))) {
      *psVar15 = 0;
    }
  }
  uVar6 = 0;
  do {
    uVar9 = (ulonglong)uVar6;
    auVar17 = FUN_100436b8(uVar4,param_3,uVar9,*(undefined2 *)(param_3 + uVar6 * 0x10 + 0xe4));
    uVar9 = uVar9 & 0xffffffff;
    param_3 = FUN_100436b8(auVar17._0_8_,auVar17._8_8_ & 0xffffffff,uVar9,
                           *(undefined2 *)(extraout_w15 + 0x164));
    psVar15 = extraout_w14_00;
    if (*extraout_w13_01 != 0) {
      uVar4 = 0;
      do {
        iVar7 = (int)uVar9;
        uVar9 = uVar9 & 0xffffffff;
        param_3 = FUN_100436b8(param_3,param_3,uVar9,
                               *(undefined2 *)(uVar4 * 2 + iVar7 * 0x10 + param_3 + 0xe6));
        uVar4 = extraout_w13_02 + 1;
      } while (uVar4 < 3);
      uVar9 = uVar9 & 0xffffffff;
      auVar17 = FUN_100436b8(param_3,param_3,uVar9,*(undefined2 *)(extraout_w15_00 + 0xec));
      uVar9 = uVar9 & 0xffffffff;
      param_3 = FUN_100436b8(auVar17._0_8_,auVar17._8_8_ & 0xffffffff,uVar9,
                             *(undefined2 *)(extraout_w15_01 + 0xee));
      psVar15 = extraout_w14_01;
    }
    iVar7 = (int)uVar9;
    if (*psVar15 != 0) {
      uVar4 = 0;
      do {
        iVar7 = (int)uVar9;
        uVar9 = uVar9 & 0xffffffff;
        param_3 = FUN_100436b8(param_3,param_3,uVar9,
                               *(undefined2 *)(uVar4 * 2 + iVar7 * 0x10 + param_3 + 0x166));
        iVar7 = (int)uVar9;
        uVar4 = extraout_w13_03 + 1;
      } while (uVar4 < 3);
    }
    uVar6 = iVar7 + 1;
    uVar4 = param_3;
  } while (uVar6 < 8);
  return;
}

