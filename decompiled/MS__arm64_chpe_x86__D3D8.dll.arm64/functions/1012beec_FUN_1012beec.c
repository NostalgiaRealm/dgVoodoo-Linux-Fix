/*
 * FUN_1012beec at 1012beec
 * undefined FUN_1012beec(void)
 * Address ranges: 1012beec-1012bf07
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1012beec(int param_1)

{
  int unaff_w28;
  
  *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)(unaff_w28 + 4);
                    /* WARNING: Could not recover jumptable at 0x1012bf04. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetLeafFunctionPointer)(8);
  return;
}

