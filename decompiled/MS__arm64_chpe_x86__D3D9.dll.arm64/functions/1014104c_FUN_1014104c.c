/*
 * FUN_1014104c at 1014104c
 * undefined FUN_1014104c(void)
 * Address ranges: 1014104c-10141073
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1014104c(int param_1)

{
  int unaff_w28;
  
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)(unaff_w28 + 4);
                    /* WARNING: Could not recover jumptable at 0x10141070. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetLeafFunctionPointer)(8);
  return;
}

