/*
 * FUN_100aadec at 100aadec
 * undefined FUN_100aadec(void)
 * Address ranges: 100aadec-100aae07
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100aadec(int param_1)

{
  int unaff_w28;
  
  *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(unaff_w28 + 4);
                    /* WARNING: Could not recover jumptable at 0x100aae04. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetLeafFunctionPointer)(8);
  return;
}

