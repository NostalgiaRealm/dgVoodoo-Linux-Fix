/*
 * FUN_1016f94c at 1016f94c
 * undefined FUN_1016f94c(void)
 * Address ranges: 1016f94c-1016f96f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1016f94c(void)

{
  int unaff_w28;
  
  **(undefined4 **)(unaff_w28 + 8) = *(undefined4 *)(*(int *)(unaff_w28 + 4) + -0x40);
                    /* WARNING: Could not recover jumptable at 0x1016f96c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetLeafFunctionPointer)(0xc);
  return;
}

