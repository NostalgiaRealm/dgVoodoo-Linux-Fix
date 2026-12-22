/*
 * FUN_1007ec58 at 1007ec58
 * undefined FUN_1007ec58(void)
 * Address ranges: 1007ec58-1007ef73
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1007ec58(undefined4 *param_1,undefined4 param_2,uint param_3,undefined8 param_4,int param_5
                 )

{
  int *piVar1;
  uint *puVar2;
  byte *pbVar3;
  int iVar4;
  uint uVar5;
  longlong lVar6;
  undefined4 local_f0;
  undefined4 uStack_ec;
  uint local_e8;
  undefined4 uStack_e4;
  int local_e0;
  uint uStack_dc;
  undefined4 local_d8;
  uint uStack_d4;
  undefined4 local_d0;
  uint local_b0;
  uint local_ac;
  uint auStack_a8 [34];
  
  iVar4 = FUN_10080020(*param_1);
  if ((iVar4 - 0x40U < 0x11) && ((0x10003U >> (ulonglong)(iVar4 - 0x40U & 0x1f) & 1) != 0)) {
    uVar5 = (param_3 & 0xaaaaaaaa) >> 1 | (param_3 & 0x55555555) << 1;
    uVar5 = (uVar5 & 0xcccccccc) >> 2 | (uVar5 & 0x33333333) << 2;
    uVar5 = (uVar5 & 0xf0f0f0f0) >> 4 | (uVar5 & 0xf0f0f0f) << 4;
    uVar5 = (uVar5 & 0xff00ff00) >> 8 | (uVar5 & 0xff00ff) << 8;
    lVar6 = LZCOUNT(uVar5 >> 0x10 | uVar5 << 0x10);
    uVar5 = (uint)lVar6;
    if ((1 - (uVar5 >> 5) & 0xff) != 0) {
      pbVar3 = (byte *)((int)&local_b0 + ((int)uVar5 >> 3));
      *pbVar3 = *pbVar3 & ((byte)(1 << (ulonglong)(uVar5 & 7)) ^ 0xff);
      local_b0 = param_3;
      while( true ) {
        piVar1 = (int *)(param_5 + (int)lVar6 * 8);
        uStack_dc = piVar1[1] & 0xf;
        iVar4 = *piVar1;
        uStack_dc = uStack_dc | (uStack_dc | (uStack_dc | uStack_dc << 4) << 4) << 4;
        local_e0 = *(int *)(&DAT_100a61f0 + iVar4 * 0x18) + (int)lVar6;
        local_e8 = (*(uint *)(&DAT_100a6204 + iVar4 * 0x18) & 0x1f) << 0xb | 0x4000058;
        uStack_e4 = 0x107000;
        uStack_ec = 4;
        local_f0 = param_2;
        FUN_1007fd90(&local_f0,0x18);
        uVar5 = (local_b0 & 0xaaaaaaaa) >> 1 | (local_b0 & 0x55555555) << 1;
        uVar5 = (uVar5 & 0xcccccccc) >> 2 | (uVar5 & 0x33333333) << 2;
        uVar5 = (uVar5 & 0xf0f0f0f0) >> 4 | (uVar5 & 0xf0f0f0f) << 4;
        uVar5 = (uVar5 & 0xff00ff00) >> 8 | (uVar5 & 0xff00ff) << 8;
        lVar6 = LZCOUNT(uVar5 >> 0x10 | uVar5 << 0x10);
        uVar5 = (uint)lVar6;
        if ((1 - (uVar5 >> 5) & 0xff) == 0) break;
        pbVar3 = (byte *)((int)&local_b0 + ((int)uVar5 >> 3));
        *pbVar3 = *pbVar3 & ((byte)(1 << (ulonglong)(uVar5 & 7)) ^ 0xff);
      }
    }
  }
  else if (iVar4 == 0x51) {
    local_ac = 0;
    FUN_1009e340(auStack_a8,0xffffffff,0x20);
    uVar5 = (param_3 & 0xaaaaaaaa) >> 1 | (param_3 & 0x55555555) << 1;
    uVar5 = (uVar5 & 0xcccccccc) >> 2 | (uVar5 & 0x33333333) << 2;
    uVar5 = (uVar5 & 0xf0f0f0f0) >> 4 | (uVar5 & 0xf0f0f0f) << 4;
    uVar5 = (uVar5 & 0xff00ff00) >> 8 | (uVar5 & 0xff00ff) << 8;
    lVar6 = LZCOUNT(uVar5 >> 0x10 | uVar5 << 0x10);
    uVar5 = (uint)lVar6;
    local_b0 = 0;
    if ((1 - (uVar5 >> 5) & 0xff) != 0) {
      pbVar3 = (byte *)((int)&local_b0 + ((int)uVar5 >> 3));
      *pbVar3 = *pbVar3 & ((byte)(1 << (ulonglong)(uVar5 & 7)) ^ 0xff);
      while( true ) {
        puVar2 = (uint *)(param_5 + (int)lVar6 * 8);
        uVar5 = *puVar2;
        pbVar3 = (byte *)((int)auStack_a8 + ((int)uVar5 >> 3) + -4);
        *pbVar3 = *pbVar3 | (byte)(1 << (ulonglong)(uVar5 & 7));
        auStack_a8[uVar5] = puVar2[1];
        uVar5 = (param_3 & 0xaaaaaaaa) >> 1 | (param_3 & 0x55555555) << 1;
        uVar5 = (uVar5 & 0xcccccccc) >> 2 | (uVar5 & 0x33333333) << 2;
        uVar5 = (uVar5 & 0xf0f0f0f0) >> 4 | (uVar5 & 0xf0f0f0f) << 4;
        uVar5 = (uVar5 & 0xff00ff00) >> 8 | (uVar5 & 0xff00ff) << 8;
        lVar6 = LZCOUNT(uVar5 >> 0x10 | uVar5 << 0x10);
        uVar5 = (uint)lVar6;
        local_b0 = local_ac;
        if ((1 - (uVar5 >> 5) & 0xff) == 0) break;
        pbVar3 = (byte *)((int)&local_b0 + ((int)uVar5 >> 3));
        *pbVar3 = *pbVar3 & ((byte)(1 << (ulonglong)(uVar5 & 7)) ^ 0xff);
      }
    }
    uVar5 = (local_b0 & 0xaaaaaaaa) >> 1 | (local_b0 & 0x55555555) << 1;
    uVar5 = (uVar5 & 0xcccccccc) >> 2 | (uVar5 & 0x33333333) << 2;
    uVar5 = (uVar5 & 0xf0f0f0f0) >> 4 | (uVar5 & 0xf0f0f0f) << 4;
    uVar5 = (uVar5 & 0xff00ff00) >> 8 | (uVar5 & 0xff00ff) << 8;
    lVar6 = LZCOUNT(uVar5 >> 0x10 | uVar5 << 0x10);
    uVar5 = (uint)lVar6;
    if ((1 - (uVar5 >> 5) & 0xff) != 0) {
      pbVar3 = (byte *)((int)&local_b0 + ((int)uVar5 >> 3));
      *pbVar3 = *pbVar3 & ((byte)(1 << (ulonglong)(uVar5 & 7)) ^ 0xff);
      while( true ) {
        iVar4 = (int)lVar6 * 0x18;
        uStack_d4 = auStack_a8[(int)lVar6] & 0xf;
        uStack_d4 = uStack_d4 | (uStack_d4 | (uStack_d4 | uStack_d4 << 4) << 4) << 4;
        local_e8 = (*(uint *)(&DAT_100a6204 + iVar4) & 0x1f) << 0xb | 0x7000058;
        local_d8 = *(undefined4 *)(&DAT_100a61fc + iVar4);
        local_d0 = *(undefined4 *)(&DAT_100a6200 + iVar4);
        local_e0 = *(int *)(&DAT_100a61f4 + iVar4);
        uStack_dc = *(uint *)(&DAT_100a61f8 + iVar4);
        uStack_e4 = 0x307000;
        uStack_ec = 7;
        local_f0 = param_2;
        FUN_1007fd90(&local_f0,0x24);
        uVar5 = (local_b0 & 0xaaaaaaaa) >> 1 | (local_b0 & 0x55555555) << 1;
        uVar5 = (uVar5 & 0xcccccccc) >> 2 | (uVar5 & 0x33333333) << 2;
        uVar5 = (uVar5 & 0xf0f0f0f0) >> 4 | (uVar5 & 0xf0f0f0f) << 4;
        uVar5 = (uVar5 & 0xff00ff00) >> 8 | (uVar5 & 0xff00ff) << 8;
        lVar6 = LZCOUNT(uVar5 >> 0x10 | uVar5 << 0x10);
        uVar5 = (uint)lVar6;
        if ((1 - (uVar5 >> 5) & 0xff) == 0) break;
        pbVar3 = (byte *)((int)&local_b0 + ((int)uVar5 >> 3));
        *pbVar3 = *pbVar3 & ((byte)(1 << (ulonglong)(uVar5 & 7)) ^ 0xff);
      }
    }
  }
  return;
}

