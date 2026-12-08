/*
 * FUN_1801acd70 at 1801acd70
 * undefined FUN_1801acd70(void)
 * Address ranges: 1801acd70-1801acdb3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1801acd70(longlong *param_1)

{
  undefined8 uVar1;
  code *extraout_x11;
  
  if (*(int *)(*param_1 + 0x38) != 0) {
    uVar1 = (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x180225000);
    (*extraout_x11)(uVar1,0,0);
  }
  return;
}

