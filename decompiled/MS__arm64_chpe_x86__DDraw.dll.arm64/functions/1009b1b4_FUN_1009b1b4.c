/*
 * FUN_1009b1b4 at 1009b1b4
 * undefined FUN_1009b1b4(void)
 * Address ranges: 1009b1b4-1009b1d3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1009b1b4(int param_1)

{
  int unaff_w28;
  
  *(undefined4 *)(param_1 + 0xcef4) = *(undefined4 *)(unaff_w28 + 4);
                    /* WARNING: Could not recover jumptable at 0x1009b1d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetLeafFunctionPointer)(8);
  return;
}

