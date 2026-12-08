/*
 * FUN_10087d54 at 10087d54
 * undefined FUN_10087d54(void)
 * Address ranges: 10087d54-10087d73
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10087d54(int param_1)

{
  *(int *)(param_1 + 0x630) = *(int *)(param_1 + 0x630) + 1;
                    /* WARNING: Could not recover jumptable at 0x10087d70. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetLeafFunctionPointer)(4);
  return;
}

