/*
 * FUN_1014120c at 1014120c
 * undefined FUN_1014120c(void)
 * Address ranges: 1014120c-10141227
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1014120c(int param_1)

{
  int unaff_w28;
  
  *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)(unaff_w28 + 4);
                    /* WARNING: Could not recover jumptable at 0x10141224. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetLeafFunctionPointer)(8);
  return;
}

