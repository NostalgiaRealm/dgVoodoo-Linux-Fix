/*
 * FUN_100917bc at 100917bc
 * undefined FUN_100917bc(void)
 * Address ranges: 100917bc-100917db
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100917bc(int param_1)

{
  *(int *)(param_1 + 0x630) = *(int *)(param_1 + 0x630) + 1;
                    /* WARNING: Could not recover jumptable at 0x100917d8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetLeafFunctionPointer)(4);
  return;
}

