/*
 * FUN_1801ac2c8 at 1801ac2c8
 * undefined FUN_1801ac2c8(void)
 * Address ranges: 1801ac2c8-1801ac30b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1801ac2c8(longlong *param_1)

{
  undefined8 uVar1;
  code *extraout_x11;
  
  if (*(int *)(*param_1 + 0x38) != 0) {
    uVar1 = (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
    (*extraout_x11)(uVar1,0,0);
  }
  return;
}

