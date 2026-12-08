/*
 * FUN_100877f4 at 100877f4
 * undefined FUN_100877f4(void)
 * Address ranges: 100877f4-1008780f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100877f4(int param_1)

{
  int unaff_w28;
  
  *(undefined1 *)(param_1 + 0x79) = *(undefined1 *)(unaff_w28 + 4);
                    /* WARNING: Could not recover jumptable at 0x1008780c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetLeafFunctionPointer)(8);
  return;
}

