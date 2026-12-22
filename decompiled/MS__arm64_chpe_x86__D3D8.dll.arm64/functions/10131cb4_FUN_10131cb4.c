/*
 * FUN_10131cb4 at 10131cb4
 * undefined FUN_10131cb4(void)
 * Address ranges: 10131cb4-10131cd7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10131cb4(int param_1)

{
  int unaff_w28;
  
  **(undefined4 **)(unaff_w28 + 4) = *(undefined4 *)(param_1 + 0x38);
                    /* WARNING: Could not recover jumptable at 0x10131cd4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetLeafFunctionPointer)(8);
  return;
}

