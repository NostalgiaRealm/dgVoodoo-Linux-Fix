/*
 * FUN_1008d674 at 1008d674
 * undefined FUN_1008d674(void)
 * Address ranges: 1008d674-1008d6a3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1008d674(int param_1)

{
  int unaff_w28;
  
  **(undefined1 **)(unaff_w28 + 4) = *(undefined1 *)(*(int *)(param_1 + 0x1d58) + 0x13);
                    /* WARNING: Could not recover jumptable at 0x1008d6a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetLeafFunctionPointer)(8);
  return;
}

