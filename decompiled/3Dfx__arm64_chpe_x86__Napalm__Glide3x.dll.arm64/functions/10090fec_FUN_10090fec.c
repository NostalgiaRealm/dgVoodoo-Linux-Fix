/*
 * FUN_10090fec at 10090fec
 * undefined FUN_10090fec(void)
 * Address ranges: 10090fec-1009100b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10090fec(int param_1)

{
  if (*(int *)(param_1 + -0xc) != 0) {
    *(int *)(param_1 + -0xc) = 0;
  }
                    /* WARNING: Could not recover jumptable at 0x10091008. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetLeafFunctionPointer)(4);
  return;
}

