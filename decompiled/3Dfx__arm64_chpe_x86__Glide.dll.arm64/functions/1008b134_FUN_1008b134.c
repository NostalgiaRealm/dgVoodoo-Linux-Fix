/*
 * FUN_1008b134 at 1008b134
 * undefined FUN_1008b134(void)
 * Address ranges: 1008b134-1008b15f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1008b134(void)

{
  int unaff_w28;
  
  if (*(int *)(unaff_w28 + 4) != 0) {
    **(int **)(unaff_w28 + 8) = *(int *)(unaff_w28 + 4);
  }
                    /* WARNING: Could not recover jumptable at 0x1008b15c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetLeafFunctionPointer)(0xc);
  return;
}

