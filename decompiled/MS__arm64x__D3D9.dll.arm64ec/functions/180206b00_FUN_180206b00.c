/*
 * FUN_180206b00 at 180206b00
 * undefined FUN_180206b00(void)
 * Address ranges: 180206b00-180206b53
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180206b00(longlong param_1,longlong param_2)

{
  code *extraout_x11;
  
  if (param_2 != 0) {
    FUN_18020dce8(*(undefined8 *)(param_1 + 0x1b900),param_2,1);
    (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x180225000);
    (*extraout_x11)(param_2);
  }
  return;
}

