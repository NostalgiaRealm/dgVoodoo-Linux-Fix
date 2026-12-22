/*
 * FUN_18021e0c0 at 18021e0c0
 * undefined FUN_18021e0c0(void)
 * Address ranges: 18021e0c0-18021e113
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18021e0c0(undefined1 param_1 [16],undefined4 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5)

{
  code *in_x9;
  
  (*in_x9)(param_2,param_3,param_5);
                    /* WARNING: Could not recover jumptable at 0x00018021e110. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_os_arm64x_dispatch_ret)();
  return;
}

