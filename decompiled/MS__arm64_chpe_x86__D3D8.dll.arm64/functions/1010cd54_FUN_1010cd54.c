/*
 * FUN_1010cd54 at 1010cd54
 * undefined FUN_1010cd54(void)
 * Address ranges: 1010cd54-1010cd6f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1010cd54(int param_1)

{
  int unaff_w28;
  
  *(undefined1 *)(param_1 + 0x81) = *(undefined1 *)(unaff_w28 + 4);
                    /* WARNING: Could not recover jumptable at 0x1010cd6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetLeafFunctionPointer)(8);
  return;
}

