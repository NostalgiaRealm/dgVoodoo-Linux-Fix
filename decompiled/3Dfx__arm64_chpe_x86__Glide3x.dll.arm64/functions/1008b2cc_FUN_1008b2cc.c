/*
 * FUN_1008b2cc at 1008b2cc
 * undefined FUN_1008b2cc(void)
 * Address ranges: 1008b2cc-1008b2eb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1008b2cc(int param_1)

{
  *(int *)(param_1 + 0x630) = *(int *)(param_1 + 0x630) + 1;
                    /* WARNING: Could not recover jumptable at 0x1008b2e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetLeafFunctionPointer)(4);
  return;
}

