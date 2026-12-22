/*
 * FUN_10139014 at 10139014
 * undefined FUN_10139014(void)
 * Address ranges: 10139014-10139033
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10139014(int param_1)

{
  *(int *)(param_1 + 0x630) = *(int *)(param_1 + 0x630) + 1;
                    /* WARNING: Could not recover jumptable at 0x10139030. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetLeafFunctionPointer)(4);
  return;
}

