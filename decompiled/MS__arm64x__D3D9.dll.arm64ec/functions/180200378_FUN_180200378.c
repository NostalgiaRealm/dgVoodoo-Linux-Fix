/*
 * FUN_180200378 at 180200378
 * undefined FUN_180200378(void)
 * Address ranges: 180200378-1802003bf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180200378(longlong param_1)

{
  undefined8 uVar1;
  code *extraout_x11;
  
  uVar1 = (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x180225000);
  (*extraout_x11)(uVar1,0);
  FUN_180222e08(*(undefined8 *)(param_1 + -8));
  return;
}

