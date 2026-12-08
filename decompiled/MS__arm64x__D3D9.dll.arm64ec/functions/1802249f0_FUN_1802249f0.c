/*
 * FUN_1802249f0 at 1802249f0
 * undefined FUN_1802249f0(void)
 * Address ranges: 1802249f0-180224a4b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1802249f0(void)

{
  undefined8 uVar1;
  longlong in_x4;
  code *in_x9;
  
  uVar1 = (*in_x9)(*(undefined4 *)(in_x4 + 0x28));
                    /* WARNING: Could not recover jumptable at 0x000180224a48. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_os_arm64x_dispatch_ret)(uVar1);
  return;
}

