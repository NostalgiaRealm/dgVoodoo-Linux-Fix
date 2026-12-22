/*
 * FUN_180215b88 at 180215b88
 * undefined FUN_180215b88(void)
 * Address ranges: 180215b88-180215bcf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180215b88(longlong param_1)

{
  code *extraout_x11;
  
  (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
  (*extraout_x11)();
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  return;
}

