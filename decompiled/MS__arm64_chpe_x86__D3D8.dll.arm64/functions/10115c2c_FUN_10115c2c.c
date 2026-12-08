/*
 * FUN_10115c2c at 10115c2c
 * undefined FUN_10115c2c(void)
 * Address ranges: 10115c2c-10115c4f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10115c2c(void)

{
  int unaff_w28;
  
  **(undefined4 **)(unaff_w28 + 8) = *(undefined4 *)(*(int *)(unaff_w28 + 4) + -0x40);
                    /* WARNING: Could not recover jumptable at 0x10115c4c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetLeafFunctionPointer)(0xc);
  return;
}

