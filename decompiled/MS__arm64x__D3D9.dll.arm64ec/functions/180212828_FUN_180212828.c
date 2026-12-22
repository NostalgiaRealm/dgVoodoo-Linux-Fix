/*
 * FUN_180212828 at 180212828
 * undefined FUN_180212828(void)
 * Address ranges: 180212828-180212873
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180212828(longlong param_1,undefined8 param_2)

{
  code *extraout_x11;
  
  FUN_180206180(*(undefined8 *)(param_1 + 0x40),param_2,1);
  (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
  (*extraout_x11)(param_2);
  return;
}

