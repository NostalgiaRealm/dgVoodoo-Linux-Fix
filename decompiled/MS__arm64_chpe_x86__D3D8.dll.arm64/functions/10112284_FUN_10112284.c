/*
 * FUN_10112284 at 10112284
 * undefined FUN_10112284(void)
 * Address ranges: 10112284-101122a3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10112284(int param_1)

{
  int unaff_w28;
  
  *(undefined1 *)(param_1 + 0x1cef8) = *(undefined1 *)(unaff_w28 + 4);
                    /* WARNING: Could not recover jumptable at 0x101122a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetLeafFunctionPointer)(8);
  return;
}

