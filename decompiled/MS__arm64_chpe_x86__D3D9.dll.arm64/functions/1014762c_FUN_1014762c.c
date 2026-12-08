/*
 * FUN_1014762c at 1014762c
 * undefined FUN_1014762c(void)
 * Address ranges: 1014762c-1014764f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1014762c(int param_1)

{
  int unaff_w28;
  
  **(undefined4 **)(unaff_w28 + 4) = *(undefined4 *)(param_1 + 0x38);
                    /* WARNING: Could not recover jumptable at 0x1014764c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetLeafFunctionPointer)(8);
  return;
}

