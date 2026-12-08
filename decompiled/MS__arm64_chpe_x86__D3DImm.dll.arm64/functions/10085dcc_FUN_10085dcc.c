/*
 * FUN_10085dcc at 10085dcc
 * undefined FUN_10085dcc(void)
 * Address ranges: 10085dcc-10085dfb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10085dcc(int param_1)

{
  int unaff_w28;
  
  **(undefined1 **)(unaff_w28 + 4) = *(undefined1 *)(*(int *)(param_1 + 0x1d58) + 0x13);
                    /* WARNING: Could not recover jumptable at 0x10085df8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetLeafFunctionPointer)(8);
  return;
}

