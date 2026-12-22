/*
 * FUN_18013feb8 at 18013feb8
 * undefined FUN_18013feb8(void)
 * Address ranges: 18013feb8-18013feff
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18013feb8(longlong param_1)

{
  code *extraout_x11;
  
  if (*(longlong *)(param_1 + 0x20) != 0) {
    (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
    (*extraout_x11)();
    *(undefined8 *)(param_1 + 0x20) = 0;
  }
  return;
}

