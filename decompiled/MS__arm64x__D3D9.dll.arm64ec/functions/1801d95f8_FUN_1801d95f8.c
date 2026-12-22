/*
 * FUN_1801d95f8 at 1801d95f8
 * undefined FUN_1801d95f8(void)
 * Address ranges: 1801d95f8-1801d9653
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1801d95f8(longlong param_1,undefined8 param_2,longlong param_3)

{
  undefined8 uVar1;
  code *extraout_x11;
  
  uVar1 = 0x8876086c;
  if (param_3 != 0) {
    if (*(longlong *)(param_1 + 0x40) == 0) {
      uVar1 = FUN_1801bbd58(*(longlong *)(param_1 + 0x38) + 0x6838);
      return uVar1;
    }
    (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
    uVar1 = (*extraout_x11)();
  }
  return uVar1;
}

