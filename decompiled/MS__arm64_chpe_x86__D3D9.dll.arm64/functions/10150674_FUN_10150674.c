/*
 * FUN_10150674 at 10150674
 * undefined FUN_10150674(void)
 * Address ranges: 10150674-10150693
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10150674(int param_1)

{
  *(int *)(param_1 + 0x630) = *(int *)(param_1 + 0x630) + 1;
                    /* WARNING: Could not recover jumptable at 0x10150690. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetLeafFunctionPointer)(4);
  return;
}

