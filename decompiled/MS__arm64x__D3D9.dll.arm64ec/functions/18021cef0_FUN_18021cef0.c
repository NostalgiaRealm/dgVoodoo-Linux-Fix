/*
 * FUN_18021cef0 at 18021cef0
 * undefined FUN_18021cef0(void)
 * Address ranges: 18021cef0-18021cf37
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18021cef0(longlong param_1)

{
  code *extraout_x11;
  
  (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x180225000);
  (*extraout_x11)();
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  return;
}

