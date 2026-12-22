/*
 * FUN_100918ec at 100918ec
 * undefined FUN_100918ec(void)
 * Address ranges: 100918ec-10091913
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100918ec(int param_1)

{
  int unaff_w28;
  
  *(undefined4 *)(param_1 + 0x944) = *(undefined4 *)(unaff_w28 + 4);
                    /* WARNING: Could not recover jumptable at 0x10091910. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetLeafFunctionPointer)(8);
  return;
}

