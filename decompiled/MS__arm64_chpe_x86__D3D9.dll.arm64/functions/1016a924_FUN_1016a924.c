/*
 * FUN_1016a924 at 1016a924
 * undefined FUN_1016a924(void)
 * Address ranges: 1016a924-1016a947
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1016a924(int param_1)

{
  *(int *)(param_1 + 0x1cf0c) = *(int *)(param_1 + 0x1cf0c) + 1;
                    /* WARNING: Could not recover jumptable at 0x1016a944. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetLeafFunctionPointer)(4);
  return;
}

