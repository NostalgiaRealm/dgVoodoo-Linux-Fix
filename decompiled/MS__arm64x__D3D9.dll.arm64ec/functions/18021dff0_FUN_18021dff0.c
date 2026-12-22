/*
 * FUN_18021dff0 at 18021dff0
 * undefined FUN_18021dff0(void)
 * Address ranges: 18021dff0-18021e05f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18021dff0(void)

{
  undefined8 uVar1;
  code *in_x9;
  
  uVar1 = (*in_x9)();
                    /* WARNING: Could not recover jumptable at 0x00018021e05c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_os_arm64x_dispatch_ret)(uVar1);
  return;
}

