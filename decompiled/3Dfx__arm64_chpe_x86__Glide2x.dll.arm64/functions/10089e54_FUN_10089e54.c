/*
 * FUN_10089e54 at 10089e54
 * undefined FUN_10089e54(void)
 * Address ranges: 10089e54-10089e7f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10089e54(void)

{
  int unaff_w28;
  
  if (*(int *)(unaff_w28 + 4) != 0) {
    **(int **)(unaff_w28 + 8) = *(int *)(unaff_w28 + 4);
  }
                    /* WARNING: Could not recover jumptable at 0x10089e7c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetLeafFunctionPointer)(0xc);
  return;
}

