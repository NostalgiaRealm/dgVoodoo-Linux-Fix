/*
 * FUN_1801ff390 at 1801ff390
 * undefined FUN_1801ff390(void)
 * Address ranges: 1801ff390-1801ff3e3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1801ff390(longlong param_1,longlong param_2)

{
  code *extraout_x11;
  
  if (param_2 != 0) {
    FUN_180206180(*(undefined8 *)(param_1 + 0x1b900),param_2,1);
    (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
    (*extraout_x11)(param_2);
  }
  return;
}

