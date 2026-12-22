/*
 * FUN_180167b08 at 180167b08
 * undefined FUN_180167b08(void)
 * Address ranges: 180167b08-180167b77
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180167b08(longlong param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined8 uVar1;
  code *extraout_x11;
  
  uVar1 = (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
  uVar1 = (*extraout_x11)(uVar1,0);
  FUN_180166570(uVar1,param_1 + 0xb0,param_1 + 0xf680,param_2,param_3,param_4);
  return;
}

