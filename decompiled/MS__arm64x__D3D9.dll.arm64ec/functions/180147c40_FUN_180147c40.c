/*
 * FUN_180147c40 at 180147c40
 * undefined FUN_180147c40(void)
 * Address ranges: 180147c40-180147ccf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180147c40(longlong param_1,ulonglong param_2)

{
  uint uVar1;
  longlong lVar2;
  code *extraout_x11;
  undefined1 auVar3 [16];
  undefined8 local_10;
  uint local_8;
  uint local_4;
  
  uVar1 = *(uint *)(param_1 + (param_2 & 0xffffffff) * 4 + 0xfce8);
  lVar2 = *(longlong *)(param_1 + (param_2 & 0xffffffff) * 8 + 0xfcc0);
  local_10 = 0;
  local_8 = *(uint *)(lVar2 + 0x24) >> (ulonglong)(uVar1 & 0x1f);
  if (local_8 == 0) {
    local_8 = 1;
  }
  local_4 = *(uint *)(lVar2 + 0x28) >> (ulonglong)(uVar1 & 0x1f);
  if (local_4 == 0) {
    local_4 = 1;
  }
  auVar3 = (*(code *)__hybrid_os_arm64x_dispatch_icall)
                     (0x18021e000,lVar2,
                      uVar1 + *(int *)(lVar2 + 0x3c) *
                              *(int *)(param_1 + (param_2 & 0xffffffff) * 4 + 0xfcf8));
  (*extraout_x11)(auVar3._0_8_,auVar3._8_8_,&local_10);
  return;
}

