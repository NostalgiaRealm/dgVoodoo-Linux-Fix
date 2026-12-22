/*
 * FUN_100a8b24 at 100a8b24
 * undefined FUN_100a8b24(void)
 * Address ranges: 100a8b24-100a8b43
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100a8b24(int param_1)

{
  int unaff_w28;
  
  *(undefined1 *)(param_1 + 0xcf18) = *(undefined1 *)(unaff_w28 + 4);
                    /* WARNING: Could not recover jumptable at 0x100a8b40. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetLeafFunctionPointer)(8);
  return;
}

