/*
 * FUN_1008aabc at 1008aabc
 * undefined FUN_1008aabc(void)
 * Address ranges: 1008aabc-1008aadb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1008aabc(int param_1)

{
  if (*(int *)(param_1 + -0xc) != 0) {
    *(int *)(param_1 + -0xc) = 0;
  }
                    /* WARNING: Could not recover jumptable at 0x1008aad8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetLeafFunctionPointer)(4);
  return;
}

