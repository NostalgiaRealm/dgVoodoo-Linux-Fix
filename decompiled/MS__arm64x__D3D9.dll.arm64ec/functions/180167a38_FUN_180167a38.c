/*
 * FUN_180167a38 at 180167a38
 * undefined FUN_180167a38(void)
 * Address ranges: 180167a38-180167ac3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180167a38(longlong param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  undefined8 uVar1;
  code *extraout_x11;
  
  if ((param_3 < 0x1d) && ((0x1dc00ffeU >> (ulonglong)(param_3 & 0x1f) & 1) != 0)) {
    uVar1 = (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x180225000);
    (*extraout_x11)(uVar1,0);
  }
  FUN_180165fe0(param_1,param_1 + 0xb0,param_1 + 0xf680,param_2,param_3,param_4);
  return;
}

