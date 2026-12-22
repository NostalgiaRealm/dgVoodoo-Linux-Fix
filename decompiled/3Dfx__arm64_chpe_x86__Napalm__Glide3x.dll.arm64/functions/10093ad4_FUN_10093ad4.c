/*
 * FUN_10093ad4 at 10093ad4
 * undefined FUN_10093ad4(void)
 * Address ranges: 10093ad4-10093aff
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10093ad4(void)

{
  int unaff_w28;
  
  if (*(int *)(unaff_w28 + 4) != 0) {
    **(int **)(unaff_w28 + 8) = *(int *)(unaff_w28 + 4);
  }
                    /* WARNING: Could not recover jumptable at 0x10093afc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetLeafFunctionPointer)(0xc);
  return;
}

