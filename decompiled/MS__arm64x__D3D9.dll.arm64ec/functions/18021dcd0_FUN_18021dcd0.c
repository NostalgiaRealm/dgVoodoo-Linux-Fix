/*
 * FUN_18021dcd0 at 18021dcd0
 * undefined FUN_18021dcd0(void)
 * Address ranges: 18021dcd0-18021dd23
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18021dcd0(undefined1 param_1 [16],undefined4 param_2)

{
  undefined8 uVar1;
  code *in_x9;
  
  uVar1 = (*in_x9)(param_2);
                    /* WARNING: Could not recover jumptable at 0x00018021dd20. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_os_arm64x_dispatch_ret)(uVar1);
  return;
}

