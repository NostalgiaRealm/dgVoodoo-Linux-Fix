/*
 * FUN_18020c9e8 at 18020c9e8
 * undefined FUN_18020c9e8(void)
 * Address ranges: 18020c9e8-18020cc57
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18020c9e8(undefined4 *param_1,undefined8 param_2,uint param_3,longlong param_4,
                  longlong param_5)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  longlong lVar5;
  uint *puVar6;
  int local_f0 [2];
  uint local_e8;
  undefined4 local_e0;
  uint local_d8;
  undefined4 local_d0;
  uint local_b0;
  uint local_ac;
  uint auStack_a8 [34];
  
  iVar2 = FUN_18020b860(*param_1);
  if ((iVar2 - 0x40U < 0x11) && ((0x10003U >> (ulonglong)(iVar2 - 0x40U & 0x1f) & 1) != 0)) {
    local_b0 = param_3;
    uVar4 = (param_3 & 0xaaaaaaaa) >> 1 | (param_3 & 0x55555555) << 1;
    uVar4 = (uVar4 & 0xcccccccc) >> 2 | (uVar4 & 0x33333333) << 2;
    uVar4 = (uVar4 & 0xf0f0f0f0) >> 4 | (uVar4 & 0xf0f0f0f) << 4;
    uVar4 = (uVar4 & 0xff00ff00) >> 8 | (uVar4 & 0xff00ff) << 8;
    uVar4 = uVar4 >> 0x10 | uVar4 << 0x10;
    while( true ) {
      uVar3 = (uint)LZCOUNT(uVar4);
      if ((1 - (uVar3 >> 5) & 0xff) == 0) break;
      *(byte *)((longlong)&local_b0 + (longlong)((int)uVar3 >> 3)) =
           *(byte *)((longlong)&local_b0 + (longlong)((int)uVar3 >> 3)) &
           ((byte)(1 << (ulonglong)(uVar3 & 7)) ^ 0xff);
      puVar6 = (uint *)(param_5 + LZCOUNT(uVar4) * 8);
      local_e8 = puVar6[1] & 0xf;
      piVar1 = (int *)(param_4 + (ulonglong)*puVar6 * 0x18);
      local_e8 = local_e8 | (local_e8 | (local_e8 | local_e8 << 4) << 4) << 4;
      local_f0[0] = *piVar1 + uVar3;
      FUN_18020d7e0(param_2,4,(piVar1[5] & 0x1fU) << 0xb | 0x4000058,0x107000,local_f0,0x10);
      uVar4 = (local_b0 & 0xaaaaaaaa) >> 1 | (local_b0 & 0x55555555) << 1;
      uVar4 = (uVar4 & 0xcccccccc) >> 2 | (uVar4 & 0x33333333) << 2;
      uVar4 = (uVar4 & 0xf0f0f0f0) >> 4 | (uVar4 & 0xf0f0f0f) << 4;
      uVar4 = (uVar4 & 0xff00ff00) >> 8 | (uVar4 & 0xff00ff) << 8;
      uVar4 = uVar4 >> 0x10 | uVar4 << 0x10;
    }
  }
  else if (iVar2 == 0x51) {
    local_ac = 0;
    lVar5 = 0x20;
    puVar6 = auStack_a8;
    do {
      lVar5 = lVar5 + -1;
      *puVar6 = 0xffffffff;
      puVar6 = puVar6 + 1;
    } while (lVar5 != 0);
    uVar4 = (param_3 & 0xaaaaaaaa) >> 1 | (param_3 & 0x55555555) << 1;
    uVar4 = (uVar4 & 0xcccccccc) >> 2 | (uVar4 & 0x33333333) << 2;
    uVar4 = (uVar4 & 0xf0f0f0f0) >> 4 | (uVar4 & 0xf0f0f0f) << 4;
    uVar4 = (uVar4 & 0xff00ff00) >> 8 | (uVar4 & 0xff00ff) << 8;
    local_b0 = param_3;
    lVar5 = LZCOUNT(uVar4 >> 0x10 | uVar4 << 0x10);
    uVar4 = (uint)lVar5;
    if ((1 - (uVar4 >> 5) & 0xff) != 0) {
      *(byte *)((longlong)&local_b0 + (longlong)((int)uVar4 >> 3)) =
           *(byte *)((longlong)&local_b0 + (longlong)((int)uVar4 >> 3)) &
           ((byte)(1 << (ulonglong)(uVar4 & 7)) ^ 0xff);
      while( true ) {
        puVar6 = (uint *)(param_5 + lVar5 * 8);
        uVar4 = *puVar6;
        auStack_a8[uVar4] = puVar6[1];
        *(byte *)((longlong)auStack_a8 + (longlong)((int)uVar4 >> 3) + -4) =
             *(byte *)((longlong)auStack_a8 + (longlong)((int)uVar4 >> 3) + -4) |
             (byte)(1 << (ulonglong)(uVar4 & 7));
        uVar4 = (local_b0 & 0xaaaaaaaa) >> 1 | (local_b0 & 0x55555555) << 1;
        uVar4 = (uVar4 & 0xcccccccc) >> 2 | (uVar4 & 0x33333333) << 2;
        uVar4 = (uVar4 & 0xf0f0f0f0) >> 4 | (uVar4 & 0xf0f0f0f) << 4;
        uVar4 = (uVar4 & 0xff00ff00) >> 8 | (uVar4 & 0xff00ff) << 8;
        lVar5 = LZCOUNT(uVar4 >> 0x10 | uVar4 << 0x10);
        uVar4 = (uint)lVar5;
        if ((1 - (uVar4 >> 5) & 0xff) == 0) break;
        *(byte *)((longlong)&local_b0 + (longlong)((int)uVar4 >> 3)) =
             *(byte *)((longlong)&local_b0 + (longlong)((int)uVar4 >> 3)) &
             ((byte)(1 << (ulonglong)(uVar4 & 7)) ^ 0xff);
      }
    }
    local_b0 = local_ac;
    uVar4 = (local_ac & 0xaaaaaaaa) >> 1 | (local_ac & 0x55555555) << 1;
    uVar4 = (uVar4 & 0xcccccccc) >> 2 | (uVar4 & 0x33333333) << 2;
    uVar4 = (uVar4 & 0xf0f0f0f0) >> 4 | (uVar4 & 0xf0f0f0f) << 4;
    uVar4 = (uVar4 & 0xff00ff00) >> 8 | (uVar4 & 0xff00ff) << 8;
    uVar4 = uVar4 >> 0x10 | uVar4 << 0x10;
    while( true ) {
      lVar5 = LZCOUNT(uVar4);
      uVar4 = (uint)lVar5;
      if ((1 - (uVar4 >> 5) & 0xff) == 0) break;
      *(byte *)((longlong)&local_b0 + (longlong)((int)uVar4 >> 3)) =
           *(byte *)((longlong)&local_b0 + (longlong)((int)uVar4 >> 3)) &
           ((byte)(1 << (ulonglong)(uVar4 & 7)) ^ 0xff);
      local_d8 = auStack_a8[lVar5] & 0xf;
      lVar5 = param_4 + lVar5 * 0x18;
      local_d8 = local_d8 | (local_d8 | (local_d8 | local_d8 << 4) << 4) << 4;
      local_e0 = *(undefined4 *)(lVar5 + 0xc);
      local_d0 = *(undefined4 *)(lVar5 + 0x10);
      local_f0[0] = *(int *)(lVar5 + 4);
      local_e8 = *(undefined4 *)(lVar5 + 8);
      FUN_18020d7e0(param_2,7,(*(uint *)(lVar5 + 0x14) & 0x1f) << 0xb | 0x7000058,0x307000,local_f0,
                    0x28);
      uVar4 = (local_b0 & 0xaaaaaaaa) >> 1 | (local_b0 & 0x55555555) << 1;
      uVar4 = (uVar4 & 0xcccccccc) >> 2 | (uVar4 & 0x33333333) << 2;
      uVar4 = (uVar4 & 0xf0f0f0f0) >> 4 | (uVar4 & 0xf0f0f0f) << 4;
      uVar4 = (uVar4 & 0xff00ff00) >> 8 | (uVar4 & 0xff00ff) << 8;
      uVar4 = uVar4 >> 0x10 | uVar4 << 0x10;
    }
  }
  return;
}

