/*
 * FUN_180224b70 at 180224b70
 * undefined FUN_180224b70(void)
 * Address ranges: 180224b70-180224bd7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180224b70(void)

{
  undefined8 uVar1;
  code *in_x9;
  
  uVar1 = (*in_x9)();
                    /* WARNING: Could not recover jumptable at 0x000180224bd4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_os_arm64x_dispatch_ret)(uVar1);
  return;
}

