/*
 * FUN_10115d6c at 10115d6c
 * undefined FUN_10115d6c(void)
 * Address ranges: 10115d6c-10115d8f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10115d6c(void)

{
  int unaff_w28;
  
  **(undefined4 **)(unaff_w28 + 8) = *(undefined4 *)(*(int *)(unaff_w28 + 4) + 100);
                    /* WARNING: Could not recover jumptable at 0x10115d8c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetLeafFunctionPointer)(0xc);
  return;
}

