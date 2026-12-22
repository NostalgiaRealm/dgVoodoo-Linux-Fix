/*
 * FUN_10129fa4 at 10129fa4
 * undefined FUN_10129fa4(void)
 * Address ranges: 10129fa4-10129fd3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10129fa4(int param_1)

{
  int unaff_w28;
  
  **(undefined1 **)(unaff_w28 + 4) = *(undefined1 *)(*(int *)(param_1 + 0xd9bc) + 0x13);
                    /* WARNING: Could not recover jumptable at 0x10129fd0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetLeafFunctionPointer)(8);
  return;
}

