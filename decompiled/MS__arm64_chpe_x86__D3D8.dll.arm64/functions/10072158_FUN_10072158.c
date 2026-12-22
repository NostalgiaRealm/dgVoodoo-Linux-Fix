/*
 * FUN_10072158 at 10072158
 * undefined FUN_10072158(void)
 * Address ranges: 10072158-10072503
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Removing unreachable block (ram,0x10072380) */

void FUN_10072158(undefined8 param_1,undefined4 *param_2,undefined4 param_3,ulonglong param_4)

{
  byte bVar1;
  byte *pbVar2;
  uint uVar3;
  undefined8 uVar4;
  uint uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  uint uVar11;
  longlong lVar12;
  longlong lVar13;
  undefined8 extraout_x10;
  ulonglong uVar14;
  ulonglong extraout_x11;
  ulonglong extraout_x12;
  uint *puVar15;
  undefined1 auVar16 [16];
  undefined1 auVar17 [12];
  undefined4 local_d0;
  undefined4 uStack_cc;
  undefined4 local_c8;
  undefined4 uStack_c4;
  uint local_c0;
  undefined4 uStack_bc;
  undefined4 local_b8;
  undefined4 uStack_b4;
  uint local_a0;
  byte local_9c [4];
  undefined4 *local_98;
  uint *puStack_94;
  ulonglong local_90;
  undefined1 auStack_88 [4];
  undefined1 auStack_84 [68];
  
  puVar15 = param_2 + 0x27;
  uVar3 = *puVar15;
  uVar5 = (uVar3 & 0xaaaaaaaa) >> 1 | (uVar3 & 0x55555555) << 1;
  uVar5 = (uVar5 & 0xcccccccc) >> 2 | (uVar5 & 0x33333333) << 2;
  uVar5 = (uVar5 & 0xf0f0f0f0) >> 4 | (uVar5 & 0xf0f0f0f) << 4;
  uVar5 = (uVar5 & 0xff00ff00) >> 8 | (uVar5 & 0xff00ff) << 8;
  local_9c[0] = 0;
  local_9c[1] = 0;
  local_9c[2] = 0;
  local_9c[3] = 0;
  lVar12 = LZCOUNT(uVar5 >> 0x10 | uVar5 << 0x10);
  uVar5 = (uint)lVar12;
  if ((1 - (uVar5 >> 5) & 0xff) != 0) {
    pbVar2 = (byte *)((int)&local_a0 + ((int)uVar5 >> 3));
    *pbVar2 = *pbVar2 & ((byte)(1 << (ulonglong)(uVar5 & 7)) ^ 0xff);
    while( true ) {
      uVar5 = (uint)lVar12;
      if (((uint)((param_4 & 0xffffff) >> ((ulonglong)(uVar5 * 3) & 0x3f)) & 7) - 5 < 2) {
        local_9c[(int)uVar5 >> 3] = local_9c[(int)uVar5 >> 3] | (byte)(1 << (ulonglong)(uVar5 & 7));
      }
      uVar5 = (uVar3 & 0xaaaaaaaa) >> 1 | (uVar3 & 0x55555555) << 1;
      uVar5 = (uVar5 & 0xcccccccc) >> 2 | (uVar5 & 0x33333333) << 2;
      uVar5 = (uVar5 & 0xf0f0f0f0) >> 4 | (uVar5 & 0xf0f0f0f) << 4;
      uVar5 = (uVar5 & 0xff00ff00) >> 8 | (uVar5 & 0xff00ff) << 8;
      lVar12 = LZCOUNT(uVar5 >> 0x10 | uVar5 << 0x10);
      uVar5 = (uint)lVar12;
      if ((1 - (uVar5 >> 5) & 0xff) == 0) break;
      pbVar2 = (byte *)((int)&local_a0 + ((int)uVar5 >> 3));
      *pbVar2 = *pbVar2 & ((byte)(1 << (ulonglong)(uVar5 & 7)) ^ 0xff);
    }
  }
  local_a0 = uVar3;
  auVar17 = FUN_1010be10(*param_2);
  uVar4 = auVar17._0_8_;
  uVar5 = auVar17._0_4_ - 0x40;
  if ((uVar5 < 0x11) && ((0x10003U >> (ulonglong)(uVar5 & 0x1f) & 1) != 0)) {
    uVar5 = (uVar3 & 0xaaaaaaaa) >> 1 | (uVar3 & 0x55555555) << 1;
    uVar5 = (uVar5 & 0xcccccccc) >> 2 | (uVar5 & 0x33333333) << 2;
    uVar5 = (uVar5 & 0xf0f0f0f0) >> 4 | (uVar5 & 0xf0f0f0f) << 4;
    uVar5 = (uVar5 & 0xff00ff00) >> 8 | (uVar5 & 0xff00ff) << 8;
    lVar12 = LZCOUNT(uVar5 >> 0x10 | uVar5 << 0x10);
    if (auVar17._8_4_ != 0) {
      bVar1 = (byte)(1 << (ulonglong)((uint)lVar12 & 7));
      lVar13 = ((lVar12 << 0x20) >> 0x23) + ZEXT48(&local_a0);
      local_a0 = uVar3;
      local_98 = param_2;
      puStack_94 = puVar15;
      local_90 = param_4;
      while( true ) {
        local_9c[0] = 0;
        local_9c[1] = 0;
        local_9c[2] = 0;
        local_9c[3] = 0;
        local_c0 = (uint)lVar12;
        uStack_cc = 3;
        *(byte *)lVar13 = *(byte *)lVar13 & (bVar1 ^ 0xff);
        local_c8 = 0x300085a;
        if ((local_9c[(int)local_c0 >> 3] >> (ulonglong)(local_c0 & 7) & 1) == 0) {
          local_c8 = 0x300005a;
        }
        uStack_c4 = 0x106000;
        local_d0 = param_3;
        uVar4 = FUN_1010bb80(&local_d0,0x14);
        uVar3 = (local_a0 & 0xaaaaaaaa) >> 1 | (local_a0 & 0x55555555) << 1;
        uVar3 = (uVar3 & 0xcccccccc) >> 2 | (uVar3 & 0x33333333) << 2;
        uVar3 = (uVar3 & 0xf0f0f0f0) >> 4 | (uVar3 & 0xf0f0f0f) << 4;
        uVar3 = (uVar3 & 0xff00ff00) >> 8 | (uVar3 & 0xff00ff) << 8;
        lVar12 = LZCOUNT(uVar3 >> 0x10 | uVar3 << 0x10);
        param_4 = local_90;
        puVar15 = puStack_94;
        param_2 = local_98;
        if ((1 - ((uint)lVar12 >> 5) & 0xff) == 0) break;
        bVar1 = (byte)(1 << (ulonglong)((uint)lVar12 & 7));
        lVar13 = ((lVar12 << 0x20) >> 0x23) + ZEXT48(&local_a0);
      }
    }
  }
  else if ((auVar17._0_4_ == 0x51) && (uVar3 != 0)) {
    local_c0 = 0;
    uStack_bc = 0;
    local_b8 = 7;
    uStack_b4 = 0;
    local_c8 = 0x600005a;
    uStack_c4 = 0x306000;
    uStack_cc = 6;
    local_d0 = param_3;
    uVar4 = FUN_1010bb80(&local_d0,0x20);
  }
  auVar16._8_8_ = param_4;
  auVar16._0_8_ = uVar4;
  local_a0 = *puVar15;
  uVar6 = (ulonglong)local_a0;
  uVar3 = (local_a0 & 0xaaaaaaaa) >> 1 | (local_a0 & 0x55555555) << 1;
  uVar3 = (uVar3 & 0xcccccccc) >> 2 | (uVar3 & 0x33333333) << 2;
  uVar3 = (uVar3 & 0xf0f0f0f0) >> 4 | (uVar3 & 0xf0f0f0f) << 4;
  uVar3 = (uVar3 & 0xff00ff00) >> 8 | (uVar3 & 0xff00ff) << 8;
  lVar12 = LZCOUNT(uVar3 >> 0x10 | uVar3 << 0x10);
  if ((1 - ((uint)lVar12 >> 5) & 0xff) != 0) {
    lVar13 = ((lVar12 << 0x20) >> 0x23) + ZEXT48(&local_a0);
    uVar14 = ZEXT48(auStack_84);
    uVar10 = ZEXT48(auStack_88);
    uVar9 = ZEXT48(param_2 + 9);
    uVar8 = ZEXT48(param_2 + 8);
    uVar7 = ZEXT48(param_2 + 7);
    uVar3 = (uint)*(byte *)lVar13 & (1 << (ulonglong)((uint)lVar12 & 7) & 0xffU ^ 0xffffffff);
    uVar4 = 5;
    while( true ) {
      *(undefined1 *)lVar13 = (char)uVar3;
      uVar5 = (uint)lVar12;
      *(int *)((int)uVar14 + uVar5 * 8) = (int)uVar4;
      uVar3 = FUN_10072cb8(auVar16._0_8_,auVar16._8_8_);
      *(uint *)((int)uVar10 + uVar5 * 8) = uVar3 & 0xff;
      auVar16 = FUN_10072cb8();
      uVar3 = 1 << (ulonglong)(auVar16._0_4_ & 0x1f);
      uVar11 = uVar3 & 0xff;
      if (uVar11 == 1) {
        *(uint *)uVar7 = *(uint *)uVar7 | 1 << (ulonglong)(uVar5 & 0x1f);
      }
      else if (uVar11 == 2) {
        *(uint *)uVar8 = *(uint *)uVar8 | 1 << (ulonglong)(uVar5 & 0x1f);
      }
      else if ((uVar3 & 0xff) == 4) {
        *(uint *)uVar9 = *(uint *)uVar9 | 1 << (ulonglong)(uVar5 & 0x1f);
      }
      uVar3 = (local_a0 & 0xaaaaaaaa) >> 1 | (local_a0 & 0x55555555) << 1;
      uVar3 = (uVar3 & 0xcccccccc) >> 2 | (uVar3 & 0x33333333) << 2;
      uVar3 = (uVar3 & 0xf0f0f0f0) >> 4 | (uVar3 & 0xf0f0f0f) << 4;
      uVar3 = (uVar3 & 0xff00ff00) >> 8 | (uVar3 & 0xff00ff) << 8;
      lVar12 = LZCOUNT(uVar3 >> 0x10 | uVar3 << 0x10);
      if ((1 - ((uint)lVar12 >> 5) & 0xff) == 0) break;
      lVar13 = ((lVar12 << 0x20) >> 0x23) + (extraout_x12 & 0xffffffff);
      uVar3 = (uint)*(byte *)lVar13 & (1 << (ulonglong)((uint)lVar12 & 7) & 0xffU ^ 0xffffffff);
      uVar4 = extraout_x10;
      uVar14 = extraout_x11;
    }
  }
  FUN_1010a758(param_2,param_3,uVar6 & 0xffffffff);
  return;
}

