/*
 * FUN_1008176c at 1008176c
 * undefined FUN_1008176c(void)
 * Address ranges: 1008176c-10081797
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1008176c(void)

{
  int unaff_w28;
  
  if (*(int *)(unaff_w28 + 4) != 0) {
    **(int **)(unaff_w28 + 8) = *(int *)(unaff_w28 + 4);
  }
                    /* WARNING: Could not recover jumptable at 0x10081794. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetLeafFunctionPointer)(0xc);
  return;
}

