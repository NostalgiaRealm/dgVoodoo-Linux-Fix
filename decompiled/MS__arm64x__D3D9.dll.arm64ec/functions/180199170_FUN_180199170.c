/*
 * FUN_180199170 at 180199170
 * undefined FUN_180199170(void)
 * Address ranges: 180199170-1801991ab
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180199170(longlong param_1)

{
  undefined8 uVar1;
  code *extraout_x11;
  
  if (param_1 != 0xe0) {
    uVar1 = (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x180225000);
    (*extraout_x11)(uVar1,1);
  }
  return;
}

