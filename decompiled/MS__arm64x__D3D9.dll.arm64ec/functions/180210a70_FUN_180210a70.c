/*
 * FUN_180210a70 at 180210a70
 * undefined FUN_180210a70(void)
 * Address ranges: 180210a70-180210ac3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180210a70(longlong param_1)

{
  undefined8 uVar1;
  code *extraout_x11;
  
  if (*(int *)(param_1 + -0xc) != 0) {
    uVar1 = (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x180225000);
    (*extraout_x11)(uVar1,0,0);
    *(undefined4 *)(param_1 + -0xc) = 0;
  }
  return;
}

