/*
 * FUN_18016ddf8 at 18016ddf8
 * undefined FUN_18016ddf8(void)
 * Address ranges: 18016ddf8-18016e417
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18016ddf8(undefined8 param_1,undefined4 *param_2,undefined8 param_3,ulonglong param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint extraout_w1;
  uint uVar5;
  longlong lVar6;
  ulonglong extraout_x1;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  ulonglong uVar10;
  uint *puVar11;
  uint local_1a0 [2];
  uint local_198;
  undefined4 local_190;
  uint local_188;
  undefined4 local_180;
  uint local_160;
  uint local_15c;
  undefined4 *local_158;
  ulonglong uStack_150;
  uint auStack_148 [32];
  uint auStack_c8 [34];
  
  uVar5 = param_2[0x2d];
  uVar9 = (uVar5 & 0xaaaaaaaa) >> 1 | (uVar5 & 0x55555555) << 1;
  uVar9 = (uVar9 & 0xcccccccc) >> 2 | (uVar9 & 0x33333333) << 2;
  uVar9 = (uVar9 & 0xf0f0f0f0) >> 4 | (uVar9 & 0xf0f0f0f) << 4;
  uVar9 = (uVar9 & 0xff00ff00) >> 8 | (uVar9 & 0xff00ff) << 8;
  local_160 = uVar5;
  local_15c = 0;
  lVar6 = LZCOUNT(uVar9 >> 0x10 | uVar9 << 0x10);
  uVar4 = (uint)lVar6;
  uVar9 = 1 - (uVar4 >> 5);
  uVar7 = uVar9 & 0xff;
  if ((uVar9 & 0xff) != 0) {
    *(byte *)((longlong)&local_160 + (longlong)((int)uVar4 >> 3)) =
         *(byte *)((longlong)&local_160 + (longlong)((int)uVar4 >> 3)) &
         ((byte)(1 << (ulonglong)(uVar4 & 7)) ^ 0xff);
    while( true ) {
      uVar9 = (uint)lVar6;
      if (((uint)((param_4 & 0xffffffffffff) >> ((ulonglong)(uVar9 * 3) & 0x3f)) & 7) - 5 < 2) {
        *(byte *)((longlong)&local_15c + (longlong)((int)uVar9 >> 3)) =
             *(byte *)((longlong)&local_15c + (longlong)((int)uVar9 >> 3)) |
             (byte)(1 << (ulonglong)(uVar9 & 7));
      }
      uVar9 = (local_160 & 0xaaaaaaaa) >> 1 | (local_160 & 0x55555555) << 1;
      uVar9 = (uVar9 & 0xcccccccc) >> 2 | (uVar9 & 0x33333333) << 2;
      uVar9 = (uVar9 & 0xf0f0f0f0) >> 4 | (uVar9 & 0xf0f0f0f) << 4;
      uVar9 = (uVar9 & 0xff00ff00) >> 8 | (uVar9 & 0xff00ff) << 8;
      lVar6 = LZCOUNT(uVar9 >> 0x10 | uVar9 << 0x10);
      uVar9 = (uint)lVar6;
      if ((1 - (uVar9 >> 5) & 0xff) == 0) break;
      *(byte *)((longlong)&local_160 + (longlong)((int)uVar9 >> 3)) =
           *(byte *)((longlong)&local_160 + (longlong)((int)uVar9 >> 3)) &
           ((byte)(1 << (ulonglong)(uVar9 & 7)) ^ 0xff);
    }
  }
  uVar9 = local_15c;
  iVar2 = FUN_18020b860(*param_2);
  if ((iVar2 - 0x40U < 0x11) && ((0x10003U >> (ulonglong)(iVar2 - 0x40U & 0x1f) & 1) != 0)) {
    local_160 = uVar5;
    if (uVar7 != 0) {
      local_158 = param_2;
      uStack_150 = param_4;
      *(byte *)((longlong)&local_160 + (longlong)((int)extraout_w1 >> 3)) =
           *(byte *)((longlong)&local_160 + (longlong)((int)extraout_w1 >> 3)) &
           ((byte)(1 << (ulonglong)(extraout_w1 & 7)) ^ 0xff);
      uVar10 = (ulonglong)extraout_w1;
      while( true ) {
        local_1a0[0] = (uint)uVar10;
        local_15c = uVar9;
        uVar1 = 0x300085a;
        if ((*(byte *)((longlong)&local_15c + (longlong)((int)local_1a0[0] >> 3)) >>
             (ulonglong)(local_1a0[0] & 7) & 1) == 0) {
          uVar1 = 0x300005a;
        }
        FUN_18020d7e0(param_3,3,uVar1,0x106000,local_1a0,8);
        uVar5 = (local_160 & 0xaaaaaaaa) >> 1 | (local_160 & 0x55555555) << 1;
        uVar5 = (uVar5 & 0xcccccccc) >> 2 | (uVar5 & 0x33333333) << 2;
        uVar5 = (uVar5 & 0xf0f0f0f0) >> 4 | (uVar5 & 0xf0f0f0f) << 4;
        uVar5 = (uVar5 & 0xff00ff00) >> 8 | (uVar5 & 0xff00ff) << 8;
        uVar10 = LZCOUNT(uVar5 >> 0x10 | uVar5 << 0x10);
        uVar5 = (uint)uVar10;
        param_2 = local_158;
        param_4 = uStack_150;
        if ((1 - (uVar5 >> 5) & 0xff) == 0) break;
        *(byte *)((longlong)&local_160 + (longlong)((int)uVar5 >> 3)) =
             *(byte *)((longlong)&local_160 + (longlong)((int)uVar5 >> 3)) &
             ((byte)(1 << (ulonglong)(uVar5 & 7)) ^ 0xff);
      }
    }
  }
  else if (iVar2 == 0x51) {
    if ((uVar5 & (uVar9 ^ 0xffffffff)) != 0) {
      local_188 = 0;
      local_190 = 0xf;
      local_198 = 0;
      local_1a0[0] = 0;
      FUN_18020d7e0(param_3,6,0x600005a,0x306000,local_1a0,0x20);
    }
    if ((uVar5 & uVar9) != 0) {
      local_188 = 0;
      local_190 = 0x1f;
      local_198 = 0x10;
      local_1a0[0] = 1;
      FUN_18020d7e0(param_3,6,0x600085a,0x306000,local_1a0,0x20);
    }
  }
  uVar5 = param_2[0x2d];
  uVar9 = (uVar5 & 0xaaaaaaaa) >> 1 | (uVar5 & 0x55555555) << 1;
  uVar9 = (uVar9 & 0xcccccccc) >> 2 | (uVar9 & 0x33333333) << 2;
  uVar9 = (uVar9 & 0xf0f0f0f0) >> 4 | (uVar9 & 0xf0f0f0f) << 4;
  uVar9 = (uVar9 & 0xff00ff00) >> 8 | (uVar9 & 0xff00ff) << 8;
  local_160 = uVar5;
  lVar6 = LZCOUNT(uVar9 >> 0x10 | uVar9 << 0x10);
  uVar4 = (uint)lVar6;
  uVar9 = 1 - (uVar4 >> 5);
  uVar7 = uVar9 & 0xff;
  if ((uVar9 & 0xff) == 0) {
LAB_18016e15c:
    iVar3 = FUN_18020b860(*param_2);
    uVar9 = (uint)extraout_x1;
    iVar2 = (int)uVar9 >> 3;
    if ((iVar3 - 0x40U < 0x11) && ((0x10003U >> (ulonglong)(iVar3 - 0x40U & 0x1f) & 1) != 0)) {
      local_160 = uVar5;
      if (uVar7 != 0) {
        *(byte *)((longlong)&local_160 + (longlong)iVar2) =
             *(byte *)((longlong)&local_160 + (longlong)iVar2) &
             ((byte)(1 << (ulonglong)(uVar9 & 7)) ^ 0xff);
        uVar10 = extraout_x1 & 0xffffffff;
        while( true ) {
          local_198 = auStack_148[uVar10 * 2 + 1] & 0xf;
          local_198 = local_198 | (local_198 | (local_198 | local_198 << 4) << 4) << 4;
          local_1a0[0] = *(int *)(&DAT_1802252c0 + (ulonglong)auStack_148[uVar10 * 2] * 0x18) +
                         (int)uVar10;
          FUN_18020d7e0(param_3,4,
                        (*(uint *)(&DAT_1802252d4 + (ulonglong)auStack_148[uVar10 * 2] * 0x18) &
                        0x1f) << 0xb | 0x4000058,0x107000,local_1a0,0x10);
          uVar5 = (local_160 & 0xaaaaaaaa) >> 1 | (local_160 & 0x55555555) << 1;
          uVar5 = (uVar5 & 0xcccccccc) >> 2 | (uVar5 & 0x33333333) << 2;
          uVar5 = (uVar5 & 0xf0f0f0f0) >> 4 | (uVar5 & 0xf0f0f0f) << 4;
          uVar5 = (uVar5 & 0xff00ff00) >> 8 | (uVar5 & 0xff00ff) << 8;
          uVar10 = LZCOUNT(uVar5 >> 0x10 | uVar5 << 0x10);
          uVar5 = (uint)uVar10;
          if ((1 - (uVar5 >> 5) & 0xff) == 0) break;
          *(byte *)((longlong)&local_160 + (longlong)((int)uVar5 >> 3)) =
               *(byte *)((longlong)&local_160 + (longlong)((int)uVar5 >> 3)) &
               ((byte)(1 << (ulonglong)(uVar5 & 7)) ^ 0xff);
        }
      }
    }
    else if (iVar3 == 0x51) {
      local_15c = 0;
      lVar6 = 0x20;
      puVar11 = auStack_c8;
      do {
        lVar6 = lVar6 + -1;
        *puVar11 = 0xffffffff;
        puVar11 = puVar11 + 1;
      } while (lVar6 != 0);
      local_160 = uVar5;
      if (uVar7 != 0) {
        *(byte *)((longlong)&local_160 + (longlong)iVar2) =
             *(byte *)((longlong)&local_160 + (longlong)iVar2) &
             ((byte)(1 << (ulonglong)(uVar9 & 7)) ^ 0xff);
        uVar10 = extraout_x1;
        while( true ) {
          uVar5 = auStack_148[(uVar10 & 0xffffffff) * 2];
          *(byte *)((longlong)&local_15c + (longlong)((int)uVar5 >> 3)) =
               *(byte *)((longlong)&local_15c + (longlong)((int)uVar5 >> 3)) |
               (byte)(1 << (ulonglong)(uVar5 & 7));
          auStack_c8[uVar5] = auStack_148[(uVar10 & 0xffffffff) * 2 + 1];
          uVar5 = (local_160 & 0xaaaaaaaa) >> 1 | (local_160 & 0x55555555) << 1;
          uVar5 = (uVar5 & 0xcccccccc) >> 2 | (uVar5 & 0x33333333) << 2;
          uVar5 = (uVar5 & 0xf0f0f0f0) >> 4 | (uVar5 & 0xf0f0f0f) << 4;
          uVar5 = (uVar5 & 0xff00ff00) >> 8 | (uVar5 & 0xff00ff) << 8;
          uVar10 = LZCOUNT(uVar5 >> 0x10 | uVar5 << 0x10);
          uVar5 = (uint)uVar10;
          if ((1 - (uVar5 >> 5) & 0xff) == 0) break;
          *(byte *)((longlong)&local_160 + (longlong)((int)uVar5 >> 3)) =
               *(byte *)((longlong)&local_160 + (longlong)((int)uVar5 >> 3)) &
               ((byte)(1 << (ulonglong)(uVar5 & 7)) ^ 0xff);
        }
      }
      uVar5 = (local_15c & 0xaaaaaaaa) >> 1 | (local_15c & 0x55555555) << 1;
      uVar5 = (uVar5 & 0xcccccccc) >> 2 | (uVar5 & 0x33333333) << 2;
      uVar5 = (uVar5 & 0xf0f0f0f0) >> 4 | (uVar5 & 0xf0f0f0f) << 4;
      uVar5 = (uVar5 & 0xff00ff00) >> 8 | (uVar5 & 0xff00ff) << 8;
      local_160 = local_15c;
      lVar6 = LZCOUNT(uVar5 >> 0x10 | uVar5 << 0x10);
      uVar5 = (uint)lVar6;
      if ((1 - (uVar5 >> 5) & 0xff) != 0) {
        *(byte *)((longlong)&local_160 + (longlong)((int)uVar5 >> 3)) =
             *(byte *)((longlong)&local_160 + (longlong)((int)uVar5 >> 3)) &
             ((byte)(1 << (ulonglong)(uVar5 & 7)) ^ 0xff);
        while( true ) {
          local_188 = auStack_c8[lVar6] & 0xf;
          lVar6 = lVar6 * 0x18;
          local_188 = local_188 | (local_188 | (local_188 | local_188 << 4) << 4) << 4;
          local_190 = *(undefined4 *)(&DAT_1802252cc + lVar6);
          local_180 = *(undefined4 *)(&DAT_1802252d0 + lVar6);
          local_1a0[0] = *(uint *)(&DAT_1802252c4 + lVar6);
          local_198 = *(uint *)(&DAT_1802252c8 + lVar6);
          FUN_18020d7e0(param_3,7,(*(uint *)(&DAT_1802252d4 + lVar6) & 0x1f) << 0xb | 0x7000058,
                        0x307000,local_1a0,0x28);
          uVar5 = (local_160 & 0xaaaaaaaa) >> 1 | (local_160 & 0x55555555) << 1;
          uVar5 = (uVar5 & 0xcccccccc) >> 2 | (uVar5 & 0x33333333) << 2;
          uVar5 = (uVar5 & 0xf0f0f0f0) >> 4 | (uVar5 & 0xf0f0f0f) << 4;
          uVar5 = (uVar5 & 0xff00ff00) >> 8 | (uVar5 & 0xff00ff) << 8;
          lVar6 = LZCOUNT(uVar5 >> 0x10 | uVar5 << 0x10);
          uVar5 = (uint)lVar6;
          if ((1 - (uVar5 >> 5) & 0xff) == 0) break;
          *(byte *)((longlong)&local_160 + (longlong)((int)uVar5 >> 3)) =
               *(byte *)((longlong)&local_160 + (longlong)((int)uVar5 >> 3)) &
               ((byte)(1 << (ulonglong)(uVar5 & 7)) ^ 0xff);
        }
      }
    }
    return;
  }
  *(byte *)((longlong)&local_160 + (longlong)((int)uVar4 >> 3)) =
       *(byte *)((longlong)&local_160 + (longlong)((int)uVar4 >> 3)) &
       ((byte)(1 << (ulonglong)(uVar4 & 7)) ^ 0xff);
  do {
    uVar4 = (uint)lVar6;
    auStack_148[lVar6 * 2 + 1] = 5;
    uVar9 = (uint)((param_4 & 0xffffffffffff) >> ((ulonglong)(uVar4 * 3) & 0x3f)) & 7;
    switch(uVar9) {
    default:
      uVar8 = 0;
      break;
    case 2:
    case 6:
      uVar8 = 1;
      break;
    case 3:
      uVar8 = 2;
    }
    auStack_148[lVar6 * 2] = uVar8;
    if ((0xb2U >> (ulonglong)uVar9 & 1) == 0) {
      if ((uVar9 - 2 & 0xfffffffb) == 0) {
        param_2[8] = param_2[8] | 1 << (ulonglong)(uVar4 & 0x1f);
      }
      else {
        if (uVar9 != 3) goto LAB_18016e114;
        param_2[9] = param_2[9] | 1 << (ulonglong)(uVar4 & 0x1f);
      }
    }
    else {
LAB_18016e114:
      param_2[7] = param_2[7] | 1 << (ulonglong)(uVar4 & 0x1f);
    }
    uVar9 = (local_160 & 0xaaaaaaaa) >> 1 | (local_160 & 0x55555555) << 1;
    uVar9 = (uVar9 & 0xcccccccc) >> 2 | (uVar9 & 0x33333333) << 2;
    uVar9 = (uVar9 & 0xf0f0f0f0) >> 4 | (uVar9 & 0xf0f0f0f) << 4;
    uVar9 = (uVar9 & 0xff00ff00) >> 8 | (uVar9 & 0xff00ff) << 8;
    lVar6 = LZCOUNT(uVar9 >> 0x10 | uVar9 << 0x10);
    uVar9 = (uint)lVar6;
    if ((1 - (uVar9 >> 5) & 0xff) == 0) goto LAB_18016e15c;
    *(byte *)((longlong)&local_160 + (longlong)((int)uVar9 >> 3)) =
         *(byte *)((longlong)&local_160 + (longlong)((int)uVar9 >> 3)) &
         ((byte)(1 << (ulonglong)(uVar9 & 7)) ^ 0xff);
  } while( true );
}

