/*
 * FUN_1008debc at 1008debc
 * undefined FUN_1008debc(void)
 * Address ranges: 1008debc-1008dee7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1008debc(void)

{
  int unaff_w28;
  
  if (*(int *)(unaff_w28 + 4) != 0) {
    **(int **)(unaff_w28 + 8) = *(int *)(unaff_w28 + 4);
  }
                    /* WARNING: Could not recover jumptable at 0x1008dee4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetLeafFunctionPointer)(0xc);
  return;
}

