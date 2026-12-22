/*
 * FUN_10094fc4 at 10094fc4
 * undefined FUN_10094fc4(void)
 * Address ranges: 10094fc4-10094fe3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10094fc4(int param_1)

{
  *(int *)(param_1 + 0x630) = *(int *)(param_1 + 0x630) + 1;
                    /* WARNING: Could not recover jumptable at 0x10094fe0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetLeafFunctionPointer)(4);
  return;
}

