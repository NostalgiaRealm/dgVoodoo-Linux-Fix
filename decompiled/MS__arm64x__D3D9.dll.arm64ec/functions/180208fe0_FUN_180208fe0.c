/*
 * FUN_180208fe0 at 180208fe0
 * undefined FUN_180208fe0(void)
 * Address ranges: 180208fe0-180209057
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180208fe0(longlong param_1,ulonglong param_2,longlong param_3)

{
  longlong lVar1;
  undefined8 uVar2;
  code *extraout_x11;
  
  lVar1 = param_1 + (param_2 & 0xffffffff) * 8;
  if (param_3 != *(longlong *)(lVar1 + 0x68)) {
    FUN_1802070d8();
    uVar2 = (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x180225000);
    (*extraout_x11)(uVar2,param_2 & 0xffffffff,param_3);
    *(undefined1 *)(param_1 + 0x674) = 1;
    *(longlong *)(lVar1 + 0x68) = param_3;
  }
  return;
}

