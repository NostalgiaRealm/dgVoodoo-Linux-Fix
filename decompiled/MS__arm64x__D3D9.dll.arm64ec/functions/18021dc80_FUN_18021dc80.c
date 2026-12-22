/*
 * FUN_18021dc80 at 18021dc80
 * undefined FUN_18021dc80(void)
 * Address ranges: 18021dc80-18021dccf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18021dc80(void)

{
  undefined8 uVar1;
  code *in_x9;
  
  uVar1 = (*in_x9)();
                    /* WARNING: Could not recover jumptable at 0x00018021dccc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_os_arm64x_dispatch_ret)(uVar1);
  return;
}

