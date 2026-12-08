/*
 * FUN_1801bbe70 at 1801bbe70
 * undefined FUN_1801bbe70(void)
 * Address ranges: 1801bbe70-1801bc27b;1801bc290-1801bc347
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1801bbe70(longlong param_1,uint param_2,undefined4 param_3,longlong param_4,
                 ulonglong param_5,longlong param_6,longlong param_7,undefined8 *param_8,
                 byte param_9)

{
  undefined *puVar1;
  int iVar2;
  undefined1 auVar3 [16];
  undefined4 uVar4;
  uint uVar5;
  char cVar6;
  int iVar7;
  ulonglong uVar8;
  longlong lVar9;
  undefined8 *puVar10;
  uint uVar11;
  uint uVar12;
  longlong lVar13;
  longlong lVar14;
  longlong extraout_x11;
  ulonglong uVar15;
  uint uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined5 local_130;
  undefined1 uStack_12b;
  undefined1 uStack_12a;
  undefined1 uStack_129;
  undefined1 local_128;
  undefined1 local_127;
  uint local_120;
  undefined4 uStack_11c;
  uint local_118;
  longlong local_110;
  uint local_100;
  undefined4 uStack_fc;
  undefined1 uStack_f8;
  undefined1 uStack_f7;
  undefined1 uStack_f6;
  byte bStack_f5;
  uint uStack_f4;
  undefined8 *local_f0;
  longlong local_e8;
  ulonglong local_e0;
  undefined4 local_d8 [2];
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined1 auStack_88 [72];
  
  if (param_8 == (undefined8 *)0x0) {
    return -0x7789f794;
  }
  if (*(uint *)(param_1 + 0x70) <= param_2) {
    return -0x7789f794;
  }
  local_110 = param_7;
  local_f0 = param_8;
  uStack_11c = param_3;
  uVar8 = FUN_180107260(param_1,param_3);
  if ((uVar8 & 1) == 0) {
    return -0x7789f794;
  }
  uVar11 = 0xfffff009;
  if (param_9 != 0) {
    uVar11 = 0xefff1009;
  }
  local_118 = (uint)param_5;
  if ((uVar11 & local_118) != 0) {
    return -0x7789f794;
  }
  uVar11 = local_118 & 0xe0;
  if (uVar11 != 0x20) {
    if (uVar11 == 0x40) goto LAB_1801bbefc;
    if (uVar11 != 0x80) {
      return -0x7789f794;
    }
  }
  if ((local_118 >> 4 & 1) != 0) {
    return -0x7789f794;
  }
LAB_1801bbefc:
  if ((param_6 == 0) ||
     (((local_118 >> 9 & 1) != 0 &&
      (*(int *)(*(longlong *)(param_1 + 0x78) + (ulonglong)param_2 * 0x10 + 4) != 0)))) {
    return -0x7789f794;
  }
  lVar9 = (ulonglong)param_2 * 0x10;
  *local_f0 = 0;
  if ((param_5 & 0x200) == 0) {
    uVar11 = 1;
  }
  else {
    uVar11 = *(uint *)(*(longlong *)(param_1 + 0x78) + (ulonglong)param_2 * 0x10 + 8);
  }
  lVar13 = *(longlong *)(param_1 + 0x78);
  if ((param_5 & 0x200) == 0) {
    uVar16 = *(uint *)(*(longlong *)(param_1 + 0x68) + (ulonglong)param_2 * 4);
    lVar14 = lVar13;
  }
  else {
    uVar16 = *(uint *)(lVar13 + lVar9);
    lVar14 = lVar9;
    lVar9 = lVar13;
  }
  uVar8 = (ulonglong)uVar16;
  uVar16 = *(uint *)(lVar9 + lVar14 + 0xc);
  local_e8 = 0;
  local_e0 = 0;
  uVar15 = 0;
  _local_130 = CONCAT44(stack0xfffffffffffffed4,uVar16);
  local_120 = param_2;
  while (uVar5 = local_118, uVar4 = uStack_11c, uVar12 = local_120, (uint)uVar15 < uVar11) {
    local_90 = 0;
    local_d8[0] = *(undefined4 *)(*(longlong *)(param_1 + 0x68) + uVar8 * 4);
    lVar9 = thunk_FUN_180223eb0();
    lVar13 = *(longlong *)(param_6 + 0x20 + uVar15 * 0x40);
    if ((lVar13 == 0 || lVar13 == lVar9) && (param_4 == 0 || param_4 == lVar9)) {
      iVar7 = -0x7789f794;
    }
    else {
      puVar10 = (undefined8 *)FUN_1801080b0(lVar9,auStack_88,uVar15 * 0x40 + param_6,param_4);
      uStack_c8 = puVar10[1];
      local_d0 = *puVar10;
      uStack_b8 = puVar10[3];
      uStack_c0 = puVar10[2];
      uStack_a8 = puVar10[5];
      local_b0 = puVar10[4];
      uStack_98 = puVar10[7];
      uStack_a0 = puVar10[6];
      cVar6 = FUN_18010bc90(&local_e8,local_d8);
      iVar7 = 0;
      if (cVar6 == '\0') {
        iVar7 = -0x7fffbffb;
      }
    }
    uVar12 = (uVar16 & 0xaaaaaaaa) >> 1 | (uVar16 & 0x55555555) << 1;
    uVar12 = (uVar12 & 0xcccccccc) >> 2 | (uVar12 & 0x33333333) << 2;
    uVar12 = (uVar12 & 0xf0f0f0f0) >> 4 | (uVar12 & 0xf0f0f0f) << 4;
    uVar12 = (uVar12 & 0xff00ff00) >> 8 | (uVar12 & 0xff00ff) << 8;
    uVar8 = LZCOUNT(uVar12 >> 0x10 | uVar12 << 0x10);
    uVar12 = (uint)uVar8;
    if ((1 - (uVar12 >> 5) & 0xff) == 0) {
      uVar8 = 0xffffffff;
    }
    else {
      *(byte *)((longlong)&local_130 + (longlong)((int)uVar12 >> 3)) =
           *(byte *)((longlong)&local_130 + (longlong)((int)uVar12 >> 3)) &
           ((byte)(1 << (ulonglong)(uVar12 & 7)) ^ 0xff);
      uVar16 = (uint)local_130;
    }
    uVar15 = (ulonglong)((uint)uVar15 + 1);
    lVar9 = local_e8;
    if (iVar7 < 0) goto LAB_1801bc318;
  }
  iVar7 = thunk_FUN_1802239c4(DAT_180258920);
  if (iVar7 == 0) {
    FUN_180108540();
  }
  FUN_180108460(param_1,uVar4);
  local_100 = uVar5;
  lVar13 = FUN_180108460(param_1);
  lVar9 = local_e8;
  if (*(uint *)(param_1 + 0x10) < 2) {
    uStack_fc = *(undefined4 *)(DAT_18024d948 + 0x9e7);
  }
  else {
    uStack_fc = *(undefined4 *)(lVar13 + 200);
  }
  uStack_f8 = *(undefined1 *)(extraout_x11 + 0x171);
  uStack_f4 = uStack_f4 & 0xffffff00;
  uStack_f7 = *(undefined1 *)(extraout_x11 + 0x172);
  local_120 = *(uint *)(local_e8 + 8);
  uStack_11c = *(undefined4 *)(local_e8 + 0xc);
  local_118 = (uint)*(byte *)(extraout_x11 + 0x170);
  uStack_f6 = *(undefined1 *)(extraout_x11 + 0x173);
  bStack_f5 = param_9 ^ 1;
  iVar7 = -0x7ff8fff2;
  _local_130 = CONCAT15(*(undefined1 *)(extraout_x11 + 0x175),
                        CONCAT14(param_9,*(undefined4 *)
                                          (&DAT_180246598 +
                                          (ulonglong)*(uint *)(param_1 + 0x10) * 0x1b0)));
  _local_130 = CONCAT16(*(undefined1 *)(extraout_x11 + 0x176),_local_130);
  _local_130 = CONCAT17(*(undefined1 *)(extraout_x11 + 0x174),_local_130);
  lVar13 = FUN_180222c88(0xc528);
  uVar8 = lVar13 + 0x17U & 0xfffffffffffffff0;
  *(longlong *)(uVar8 - 8) = lVar13;
  lVar13 = FUN_1801c29a0(uVar8,param_1,uVar12,uVar4,param_4,local_120,uStack_11c,local_118,
                         CONCAT44(uStack_fc,local_100),
                         CONCAT44(uStack_f4,
                                  CONCAT13(bStack_f5,
                                           CONCAT12(uStack_f6,CONCAT11(uStack_f7,uStack_f8)))),
                         &local_130);
  if (lVar13 == 0) goto LAB_1801bc30c;
  uVar11 = (uint)local_e0;
  _local_130 = CONCAT15(*(undefined1 *)(lVar13 + 0xe82),*(undefined5 *)(lVar13 + 0xe7c));
  _local_130 = CONCAT16(*(undefined1 *)(lVar13 + 0xe81),_local_130);
  _local_130 = CONCAT17(*(undefined1 *)(*(longlong *)(lVar13 + 0x18) + 0x9f5),_local_130);
  local_128 = *(undefined1 *)(lVar13 + 0xe84);
  local_127 = *(undefined1 *)(lVar13 + 0x6897);
  iVar7 = FUN_1801087e0(lVar13,*(undefined4 *)
                                (*(longlong *)(param_1 + 0x68) + (ulonglong)uVar12 * 4),
                        local_e0 & 0xffffffff,lVar9,&local_130);
  if (iVar7 < 0) goto LAB_1801bc2fc;
  FUN_1801058c8(lVar13);
  puVar1 = &DAT_180229308;
  if (local_110 == 0) {
    puVar1 = &DAT_180229218;
  }
  iVar7 = FUN_1801bc370(lVar13 + 0x6838,puVar1,local_f0);
  if (-1 < iVar7) {
    iVar2 = *(int *)(param_1 + 0xfc);
    if (*(int *)(param_1 + 0xf8) != iVar2) {
      *(longlong *)(*(longlong *)(param_1 + 0xf0) + (ulonglong)*(uint *)(param_1 + 0xf8) * 8) =
           lVar13;
      *(int *)(param_1 + 0xf8) = *(int *)(param_1 + 0xf8) + 1;
      uVar8 = 0;
      if (uVar11 != 0) {
        do {
          uVar16 = (int)uVar8 + 1;
          lVar14 = lVar9 + uVar8 * 0x50;
          puVar10 = (undefined8 *)(param_6 + uVar8 * 0x40);
          uVar17 = *(undefined8 *)(lVar14 + 8);
          uVar19 = *(undefined8 *)(lVar14 + 0x20);
          uVar18 = *(undefined8 *)(lVar14 + 0x18);
          puVar10[1] = *(undefined8 *)(lVar14 + 0x10);
          *puVar10 = uVar17;
          puVar10[3] = uVar19;
          puVar10[2] = uVar18;
          uVar17 = *(undefined8 *)(lVar14 + 0x28);
          uVar19 = *(undefined8 *)(lVar14 + 0x40);
          uVar18 = *(undefined8 *)(lVar14 + 0x38);
          puVar10[5] = *(undefined8 *)(lVar14 + 0x30);
          puVar10[4] = uVar17;
          puVar10[7] = uVar19;
          puVar10[6] = uVar18;
          uVar8 = (ulonglong)uVar16;
        } while (uVar16 < uVar11);
      }
      goto LAB_1801bc2f0;
    }
    uVar11 = iVar2 << 1;
    if (iVar2 == 0) {
      uVar11 = 0x10;
    }
    local_110 = CONCAT44(local_110._4_4_,uVar11);
    lVar14 = CONCAT44(0,uVar11) << 3;
    auVar3._8_8_ = 0;
    auVar3._0_8_ = CONCAT44(0,uVar11);
    if (SUB168(auVar3 * ZEXT816(8),8) != 0) {
      lVar14 = -1;
    }
    lVar14 = FUN_180222c88(lVar14);
    if (lVar14 != 0) {
                    /* WARNING: Subroutine does not return */
      thunk_FUN_180104c48(lVar14,*(undefined8 *)(param_1 + 0xf0),
                          (ulonglong)*(uint *)(param_1 + 0xfc) << 3);
    }
    iVar7 = -0x7ff8fff2;
  }
  FUN_1801c2ea0(lVar13);
LAB_1801bc2f0:
  if (iVar7 < 0) {
LAB_1801bc2fc:
    FUN_1801c2d00(lVar13);
    FUN_180222e08(*(undefined8 *)(lVar13 + -8));
  }
LAB_1801bc30c:
  thunk_FUN_1802239ec(DAT_180258920);
LAB_1801bc318:
  FUN_180222cb8(lVar9);
  return iVar7;
}

