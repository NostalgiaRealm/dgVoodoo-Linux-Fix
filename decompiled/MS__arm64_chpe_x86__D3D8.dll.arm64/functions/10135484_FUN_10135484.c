/*
 * FUN_10135484 at 10135484
 * undefined FUN_10135484(void)
 * Address ranges: 10135484-101354a7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10135484(void)

{
  int unaff_w28;
  
  **(undefined4 **)(unaff_w28 + 8) = *(undefined4 *)(*(int *)(unaff_w28 + 4) + 0x60);
                    /* WARNING: Could not recover jumptable at 0x101354a4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetLeafFunctionPointer)(0xc);
  return;
}

