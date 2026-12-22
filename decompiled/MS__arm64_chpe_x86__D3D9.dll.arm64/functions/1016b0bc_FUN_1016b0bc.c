/*
 * FUN_1016b0bc at 1016b0bc
 * undefined FUN_1016b0bc(void)
 * Address ranges: 1016b0bc-1016b0db
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1016b0bc(int param_1)

{
  int unaff_w28;
  
  *(undefined4 *)(param_1 + 0x1cf14) = *(undefined4 *)(unaff_w28 + 4);
                    /* WARNING: Could not recover jumptable at 0x1016b0d8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetLeafFunctionPointer)(8);
  return;
}

