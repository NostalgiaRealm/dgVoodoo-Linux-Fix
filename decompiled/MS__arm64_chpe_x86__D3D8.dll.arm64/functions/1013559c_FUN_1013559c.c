/*
 * FUN_1013559c at 1013559c
 * undefined FUN_1013559c(void)
 * Address ranges: 1013559c-101355bf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1013559c(void)

{
  int unaff_w28;
  
  **(undefined4 **)(unaff_w28 + 8) = *(undefined4 *)(*(int *)(unaff_w28 + 4) + 100);
                    /* WARNING: Could not recover jumptable at 0x101355bc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetLeafFunctionPointer)(0xc);
  return;
}

