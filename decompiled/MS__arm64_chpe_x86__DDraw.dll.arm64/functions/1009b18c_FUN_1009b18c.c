/*
 * FUN_1009b18c at 1009b18c
 * undefined FUN_1009b18c(void)
 * Address ranges: 1009b18c-1009b1ab
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1009b18c(int param_1)

{
  int unaff_w28;
  
  *(undefined1 *)(param_1 + 0xcef8) = *(undefined1 *)(unaff_w28 + 4);
                    /* WARNING: Could not recover jumptable at 0x1009b1a8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetLeafFunctionPointer)(8);
  return;
}

