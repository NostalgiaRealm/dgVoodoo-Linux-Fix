/*
 * FUN_1009b5f4 at 1009b5f4
 * undefined FUN_1009b5f4(void)
 * Address ranges: 1009b5f4-1009b613
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1009b5f4(int param_1)

{
  *(int *)(param_1 + 0x630) = *(int *)(param_1 + 0x630) + 1;
                    /* WARNING: Could not recover jumptable at 0x1009b610. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetLeafFunctionPointer)(4);
  return;
}

