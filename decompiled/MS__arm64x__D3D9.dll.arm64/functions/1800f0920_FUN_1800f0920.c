/*
 * FUN_1800f0920 at 1800f0920
 * undefined FUN_1800f0920(void)
 * Address ranges: 1800f0920-1800f0bc7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800f0920(undefined4 *param_1,undefined8 param_2,uint param_3,longlong param_4,
                  longlong param_5)

{
  uint *puVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  longlong lVar5;
  uint local_c0;
  uint local_bc [3];
  uint local_b0 [32];
  
  iVar3 = func_0x00018020b860(*param_1);
  if ((iVar3 - 0x40U < 0x11) && ((0x10003U >> (ulonglong)(iVar3 - 0x40U & 0x1f) & 1) != 0)) {
    uVar4 = (param_3 & 0xaaaaaaaa) >> 1 | (param_3 & 0x55555555) << 1;
    uVar4 = (uVar4 & 0xcccccccc) >> 2 | (uVar4 & 0x33333333) << 2;
    uVar4 = (uVar4 & 0xf0f0f0f0) >> 4 | (uVar4 & 0xf0f0f0f) << 4;
    uVar4 = (uVar4 & 0xff00ff00) >> 8 | (uVar4 & 0xff00ff) << 8;
    local_c0 = param_3;
    lVar5 = LZCOUNT(uVar4 >> 0x10 | uVar4 << 0x10);
    uVar4 = (uint)lVar5;
    if ((1 - (uVar4 >> 5) & 0xff) != 0) {
      *(byte *)((longlong)local_bc + (longlong)((int)uVar4 >> 3) + -4) =
           *(byte *)((longlong)local_bc + (longlong)((int)uVar4 >> 3) + -4) &
           ((byte)(1 << (ulonglong)(uVar4 & 7)) ^ 0xff);
      while( true ) {
        puVar1 = (uint *)(param_5 + lVar5 * 8);
        uVar4 = puVar1[1] & 0xf;
        piVar2 = (int *)(param_4 + (ulonglong)*puVar1 * 0x18);
        FUN_1800f16e8(param_2,4,(piVar2[5] & 0x1fU) << 0xb | 0x4000058,0x107000,*piVar2 + (int)lVar5
                      ,uVar4 | (uVar4 | (uVar4 | uVar4 << 4) << 4) << 4);
        uVar4 = (local_c0 & 0xaaaaaaaa) >> 1 | (local_c0 & 0x55555555) << 1;
        uVar4 = (uVar4 & 0xcccccccc) >> 2 | (uVar4 & 0x33333333) << 2;
        uVar4 = (uVar4 & 0xf0f0f0f0) >> 4 | (uVar4 & 0xf0f0f0f) << 4;
        uVar4 = (uVar4 & 0xff00ff00) >> 8 | (uVar4 & 0xff00ff) << 8;
        lVar5 = LZCOUNT(uVar4 >> 0x10 | uVar4 << 0x10);
        uVar4 = (uint)lVar5;
        if ((1 - (uVar4 >> 5) & 0xff) == 0) break;
        *(byte *)((longlong)local_bc + (longlong)((int)uVar4 >> 3) + -4) =
             *(byte *)((longlong)local_bc + (longlong)((int)uVar4 >> 3) + -4) &
             ((byte)(1 << (ulonglong)(uVar4 & 7)) ^ 0xff);
      }
    }
  }
  else if (iVar3 == 0x51) {
    uVar4 = (param_3 & 0xaaaaaaaa) >> 1 | (param_3 & 0x55555555) << 1;
    uVar4 = (uVar4 & 0xcccccccc) >> 2 | (uVar4 & 0x33333333) << 2;
    uVar4 = (uVar4 & 0xf0f0f0f0) >> 4 | (uVar4 & 0xf0f0f0f) << 4;
    uVar4 = (uVar4 & 0xff00ff00) >> 8 | (uVar4 & 0xff00ff) << 8;
    lVar5 = LZCOUNT(uVar4 >> 0x10 | uVar4 << 0x10);
    local_c0 = param_3;
    local_bc[0] = 0;
    uVar4 = (uint)lVar5;
    local_b0[2] = 0xffffffff;
    local_b0[3] = 0xffffffff;
    local_b0[0] = 0xffffffff;
    local_b0[1] = 0xffffffff;
    local_b0[6] = 0xffffffff;
    local_b0[7] = 0xffffffff;
    local_b0[4] = 0xffffffff;
    local_b0[5] = 0xffffffff;
    local_b0[10] = 0xffffffff;
    local_b0[0xb] = 0xffffffff;
    local_b0[8] = 0xffffffff;
    local_b0[9] = 0xffffffff;
    local_b0[0xe] = 0xffffffff;
    local_b0[0xf] = 0xffffffff;
    local_b0[0xc] = 0xffffffff;
    local_b0[0xd] = 0xffffffff;
    local_b0[0x12] = 0xffffffff;
    local_b0[0x13] = 0xffffffff;
    local_b0[0x10] = 0xffffffff;
    local_b0[0x11] = 0xffffffff;
    local_b0[0x16] = 0xffffffff;
    local_b0[0x17] = 0xffffffff;
    local_b0[0x14] = 0xffffffff;
    local_b0[0x15] = 0xffffffff;
    local_b0[0x1a] = 0xffffffff;
    local_b0[0x1b] = 0xffffffff;
    local_b0[0x18] = 0xffffffff;
    local_b0[0x19] = 0xffffffff;
    local_b0[0x1e] = 0xffffffff;
    local_b0[0x1f] = 0xffffffff;
    local_b0[0x1c] = 0xffffffff;
    local_b0[0x1d] = 0xffffffff;
    if ((1 - (uVar4 >> 5) & 0xff) != 0) {
      *(byte *)((longlong)local_bc + (longlong)((int)uVar4 >> 3) + -4) =
           *(byte *)((longlong)local_bc + (longlong)((int)uVar4 >> 3) + -4) &
           ((byte)(1 << (ulonglong)(uVar4 & 7)) ^ 0xff);
      while( true ) {
        puVar1 = (uint *)(param_5 + lVar5 * 8);
        uVar4 = *puVar1;
        local_b0[uVar4] = puVar1[1];
        *(byte *)((longlong)local_bc + (longlong)((int)uVar4 >> 3)) =
             *(byte *)((longlong)local_bc + (longlong)((int)uVar4 >> 3)) |
             (byte)(1 << (ulonglong)(uVar4 & 7));
        uVar4 = (local_c0 & 0xaaaaaaaa) >> 1 | (local_c0 & 0x55555555) << 1;
        uVar4 = (uVar4 & 0xcccccccc) >> 2 | (uVar4 & 0x33333333) << 2;
        uVar4 = (uVar4 & 0xf0f0f0f0) >> 4 | (uVar4 & 0xf0f0f0f) << 4;
        uVar4 = (uVar4 & 0xff00ff00) >> 8 | (uVar4 & 0xff00ff) << 8;
        lVar5 = LZCOUNT(uVar4 >> 0x10 | uVar4 << 0x10);
        uVar4 = (uint)lVar5;
        if ((1 - (uVar4 >> 5) & 0xff) == 0) break;
        *(byte *)((longlong)local_bc + (longlong)((int)uVar4 >> 3) + -4) =
             *(byte *)((longlong)local_bc + (longlong)((int)uVar4 >> 3) + -4) &
             ((byte)(1 << (ulonglong)(uVar4 & 7)) ^ 0xff);
      }
    }
    uVar4 = (local_bc[0] & 0xaaaaaaaa) >> 1 | (local_bc[0] & 0x55555555) << 1;
    uVar4 = (uVar4 & 0xcccccccc) >> 2 | (uVar4 & 0x33333333) << 2;
    uVar4 = (uVar4 & 0xf0f0f0f0) >> 4 | (uVar4 & 0xf0f0f0f) << 4;
    uVar4 = (uVar4 & 0xff00ff00) >> 8 | (uVar4 & 0xff00ff) << 8;
    local_c0 = local_bc[0];
    lVar5 = LZCOUNT(uVar4 >> 0x10 | uVar4 << 0x10);
    uVar4 = (uint)lVar5;
    if ((1 - (uVar4 >> 5) & 0xff) != 0) {
      *(byte *)((longlong)local_bc + (longlong)((int)uVar4 >> 3) + -4) =
           *(byte *)((longlong)local_bc + (longlong)((int)uVar4 >> 3) + -4) &
           ((byte)(1 << (ulonglong)(uVar4 & 7)) ^ 0xff);
      while( true ) {
        uVar4 = local_b0[lVar5] & 0xf;
        lVar5 = param_4 + lVar5 * 0x18;
        FUN_1800f16e8(param_2,7,(*(uint *)(lVar5 + 0x14) & 0x1f) << 0xb | 0x7000058,0x307000,
                      *(undefined4 *)(lVar5 + 4),*(undefined4 *)(lVar5 + 8),
                      *(undefined4 *)(lVar5 + 0xc),uVar4 | (uVar4 | (uVar4 | uVar4 << 4) << 4) << 4,
                      *(undefined4 *)(lVar5 + 0x10));
        uVar4 = (local_c0 & 0xaaaaaaaa) >> 1 | (local_c0 & 0x55555555) << 1;
        uVar4 = (uVar4 & 0xcccccccc) >> 2 | (uVar4 & 0x33333333) << 2;
        uVar4 = (uVar4 & 0xf0f0f0f0) >> 4 | (uVar4 & 0xf0f0f0f) << 4;
        uVar4 = (uVar4 & 0xff00ff00) >> 8 | (uVar4 & 0xff00ff) << 8;
        lVar5 = LZCOUNT(uVar4 >> 0x10 | uVar4 << 0x10);
        uVar4 = (uint)lVar5;
        if ((1 - (uVar4 >> 5) & 0xff) == 0) break;
        *(byte *)((longlong)local_bc + (longlong)((int)uVar4 >> 3) + -4) =
             *(byte *)((longlong)local_bc + (longlong)((int)uVar4 >> 3) + -4) &
             ((byte)(1 << (ulonglong)(uVar4 & 7)) ^ 0xff);
      }
    }
  }
  return;
}

