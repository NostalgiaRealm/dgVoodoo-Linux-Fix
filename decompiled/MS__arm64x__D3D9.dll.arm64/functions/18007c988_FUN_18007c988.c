/*
 * FUN_18007c988 at 18007c988
 * undefined FUN_18007c988(void)
 * Address ranges: 18007c988-18007cbe3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18007c988(undefined8 param_1,longlong param_2,undefined8 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined8 uVar2;
  uint uVar3;
  undefined4 extraout_w10;
  uint uVar4;
  longlong lVar5;
  undefined1 auVar6 [16];
  uint local_e0 [4];
  undefined4 local_d0;
  undefined1 local_cc;
  int local_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined1 local_ac;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined1 auStack_80 [48];
  
  uVar2 = func_0x00018020b860(*(undefined4 *)(param_2 + 0x20));
  if (((int)uVar2 != 0x51) && (*(char *)(param_2 + 0x75) != '\0')) {
    uVar1 = FUN_1800eff78(param_2 + 0x20,4,0);
    FUN_1800f1318(param_2 + 0x20,param_3,0xe,uVar1,3,param_4,0xff,*(undefined4 *)(param_2 + 0x2d4),
                  0x54,0,0);
    FUN_1800f1318(param_2 + 0x20,param_3,0,uVar1,3,param_4,0x54,uVar1,0x54,0);
    uVar2 = FUN_1800f1318(param_2 + 0x20,param_3,0x36,uVar1,0xc,param_4,0xea,0);
  }
  auVar6 = func_0x00018018c748(uVar2,param_2,*(undefined4 *)(param_2 + 0x1c0),0xf,&uStack_b0);
  func_0x00018018c748(auVar6._0_8_,auVar6._8_8_,*(undefined4 *)(param_2 + 0x1c4));
  local_cc = 0xe4;
  uStack_b8 = 0xffffffff;
  uStack_b4 = 0xffffffff;
  local_c0 = -1;
  uStack_bc = 0xffffffff;
  local_d0 = extraout_w10;
  FUN_1800f14a0(param_2 + 0x20,param_3,0x36,&uStack_b0,&local_d0,0);
  uVar2 = FUN_1800f14a0(param_2 + 0x20,param_3,0x36,auStack_80,&local_d0,0);
  uVar3 = (uint)*(undefined8 *)(param_2 + 8);
  local_e0[0] = uVar3 & 0x3f;
  uVar3 = (uVar3 & 0x2a) >> 1 | (uVar3 & 0x15) << 1;
  lVar5 = LZCOUNT(((uVar3 & 0x33333333) >> 2 |
                  ((uVar3 & 0xcccccccc) >> 2 | (uVar3 & 0x3030303) << 2) << 4) << 0x18);
  if ((1 - ((uint)lVar5 >> 5) & 0xff) != 0) {
    uVar3 = 0;
    while( true ) {
      uVar4 = (uint)lVar5;
      *(byte *)((longlong)local_e0 + (longlong)((int)uVar4 >> 3)) =
           *(byte *)((longlong)local_e0 + (longlong)((int)uVar4 >> 3)) &
           ((byte)(1 << (ulonglong)(uVar4 & 7)) ^ 0xff);
      func_0x00018018c748(uVar2,param_2,((undefined4 *)(param_2 + 0x1c0))[(uVar3 >> 2) + 0xd],
                          1 << (ulonglong)(uVar3 & 3),auStack_80);
      local_d0 = *(undefined4 *)(param_2 + 0x2cc);
      local_ac = 0xe4;
      local_cc = 0xe4;
      uStack_98 = 0xffffffffffffffff;
      local_a0 = 0xffffffffffffffff;
      local_c0 = uVar4 * 0x10 + 0x20;
      uStack_b4 = 0xffffffff;
      uStack_bc = 0xffffffff;
      uStack_b8 = 0xffffffff;
      uStack_b0 = param_4;
      uVar2 = FUN_1800f14a0(param_2 + 0x20,param_3,0x11,auStack_80,&uStack_b0,&local_d0,0);
      *(uint *)(param_2 + 0x4c) = 1 << (ulonglong)(uVar4 & 0x1f) | *(uint *)(param_2 + 0x4c);
      uVar4 = (local_e0[0] & 0xaaaaaaaa) >> 1 | (local_e0[0] & 0x55555555) << 1;
      uVar4 = (uVar4 & 0xcccccccc) >> 2 | (uVar4 & 0x33333333) << 2;
      uVar4 = (uVar4 & 0xf0f0f0f0) >> 4 | (uVar4 & 0xf0f0f0f) << 4;
      uVar4 = (uVar4 & 0xff00ff00) >> 8 | (uVar4 & 0xff00ff) << 8;
      lVar5 = LZCOUNT(uVar4 >> 0x10 | uVar4 << 0x10);
      if ((1 - ((uint)lVar5 >> 5) & 0xff) == 0) break;
      uVar3 = uVar3 + 1;
    }
  }
  return;
}

