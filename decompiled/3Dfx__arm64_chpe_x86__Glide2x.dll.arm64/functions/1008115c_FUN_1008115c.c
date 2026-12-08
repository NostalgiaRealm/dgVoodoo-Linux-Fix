/*
 * FUN_1008115c at 1008115c
 * undefined FUN_1008115c(void)
 * Address ranges: 1008115c-10081187
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1008115c(void)

{
  int unaff_w28;
  
  if (*(int *)(unaff_w28 + 4) != 0) {
    **(int **)(unaff_w28 + 8) = *(int *)(unaff_w28 + 4);
  }
                    /* WARNING: Could not recover jumptable at 0x10081184. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetLeafFunctionPointer)(0xc);
  return;
}

