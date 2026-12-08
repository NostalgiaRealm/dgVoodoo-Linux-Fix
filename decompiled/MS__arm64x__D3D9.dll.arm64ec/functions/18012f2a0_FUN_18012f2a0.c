/*
 * FUN_18012f2a0 at 18012f2a0
 * undefined FUN_18012f2a0(void)
 * Address ranges: 18012f2a0-18012f2e7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18012f2a0(undefined8 param_1,undefined8 param_2)

{
  undefined8 extraout_x1;
  code *extraout_x11;
  
  if (*(longlong *)(DAT_18024d970 + 0x78) == 0) {
    thunk_FUN_1802241bc(param_2);
  }
  else {
    (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x180225000);
    (*extraout_x11)(extraout_x1);
  }
  return;
}

