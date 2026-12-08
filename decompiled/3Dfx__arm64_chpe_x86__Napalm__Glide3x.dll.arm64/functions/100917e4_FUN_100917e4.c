/*
 * FUN_100917e4 at 100917e4
 * undefined FUN_100917e4(void)
 * Address ranges: 100917e4-10091803
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100917e4(int param_1)

{
  *(int *)(param_1 + 0x630) = *(int *)(param_1 + 0x630) + 1;
                    /* WARNING: Could not recover jumptable at 0x10091800. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetLeafFunctionPointer)(4);
  return;
}

