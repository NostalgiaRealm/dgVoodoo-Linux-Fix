/*
 * FUN_10165614 at 10165614
 * undefined FUN_10165614(void)
 * Address ranges: 10165614-1016562f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10165614(int param_1)

{
  int unaff_w28;
  
  *(undefined1 *)(param_1 + 0x81) = *(undefined1 *)(unaff_w28 + 4);
                    /* WARNING: Could not recover jumptable at 0x1016562c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetLeafFunctionPointer)(8);
  return;
}

