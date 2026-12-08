/*
 * FUN_10097614 at 10097614
 * undefined FUN_10097614(void)
 * Address ranges: 10097614-1009762f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10097614(int param_1)

{
  int unaff_w28;
  
  *(undefined1 *)(param_1 + 0xda) = *(undefined1 *)(unaff_w28 + 4);
                    /* WARNING: Could not recover jumptable at 0x1009762c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetLeafFunctionPointer)(8);
  return;
}

