/*
 * FUN_100a8d24 at 100a8d24
 * undefined FUN_100a8d24(void)
 * Address ranges: 100a8d24-100a8d47
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100a8d24(int param_1)

{
  int unaff_w28;
  
  **(undefined4 **)(unaff_w28 + 4) = *(undefined4 *)(param_1 + 0x38);
                    /* WARNING: Could not recover jumptable at 0x100a8d44. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetLeafFunctionPointer)(8);
  return;
}

