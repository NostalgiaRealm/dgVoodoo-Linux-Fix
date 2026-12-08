/*
 * FUN_1010c854 at 1010c854
 * undefined FUN_1010c854(void)
 * Address ranges: 1010c854-1010c86f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1010c854(int param_1)

{
  int unaff_w28;
  
  *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)(unaff_w28 + 4);
                    /* WARNING: Could not recover jumptable at 0x1010c86c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetLeafFunctionPointer)(8);
  return;
}

