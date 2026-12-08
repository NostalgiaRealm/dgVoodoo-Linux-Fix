/*
 * FUN_18021a280 at 18021a280
 * undefined FUN_18021a280(void)
 * Address ranges: 18021a280-18021a2cb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18021a280(longlong param_1,undefined8 param_2)

{
  code *extraout_x11;
  
  FUN_18020dce8(*(undefined8 *)(param_1 + 0x40),param_2,1);
  (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x180225000);
  (*extraout_x11)(param_2);
  return;
}

