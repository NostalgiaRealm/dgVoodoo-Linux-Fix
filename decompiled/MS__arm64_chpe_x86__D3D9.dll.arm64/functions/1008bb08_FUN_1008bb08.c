/*
 * FUN_1008bb08 at 1008bb08
 * undefined FUN_1008bb08(void)
 * Address ranges: 1008bb08-1008c1bb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Removing unreachable block (ram,0x1008bd34) */

void FUN_1008bb08(undefined8 param_1,undefined4 *param_2,undefined4 param_3,ulonglong param_4)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  int extraout_w1;
  uint uVar4;
  ulonglong uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  longlong lVar10;
  longlong lVar11;
  uint uVar12;
  uint *puVar13;
  undefined4 local_1a0;
  undefined4 uStack_19c;
  uint local_198;
  undefined4 uStack_194;
  uint local_190;
  uint uStack_18c;
  undefined4 local_188;
  uint uStack_184;
  undefined4 local_180;
  uint local_160;
  uint local_15c;
  undefined4 *local_158;
  uint *puStack_154;
  ulonglong local_150;
  uint auStack_148 [32];
  uint auStack_c8 [34];
  
  puVar13 = param_2 + 0x2b;
  uVar9 = *puVar13;
  uVar6 = (uVar9 & 0xaaaaaaaa) >> 1 | (uVar9 & 0x55555555) << 1;
  uVar6 = (uVar6 & 0xcccccccc) >> 2 | (uVar6 & 0x33333333) << 2;
  uVar6 = (uVar6 & 0xf0f0f0f0) >> 4 | (uVar6 & 0xf0f0f0f) << 4;
  uVar6 = (uVar6 & 0xff00ff00) >> 8 | (uVar6 & 0xff00ff) << 8;
  local_15c = 0;
  lVar10 = LZCOUNT(uVar6 >> 0x10 | uVar6 << 0x10);
  uVar6 = (uint)lVar10;
  if ((1 - (uVar6 >> 5) & 0xff) != 0) {
    pbVar2 = (byte *)((int)&local_160 + ((int)uVar6 >> 3));
    *pbVar2 = *pbVar2 & ((byte)(1 << (ulonglong)(uVar6 & 7)) ^ 0xff);
    while( true ) {
      uVar6 = (uint)lVar10;
      if (((uint)((param_4 & 0xffffffffffff) >> ((ulonglong)(uVar6 * 3) & 0x3f)) & 7) - 5 < 2) {
        pbVar2 = (byte *)((int)&local_15c + ((int)uVar6 >> 3));
        *pbVar2 = *pbVar2 | (byte)(1 << (ulonglong)(uVar6 & 7));
      }
      uVar6 = (uVar9 & 0xaaaaaaaa) >> 1 | (uVar9 & 0x55555555) << 1;
      uVar6 = (uVar6 & 0xcccccccc) >> 2 | (uVar6 & 0x33333333) << 2;
      uVar6 = (uVar6 & 0xf0f0f0f0) >> 4 | (uVar6 & 0xf0f0f0f) << 4;
      uVar6 = (uVar6 & 0xff00ff00) >> 8 | (uVar6 & 0xff00ff) << 8;
      lVar10 = LZCOUNT(uVar6 >> 0x10 | uVar6 << 0x10);
      uVar6 = (uint)lVar10;
      if ((1 - (uVar6 >> 5) & 0xff) == 0) break;
      pbVar2 = (byte *)((int)&local_160 + ((int)uVar6 >> 3));
      *pbVar2 = *pbVar2 & ((byte)(1 << (ulonglong)(uVar6 & 7)) ^ 0xff);
    }
  }
  local_160 = uVar9;
  iVar3 = FUN_10143da0(*param_2);
  if ((iVar3 - 0x40U < 0x11) && ((0x10003U >> (ulonglong)(iVar3 - 0x40U & 0x1f) & 1) != 0)) {
    uVar6 = (uVar9 & 0xaaaaaaaa) >> 1 | (uVar9 & 0x55555555) << 1;
    uVar6 = (uVar6 & 0xcccccccc) >> 2 | (uVar6 & 0x33333333) << 2;
    uVar6 = (uVar6 & 0xf0f0f0f0) >> 4 | (uVar6 & 0xf0f0f0f) << 4;
    uVar6 = (uVar6 & 0xff00ff00) >> 8 | (uVar6 & 0xff00ff) << 8;
    lVar10 = LZCOUNT(uVar6 >> 0x10 | uVar6 << 0x10);
    if (extraout_w1 != 0) {
      bVar1 = (byte)(1 << (ulonglong)((uint)lVar10 & 7));
      lVar11 = ((lVar10 << 0x20) >> 0x23) + ZEXT48(&local_160);
      local_160 = uVar9;
      local_158 = param_2;
      puStack_154 = puVar13;
      local_150 = param_4;
      while( true ) {
        local_15c = 0;
        local_190 = (uint)lVar10;
        uStack_19c = 3;
        *(byte *)lVar11 = *(byte *)lVar11 & (bVar1 ^ 0xff);
        local_198 = 0x300085a;
        if ((*(byte *)((int)&local_15c + ((int)local_190 >> 3)) >> (ulonglong)(local_190 & 7) & 1)
            == 0) {
          local_198 = 0x300005a;
        }
        uStack_194 = 0x106000;
        local_1a0 = param_3;
        FUN_10143b10(&local_1a0,0x14);
        uVar9 = (local_160 & 0xaaaaaaaa) >> 1 | (local_160 & 0x55555555) << 1;
        uVar9 = (uVar9 & 0xcccccccc) >> 2 | (uVar9 & 0x33333333) << 2;
        uVar9 = (uVar9 & 0xf0f0f0f0) >> 4 | (uVar9 & 0xf0f0f0f) << 4;
        uVar9 = (uVar9 & 0xff00ff00) >> 8 | (uVar9 & 0xff00ff) << 8;
        lVar10 = LZCOUNT(uVar9 >> 0x10 | uVar9 << 0x10);
        param_4 = local_150;
        puVar13 = puStack_154;
        param_2 = local_158;
        if ((1 - ((uint)lVar10 >> 5) & 0xff) == 0) break;
        bVar1 = (byte)(1 << (ulonglong)((uint)lVar10 & 7));
        lVar11 = ((lVar10 << 0x20) >> 0x23) + ZEXT48(&local_160);
      }
    }
  }
  else if ((iVar3 == 0x51) && (uVar9 != 0)) {
    local_190 = 0;
    uStack_18c = 0;
    local_188 = 0xf;
    uStack_184 = 0;
    local_198 = 0x600005a;
    uStack_194 = 0x306000;
    uStack_19c = 6;
    local_1a0 = param_3;
    FUN_10143b10(&local_1a0,0x20);
  }
  uVar9 = *puVar13;
  uVar6 = (uVar9 & 0xaaaaaaaa) >> 1 | (uVar9 & 0x55555555) << 1;
  uVar6 = (uVar6 & 0xcccccccc) >> 2 | (uVar6 & 0x33333333) << 2;
  uVar6 = (uVar6 & 0xf0f0f0f0) >> 4 | (uVar6 & 0xf0f0f0f) << 4;
  uVar6 = (uVar6 & 0xff00ff00) >> 8 | (uVar6 & 0xff00ff) << 8;
  lVar10 = LZCOUNT(uVar6 >> 0x10 | uVar6 << 0x10);
  uVar7 = (uint)lVar10;
  uVar6 = 1 - (uVar7 >> 5);
  uVar12 = uVar6 & 0xff;
  if (uVar12 != 0) {
    pbVar2 = (byte *)((int)&local_160 + ((int)uVar7 >> 3));
    *pbVar2 = *pbVar2 & ((byte)(1 << (ulonglong)(uVar7 & 7)) ^ 0xff);
    do {
      uVar8 = (uint)lVar10;
      auStack_148[uVar8 * 2 + 1] = 5;
      uVar5 = (param_4 & 0xffffffffffff) >> ((ulonglong)(uVar8 * 3) & 0x3f);
      uVar7 = (uint)uVar5 & 7;
      if ((0xb2U >> (ulonglong)uVar7 & 1) == 0) {
        if ((uVar7 - 2 & 0xfffffffb) == 0) {
          uVar4 = 1;
        }
        else {
          if (((uVar5 & 7) == 0) || (uVar7 != 3)) goto LAB_1008be24;
          uVar4 = 2;
        }
      }
      else {
LAB_1008be24:
        uVar4 = 0;
      }
      auStack_148[uVar8 * 2] = uVar4;
      if ((0xb2U >> (ulonglong)uVar7 & 1) == 0) {
        if ((uVar7 - 2 & 0xfffffffb) == 0) {
          param_2[8] = param_2[8] | 1 << (ulonglong)(uVar8 & 0x1f);
        }
        else {
          if (uVar7 != 3) goto LAB_1008be70;
          param_2[9] = param_2[9] | 1 << (ulonglong)(uVar8 & 0x1f);
        }
      }
      else {
LAB_1008be70:
        param_2[7] = param_2[7] | 1 << (ulonglong)(uVar8 & 0x1f);
      }
      uVar7 = (uVar9 & 0xaaaaaaaa) >> 1 | (uVar9 & 0x55555555) << 1;
      uVar7 = (uVar7 & 0xcccccccc) >> 2 | (uVar7 & 0x33333333) << 2;
      uVar7 = (uVar7 & 0xf0f0f0f0) >> 4 | (uVar7 & 0xf0f0f0f) << 4;
      uVar7 = (uVar7 & 0xff00ff00) >> 8 | (uVar7 & 0xff00ff) << 8;
      lVar10 = LZCOUNT(uVar7 >> 0x10 | uVar7 << 0x10);
      uVar7 = (uint)lVar10;
      if ((1 - (uVar7 >> 5) & 0xff) == 0) break;
      pbVar2 = (byte *)((int)&local_160 + ((int)uVar7 >> 3));
      *pbVar2 = *pbVar2 & ((byte)(1 << (ulonglong)(uVar7 & 7)) ^ 0xff);
    } while( true );
  }
  local_160 = uVar9;
  iVar3 = FUN_10143da0(*param_2);
  if ((iVar3 - 0x40U < 0x11) && ((0x10003U >> (ulonglong)(iVar3 - 0x40U & 0x1f) & 1) != 0)) {
    uVar6 = (uVar9 & 0xaaaaaaaa) >> 1 | (uVar9 & 0x55555555) << 1;
    uVar6 = (uVar6 & 0xcccccccc) >> 2 | (uVar6 & 0x33333333) << 2;
    uVar6 = (uVar6 & 0xf0f0f0f0) >> 4 | (uVar6 & 0xf0f0f0f) << 4;
    uVar6 = (uVar6 & 0xff00ff00) >> 8 | (uVar6 & 0xff00ff) << 8;
    lVar10 = LZCOUNT(uVar6 >> 0x10 | uVar6 << 0x10);
    if (uVar12 != 0) {
      pbVar2 = (byte *)((int)&local_160 + ((int)(uint)lVar10 >> 3));
      *pbVar2 = *pbVar2 & ((byte)(1 << (ulonglong)((uint)lVar10 & 7)) ^ 0xff);
      local_160 = uVar9;
      while( true ) {
        uStack_19c = 4;
        iVar3 = (int)lVar10;
        uStack_18c = auStack_148[iVar3 * 2 + 1] & 0xf;
        uStack_18c = uStack_18c | (uStack_18c | (uStack_18c | uStack_18c << 4) << 4) << 4;
        local_190 = *(int *)(&DAT_101871f0 + auStack_148[iVar3 * 2] * 0x18) + iVar3;
        local_198 = (*(uint *)(&DAT_10187204 + auStack_148[iVar3 * 2] * 0x18) & 0x1f) << 0xb |
                    0x4000058;
        uStack_194 = 0x107000;
        local_1a0 = param_3;
        FUN_10143b10(&local_1a0,0x18);
        uVar9 = (local_160 & 0xaaaaaaaa) >> 1 | (local_160 & 0x55555555) << 1;
        uVar9 = (uVar9 & 0xcccccccc) >> 2 | (uVar9 & 0x33333333) << 2;
        uVar9 = (uVar9 & 0xf0f0f0f0) >> 4 | (uVar9 & 0xf0f0f0f) << 4;
        uVar9 = (uVar9 & 0xff00ff00) >> 8 | (uVar9 & 0xff00ff) << 8;
        lVar10 = LZCOUNT(uVar9 >> 0x10 | uVar9 << 0x10);
        uVar9 = (uint)lVar10;
        if ((1 - (uVar9 >> 5) & 0xff) == 0) break;
        pbVar2 = (byte *)((int)&local_160 + ((int)uVar9 >> 3));
        *pbVar2 = *pbVar2 & ((byte)(1 << (ulonglong)(uVar9 & 7)) ^ 0xff);
      }
    }
  }
  else if (iVar3 == 0x51) {
    local_15c = 0;
    FUN_1017c040(auStack_c8,0xffffffff,0x20);
    uVar7 = (uVar9 & 0xaaaaaaaa) >> 1 | (uVar9 & 0x55555555) << 1;
    uVar7 = (uVar7 & 0xcccccccc) >> 2 | (uVar7 & 0x33333333) << 2;
    uVar7 = (uVar7 & 0xf0f0f0f0) >> 4 | (uVar7 & 0xf0f0f0f) << 4;
    uVar7 = (uVar7 & 0xff00ff00) >> 8 | (uVar7 & 0xff00ff) << 8;
    lVar10 = LZCOUNT(uVar7 >> 0x10 | uVar7 << 0x10);
    local_160 = 0;
    if ((uVar6 & 0xff) != 0) {
      pbVar2 = (byte *)((int)&local_160 + ((int)(uint)lVar10 >> 3));
      *pbVar2 = *pbVar2 & ((byte)(1 << (ulonglong)((uint)lVar10 & 7)) ^ 0xff);
      while( true ) {
        uVar6 = auStack_148[(int)lVar10 * 2];
        uVar7 = auStack_148[(int)lVar10 * 2 + 1];
        pbVar2 = (byte *)((int)&local_15c + ((int)uVar6 >> 3));
        *pbVar2 = *pbVar2 | (byte)(1 << (ulonglong)(uVar6 & 7));
        auStack_c8[uVar6] = uVar7;
        uVar6 = (uVar9 & 0xaaaaaaaa) >> 1 | (uVar9 & 0x55555555) << 1;
        uVar6 = (uVar6 & 0xcccccccc) >> 2 | (uVar6 & 0x33333333) << 2;
        uVar6 = (uVar6 & 0xf0f0f0f0) >> 4 | (uVar6 & 0xf0f0f0f) << 4;
        uVar6 = (uVar6 & 0xff00ff00) >> 8 | (uVar6 & 0xff00ff) << 8;
        lVar10 = LZCOUNT(uVar6 >> 0x10 | uVar6 << 0x10);
        uVar6 = (uint)lVar10;
        local_160 = local_15c;
        if ((1 - (uVar6 >> 5) & 0xff) == 0) break;
        pbVar2 = (byte *)((int)&local_160 + ((int)uVar6 >> 3));
        *pbVar2 = *pbVar2 & ((byte)(1 << (ulonglong)(uVar6 & 7)) ^ 0xff);
      }
    }
    uVar9 = (local_160 & 0xaaaaaaaa) >> 1 | (local_160 & 0x55555555) << 1;
    uVar9 = (uVar9 & 0xcccccccc) >> 2 | (uVar9 & 0x33333333) << 2;
    uVar9 = (uVar9 & 0xf0f0f0f0) >> 4 | (uVar9 & 0xf0f0f0f) << 4;
    uVar9 = (uVar9 & 0xff00ff00) >> 8 | (uVar9 & 0xff00ff) << 8;
    lVar10 = LZCOUNT(uVar9 >> 0x10 | uVar9 << 0x10);
    uVar9 = (uint)lVar10;
    if ((1 - (uVar9 >> 5) & 0xff) != 0) {
      pbVar2 = (byte *)((int)&local_160 + ((int)uVar9 >> 3));
      *pbVar2 = *pbVar2 & ((byte)(1 << (ulonglong)(uVar9 & 7)) ^ 0xff);
      while( true ) {
        iVar3 = (int)lVar10 * 0x18;
        uStack_184 = auStack_c8[(int)lVar10] & 0xf;
        uStack_184 = uStack_184 | (uStack_184 | (uStack_184 | uStack_184 << 4) << 4) << 4;
        local_198 = (*(uint *)(&DAT_10187204 + iVar3) & 0x1f) << 0xb | 0x7000058;
        local_188 = *(undefined4 *)(&DAT_101871fc + iVar3);
        local_180 = *(undefined4 *)(&DAT_10187200 + iVar3);
        local_190 = *(uint *)(&DAT_101871f4 + iVar3);
        uStack_18c = *(uint *)(&DAT_101871f8 + iVar3);
        uStack_194 = 0x307000;
        uStack_19c = 7;
        local_1a0 = param_3;
        FUN_10143b10(&local_1a0,0x24);
        uVar9 = (local_160 & 0xaaaaaaaa) >> 1 | (local_160 & 0x55555555) << 1;
        uVar9 = (uVar9 & 0xcccccccc) >> 2 | (uVar9 & 0x33333333) << 2;
        uVar9 = (uVar9 & 0xf0f0f0f0) >> 4 | (uVar9 & 0xf0f0f0f) << 4;
        uVar9 = (uVar9 & 0xff00ff00) >> 8 | (uVar9 & 0xff00ff) << 8;
        lVar10 = LZCOUNT(uVar9 >> 0x10 | uVar9 << 0x10);
        uVar9 = (uint)lVar10;
        if ((1 - (uVar9 >> 5) & 0xff) == 0) break;
        pbVar2 = (byte *)((int)&local_160 + ((int)uVar9 >> 3));
        *pbVar2 = *pbVar2 & ((byte)(1 << (ulonglong)(uVar9 & 7)) ^ 0xff);
      }
    }
  }
  return;
}

