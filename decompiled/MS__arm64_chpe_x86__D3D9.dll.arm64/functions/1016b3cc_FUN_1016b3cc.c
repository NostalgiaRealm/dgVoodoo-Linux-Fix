/*
 * FUN_1016b3cc at 1016b3cc
 * undefined FUN_1016b3cc(void)
 * Address ranges: 1016b3cc-1016b3ef
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1016b3cc(int param_1)

{
  int unaff_w28;
  
  **(undefined4 **)(unaff_w28 + 4) = *(undefined4 *)(param_1 + 0x38);
                    /* WARNING: Could not recover jumptable at 0x1016b3ec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetLeafFunctionPointer)(8);
  return;
}

