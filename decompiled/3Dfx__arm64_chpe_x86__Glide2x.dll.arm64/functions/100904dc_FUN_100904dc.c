/*
 * FUN_100904dc at 100904dc
 * undefined FUN_100904dc(void)
 * Address ranges: 100904dc-100904fb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100904dc(int param_1)

{
  *(int *)(param_1 + 0x630) = *(int *)(param_1 + 0x630) + 1;
                    /* WARNING: Could not recover jumptable at 0x100904f8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetLeafFunctionPointer)(4);
  return;
}

