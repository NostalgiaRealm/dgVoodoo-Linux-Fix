/*
 * FUN_10129434 at 10129434
 * undefined FUN_10129434(void)
 * Address ranges: 10129434-1012944f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10129434(int param_1)

{
  int unaff_w28;
  
  *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)(unaff_w28 + 4);
                    /* WARNING: Could not recover jumptable at 0x1012944c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetLeafFunctionPointer)(8);
  return;
}

