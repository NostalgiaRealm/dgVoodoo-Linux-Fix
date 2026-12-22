/*
 * FUN_18021dd90 at 18021dd90
 * undefined FUN_18021dd90(void)
 * Address ranges: 18021dd90-18021ddf3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18021dd90(void)

{
  undefined8 uVar1;
  longlong in_x4;
  code *in_x9;
  
  uVar1 = (*in_x9)(*(undefined4 *)(in_x4 + 0x28),*(undefined4 *)(in_x4 + 0x30),
                   *(undefined4 *)(in_x4 + 0x38),*(undefined4 *)(in_x4 + 0x40));
                    /* WARNING: Could not recover jumptable at 0x00018021ddf0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_os_arm64x_dispatch_ret)(uVar1);
  return;
}

