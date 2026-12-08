/*
 * FUN_180224980 at 180224980
 * undefined FUN_180224980(void)
 * Address ranges: 180224980-1802249e3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180224980(void)

{
  undefined8 uVar1;
  longlong in_x4;
  code *in_x9;
  
  uVar1 = (*in_x9)(*(undefined4 *)(in_x4 + 0x28),*(undefined4 *)(in_x4 + 0x30),
                   *(undefined4 *)(in_x4 + 0x38),*(undefined4 *)(in_x4 + 0x40));
                    /* WARNING: Could not recover jumptable at 0x0001802249e0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_os_arm64x_dispatch_ret)(uVar1);
  return;
}

