/*
 * FUN_1801dbab8 at 1801dbab8
 * undefined FUN_1801dbab8(void)
 * Address ranges: 1801dbab8-1801dbb13
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1801dbab8(undefined8 param_1,longlong param_2)

{
  undefined8 uVar1;
  code *extraout_x11;
  
  if (*(longlong *)(param_2 + 8) != 0) {
    uVar1 = (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x180225000);
    (*extraout_x11)(uVar1,1);
  }
  FUN_180222cb8(*(undefined8 *)(param_2 + 0x228));
  FUN_180222cb8(*(undefined8 *)(param_2 + 0x10),0x1270);
  return;
}

