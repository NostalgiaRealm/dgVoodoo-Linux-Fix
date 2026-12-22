/*
 * FUN_1008d328 at 1008d328
 * undefined FUN_1008d328(void)
 * Address ranges: 1008d328-1008d953
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1008d328(undefined4 param_1,uint *param_2,uint param_3,byte param_4)

{
  uint uVar1;
  undefined8 *puVar2;
  int iVar3;
  uint uVar4;
  ulonglong uVar6;
  uint uVar5;
  int iVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  int iVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  uint uVar13;
  int extraout_w12;
  int extraout_w12_00;
  ulonglong uVar14;
  ulonglong extraout_x12;
  ulonglong extraout_x12_00;
  int extraout_w13;
  short *extraout_w13_00;
  int extraout_w13_01;
  int extraout_w13_02;
  ulonglong uVar15;
  ulonglong extraout_x13;
  ulonglong extraout_x13_00;
  int extraout_w14;
  short *extraout_w14_00;
  short *extraout_w14_01;
  short *psVar16;
  ulonglong uVar17;
  ulonglong extraout_x14;
  int extraout_w15;
  int extraout_w15_00;
  int extraout_w15_01;
  int extraout_w15_02;
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined8 *local_50;
  uint local_4c [3];
  
  *(undefined8 *)(param_3 + 0x530) = 0x800030;
  local_50 = (undefined8 *)(param_3 + 0xf4);
  *(undefined4 *)(param_3 + 0x538) = 0x1800130;
  *(undefined8 *)(param_3 + 0xfc) = 0;
  *local_50 = 0;
  *(undefined8 *)(param_3 + 0x10c) = 0;
  *(undefined8 *)(param_3 + 0x104) = 0;
  *(undefined8 *)(param_3 + 0x11c) = 0;
  *(undefined8 *)(param_3 + 0x114) = 0;
  *(undefined8 *)(param_3 + 300) = 0;
  *(undefined8 *)(param_3 + 0x124) = 0;
  *(undefined8 *)(param_3 + 0x13c) = 0;
  *(undefined8 *)(param_3 + 0x134) = 0;
  *(undefined8 *)(param_3 + 0x14c) = 0;
  *(undefined8 *)(param_3 + 0x144) = 0;
  *(undefined8 *)(param_3 + 0x15c) = 0;
  *(undefined8 *)(param_3 + 0x154) = 0;
  *(undefined8 *)(param_3 + 0x16c) = 0;
  *(undefined8 *)(param_3 + 0x164) = 0;
  uVar5 = 0;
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
  *(undefined8 *)(param_3 + 0x1fc) = 0;
  *(undefined8 *)(param_3 + 500) = 0;
  *(undefined4 *)(param_3 + 0x204) = 0;
  local_4c[0] = (uint)param_4;
  do {
    *(undefined2 *)(param_3 + 0x53c) = *(undefined2 *)(param_3 + 0x530);
    *(undefined2 *)(param_3 + 0x53e) = *(undefined2 *)(param_3 + 0x532);
    if ((param_2[uVar5] & 0x1f) < 2) break;
    FUN_1008ca90(param_1,param_2,uVar5,param_3,0);
    FUN_1008ca90(param_1,param_2,uVar5,param_3,1);
    uVar5 = uVar5 + 1;
  } while (uVar5 < 8);
  puVar2 = local_50;
  uVar14 = 0x10;
  if (local_4c[0] != 0 && uVar5 == 1) {
    uVar13 = 0x20;
    if ((*param_2 & 0x70000000) != 0x50000000) {
      uVar13 = 0x10;
    }
    uVar14 = (ulonglong)uVar13;
  }
  uVar13 = (uint)uVar14;
  puVar8 = (undefined8 *)0x0;
  local_50 = (undefined8 *)0x0;
  local_4c[0] = 0;
  uVar12 = 0;
  uVar11 = 0xffffffff;
  uVar15 = 0xffffffff;
  iVar7 = -1;
  uVar6 = (ulonglong)uVar5;
  uVar9 = 1;
  iVar3 = 1;
  if (uVar5 != 0) {
    do {
      iVar3 = (int)uVar6;
      uVar4 = iVar3 - 1;
      uVar17 = (ulonglong)uVar4;
      if ((*(ushort *)(param_3 + iVar3 * 0x10 + 0xe4) & 0xf0) == uVar13) {
        puVar8 = (undefined8 *)(1 << (ulonglong)(uVar4 & 0x1f));
        uVar11 = (ulonglong)uVar4;
        local_50 = puVar8;
        if (iVar3 != 0) {
          uVar13 = iVar3 << 4;
          uVar11 = (ulonglong)param_3;
          do {
            auVar19._8_8_ = uVar11;
            auVar19._0_8_ = uVar6;
            uVar11 = (ulonglong)uVar13;
            if (((int)uVar9 << (ulonglong)((int)uVar6 - 1U & 0x1f) & (uint)puVar8) != 0) {
              iVar3 = (int)uVar6 << 3;
              do {
                auVar19 = FUN_1008d0b0(auVar19._0_8_,auVar19._8_8_ & 0xffffffff,
                                       auVar19._8_4_ + iVar3 * 2 + 0xe6,&local_50,local_4c);
                uVar13 = (uint)uVar11;
                iVar3 = iVar3 + 1;
              } while (extraout_w15 != 1);
              iVar7 = auVar19._8_4_;
              iVar3 = uVar13 + iVar7;
              uVar4 = auVar19._0_4_;
              if ((*(short *)(iVar3 + 0xec) == 0x90) || (*(short *)(iVar3 + 0xee) == 0x90)) {
                local_50 = (undefined8 *)
                           ((int)uVar9 << (ulonglong)(uVar4 - 2 & 0x1f) | (uint)local_50);
              }
              psVar16 = (short *)(iVar7 + (uVar4 + 0xf) * 0x10);
              uVar14 = extraout_x12;
              uVar15 = extraout_x13;
              uVar17 = extraout_x14;
              puVar8 = local_50;
              if (((*psVar16 != 0) || (*(short *)(iVar3 + 0xf2) != 0)) &&
                 ((((int)uVar9 << (ulonglong)(uVar4 & 0x1f) & (uint)local_50) == 0 ||
                  ((iVar10 = iVar7 + uVar4 * 0x10, *(short *)(iVar10 + 0xfc) == 0 &&
                   (*(short *)(iVar10 + 0xfe) == 0)))))) {
                *psVar16 = 0;
                *(undefined2 *)(iVar3 + 0xf2) = 0;
                *(undefined2 *)(uVar13 + iVar7 + 0xe8) = 0;
              }
            }
            uVar11 = auVar19._8_8_;
            uVar4 = auVar19._0_4_ - 1;
            uVar6 = (ulonglong)uVar4;
            uVar13 = uVar13 - 0x10;
          } while (uVar4 != 0);
          uVar12 = (ulonglong)local_4c[0];
          param_3 = auVar19._8_4_;
          uVar11 = uVar17 & 0xffffffff;
          uVar6 = 0;
        }
        break;
      }
      uVar6 = uVar17;
    } while (uVar4 != 0);
    do {
      iVar7 = (int)uVar15;
      uVar1 = uVar5 - 1;
      iVar3 = (int)uVar9;
      uVar4 = iVar3 << (ulonglong)(uVar1 & 0x1f);
      uVar13 = (uint)uVar14;
      if ((*(ushort *)(param_3 + uVar5 * 0x10 + 0x164) & 0xf0) == (uVar13 & 0xff)) {
        local_4c[0] = uVar4 | (uint)uVar12;
        uVar12 = (ulonglong)local_4c[0];
        uVar15 = (ulonglong)(uVar5 - 1);
LAB_1008d5e4:
        uVar15 = uVar15 & 0xffffffff;
        auVar18._8_4_ = param_3;
        auVar18._0_8_ = uVar6;
        auVar18._12_4_ = 0;
        do {
          if (((int)uVar9 << (ulonglong)(uVar5 - 1 & 0x1f) & (uint)uVar12) != 0) {
            iVar3 = uVar5 << 3;
            iVar7 = 3;
            do {
              auVar18 = FUN_1008d0b0(auVar18._0_8_,auVar18._8_8_ & 0xffffffff,
                                     auVar18._8_4_ + iVar3 * 2 + 0x166,&local_50,local_4c);
              iVar3 = extraout_w14 + 1;
              iVar7 = iVar7 + -1;
            } while (iVar7 != 0);
            uVar12 = (ulonglong)local_4c[0];
            uVar14 = extraout_x12_00;
            uVar15 = extraout_x13_00;
          }
          uVar6 = auVar18._0_8_;
          iVar3 = (int)uVar9;
          iVar7 = (int)uVar15;
          uVar13 = (uint)uVar14;
          uVar5 = uVar5 - 1;
        } while (uVar5 != 0);
        param_3 = auVar18._8_4_;
        puVar8 = local_50;
        break;
      }
      if ((uVar4 & (uint)uVar12) != 0) goto LAB_1008d5e4;
      uVar5 = uVar1;
    } while (uVar1 != 0);
  }
  iVar10 = (int)uVar11;
  if (uVar13 == 0x20) {
    if (iVar10 != -1) {
      *(undefined2 *)(param_3 + iVar10 * 0x10 + 0xf4) = 0x10;
    }
    if (iVar7 != -1) {
      *(undefined2 *)(param_3 + iVar7 * 0x10 + 0x174) = 0x110;
    }
  }
  uVar5 = 0;
  do {
    uVar13 = iVar3 << (ulonglong)(uVar5 & 0x1f);
    if ((uVar13 & (uint)puVar8) == 0) {
      *(undefined2 *)(uVar5 * 0x10 + param_3 + 0xf4) = 0;
    }
    if ((uVar13 & (uint)uVar12) == 0) {
      *(undefined2 *)(uVar5 * 0x10 + param_3 + 0x174) = 0;
    }
    uVar5 = uVar5 + 1;
  } while (uVar5 < 8);
  uVar9 = FUN_1008d120(uVar6,puVar2,puVar8,uVar11 & 0xffffffff,param_2[iVar10] & 0x1f,0);
  uVar5 = FUN_1008d120(uVar9,param_3 + 0x174,uVar12 & 0xffffffff,extraout_w12,
                       param_2[extraout_w12] >> 5 & 0x1f,1);
  if (extraout_w13 != 0) {
    uVar13 = 0;
    do {
      iVar3 = uVar13 * 0x10;
      uVar13 = uVar13 + 1;
      *(undefined2 *)(param_3 + iVar3 + 0xf4) = 0;
    } while (uVar13 < 8);
    iVar10 = -1;
  }
  iVar3 = extraout_w12_00;
  if ((uVar5 & 1) != 0) {
    uVar13 = 0;
    do {
      iVar3 = uVar13 * 0x10;
      uVar13 = uVar13 + 1;
      *(undefined2 *)(param_3 + iVar3 + 0x174) = 0;
    } while (uVar13 < 8);
    iVar3 = -1;
  }
  if (iVar10 != -1) {
    if ((((param_2[iVar10] & 0x1f) == 2) &&
        ((param_2[9] >> (ulonglong)(iVar10 * 4 & 0x1f) & 0xf) == 0)) &&
       (iVar7 = param_3 + iVar10 * 0x10, psVar16 = (short *)(iVar7 + 0xf4),
       *psVar16 == *(short *)(iVar7 + 0xf8))) {
      *psVar16 = 0;
    }
    if ((((param_2[iVar10] & 0x1f) == 3) &&
        ((param_2[10] >> (ulonglong)(iVar10 * 4 & 0x1f) & 0xf) == 0)) &&
       (iVar7 = param_3 + iVar10 * 0x10, psVar16 = (short *)(iVar7 + 0xf4),
       *psVar16 == *(short *)(iVar7 + 0xfa))) {
      *psVar16 = 0;
    }
  }
  if (iVar3 != -1) {
    if ((((param_2[iVar3] & 0x3e0) - 0x20 & 0xffffffdf) == 0) &&
       (iVar7 = param_3 + iVar3 * 0x10, psVar16 = (short *)(iVar7 + 0x174),
       *psVar16 == *(short *)(iVar7 + 0x178))) {
      *psVar16 = 0;
    }
    if (((param_2[iVar3] & 0x3e0) == 0x60) &&
       (iVar3 = param_3 + iVar3 * 0x10, psVar16 = (short *)(iVar3 + 0x174),
       *psVar16 == *(short *)(iVar3 + 0x17a))) {
      *psVar16 = 0;
    }
  }
  uVar13 = 0;
  do {
    uVar14 = (ulonglong)uVar13;
    auVar19 = FUN_1008d1f8(uVar5,param_3,uVar14,*(undefined2 *)(param_3 + uVar13 * 0x10 + 0xf4));
    uVar14 = uVar14 & 0xffffffff;
    param_3 = FUN_1008d1f8(auVar19._0_8_,auVar19._8_8_ & 0xffffffff,uVar14,
                           *(undefined2 *)(extraout_w15_00 + 0x174));
    psVar16 = extraout_w14_00;
    if (*extraout_w13_00 != 0) {
      uVar5 = 0;
      do {
        iVar3 = (int)uVar14;
        uVar14 = uVar14 & 0xffffffff;
        param_3 = FUN_1008d1f8(param_3,param_3,uVar14,
                               *(undefined2 *)(uVar5 * 2 + iVar3 * 0x10 + param_3 + 0xf6));
        uVar5 = extraout_w13_01 + 1;
      } while (uVar5 < 3);
      uVar14 = uVar14 & 0xffffffff;
      auVar19 = FUN_1008d1f8(param_3,param_3,uVar14,*(undefined2 *)(extraout_w15_01 + 0xfc));
      uVar14 = uVar14 & 0xffffffff;
      param_3 = FUN_1008d1f8(auVar19._0_8_,auVar19._8_8_ & 0xffffffff,uVar14,
                             *(undefined2 *)(extraout_w15_02 + 0xfe));
      psVar16 = extraout_w14_01;
    }
    iVar3 = (int)uVar14;
    if (*psVar16 != 0) {
      uVar5 = 0;
      do {
        iVar3 = (int)uVar14;
        uVar14 = uVar14 & 0xffffffff;
        param_3 = FUN_1008d1f8(param_3,param_3,uVar14,
                               *(undefined2 *)(uVar5 * 2 + iVar3 * 0x10 + param_3 + 0x176));
        iVar3 = (int)uVar14;
        uVar5 = extraout_w13_02 + 1;
      } while (uVar5 < 3);
    }
    uVar13 = iVar3 + 1;
    uVar5 = param_3;
  } while (uVar13 < 8);
  return;
}

