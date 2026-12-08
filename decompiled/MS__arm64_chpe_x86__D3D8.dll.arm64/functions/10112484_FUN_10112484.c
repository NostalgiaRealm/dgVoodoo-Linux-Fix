/*
 * FUN_10112484 at 10112484
 * undefined FUN_10112484(void)
 * Address ranges: 10112484-101124a7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10112484(int param_1)

{
  int unaff_w28;
  
  **(undefined4 **)(unaff_w28 + 4) = *(undefined4 *)(param_1 + 0x38);
                    /* WARNING: Could not recover jumptable at 0x101124a4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetLeafFunctionPointer)(8);
  return;
}

