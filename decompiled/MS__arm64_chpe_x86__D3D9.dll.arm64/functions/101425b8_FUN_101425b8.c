/*
 * FUN_101425b8 at 101425b8
 * undefined FUN_101425b8(void)
 * Address ranges: 101425b8-10142883
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_101425b8(undefined4 *param_1,undefined4 param_2,uint param_3,int param_4,int param_5)

{
  int *piVar1;
  uint *puVar2;
  byte *pbVar3;
  int iVar4;
  uint uVar5;
  longlong lVar6;
  undefined4 local_100;
  undefined4 uStack_fc;
  uint local_f8;
  undefined4 uStack_f4;
  int local_f0;
  uint local_ec;
  undefined4 local_e8;
  uint uStack_e4;
  undefined4 local_e0;
  uint local_c0;
  uint local_bc;
  uint auStack_b8 [34];
  
  iVar4 = FUN_10143da0(*param_1);
  if ((iVar4 - 0x40U < 0x11) && ((0x10003U >> (ulonglong)(iVar4 - 0x40U & 0x1f) & 1) != 0)) {
    uVar5 = (param_3 & 0xaaaaaaaa) >> 1 | (param_3 & 0x55555555) << 1;
    uVar5 = (uVar5 & 0xcccccccc) >> 2 | (uVar5 & 0x33333333) << 2;
    uVar5 = (uVar5 & 0xf0f0f0f0) >> 4 | (uVar5 & 0xf0f0f0f) << 4;
    uVar5 = (uVar5 & 0xff00ff00) >> 8 | (uVar5 & 0xff00ff) << 8;
    uVar5 = uVar5 >> 0x10 | uVar5 << 0x10;
    local_c0 = param_3;
    while (uVar5 = (uint)LZCOUNT(uVar5), (1 - (uVar5 >> 5) & 0xff) != 0) {
      pbVar3 = (byte *)((int)&local_c0 + ((int)uVar5 >> 3));
      piVar1 = (int *)(param_5 + uVar5 * 8);
      *pbVar3 = *pbVar3 & ((byte)(1 << (ulonglong)(uVar5 & 7)) ^ 0xff);
      local_ec = piVar1[1] & 0xf;
      piVar1 = (int *)(param_4 + *piVar1 * 0x18);
      local_ec = local_ec | (local_ec | (local_ec | local_ec << 4) << 4) << 4;
      local_f0 = *piVar1 + uVar5;
      local_f8 = (piVar1[5] & 0x1fU) << 0xb | 0x4000058;
      uStack_f4 = 0x107000;
      uStack_fc = 4;
      local_100 = param_2;
      FUN_10143b10(&local_100,0x18);
      uVar5 = (local_c0 & 0xaaaaaaaa) >> 1 | (local_c0 & 0x55555555) << 1;
      uVar5 = (uVar5 & 0xcccccccc) >> 2 | (uVar5 & 0x33333333) << 2;
      uVar5 = (uVar5 & 0xf0f0f0f0) >> 4 | (uVar5 & 0xf0f0f0f) << 4;
      uVar5 = (uVar5 & 0xff00ff00) >> 8 | (uVar5 & 0xff00ff) << 8;
      uVar5 = uVar5 >> 0x10 | uVar5 << 0x10;
    }
  }
  else if (iVar4 == 0x51) {
    local_bc = 0;
    FUN_1017c040(auStack_b8,0xffffffff,0x20);
    uVar5 = (param_3 & 0xaaaaaaaa) >> 1 | (param_3 & 0x55555555) << 1;
    uVar5 = (uVar5 & 0xcccccccc) >> 2 | (uVar5 & 0x33333333) << 2;
    uVar5 = (uVar5 & 0xf0f0f0f0) >> 4 | (uVar5 & 0xf0f0f0f) << 4;
    uVar5 = (uVar5 & 0xff00ff00) >> 8 | (uVar5 & 0xff00ff) << 8;
    lVar6 = LZCOUNT(uVar5 >> 0x10 | uVar5 << 0x10);
    uVar5 = (uint)lVar6;
    local_c0 = 0;
    if ((1 - (uVar5 >> 5) & 0xff) != 0) {
      pbVar3 = (byte *)((int)&local_c0 + ((int)uVar5 >> 3));
      *pbVar3 = *pbVar3 & ((byte)(1 << (ulonglong)(uVar5 & 7)) ^ 0xff);
      while( true ) {
        puVar2 = (uint *)(param_5 + (int)lVar6 * 8);
        uVar5 = *puVar2;
        pbVar3 = (byte *)((int)auStack_b8 + ((int)uVar5 >> 3) + -4);
        *pbVar3 = *pbVar3 | (byte)(1 << (ulonglong)(uVar5 & 7));
        auStack_b8[uVar5] = puVar2[1];
        uVar5 = (param_3 & 0xaaaaaaaa) >> 1 | (param_3 & 0x55555555) << 1;
        uVar5 = (uVar5 & 0xcccccccc) >> 2 | (uVar5 & 0x33333333) << 2;
        uVar5 = (uVar5 & 0xf0f0f0f0) >> 4 | (uVar5 & 0xf0f0f0f) << 4;
        uVar5 = (uVar5 & 0xff00ff00) >> 8 | (uVar5 & 0xff00ff) << 8;
        lVar6 = LZCOUNT(uVar5 >> 0x10 | uVar5 << 0x10);
        uVar5 = (uint)lVar6;
        local_c0 = local_bc;
        if ((1 - (uVar5 >> 5) & 0xff) == 0) break;
        pbVar3 = (byte *)((int)&local_c0 + ((int)uVar5 >> 3));
        *pbVar3 = *pbVar3 & ((byte)(1 << (ulonglong)(uVar5 & 7)) ^ 0xff);
      }
    }
    uVar5 = (local_c0 & 0xaaaaaaaa) >> 1 | (local_c0 & 0x55555555) << 1;
    uVar5 = (uVar5 & 0xcccccccc) >> 2 | (uVar5 & 0x33333333) << 2;
    uVar5 = (uVar5 & 0xf0f0f0f0) >> 4 | (uVar5 & 0xf0f0f0f) << 4;
    uVar5 = (uVar5 & 0xff00ff00) >> 8 | (uVar5 & 0xff00ff) << 8;
    uVar5 = uVar5 >> 0x10 | uVar5 << 0x10;
    while (uVar5 = (uint)LZCOUNT(uVar5), (1 - (uVar5 >> 5) & 0xff) != 0) {
      pbVar3 = (byte *)((int)&local_c0 + ((int)uVar5 >> 3));
      *pbVar3 = *pbVar3 & ((byte)(1 << (ulonglong)(uVar5 & 7)) ^ 0xff);
      uStack_e4 = auStack_b8[uVar5] & 0xf;
      iVar4 = param_4 + uVar5 * 0x18;
      uStack_e4 = uStack_e4 | (uStack_e4 | (uStack_e4 | uStack_e4 << 4) << 4) << 4;
      local_f8 = (*(uint *)(iVar4 + 0x14) & 0x1f) << 0xb | 0x7000058;
      local_e0 = *(undefined4 *)(iVar4 + 0x10);
      local_e8 = *(undefined4 *)(iVar4 + 0xc);
      local_ec = *(undefined4 *)(iVar4 + 8);
      local_f0 = *(undefined4 *)(iVar4 + 4);
      uStack_f4 = 0x307000;
      uStack_fc = 7;
      local_100 = param_2;
      FUN_10143b10(&local_100,0x24);
      uVar5 = (local_c0 & 0xaaaaaaaa) >> 1 | (local_c0 & 0x55555555) << 1;
      uVar5 = (uVar5 & 0xcccccccc) >> 2 | (uVar5 & 0x33333333) << 2;
      uVar5 = (uVar5 & 0xf0f0f0f0) >> 4 | (uVar5 & 0xf0f0f0f) << 4;
      uVar5 = (uVar5 & 0xff00ff00) >> 8 | (uVar5 & 0xff00ff) << 8;
      uVar5 = uVar5 >> 0x10 | uVar5 << 0x10;
    }
  }
  return;
}

