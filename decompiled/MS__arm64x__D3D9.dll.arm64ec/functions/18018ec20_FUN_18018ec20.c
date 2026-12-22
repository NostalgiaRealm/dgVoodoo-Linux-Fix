/*
 * FUN_18018ec20 at 18018ec20
 * undefined FUN_18018ec20(void)
 * Address ranges: 18018ec20-18018eecb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18018ec20(undefined8 param_1,longlong param_2,undefined8 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  uint uVar2;
  undefined8 uVar3;
  longlong lVar4;
  undefined4 extraout_w10;
  longlong lVar5;
  uint uVar6;
  undefined1 auVar7 [16];
  undefined4 *local_120;
  undefined4 *local_118;
  undefined8 local_110;
  undefined8 local_108;
  undefined4 local_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  uint local_d0 [4];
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
  
  uVar3 = FUN_18020b860(*(undefined4 *)(param_2 + 0x20));
  if (((int)uVar3 != 0x51) && (*(char *)(param_2 + 0x75) != '\0')) {
    uVar1 = FUN_18020bf88(param_2 + 0x20,4,0);
    local_f8 = 0;
    uStack_f0 = 0;
    local_100 = 0x54;
    local_110._0_4_ = 0xff;
    local_120._0_4_ = 3;
    local_108._0_4_ = *(undefined4 *)(param_2 + 0x2d4);
    local_118._0_4_ = param_4;
    FUN_18020d408(param_2 + 0x20,param_3,0xe,uVar1,&local_120,0x38);
    local_f8 = 0;
    local_100 = 0x54;
    local_108 = CONCAT44(local_108._4_4_,uVar1);
    local_110._0_4_ = 0x54;
    local_120._0_4_ = 3;
    local_118._0_4_ = param_4;
    FUN_18020d408(param_2 + 0x20,param_3,0,uVar1,&local_120,0x30);
    local_108 = 0;
    local_110 = CONCAT44(local_110._4_4_,0xea);
    local_120 = (undefined4 *)CONCAT44(local_120._4_4_,0xc);
    local_118 = (undefined4 *)CONCAT44(local_118._4_4_,param_4);
    uVar3 = FUN_18020d408(param_2 + 0x20,param_3,0x36,uVar1,&local_120,0x20);
  }
  auVar7 = FUN_18018c748(uVar3,param_2,*(undefined4 *)(param_2 + 0x1c0),0xf,&uStack_a0);
  FUN_18018c748(auVar7._0_8_,auVar7._8_8_,*(undefined4 *)(param_2 + 0x1c4));
  local_120 = &local_c0;
  local_bc = 0xe4;
  uStack_a8 = 0xffffffff;
  uStack_a4 = 0xffffffff;
  local_b0 = -1;
  uStack_ac = 0xffffffff;
  local_118 = (undefined4 *)0x0;
  local_c0 = extraout_w10;
  FUN_18020d590(param_2 + 0x20,param_3,0x36,&uStack_a0,&local_120,0x10);
  local_120 = &local_c0;
  local_118 = (undefined4 *)0x0;
  FUN_18020d590(param_2 + 0x20,param_3,0x36,auStack_70,&local_120,0x10);
  uVar2 = (uint)*(undefined8 *)(param_2 + 8);
  local_d0[0] = uVar2 & 0x3f;
  uVar2 = (uVar2 & 0x2a) >> 1 | (uVar2 & 0x15) << 1;
  lVar4 = LZCOUNT(((uVar2 & 0x33333333) >> 2 |
                  ((uVar2 & 0xcccccccc) >> 2 | (uVar2 & 0x3030303) << 2) << 4) << 0x18);
  uVar2 = (uint)lVar4;
  if ((1 - (uVar2 >> 5) & 0xff) != 0) {
    uVar6 = 0;
    lVar5 = lVar4;
    while( true ) {
      *(byte *)((longlong)local_d0 + (longlong)((int)uVar2 >> 3)) =
           *(byte *)((longlong)local_d0 + (longlong)((int)uVar2 >> 3)) &
           ((byte)(1 << (ulonglong)(uVar2 & 7)) ^ 0xff);
      FUN_18018c748(lVar4,param_2,((undefined4 *)(param_2 + 0x1c0))[(uVar6 >> 2) + 0xd],
                    1 << (ulonglong)(uVar6 & 3),auStack_70);
      local_c0 = *(undefined4 *)(param_2 + 0x2cc);
      local_9c = 0xe4;
      uStack_88 = 0xffffffffffffffff;
      local_90 = 0xffffffffffffffff;
      local_b0 = (uint)lVar5 * 0x10 + 0x20;
      local_bc = 0xe4;
      uStack_ac = 0xffffffff;
      uStack_a8 = 0xffffffff;
      uStack_a4 = 0xffffffff;
      local_118 = &local_c0;
      local_110 = 0;
      local_120 = &uStack_a0;
      uStack_a0 = param_4;
      lVar4 = FUN_18020d590(param_2 + 0x20,param_3,0x11,auStack_70,&local_120,0x18);
      *(uint *)(param_2 + 0x4c) = 1 << (ulonglong)((uint)lVar5 & 0x1f) | *(uint *)(param_2 + 0x4c);
      uVar2 = (local_d0[0] & 0xaaaaaaaa) >> 1 | (local_d0[0] & 0x55555555) << 1;
      uVar2 = (uVar2 & 0xcccccccc) >> 2 | (uVar2 & 0x33333333) << 2;
      uVar2 = (uVar2 & 0xf0f0f0f0) >> 4 | (uVar2 & 0xf0f0f0f) << 4;
      uVar2 = (uVar2 & 0xff00ff00) >> 8 | (uVar2 & 0xff00ff) << 8;
      lVar5 = LZCOUNT(uVar2 >> 0x10 | uVar2 << 0x10);
      uVar2 = (uint)lVar5;
      if ((1 - (uVar2 >> 5) & 0xff) == 0) break;
      uVar6 = uVar6 + 1;
    }
  }
  return;
}

