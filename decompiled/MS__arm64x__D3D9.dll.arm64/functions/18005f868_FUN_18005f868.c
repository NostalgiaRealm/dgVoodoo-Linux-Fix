/*
 * FUN_18005f868 at 18005f868
 * undefined FUN_18005f868(void)
 * Address ranges: 18005f868-18005fe1f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18005f868(undefined8 param_1,undefined4 *param_2,undefined8 param_3,ulonglong param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  ulonglong extraout_x1;
  uint uVar6;
  longlong lVar7;
  uint uVar8;
  longlong lVar9;
  ulonglong uVar10;
  uint uVar11;
  uint local_160;
  uint local_15c [3];
  uint local_150 [64];
  
  uVar5 = param_2[0x2d];
  uVar8 = (uVar5 & 0xaaaaaaaa) >> 1 | (uVar5 & 0x55555555) << 1;
  uVar8 = (uVar8 & 0xcccccccc) >> 2 | (uVar8 & 0x33333333) << 2;
  uVar8 = (uVar8 & 0xf0f0f0f0) >> 4 | (uVar8 & 0xf0f0f0f) << 4;
  uVar8 = (uVar8 & 0xff00ff00) >> 8 | (uVar8 & 0xff00ff) << 8;
  local_160 = uVar5;
  local_15c[0] = 0;
  lVar7 = LZCOUNT(uVar8 >> 0x10 | uVar8 << 0x10);
  uVar6 = (uint)lVar7;
  uVar8 = 1 - (uVar6 >> 5);
  uVar4 = uVar8 & 0xff;
  if ((uVar8 & 0xff) != 0) {
    *(byte *)((longlong)local_15c + (longlong)((int)uVar6 >> 3) + -4) =
         *(byte *)((longlong)local_15c + (longlong)((int)uVar6 >> 3) + -4) &
         ((byte)(1 << (ulonglong)(uVar6 & 7)) ^ 0xff);
    lVar9 = lVar7;
    while( true ) {
      uVar8 = (uint)lVar9;
      if (((uint)((param_4 & 0xffffffffffff) >> ((ulonglong)(uVar8 * 3) & 0x3f)) & 7) - 5 < 2) {
        *(byte *)((longlong)local_15c + (longlong)((int)uVar8 >> 3)) =
             *(byte *)((longlong)local_15c + (longlong)((int)uVar8 >> 3)) |
             (byte)(1 << (ulonglong)(uVar8 & 7));
      }
      uVar8 = (local_160 & 0xaaaaaaaa) >> 1 | (local_160 & 0x55555555) << 1;
      uVar8 = (uVar8 & 0xcccccccc) >> 2 | (uVar8 & 0x33333333) << 2;
      uVar8 = (uVar8 & 0xf0f0f0f0) >> 4 | (uVar8 & 0xf0f0f0f) << 4;
      uVar8 = (uVar8 & 0xff00ff00) >> 8 | (uVar8 & 0xff00ff) << 8;
      lVar9 = LZCOUNT(uVar8 >> 0x10 | uVar8 << 0x10);
      uVar8 = (uint)lVar9;
      if ((1 - (uVar8 >> 5) & 0xff) == 0) break;
      *(byte *)((longlong)local_15c + (longlong)((int)uVar8 >> 3) + -4) =
           *(byte *)((longlong)local_15c + (longlong)((int)uVar8 >> 3) + -4) &
           ((byte)(1 << (ulonglong)(uVar8 & 7)) ^ 0xff);
    }
  }
  uVar8 = local_15c[0];
  iVar2 = func_0x00018020b860(*param_2);
  if ((iVar2 - 0x40U < 0x11) && ((0x10003U >> (ulonglong)(iVar2 - 0x40U & 0x1f) & 1) != 0)) {
    local_160 = uVar5;
    if (uVar4 != 0) {
      iVar2 = (int)(uint)lVar7 >> 3;
      *(byte *)((longlong)local_15c + (longlong)iVar2 + -4) =
           *(byte *)((longlong)local_15c + (longlong)iVar2 + -4) &
           ((byte)(1 << (ulonglong)((uint)lVar7 & 7)) ^ 0xff);
      while( true ) {
        local_15c[0] = uVar8;
        uVar1 = 0x300085a;
        if ((*(byte *)((longlong)local_15c + (longlong)((int)(uint)lVar7 >> 3)) >>
             (ulonglong)((uint)lVar7 & 7) & 1) == 0) {
          uVar1 = 0x300005a;
        }
        FUN_1800f16e8(param_3,3,uVar1,0x106000);
        uVar5 = (local_160 & 0xaaaaaaaa) >> 1 | (local_160 & 0x55555555) << 1;
        uVar5 = (uVar5 & 0xcccccccc) >> 2 | (uVar5 & 0x33333333) << 2;
        uVar5 = (uVar5 & 0xf0f0f0f0) >> 4 | (uVar5 & 0xf0f0f0f) << 4;
        uVar5 = (uVar5 & 0xff00ff00) >> 8 | (uVar5 & 0xff00ff) << 8;
        lVar7 = LZCOUNT(uVar5 >> 0x10 | uVar5 << 0x10);
        uVar5 = (uint)lVar7;
        if ((1 - (uVar5 >> 5) & 0xff) == 0) break;
        *(byte *)((longlong)local_15c + (longlong)((int)uVar5 >> 3) + -4) =
             *(byte *)((longlong)local_15c + (longlong)((int)uVar5 >> 3) + -4) &
             ((byte)(1 << (ulonglong)(uVar5 & 7)) ^ 0xff);
      }
    }
  }
  else if (iVar2 == 0x51) {
    uVar4 = uVar5 & (uVar8 ^ 0xffffffff);
    if (uVar4 != 0) {
      FUN_1800f16e8(uVar4,param_3,6,0x600005a,0x306000,0,0,0xf,0);
    }
    if ((uVar5 & uVar8) != 0) {
      FUN_1800f16e8(param_3,6,0x600085a,0x306000,1,0x10,0x1f,0);
    }
  }
  uVar5 = param_2[0x2d];
  uVar8 = (uVar5 & 0xaaaaaaaa) >> 1 | (uVar5 & 0x55555555) << 1;
  uVar8 = (uVar8 & 0xcccccccc) >> 2 | (uVar8 & 0x33333333) << 2;
  uVar8 = (uVar8 & 0xf0f0f0f0) >> 4 | (uVar8 & 0xf0f0f0f) << 4;
  uVar8 = (uVar8 & 0xff00ff00) >> 8 | (uVar8 & 0xff00ff) << 8;
  local_160 = uVar5;
  lVar7 = LZCOUNT(uVar8 >> 0x10 | uVar8 << 0x10);
  uVar4 = (uint)lVar7;
  uVar8 = 1 - (uVar4 >> 5);
  uVar6 = uVar8 & 0xff;
  if ((uVar8 & 0xff) == 0) {
LAB_18005fb94:
    iVar3 = func_0x00018020b860(*param_2);
    uVar8 = (uint)extraout_x1;
    iVar2 = (int)uVar8 >> 3;
    if ((iVar3 - 0x40U < 0x11) && ((0x10003U >> (ulonglong)(iVar3 - 0x40U & 0x1f) & 1) != 0)) {
      local_160 = uVar5;
      if (uVar6 != 0) {
        *(byte *)((longlong)local_15c + (longlong)iVar2 + -4) =
             *(byte *)((longlong)local_15c + (longlong)iVar2 + -4) &
             ((byte)(1 << (ulonglong)(uVar8 & 7)) ^ 0xff);
        uVar10 = extraout_x1 & 0xffffffff;
        while( true ) {
          uVar5 = local_150[uVar10 * 2 + 0x21] & 0xf;
          FUN_1800f16e8(param_3,4,
                        (*(uint *)(&DAT_18022e024 + (ulonglong)local_150[uVar10 * 2 + 0x20] * 0x18)
                        & 0x1f) << 0xb | 0x4000058,0x107000,
                        *(int *)(&DAT_18022e010 + (ulonglong)local_150[uVar10 * 2 + 0x20] * 0x18) +
                        (int)uVar10,uVar5 | (uVar5 | (uVar5 | uVar5 << 4) << 4) << 4);
          uVar5 = (local_160 & 0xaaaaaaaa) >> 1 | (local_160 & 0x55555555) << 1;
          uVar5 = (uVar5 & 0xcccccccc) >> 2 | (uVar5 & 0x33333333) << 2;
          uVar5 = (uVar5 & 0xf0f0f0f0) >> 4 | (uVar5 & 0xf0f0f0f) << 4;
          uVar5 = (uVar5 & 0xff00ff00) >> 8 | (uVar5 & 0xff00ff) << 8;
          uVar10 = LZCOUNT(uVar5 >> 0x10 | uVar5 << 0x10);
          uVar5 = (uint)uVar10;
          if ((1 - (uVar5 >> 5) & 0xff) == 0) break;
          *(byte *)((longlong)local_15c + (longlong)((int)uVar5 >> 3) + -4) =
               *(byte *)((longlong)local_15c + (longlong)((int)uVar5 >> 3) + -4) &
               ((byte)(1 << (ulonglong)(uVar5 & 7)) ^ 0xff);
        }
      }
    }
    else if (iVar3 == 0x51) {
      local_160 = uVar5;
      local_15c[0] = 0;
      local_150[2] = 0xffffffff;
      local_150[3] = 0xffffffff;
      local_150[0] = 0xffffffff;
      local_150[1] = 0xffffffff;
      local_150[6] = 0xffffffff;
      local_150[7] = 0xffffffff;
      local_150[4] = 0xffffffff;
      local_150[5] = 0xffffffff;
      local_150[10] = 0xffffffff;
      local_150[0xb] = 0xffffffff;
      local_150[8] = 0xffffffff;
      local_150[9] = 0xffffffff;
      local_150[0xe] = 0xffffffff;
      local_150[0xf] = 0xffffffff;
      local_150[0xc] = 0xffffffff;
      local_150[0xd] = 0xffffffff;
      local_150[0x12] = 0xffffffff;
      local_150[0x13] = 0xffffffff;
      local_150[0x10] = 0xffffffff;
      local_150[0x11] = 0xffffffff;
      local_150[0x16] = 0xffffffff;
      local_150[0x17] = 0xffffffff;
      local_150[0x14] = 0xffffffff;
      local_150[0x15] = 0xffffffff;
      local_150[0x1a] = 0xffffffff;
      local_150[0x1b] = 0xffffffff;
      local_150[0x18] = 0xffffffff;
      local_150[0x19] = 0xffffffff;
      local_150[0x1e] = 0xffffffff;
      local_150[0x1f] = 0xffffffff;
      local_150[0x1c] = 0xffffffff;
      local_150[0x1d] = 0xffffffff;
      if (uVar6 != 0) {
        *(byte *)((longlong)local_15c + (longlong)iVar2 + -4) =
             *(byte *)((longlong)local_15c + (longlong)iVar2 + -4) &
             ((byte)(1 << (ulonglong)(uVar8 & 7)) ^ 0xff);
        uVar10 = extraout_x1;
        while( true ) {
          uVar5 = local_150[(uVar10 & 0xffffffff) * 2 + 0x20];
          *(byte *)((longlong)local_15c + (longlong)((int)uVar5 >> 3)) =
               *(byte *)((longlong)local_15c + (longlong)((int)uVar5 >> 3)) |
               (byte)(1 << (ulonglong)(uVar5 & 7));
          local_150[uVar5] = local_150[(uVar10 & 0xffffffff) * 2 + 0x21];
          uVar5 = (local_160 & 0xaaaaaaaa) >> 1 | (local_160 & 0x55555555) << 1;
          uVar5 = (uVar5 & 0xcccccccc) >> 2 | (uVar5 & 0x33333333) << 2;
          uVar5 = (uVar5 & 0xf0f0f0f0) >> 4 | (uVar5 & 0xf0f0f0f) << 4;
          uVar5 = (uVar5 & 0xff00ff00) >> 8 | (uVar5 & 0xff00ff) << 8;
          uVar10 = LZCOUNT(uVar5 >> 0x10 | uVar5 << 0x10);
          uVar5 = (uint)uVar10;
          if ((1 - (uVar5 >> 5) & 0xff) == 0) break;
          *(byte *)((longlong)local_15c + (longlong)((int)uVar5 >> 3) + -4) =
               *(byte *)((longlong)local_15c + (longlong)((int)uVar5 >> 3) + -4) &
               ((byte)(1 << (ulonglong)(uVar5 & 7)) ^ 0xff);
        }
      }
      uVar5 = (local_15c[0] & 0xaaaaaaaa) >> 1 | (local_15c[0] & 0x55555555) << 1;
      uVar5 = (uVar5 & 0xcccccccc) >> 2 | (uVar5 & 0x33333333) << 2;
      uVar5 = (uVar5 & 0xf0f0f0f0) >> 4 | (uVar5 & 0xf0f0f0f) << 4;
      uVar5 = (uVar5 & 0xff00ff00) >> 8 | (uVar5 & 0xff00ff) << 8;
      local_160 = local_15c[0];
      lVar7 = LZCOUNT(uVar5 >> 0x10 | uVar5 << 0x10);
      uVar5 = (uint)lVar7;
      if ((1 - (uVar5 >> 5) & 0xff) != 0) {
        *(byte *)((longlong)local_15c + (longlong)((int)uVar5 >> 3) + -4) =
             *(byte *)((longlong)local_15c + (longlong)((int)uVar5 >> 3) + -4) &
             ((byte)(1 << (ulonglong)(uVar5 & 7)) ^ 0xff);
        while( true ) {
          uVar5 = local_150[lVar7] & 0xf;
          lVar7 = lVar7 * 0x18;
          FUN_1800f16e8(param_3,7,(*(uint *)(&DAT_18022e024 + lVar7) & 0x1f) << 0xb | 0x7000058,
                        0x307000,*(undefined4 *)(&DAT_18022e014 + lVar7),
                        *(undefined4 *)(&DAT_18022e018 + lVar7),
                        *(undefined4 *)(&DAT_18022e01c + lVar7),
                        uVar5 | (uVar5 | (uVar5 | uVar5 << 4) << 4) << 4,
                        *(undefined4 *)(&DAT_18022e020 + lVar7));
          uVar5 = (local_160 & 0xaaaaaaaa) >> 1 | (local_160 & 0x55555555) << 1;
          uVar5 = (uVar5 & 0xcccccccc) >> 2 | (uVar5 & 0x33333333) << 2;
          uVar5 = (uVar5 & 0xf0f0f0f0) >> 4 | (uVar5 & 0xf0f0f0f) << 4;
          uVar5 = (uVar5 & 0xff00ff00) >> 8 | (uVar5 & 0xff00ff) << 8;
          lVar7 = LZCOUNT(uVar5 >> 0x10 | uVar5 << 0x10);
          uVar5 = (uint)lVar7;
          if ((1 - (uVar5 >> 5) & 0xff) == 0) break;
          *(byte *)((longlong)local_15c + (longlong)((int)uVar5 >> 3) + -4) =
               *(byte *)((longlong)local_15c + (longlong)((int)uVar5 >> 3) + -4) &
               ((byte)(1 << (ulonglong)(uVar5 & 7)) ^ 0xff);
        }
      }
    }
    return;
  }
  *(byte *)((longlong)local_15c + (longlong)((int)uVar4 >> 3) + -4) =
       *(byte *)((longlong)local_15c + (longlong)((int)uVar4 >> 3) + -4) &
       ((byte)(1 << (ulonglong)(uVar4 & 7)) ^ 0xff);
  do {
    uVar4 = (uint)lVar7;
    local_150[lVar7 * 2 + 0x21] = 5;
    uVar8 = (uint)((param_4 & 0xffffffffffff) >> ((ulonglong)(uVar4 * 3) & 0x3f)) & 7;
    switch(uVar8) {
    default:
      uVar11 = 0;
      break;
    case 2:
    case 6:
      uVar11 = 1;
      break;
    case 3:
      uVar11 = 2;
    }
    local_150[lVar7 * 2 + 0x20] = uVar11;
    if ((0xb2U >> (ulonglong)uVar8 & 1) == 0) {
      if ((uVar8 - 2 & 0xfffffffb) == 0) {
        param_2[8] = param_2[8] | 1 << (ulonglong)(uVar4 & 0x1f);
      }
      else {
        if (uVar8 != 3) goto LAB_18005fb4c;
        param_2[9] = param_2[9] | 1 << (ulonglong)(uVar4 & 0x1f);
      }
    }
    else {
LAB_18005fb4c:
      param_2[7] = param_2[7] | 1 << (ulonglong)(uVar4 & 0x1f);
    }
    uVar8 = (local_160 & 0xaaaaaaaa) >> 1 | (local_160 & 0x55555555) << 1;
    uVar8 = (uVar8 & 0xcccccccc) >> 2 | (uVar8 & 0x33333333) << 2;
    uVar8 = (uVar8 & 0xf0f0f0f0) >> 4 | (uVar8 & 0xf0f0f0f) << 4;
    uVar8 = (uVar8 & 0xff00ff00) >> 8 | (uVar8 & 0xff00ff) << 8;
    lVar7 = LZCOUNT(uVar8 >> 0x10 | uVar8 << 0x10);
    uVar8 = (uint)lVar7;
    if ((1 - (uVar8 >> 5) & 0xff) == 0) goto LAB_18005fb94;
    *(byte *)((longlong)local_15c + (longlong)((int)uVar8 >> 3) + -4) =
         *(byte *)((longlong)local_15c + (longlong)((int)uVar8 >> 3) + -4) &
         ((byte)(1 << (ulonglong)(uVar8 & 7)) ^ 0xff);
  } while( true );
}

