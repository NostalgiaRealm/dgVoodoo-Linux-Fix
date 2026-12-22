/*
 * FUN_10089b28 at 10089b28
 * undefined FUN_10089b28(void)
 * Address ranges: 10089b28-10089e37
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10089b28(undefined8 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  byte *pbVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined8 uVar5;
  longlong lVar6;
  ulonglong uVar7;
  longlong lVar8;
  uint uVar9;
  uint uVar10;
  undefined4 *local_110;
  undefined4 uStack_10c;
  undefined4 local_108;
  undefined4 *local_104;
  undefined4 *local_100;
  undefined4 *local_fc;
  undefined4 local_f8;
  undefined4 local_f4;
  undefined4 local_f0;
  undefined4 local_ec;
  undefined4 uStack_e8;
  uint local_d0;
  undefined4 *local_cc;
  uint *local_c8;
  uint *local_c4;
  undefined4 local_c0;
  undefined1 local_bc;
  int local_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined1 local_9c;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined1 auStack_70 [48];
  
  puVar1 = (undefined4 *)(param_2 + 0x18);
  uVar5 = FUN_1010be10(*puVar1);
  uVar3 = param_4;
  if (((int)uVar5 != 0x51) && (*(char *)(param_2 + 0x65) != '\0')) {
    uVar3 = FUN_1010a3b8(puVar1,4,0);
    local_ec = 0;
    uStack_e8 = 0;
    local_f4 = *(undefined4 *)(param_2 + 0x230);
    local_100 = (undefined4 *)0x3;
    local_f0 = 0x54;
    local_f8 = 0xff;
    local_108 = 0xe;
    local_110 = puVar1;
    uStack_10c = param_3;
    local_104 = (undefined4 *)uVar3;
    local_fc = (undefined4 *)param_4;
    FUN_1010b750(&local_110,0x2c);
    local_f0 = 0x54;
    local_ec = 0;
    local_f8 = 0x54;
    local_100 = (undefined4 *)0x3;
    local_108 = 0;
    local_110 = puVar1;
    uStack_10c = param_3;
    local_104 = (undefined4 *)uVar3;
    local_fc = (undefined4 *)param_4;
    local_f4 = uVar3;
    FUN_1010b750(&local_110,0x28);
    local_f8 = 0xea;
    local_f4 = 0;
    local_100 = (undefined4 *)0xc;
    local_108 = 0x36;
    local_110 = puVar1;
    uStack_10c = param_3;
    local_104 = (undefined4 *)uVar3;
    local_fc = (undefined4 *)param_4;
    uVar5 = FUN_1010b750(&local_110,0x20);
  }
  uVar7 = 0xf;
  uVar5 = FUN_100879c0(uVar5,param_2,*(undefined4 *)(param_2 + 0x1ac),0xf,&uStack_a0);
  FUN_100879c0(uVar5,param_2,*(undefined4 *)(param_2 + 0x1b0),uVar7 & 0xffffffff,auStack_70);
  local_100 = &local_c0;
  local_fc = (undefined4 *)0x0;
  local_104 = &uStack_a0;
  local_108 = 0x36;
  local_bc = 0xe4;
  uStack_a8 = 0xffffffff;
  uStack_a4 = 0xffffffff;
  local_b0 = -1;
  uStack_ac = 0xffffffff;
  local_110 = puVar1;
  uStack_10c = param_3;
  local_c0 = uVar3;
  FUN_1010b8f0(&local_110,0x18);
  local_100 = &local_c0;
  local_fc = (undefined4 *)0x0;
  local_104 = (undefined4 *)auStack_70;
  local_108 = 0x36;
  local_110 = puVar1;
  uStack_10c = param_3;
  FUN_1010b8f0(&local_110,0x18);
  uVar10 = 0;
  uVar4 = (uint)*(undefined8 *)(param_2 + 8);
  uVar9 = uVar4 & 0x3f;
  uVar4 = (uVar4 & 0x2a) >> 1 | (uVar4 & 0x15) << 1;
  lVar6 = LZCOUNT(((uVar4 & 0x33333333) >> 2 |
                  ((uVar4 & 0xcccccccc) >> 2 | (uVar4 & 0x3030303) << 2) << 4) << 0x18);
  uVar4 = (uint)lVar6;
  if ((1 - (uVar4 >> 5) & 0xff) == 0) {
    lVar6 = 0xffffffff;
  }
  else {
    pbVar2 = (byte *)((int)&local_d0 + ((int)uVar4 >> 3));
    *pbVar2 = *pbVar2 & ((byte)(1 << (ulonglong)(uVar4 & 7)) ^ 0xff);
  }
  if ((int)lVar6 != -1) {
    local_c8 = (uint *)(param_2 + 0x44);
    local_cc = (undefined4 *)(param_2 + 0x228);
    lVar8 = lVar6;
    local_d0 = uVar9;
    local_c4 = local_c8;
    do {
      FUN_100879c0(lVar6,param_2,*(undefined4 *)(param_2 + (uVar10 & 0xfffffffc) + 0x1e0),
                   (char)(1 << (ulonglong)(uVar10 & 3)),auStack_70);
      local_9c = 0xe4;
      uStack_88 = 0xffffffffffffffff;
      local_90 = 0xffffffffffffffff;
      local_c0 = *local_cc;
      local_bc = 0xe4;
      local_b0 = (uint)lVar8 * 0x10 + 0x20;
      uStack_ac = 0xffffffff;
      uStack_a8 = 0xffffffff;
      uStack_a4 = 0xffffffff;
      local_fc = &local_c0;
      local_f8 = 0;
      local_100 = &uStack_a0;
      local_104 = (undefined4 *)auStack_70;
      local_108 = 0x11;
      local_110 = puVar1;
      uStack_10c = param_3;
      uStack_a0 = param_4;
      lVar6 = FUN_1010b8f0(&local_110,0x1c);
      uVar10 = uVar10 + 1;
      *local_c4 = *local_c8 | 1 << (ulonglong)((uint)lVar8 & 0x1f);
      uVar4 = (uVar9 & 0xaaaaaaaa) >> 1 | (uVar9 & 0x55555555) << 1;
      uVar4 = (uVar4 & 0xcccccccc) >> 2 | (uVar4 & 0x33333333) << 2;
      uVar4 = (uVar4 & 0xf0f0f0f0) >> 4 | (uVar4 & 0xf0f0f0f) << 4;
      uVar4 = (uVar4 & 0xff00ff00) >> 8 | (uVar4 & 0xff00ff) << 8;
      lVar8 = LZCOUNT(uVar4 >> 0x10 | uVar4 << 0x10);
      uVar4 = (uint)lVar8;
      if ((1 - (uVar4 >> 5) & 0xff) == 0) {
        lVar8 = 0xffffffff;
      }
      else {
        pbVar2 = (byte *)((int)&local_d0 + ((int)uVar4 >> 3));
        *pbVar2 = *pbVar2 & ((byte)(1 << (ulonglong)(uVar4 & 7)) ^ 0xff);
        uVar9 = local_d0;
      }
    } while ((int)lVar8 != -1);
  }
  return;
}

