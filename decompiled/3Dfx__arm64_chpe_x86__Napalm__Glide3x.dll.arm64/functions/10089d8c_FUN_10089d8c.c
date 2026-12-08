/*
 * FUN_10089d8c at 10089d8c
 * undefined FUN_10089d8c(void)
 * Address ranges: 10089d8c-10089db7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10089d8c(void)

{
  int unaff_w28;
  
  if (*(int *)(unaff_w28 + 4) != 0) {
    **(int **)(unaff_w28 + 8) = *(int *)(unaff_w28 + 4);
  }
                    /* WARNING: Could not recover jumptable at 0x10089db4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetLeafFunctionPointer)(0xc);
  return;
}

